#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142f138d0.h"

void sub_142f138d0(uint64_t a1, struct class_1463aac80 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0;
        a2->vt = (void *)&g_1463aac80;
        a2->f0x10_64 = 0;
        a2->f0x28_32 = 0;
        *(uint128_u *)((void *)a2 + 24) = 0;
    }
    return;
}
