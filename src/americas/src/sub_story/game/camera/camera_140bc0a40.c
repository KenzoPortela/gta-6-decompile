#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140bc0a40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/task/ai_14074b810.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"

void *sub_140bc0a40(struct s_140bc0a40_0 *a1)
{
    struct s_140bc0a40_32 *v1;
    uint64_t v2, v3, v4, v5;
    void *v6;
    uint64_t local_40;
    uint8_t local_38[32];

    v1 = (struct s_140bc0a40_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_40 = v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1), 0)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_40 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_40 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = local_40;
            v1 = (struct s_140bc0a40_32 *)a1->f0x0_64;
        }
    }
    sub_140bc0af0(v3 + 8, local_38, v1->f0x8_32);
    *(uint128_u *)a1->f0x8_64 = *(uint128_t *)local_38;
    v6 = (void *)a1->f0x8_64;
    *(uint128_u *)(v6 + 16) = *(uint128_t *)&local_38[16];
    return v6;
}

void sub_140bc0af0(struct s_140bc0b00_0 *a1, void *a2, uint32_t a3)
{
    sub_140bc0b00(a1, a2, a3); return;
}

void sub_140bc0b00(struct s_140bc0b00_0 *a1, void *a2, uint32_t a3)
{
    uint128_t v1, v2;
    struct s_1400746e0_0 *v3;
    uint32_t v4;
    uint32_t local_4c;
    uint128_t local_48;
    uint128_t local_38;

    if ((uint8_t)sub_1400746e0(a1->f0x8_64, a3, &local_4c) == 0) {
        v1 = u128(0x3f80000000000000, 0x0);
        v2 = 0;
    } else {
        v3 = (struct s_1400746e0_0 *)a1->f0x8_64;
        v4 = local_4c;
        sub_144e1ecf0(v3, &local_38, v4);
        sub_14074b810(v3, &local_48, v4);
        v1 = local_48;
        v2 = local_38;
    }
    *(uint128_t *)a2 = v1;
    *(uint128_t *)(a2 + 16) = v2;
    return;
}
