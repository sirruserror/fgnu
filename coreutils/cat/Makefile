prog=cat
cc=clang
src=src/
out=out/
namespace=/usr/bin
FLAGS=-Wall

$(prog): $(src)/main.c
	$(cc) $(FLAGS) $(src)/main.c -o $(out)/$(prog)
install:
	mv $(out)/$(prog) $(namespace)
clean:
	rm -rf $(out)
