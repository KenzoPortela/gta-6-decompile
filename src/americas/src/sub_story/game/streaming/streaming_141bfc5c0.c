#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141bfc5c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_141bfc5c0(struct s_141bfc5c0_0 *a1)
{
    int32_t v1;
    uint32_t v2, v3, v6, v7, v8, v10;
    uint64_t v4, v5, v9;
    uint8_t local_58[48];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint64_u *)&local_58[40] = 0;
    v1 = a1->f0x0_32;
    if (v1 >= 1) {
        v2 = 0;
        do {
            v3 = v2 + 1;
            v4 = (uint64_t)local_58 + ((uint64_t)(v2 >> 5) << 2) + 40;
            *(uint32_u *)v4 = *(uint32_u *)v4 | ((uint32_t)1 << ((uint8_t)v2 & 0x1f));
            v2 = v3;
        } while ((uint32_t)v1 != v2);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = a1->f0x10_64;
    v6 = *(uint32_u *)&local_58[40];
    v7 = ~(uint32_t)(v5 >> 32) & *(uint32_u *)&local_58[44] & 3;
    if ((~(uint32_t)v5 & a1->f0x8_32 & v6) == 0) {
        if ((a1->f0xc_32 & v7) != 0) {
            v8 = 1;
        } else {
            v8 = 2;
        }
    } else {
        v8 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v9 = a1->f0x18_64;
    if ((~((uint32_t)v5 | (uint32_t)v9) & v6) == 0) {
        if ((~(uint32_t)(v9 >> 32) & v7) != 0) {
            v10 = 1;
        } else {
            v10 = 2;
        }
    } else {
        v10 = 0;
    }
    return (v10 | v8) < 2;
}
