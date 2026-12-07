#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141319fb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bb160.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/scene/scene_1401e54c0.h"
#include "americas/src/sub_story/game/network/network_1412264b0.h"
#include "americas/src/sub_story/game/scene/scene_14509c0f0.h"

void sub_141319fb0(struct s_141319fb0_0 *a1, struct s_141319fb0_1 *a2)
{
    uint64_t v1;

    v1 = a1->f0x28_64;
    if (v1 != 0) {
        a2->f0x20_64 = v1;
    }
    a1->f0x28_64 = (uint64_t)a2;
    a2->f0x31_8 = a2->f0x31_8 | 2;
    sub_141319fd0(a2); return;
}

void sub_141319fd0(struct s_141319fe0_0 *a1)
{
    sub_141319fe0(a1); return;
}

void sub_141319fe0(struct s_141319fe0_0 *a1)
{
    uint16_t v1;
    uint128_t v2, v3;
    uint64_t v4, v5, v6;
    uint8_t local_68[24];

    if (a1->f0x34_16 == 0xffff) {
        v1 = (uint16_t)sub_14131a100();
        if (v1 != 0xffff) {
            v2 = *(uint128_t *)a1;
            v3 = *(uint128_t *)((void *)a1 + 16);
            *(ptr_u *)(*(uint64_u *)&g_1477aeb58 + ((uint64_t)v1 << 3)) = a1;
            v4 = sub_14131a0f0(a1->f0x30_8);
            v5 = (uint64_t)v1 << 2;
            *(uint32_u *)(*(uint64_u *)&g_1477aeb68 + v5) = v4;
            sub_14509d370(local_68, a1);
            v6 = *(uint64_u *)&g_1477aeb78 + ((uint32_t)v1 << 5);
            *(uint64_u *)(v6 + 16) = *(uint64_u *)&local_68[16];
            *(uint128_t *)v6 = *(uint128_t *)local_68;
            *(uint32_u *)(*(uint64_u *)&g_1477aeb88 + v5) = v2;
            *(uint32_u *)(*(uint64_u *)&g_1477aeb98 + v5) = (uint32_t)(v2 >> 32);
            *(uint32_u *)(*(uint64_u *)&g_1477aeba8 + v5) = (uint32_t)(v2 >> 64);
            *(uint32_u *)(*(uint64_u *)&g_1477aebb8 + v5) = v3;
            *(uint32_u *)(*(uint64_u *)&g_1477aebc8 + v5) = (uint32_t)(v3 >> 32);
            *(uint32_u *)(*(uint64_u *)&g_1477aebd8 + v5) = (uint32_t)(v3 >> 64);
            a1->f0x34_16 = v1;
        }
    }
    return;
}

int32_t sub_14131a0f0(uint8_t a1)
{
    return (uint32_t)((uint8_t)(a1 - 1) < 2) - 3;
}

int32_t sub_14131a100(void)
{
    int16_t v1;
    int32_t v2, v4, v6, v7;
    uint64_t v3, v5, v8, v9;

    v1 = *(uint16_u *)&g_1477aeb60;
    if (__builtin_expect(!!(v1 == *(uint16_u *)&g_1477aeb62), 0)) {
        v2 = 0xffff;
    } else {
        *(uint16_u *)&g_1477aeb60 = v1 + 1;
        *(uint16_u *)&g_1477aeb70 = *(uint16_u *)&g_1477aeb70 + 1;
        *(uint16_u *)&g_1477aeb80 = *(uint16_u *)&g_1477aeb80 + 1;
        *(uint16_u *)&g_1477aeb90 = *(uint16_u *)&g_1477aeb90 + 1;
        *(uint16_u *)&g_1477aeba0 = *(uint16_u *)&g_1477aeba0 + 1;
        *(uint16_u *)&g_1477aebb0 = *(uint16_u *)&g_1477aebb0 + 1;
        *(uint16_u *)&g_1477aebc0 = *(uint16_u *)&g_1477aebc0 + 1;
        *(uint16_u *)&g_1477aebd0 = *(uint16_u *)&g_1477aebd0 + 1;
        *(uint16_u *)&g_1477aebe0 = *(uint16_u *)&g_1477aebe0 + 1;
        if (((uint8_t)v1 & 3) == 0) {
            *(uint64_u *)(*(uint64_u *)&g_1477aeb58 + ((uint64_t)v1 << 3)) = 0;
            *(uint32_u *)(*(uint64_u *)&g_1477aeb68 + ((uint64_t)v1 << 2)) = 0;
            v3 = *(uint64_u *)&g_1477aeb78 + ((uint32_t)v1 << 5);
            *(uint64_u *)(v3 + 16) = *(uint64_u *)&g_14aad4070;
            v4 = (uint32_t)v1 | 1;
            *(uint128_t *)v3 = *(uint128_t *)&g_14aad4060;
            *(uint64_u *)(*(uint64_u *)&g_1477aeb58 + ((uint64_t)v4 << 3)) = 0;
            *(uint32_u *)(*(uint64_u *)&g_1477aeb68 + ((uint64_t)v4 << 2)) = 0;
            v5 = *(uint64_u *)&g_1477aeb78 + (v4 << 5);
            *(uint64_u *)(v5 + 16) = *(uint64_u *)&g_14aad4070;
            v7 = (uint32_t)v1 | 2;
            v6 = (uint32_t)v1 | 3;
            *(uint128_t *)v5 = *(uint128_t *)&g_14aad4060;
            *(uint64_u *)(*(uint64_u *)&g_1477aeb58 + ((uint64_t)v7 << 3)) = 0;
            *(uint32_u *)(*(uint64_u *)&g_1477aeb68 + ((uint64_t)v7 << 2)) = 0;
            v8 = *(uint64_u *)&g_1477aeb78 + (v7 << 5);
            *(uint64_u *)(v8 + 16) = *(uint64_u *)&g_14aad4070;
            *(uint128_t *)v8 = *(uint128_t *)&g_14aad4060;
            *(uint64_u *)(*(uint64_u *)&g_1477aeb58 + ((uint64_t)v6 << 3)) = 0;
            *(uint32_u *)(*(uint64_u *)&g_1477aeb68 + ((uint64_t)v6 << 2)) = 0;
            v9 = *(uint64_u *)&g_1477aeb78 + (v6 << 5);
            *(uint64_u *)(v9 + 16) = *(uint64_u *)&g_14aad4070;
            *(uint128_t *)v9 = *(uint128_t *)&g_14aad4060;
            v2 = v1;
        } else {
            v2 = v1;
        }
    }
    return v2;
}
