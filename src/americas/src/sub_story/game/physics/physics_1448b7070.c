#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1448b7070.h"
#include "americas/src/sub_story/game/physics/physics_1400c4a80.h"

void sub_1448b7070(struct class_14668c0b0 *a1, uint64_t a2)
{
    int32_t v1;

    v1 = a1->f0x234_32;
    a1->f0x234_32 = v1 + 1;
    *(uint64_u *)((void *)a1 + ((int64_t)v1 << 3) + 568) = a2;
    return;
}
