#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1427a6cb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140038380.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/system/system_14011e390.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1427a6cb0(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint32_t a6, uint32_t a7, uint8_t a8, uint8_t a9)
{
    uint64_t v1, v4, v5;
    struct s_1427a6cb0_35 *v2;
    struct s_1427a6cb0_37 *v3;
    uint32_t local_78;
    uint8_t local_70[8];
    uint64_t local_68;
    uint8_t local_60[16];
    uint8_t local_50[16];
    uint8_t local_40[24];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a3 = (uint32_t)a3;
        a4 = (uint32_t)a4;
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4328;
    v2 = *(ptr_u *)v1;
    if (v2 != NULL) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v2 = *(ptr_u *)v1;
            a4 = (uint32_t)a4;
            a3 = (uint32_t)a3;
        }
        if (v2->f0x1c_32 == 65) {
            return;
        }
    }
    v3 = (struct s_1427a6cb0_37 *)a5;
    if (v3 == NULL) {
        return;
    }
    *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2024) = a9 != 0 ? a7 : ((uint32_t)a8 << 16) | a6;
    if (((uint8_t)a4 & 0x60) != 0) {
        VCALL(v3, 5)(v3, a1, a2, (uint32_t)a3, 0, (uint32_t)((uint32_t)a4 != 64) + 1);
        return;
    }
    *(uint64_u *)local_60 = a1;
    *(uint64_u *)&local_60[8] = a2;
    if ((a3 >> 9) & 1) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            a3 = (uint32_t)a3;
        }
        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2612) == 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                a3 = (uint32_t)a3;
            }
            if (*(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2752) != 5) {
                VCALL(v3, 3)(v3, local_60, a3, 0, 0, 0);
                return;
            }
        }
        local_78 = a3;
        local_68 = 0;
        *(uint64_u *)local_50 = a1;
        *(uint64_u *)&local_50[8] = a2;
        *(ptr_u *)local_40 = (void *)&g_1465164e0;
        *(uint32_u *)&local_40[16] = 0;
        *(uint32_u *)local_70 = 0;
        *(uint32_u *)&local_40[8] = 1;
        v4 = (uint64_t)local_50;
        v5 = (uint64_t)local_40;
    } else {
        local_78 = a3;
        local_68 = 0;
        *(uint32_u *)&local_40[8] = 0;
        *(ptr_u *)local_40 = (void *)&g_1462eb400;
        *(ptr_u *)&local_40[16] = local_50;
        *(uint32_u *)local_70 = 0;
        v4 = (uint64_t)local_60;
        v5 = (uint64_t)local_40;
    }
    sub_140038380(v3, v4, 1, v5, local_78, *(uint64_u *)local_70, local_68);
    return;
}
