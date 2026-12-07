#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140986760.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/scene/scene_1400fe9c0.h"
#include "americas/src/sub_story/game/task/ai_14014ca70.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/audio/audio_1412d1670.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae870.h"
#include "americas/src/sub_story/game/renderer/renderer_1452b43a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140986760(struct s_140986760_0 *a1, struct s_140986760_1 *a2)
{
    struct s_140986760_32 *v1;
    uint32_t v2, v3;
    uint64_t v4;
    uint8_t v5;

    a1->f0x138_32 = *(uint32_u *)&g_14a15e2c0;
    a1->f0x13c_8 = a1->f0x13c_8 & 0xfe;
    if (a2->f0xc98_32 == 0) {
        v1 = (struct s_140986760_32 *)sub_1452b6800(a2->f0xc58_32);
        if (v1 != NULL) {
            sub_1412d16b0(v1, (void *)a1 + 312);
            v2 = *(uint32_u *)(v1->f0x20_64 + 92);
            goto L_b3;
        }
    }
    v3 = a2->f0xabc_32;
    if ((~v3 & 0x3fffff) == 0) {
        return;
    }
    sub_140986800(v3, (void *)a1 + 312);
    v2 = v3;
L_b3:
    v4 = sub_1451b1100(v2);
    v5 = a1->f0x13c_8;
    a1->f0x13c_8 = (((uint8_t)v4 ^ v5) & 1) ^ v5;
    return;
}

void sub_140986800(uint32_t a1, void *a2)
{
    struct s_140986800_33 *v1;
    void *v2;
    uint128_t v3;
    uint8_t local_38[28];

    v1 = (struct s_140986800_33 *)sub_144e929d0(a1);
    if (v1 != NULL && (v1->f0x99_8 & 7) == 5) {
        v2 = (void *)v1 + 1028;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v3 = *(uint128_u *)v2;
        *(uint128_u *)&local_38[12] = *(uint128_u *)((void *)v1 + 1040);
        *(uint128_t *)local_38 = v3;
        sub_140986880(local_38, a2);
    }
    return;
}

void sub_140986880(struct s_140986880_0 *a1, void *a2)
{
    uint8_t v1, v17;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v12, v13, v14, v15, v16, v18;
    bool v11;

    if (*(int32_u *)&g_147c73a9c > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_147c73a9c);
        if (*(uint32_u *)&g_147c73a9c == -1) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            *(uint8_t *)&g_147c73a98 = 1;
            sub_1455db934(&g_147c73a9c);
        }
    }
    if (*(int32_u *)&g_147c73aa4 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_147c73aa4);
        if (*(uint32_u *)&g_147c73aa4 == -1) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            *(uint8_t *)&g_147c73aa0 = 1;
            sub_1455db934(&g_147c73aa4);
        }
    }
    v1 = a1->f0x14_32;
    if ((v1 & 1) != 0) {
        v2 = (uint64_t)*(uint8_t *)&g_147c73a98 * 3;
        v3 = v2 & *(uint32_u *)a2;
        *(uint32_u *)a2 = v3;
    } else if ((v1 & 8) != 0) {
        v4 = *(uint8_t *)&g_147c73aa0 == 0 ? (uint32_t)0 : 7;
        v5 = v4 & *(uint32_u *)a2;
        *(uint32_u *)a2 = v5;
    } else if ((v1 & 0x20) != 0) {
        v6 = 32;
        *(uint32_u *)a2 = v6;
    } else if ((v1 & 0x10) != 0) {
        v7 = ((uint32_t)*(uint8_t *)&g_147c73aa0 - 1) | 0xfffffff8;
        v8 = v7 & *(uint32_u *)a2;
        *(uint32_u *)a2 = v8;
    }
    v9 = a1->f0x10_32;
    if ((v9 >> 20) & 1) {
        v10 = *(uint8_t *)&g_147c73aa0 == 0 ? (uint32_t)0 : 7;
        *(uint32_u *)a2 = *(uint32_u *)a2 & v10;
    } else {
        if ((v9 >> 21) & 1) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v11 = *(uint8_t *)&g_147c73aa0 == 0;
            v12 = 8;
            v13 = 15;
        } else {
            if (!((v9 >> 22) & 1)) goto L_b23;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v11 = *(uint8_t *)&g_147c73aa0 == 0;
            v12 = 24;
            v13 = 31;
        }
        v14 = v11 ? v12 : v13;
        *(uint32_u *)a2 = *(uint32_u *)a2 & v14;
    }
L_b23:
    v15 = a1->f0x14_32;
    if (((uint8_t)v15 & 4) != 0) {
        v16 = ((uint32_t)*(uint8_t *)&g_147c73a98 - 1) | 0xfffffffc;
        *(uint32_u *)a2 = *(uint32_u *)a2 & v16;
        v17 = a1->f0x14_32;
    } else if (((uint8_t)v15 & 2) != 0) {
        v18 = 0xfffffffe;
        *(uint32_u *)a2 = *(uint32_u *)a2 & v18;
        v17 = a1->f0x14_32;
    } else {
        v17 = v15;
    }
    if ((v17 & 0x40) != 0) {
        *(uint8_t *)a2 = *(uint8_t *)a2 | 0x20;
    }
    return;
}
