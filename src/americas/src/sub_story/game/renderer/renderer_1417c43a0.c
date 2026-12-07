#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1417c43a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/audio/audio_1400087f0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1e90.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_1417c43a0(void *a1)
{
    sub_1417c4470(a1 + 16);
    sub_1417c43d0(a1 + 52);
    return sub_1417c43d0(a1 + 64);
}

int32_t sub_1417c43d0(struct s_1417c43d0_0 *a1)
{
    uint32_t v1, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;
    uint16_t v2;
    struct s_1417c43d0_32 *v3;

    v1 = a1->f0x4_32;
    v2 = a1->f0x0_32;
    a1->f0x8_32 = v1;
    v3 = *(ptr_u *)&g_14a943de8;
    if (((uint8_t)v2 & 1) != 0) {
        v4 = v1 | v3->f0x0_32;
        a1->f0x8_32 = v4;
        v5 = v4;
    } else {
        v5 = v1;
    }
    if (((uint8_t)v2 & 2) != 0) {
        v6 = v5 | v3->f0x4_32;
        a1->f0x8_32 = v6;
        v5 = v6;
    }
    if (((uint8_t)v2 & 4) != 0) {
        v7 = v5 | v3->f0x8_32;
        a1->f0x8_32 = v7;
        v5 = v7;
    }
    if (((uint8_t)v2 & 8) != 0) {
        v8 = v5 | v3->f0xc_32;
        a1->f0x8_32 = v8;
        v5 = v8;
    }
    if (((uint8_t)v2 & 0x10) != 0) {
        v9 = v5 | v3->f0x10_32;
        a1->f0x8_32 = v9;
        v5 = v9;
    }
    if (((uint8_t)v2 & 0x20) != 0) {
        v10 = v5 | v3->f0x14_32;
        a1->f0x8_32 = v10;
        v5 = v10;
    }
    if (((uint8_t)v2 & 0x40) != 0) {
        v11 = v5 | v3->f0x18_32;
        a1->f0x8_32 = v11;
        v5 = v11;
    }
    if ((int8_t)v2 < 0) {
        v12 = v5 | v3->f0x1c_32;
        a1->f0x8_32 = v12;
        v5 = v12;
    }
    if ((v2 >> 8) & 1) {
        v13 = v5 | v3->f0x20_32;
        a1->f0x8_32 = v13;
        v5 = v13;
    }
    if ((v2 >> 9) & 1) {
        v14 = v5 | v3->f0x24_32;
        a1->f0x8_32 = v14;
        v5 = v14;
    }
    return v5;
}

void sub_1417c4470(void *a1)
{
    struct s_1417c4470_33 *v1;
    void *v2, *v4, *v12;
    uint32_t v3, v5, v6, v7, v10, v13;
    uint64_t v8, v11, v15;
    struct s_1417c4470_34 *v9;
    bool v14;

    v1 = *(ptr_u *)&g_14abb6910;
    v2 = a1 + 16;
    *(uint128_u *)v2 = *(uint128_u *)a1;
    v3 = v1->f0x8_32;
    v5 = v3 << 4;
    v4 = (void *)v1->f0x10_64;
    if (v5 == 0) {
        v6 = 0;
    } else {
        v6 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v6 >> 4) * 1040 + (v6 & 0xf)))) break;
            v7 = v6 + 1;
            if (v5 == v7) {
                v6 = v5;
                break;
            }
            v6 = v7;
        }
    }
    v8 = (uint64_t)(v6 >> 4) * 1040 + ((v6 & 0xf) << 6);
    if (v8 == (uint64_t)(v3 & 0xfffffff) * 1040) {
        return;
    }
    v9 = v4 + (v8 + 16);
    do {
        v10 = v9->f0x0_32;
        if (v10 != 0) {
            v11 = (uint64_t)(v10 >> 5) << 2;
            if (!((*(uint32_u *)(a1 + v11) >> (v10 & 0x1f)) & 1)) {
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 1)) {
                    sub_1455db994();
                }
                if ((*(uint32_u *)(a1 + 32) & v9->f0x8_32) != 0) {
                    v12 = v2 + v11;
                    *(uint32_u *)v12 = *(uint32_u *)v12 | ((uint32_t)1 << ((uint8_t)v10 & 0x1f));
                }
            }
        }
        if (v6 == v5) {
            v13 = v5;
            goto continue_b22;
        }
        v13 = v6 + 1;
        for (;;) {
            v14 = v13 == v5;
            if (v13 >= v5) {
                if (v14) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v13 >> 4) * 1040 + (v13 & 0xf)))) goto continue_b22;
            v13 = v13 + 1;
        }
        v13 = v5;
    continue_b22:
        v15 = ((v13 & 0xf) << 6) + ((uint64_t)(v13 >> 4) * 1040 + (uint64_t)v4);
        v9 = (struct s_1417c4470_34 *)(v15 + 16);
        v6 = v13;
    } while (v15 != (uint64_t)(v1->f0x8_32 & 0xfffffff) * 1040 + v1->f0x10_64);
    return;
}
