#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1420057c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1404246d0.h"
#include "americas/src/sub_story/game/camera/camera_140b423b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1420057c0(void *a1, struct s_1420057c0_1 *a2, struct s_1420057c0_2 *a3)
{
    uint8_t v1;

    a2->f0x0_64 = (uint64_t)a1;
    a2->f0x8_32 = 0xf881325;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v1 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        a2->f0xc_32 = a3->f0x0_32;
        a2->f0x10_16 = a3->f0x4_16;
        a2->f0x12_8 = a3->f0x6_8;
        if (v1 == 0) {
            sub_1455db994();
        }
    } else {
        a2->f0xc_32 = a3->f0x0_32;
        a2->f0x10_16 = a3->f0x4_16;
        a2->f0x12_8 = a3->f0x6_8;
    }
    a2->f0x13_8 = a3->f0x7_8;
    a2->f0x14_8 = a3->f0x8_8;
    return;
}
