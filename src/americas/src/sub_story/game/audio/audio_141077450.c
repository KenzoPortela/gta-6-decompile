#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141077450.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/frontend/frontend_1409eeca0.h"
#include "americas/src/sub_story/game/physics/physics_1409f5a40.h"
#include "americas/src/sub_story/game/frontend/frontend_141208cd0.h"
#include "americas/src/sub_story/game/stats/stats_141cac890.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1d390.h"
#include "americas/src/sub_story/game/frontend/frontend_141d3d0d0.h"
#include "americas/src/sub_story/game/audio/audio_141fbe430.h"
#include "americas/src/sub_story/game/frontend/frontend_142a58930.h"
#include "americas/src/sub_story/game/streaming/letterSpacing.h"
#include "americas/src/sub_story/game/physics/physics_145448030.h"
#include "americas/src/sub_story/game/animation/animation_1456e5a70.h"
#include "americas/src/sub_story/game/task/ai_14572c490.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457ca8a0.h"

void sub_141077450(struct s_141077450_0 *a1, uint128_t a2)
{
    sub_1410774d0((void *)a1 + 16);
    if (a1->f0x19aa9_8 == 1) {
        sub_14572c490((void *)a1 + 0x1a4e0);
    }
    if ((uint8_t)sub_1409f5c60(a1->f0x1ac38_64) == 0 || a1->f0x19aaa_8 != 0) {
        return;
    }
    sub_141077550((void *)a1 + 0x1a4e0, a2); return;
}

uint64_t sub_1410774d0(struct s_1410774d0_0 *a1)
{
    uint64_t v1;
    void *v2, *v4;
    uint8_t v3;

    v1 = sub_142a60e40(a1);
    if ((uint8_t)v1 != 0) {
        v2 = (void *)a1 + 0x198f0;
        sub_1456e5a70(v2);
        v1 = sub_1457ca8a0(v2);
        if ((uint8_t)v1 != 0) {
            v3 = atomic_xchg8((uint64_t)&a1->f0x19a96_8, 2);
            v1 = (v1 & 0xffffffffffffff00) | v3;
        }
    }
    if (a1->f0x19a9c_8 == 1) {
        v4 = (void *)a1 + 0x198f0;
        v1 = sub_1457ca8a0(v4);
        if ((uint8_t)v1 != 0) {
            v1 = sub_142a60e50(v4, a1->f0x19a34_32, a1->f0x19a38_32);
        }
        a1->f0x19a9b_8 = 0;
    }
    return v1;
}

void sub_141077550(struct s_141077550_0 *a1, uint128_t a2)
{
    uint64_t rbx;
    void *v1;
    struct s_141077550_32 *v2;
    uint8_t v3, v9;
    uint32_t v4;
    uint16_t v5;
    uint64_t v6, v7;
    uint128_t v8, v12;
    float v10, v11;

    if ((uint8_t)sub_141cac890(a1) == 0) {
        return;
    }
    v1 = (void *)(a1->f0x758_64 + 0x198f0);
    VCALL(v1, 1)(v1);
    sub_1409eeca0(v1, a2);
    if ((uint8_t)sub_145448030(a1->f0x3374_16, 7) == 0) {
        sub_1409f63b0(a1->f0x758_64, 7, 0);
    } else {
        sub_141d3d0d0(a1);
        v2 = (struct s_141077550_32 *)a1->f0x758_64;
        v3 = v2->f0x19aa0_8 ^ 1;
        v4 = (rbx & 0xffffffffffffff00) | v3;
        sub_1409f63b0(v2, 7, v3);
        sub_1405915e0(a1->f0x7e8_64, v4);
    }
    sub_141fbe430(a1, (void *)a1 + 1840);
    v5 = a1->f0x3374_16;
    v6 = sub_145448030(v5, 3);
    v7 = sub_145448030(v5, 2);
    if (((uint8_t)v6 | (uint8_t)v7) != 1) {
        sub_1409f63b0(a1->f0x758_64, 2, 0);
    } else {
        ((void (*)(FD_ANYARGS))sub_141d1d390)(a1,   &v8);
        v9 = a1->f0x3371_8;
        if (v9 != 0) {
            v10 = (float)(int64_t)(uint64_t)*(uint32_u *)&g_14ab5d010 - a1->f0x33b0_f32;
            if (!(a1->f0x3398_f32 * 1000.0f > v10)) {
                if (v9 == 2) {
                    v11 = 1.0f;
                } else {
                    v11 = 0.0f;
                }
                a1->f0x3371_8 = 0;
            } else {
                ((__regs_t (*)(FD_ANYARGS))sub_140592410)((void *)a1 + 0x3398, insert128(v8, as_u32(v10 * 0.001f), 0, 32),   &v12);
                if (v9 == 2) {
                    v11 = as_f32((uint32_t)v12);
                } else {
                    v11 = 1.0f - as_f32((uint32_t)v12);
                }
            }
            a1->f0x33b4_f32 = v11;
            sub_141208cd0((void *)a1 + 2032, (uint8_t)f32_to_i32_trunc(v11 * 255.0f), 0);
        }
        sub_142a5d890(a1, (uint8_t)v7, a1->f0x740_32, a1->f0x73c_32);
    }
    sub_1409f63b0(a1->f0x758_64, 3, (uint8_t)v6);
    VCALL(v1, 2)(v1, 3, (uint32_t)v6); return;
}
