#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1414a7de0.h"
#include "americas/src/sub_story/game/vfx/vfx_14041aa80.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/peds/peds_1414a7e40.h"
#include "americas/src/sub_story/game/peds/peds_1414a7e70.h"
#include "americas/src/sub_story/game/physics/physics_1435fc050.h"

void sub_1414a7de0(uint32_t a1, uint32_t a2)
{
    struct s_1414a7de0_32 *v1;
    struct s_1414a7de0_33 *v2;
    uint32_t v3;
    struct s_1414a7de0_34 *v4;

    if (a1 != 0) {
        v1 = *(ptr_u *)&g_14a9e8908;
        if ((uint8_t)sub_1414a7e40(v1->f0x498_64, v1->f0x4a0_32, a1) != 0) {
            sub_1414a7e70(*(uint64_u *)&g_149dc5c20, a2); return;
        }
    }
    v2 = *(ptr_u *)&g_149dc5c20;
    v3 = v2->f0x8_32;
    if (__builtin_expect(!!(v3 == 0), 1)) {
        return;
    }
    v4 = *(ptr_u *)(v2->f0x0_64 + ((uint64_t)(a2 % v3) << 3));
    for (; v4 != NULL; v4 = v4->f0x58_64) {
        if (v4->f0x0_32 == a2) {
            sub_1435fca80(v2, (void *)v4 + 8); return;
        }
    }
    return;
}
