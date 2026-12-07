#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145079e00.h"
#include "americas/src/sub_story/game/physics/physics_144da62a0.h"
#include "americas/src/sub_story/game/physics/physics_145079e50.h"
#include "americas/src/sub_story/game/physics/physics_145079fd0.h"

void *sub_145079e00(void *a1, void *a2)
{
    sub_144da62a0(*(uint64_u *)a2, a1 + 32);
    sub_144da62a0(*(uint64_u *)a2, a1 + 48);
    sub_144da62a0(*(uint64_u *)a2, a1 + 64);
    sub_145079fd0(a1 + 80);
    sub_145079e50(a1 + 88);
    return a1;
}
