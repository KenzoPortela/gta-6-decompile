#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143ce4ce0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/task/ai_1406a7a50.h"
#include "americas/src/sub_story/game/frontend/frontend_1419f8c10.h"
#include "americas/src/sub_story/game/system/system_143cd9810.h"
#include "americas/src/sub_story/game/peds/peds_144ed8b80.h"
#include "americas/src/sub_story/game/system/system_144fc3bf0.h"

int32_t sub_143ce4ce0(void *a1, struct s_143ce4ce0_1 *a2)
{
    v256_t v1;
    struct s_143ce4ce0_32 *v2;
    uint64_t v3;
    uint8_t local_38[48];

    v1 = *(v256_u *)a1;
    v2 = (struct s_143ce4ce0_32 *)a2->f0x0_64;
    v3 = a2->f0x8_64;
    *(v256_u *)&local_38[16] = *(v256_u *)(a1 + 16);
    *(v256_u *)local_38 = v1;
    return sub_143ce4dd0(local_38, v2->f0x10_64, v3);
}

int8_t sub_143ce4d20(struct s_143ce4d20_0 *a1)
{
    void *v1;
    uint64_t v2, v3, v4, v5, v7;
    v256_t v6;
    uint64_t local_50;
    uint128_t local_48;
    uint8_t local_38[48];

    v1 = (void *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = *(uint64_u *)v1;
    local_50 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_50 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_50 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (void *)a1->f0x0_64;
        }
    }
    local_48 = *(uint128_u *)(v1 + 56);
    v6 = *(v256_u *)(v1 + 24);
    *(v256_u *)local_38 = *(v256_u *)(v1 + 8);
    *(v256_u *)&local_38[16] = v6;
    v7 = sub_143ce4ce0(local_38, &local_48);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v7;
    return v7;
}

int32_t sub_143ce4dd0(struct s_143ce4dd0_0 *a1, uint64_t a2, uint64_t a3)
{
    struct s_143ce4dd0_32 *v1;
    uint64_t v2, v6, v8, v9;
    uint16_t v3, v5, v7;
    uint32_t v4;
    bool v10;
    uint16_t local_1a;

    v1 = (struct s_143ce4dd0_32 *)sub_143cdba00(a2, a3);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = v1->f0x8_16;
        sub_1419f8c10(a1->f0x2_16, a1->f0x4_16, &local_1a);
        v4 = (uint32_t)local_1a & 0x7fff;
        v5 = ((uint32_t)(uint16_t)sub_144ed9290(0) << 15) | v4;
        v6 = (v4 << 14) + *(uint64_u *)(sub_144fc3bf0(v5) + 8);
        v7 = *(uint16_u *)(v6 + 12);
        if (v7 == 0) {
            return 0;
        }
        v8 = (uint64_t)v7 - 1;
        v9 = 0;
        v2 = 0;
        for (;;) {
            v10 = (*(uint32_u *)(v6 + (v9 << 2) + 64) & 0xfff) == v3;
            v2 = (v2 & 0xffffffffffffff00) | (uint8_t)v10;
            if (v10) {
                return v2;
            }
            if (v8 != v9) {
                v9 = v9 + 1;
            } else {
                break;
            }
        }
    }
    return v2;
}

int8_t sub_143ce4e70(struct s_143ce4e70_0 *a1)
{
    struct s_143ce4e70_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v9;
    v256_t v6;
    struct s_143ce4e70_33 *v7;
    uint64_t local_40;
    uint8_t local_38[48];

    v1 = (struct s_143ce4e70_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_40 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_40 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_40 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_143ce4e70_32 *)a1->f0x0_64;
        }
    }
    v6 = *(v256_u *)((void *)v1 + 8);
    v7 = (struct s_143ce4e70_33 *)v1->f0x38_64;
    v8 = v1->f0x40_64;
    *(v256_u *)&local_38[16] = *(v256_u *)((void *)v1 + 24);
    *(v256_u *)local_38 = v6;
    v9 = sub_143ce4dd0(local_38, v7->f0x10_64, v8);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v9;
    return v9;
}
