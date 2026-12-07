#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140ef48d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/peds/peds_1401a5ec0.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/task/ai_1404c2bb0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/camera/camera_1407e7cc0.h"
#include "americas/src/sub_story/game/peds/peds_140fbcfe0.h"
#include "americas/src/sub_story/game/network/network_141498e30.h"
#include "americas/src/sub_story/game/renderer/renderer_141773e80.h"
#include "americas/src/sub_story/game/peds/peds_142d46840.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/stats/stats_144dd30d0.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47310.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/peds/peds_1452e35e0.h"
#include "americas/src/sub_story/game/task/ai_1453e2820.h"

void sub_140ef48d0(void)
{
    struct s_140ef48d0_32 *v1;
    struct s_140ef48d0_33 *v2;
    struct s_140ef48d0_35 *v3;
    uint64_t v4, v5, v6;

    if ((uint8_t)sub_140ef4a10() == 0) {
        return;
    }
    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140ef48d0_33 *)sub_140ef4af0(v1, -1.0f, 0);
    if (v2 == NULL || *(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 24) == 0) {
        return;
    }
    if ((uint8_t)sub_1452e35e0(v2, v1, (__clobbered_r8 & 0xffffffffffffff00) | 1) == 0) {
        return;
    }
    if ((uint8_t)sub_140ef4a40(v1->f0x9c_32) != 0) {
        if ((uint8_t)sub_140ef4bd0(v1, v2) != 0) {
            return;
        }
        if ((uint8_t)sub_141498e30(v2, v1, 0, 0, 1) != 0) {
            return;
        }
    }
    if ((uint8_t)sub_140ef4a80(v1) != 0) {
        if ((uint8_t)sub_1405c2b40(v2->f0x9c_32, v1, 0) != 0) {
            if ((uint8_t)sub_141773e80(v2, v1, 0) != 0) {
                return;
            }
        }
    }
    v3 = (struct s_140ef48d0_35 *)sub_140fbd5d0(v1, 0, __noarg, __noarg);
    if (v3 == NULL) {
        return;
    }
    v4 = sub_144f3aef0(v3->f0x9c_32);
    if (v4 != 0) {
        v5 = sub_1450e52e0(v4 + 16, 95);
        v6 = sub_1404c2d80(v1->f0x9c_32, 11);
        if ((uint32_t)v5 != 0 && (uint32_t)v6 <= (uint32_t)v5) {
            sub_142d47d20(v3->f0x9c_32, v2); return;
        }
    }
    return;
}

int8_t sub_140ef4a10(void)
{
    uint64_t rax;
    uint32_t v1;

    v1 = *(uint32_u *)&g_147c31958;
    if (v1 != 0) {
        rax = sub_144dc06d0(v1, *(uint32_u *)&g_14abbef40);
        if ((uint32_t)rax < *(uint32_u *)&g_14a94ae70) {
            return 0;
        }
    }
    return 1;
}

uint64_t sub_140ef4a40(uint32_t a1)
{
    struct s_140ef4a40_32 *v1;
    int64_t v2;

    v1 = (struct s_140ef4a40_32 *)sub_144da6540(a1);
    v2 = *(uint32_u *)&g_14a94b454;
    return ((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)(*(float_u *)(v1->f0x1068_64 + 320) * 1000.0f > (float)v2);
}

int8_t sub_140ef4a80(struct s_140ef4a80_0 *a1)
{
    uint64_t v1, v2, v3, v4;
    uint8_t v5;

    v1 = sub_144f3aef0(a1->f0x9c_32);
    if (v1 == 0) {
        return 0;
    }
    v2 = sub_1450e52e0(v1 + 16, 45);
    v3 = ((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v2, 45);
    if ((uint32_t)v2 != 0 && (uint32_t)v3 >= *(uint32_u *)&g_14a94b440) {
        v4 = sub_1404c2d80(a1->f0x9c_32, 6);
        v5 = 1;
        if ((uint32_t)v2 > (uint32_t)v4) {
            return v5;
        }
    }
    return 0;
}

void *sub_140ef4af0(void *a1, uint128_t a2, void *a3)
{
    uint128_t v1;
    struct s_1407e7cc0_0 *v2;
    int32_t v3;
    uint64_t v4;
    void *v5;
    uint8_t local_b8[72];
    uint32_t local_70;
    uint32_t local_6c;
    uint8_t local_68[32];
    uint128_t local_48;
    uint8_t local_38[16];

    v1 = v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.0f), 0, 32), (uint128_t)*(uint32_u *)&g_14a94b534, a2);
    local_48 = *(uint128_t *)(a1 + 112);
    sub_144dc3790(&local_48, local_38);
    v2 = *(ptr_u *)&g_14ab72e08;
    local_70 = 144;
    local_6c = 8400;
    v3 = (uint32_t)sub_1453e2820(v2, local_38, v1, local_68, 3, &local_6c, &local_70, 0);
    if (v3 < 1) {
        return NULL;
    }
    v4 = 0;
    do {
        v5 = (void *)(*(uint64_u *)(*(uint64_u *)(local_b8 + (v4 << 3) + 80) - 32) & 0xfffffffffffffff0);
        if (v5 != a1 && v5 != a3) {
            return v5;
        }
        v4 = v4 + 1;
    } while ((uint32_t)v3 != v4);
    return NULL;
}

int32_t sub_140ef4bd0(struct s_140ef4bd0_0 *a1, struct s_140ef4bd0_1 *a2)
{
    uint32_t v1, v2;

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144e52860(v1) == 0) {
        return 0;
    }
    if ((uint8_t)sub_144f47310(v1, 0) == 0) {
        return 0;
    }
    if ((uint8_t)sub_144f47310(a2->f0x9c_32, 0) == 0) {
        return 0;
    }
    v2 = (uint32_t)sub_1404c2d80(v1, 7);
    if ((uint32_t)sub_1404c2d80(a1->f0x9c_32, 8) > v2) {
        if (sub_144dd30d0(a2->f0x9c_32) != 0) {
            if ((uint8_t)sub_142d47e30(a1->f0x9c_32, 7, *(uint32_u *)&g_14a94b370) != 0) {
                sub_142d4e380(a1, a2);
                return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
            }
        }
    }
    return 0;
}
