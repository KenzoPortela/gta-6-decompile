#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145233050.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140399be0.h"
#include "americas/src/sub_story/game/system/system_144da9e70.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145233050(uint8_t a1)
{
    uint64_t v1, v3, v6, v7, v8;
    struct s_145233050_34 *v2, *v4, *v5, *v9;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if ((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2208) & 0x10) != 0) {
        v1 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2232);
        if (v1 != 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            sub_144da9f50(v2->f0x12a8_64, v1);
            v2->f0x8b8_64 = 0;
        }
        v3 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2264);
        if (v3 != 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v4 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            sub_144da9f50(v4->f0x12a8_64, v3);
            v4->f0x8d8_64 = 0;
        }
    }
    sub_140399be0(0, 0);
    v5 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v5->f0x908_32 = v5->f0x910_32;
    v5->f0x914_32 = v5->f0x918_32;
    sub_140399be0(0, 0);
    v5->f0x908_32 = v5->f0x910_32;
    v5->f0x914_32 = v5->f0x918_32;
    if (a1 == 0) {
        return;
    }
    v6 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2288);
    if (v6 != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_144da9f50(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776), v6);
    }
    v7 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2296);
    if (v7 != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_144da9f50(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776), v7);
    }
    v8 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2304);
    if (v8 != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_144da9f50(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776), v8);
    }
    v9 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    *(uint128_u *)&v9->f0x8f0_64 = 0;
    v9->f0x900_64 = 0;
    return;
}
