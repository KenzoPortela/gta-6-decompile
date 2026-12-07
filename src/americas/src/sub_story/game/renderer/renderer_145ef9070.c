#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ef9070.h"
#include "americas/src/sub_story/game/physics/physics_1416ae740.h"

void sub_145ef9070(uint64_t a1, struct class_14652cf10 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_14652cf10;
        a2->f0x8_64 = 0;
        a2->f0x10_32 = 0;
        a2->f0x18_64 = 0;
        a2->f0x20_32 = 0;
        a2->f0x40_64 = 0;
        a2->f0x38_32 = 0;
        *(uint128_u *)((void *)a2 + 40) = 0;
    }
    return;
}
