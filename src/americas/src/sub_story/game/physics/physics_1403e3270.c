#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1403e3270.h"
#include "americas/src/sub_story/game/physics/physics_144da62a0.h"

void sub_1403e3270(void *a1, void *a2)
{
    if (a1 != NULL) {
        sub_1403e3280(a1, a2); return;
    }
    return;
}

void *sub_1403e3280(void *a1, void *a2)
{
    sub_144da62a0(*(uint64_u *)a2, a1 + 8);
    sub_144da62a0(*(uint64_u *)a2, a1 + 24);
    sub_144da62a0(*(uint64_u *)a2, a1 + 32);
    sub_144da62a0(*(uint64_u *)a2, a1 + 48);
    sub_144da62a0(*(uint64_u *)a2, a1 + 72);
    return a1;
}
