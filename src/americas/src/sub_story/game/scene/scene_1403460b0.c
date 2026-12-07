#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1403460b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/outlineStyleFlags.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144f86e10.h"

int32_t sub_1403460b0(void *a1, struct s_1403460b0_1 *a2)
{
    struct s_1403460b0_32 *v1, *v7;
    uint8_t v2;
    uint32_t v3, v4, v9;
    uint64_t v5;
    float v6, v8;
    int32_t v10;

    sub_140004b40(&g_14759a0a0);
    v1 = (struct s_1403460b0_32 *)a2->f0x10_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (v1->f0x4_32 & 3) == 1;
    }
    v3 = *(uint32_u *)a1;
    if (v3 != -1) {
        if ((*(uint32_u *)(g_14aa4cb70 + ((uint64_t)(v3 >> 5) << 2)) >> (v3 & 0x1f)) & 1) {
            if (!(a2->f0x20_f32 > 0.0f)) {
                if (v2 != 0) {
                    v4 = 0;
                    sub_144d9dab0(&g_14759a0a0);
                    return v4;
                }
                sub_1410e06e0(v3);
                *(uint32_u *)a1 = 0xffffffff;
                v4 = 0;
                sub_144d9dab0(&g_14759a0a0);
                return v4;
            }
            *(uint128_t *)(g_14aa4bbf0 + (int64_t)(int32_t)v3 * 496) = *(uint128_t *)a2;
            v5 = (int64_t)*(int32_u *)a1 * 496;
            *(uint32_u *)(g_14aa4bc10 + v5) = a2->f0x20_32;
            v6 = a2->f0x18_f32;
            *(float_u *)(g_14aa4bc08 + v5) = v6;
            v7 = (struct s_1403460b0_32 *)a2->f0x10_64;
            if (v7 == NULL) {
                v8 = v6;
            } else {
                v8 = f32_max_x86(v6, v7->f0x4c_f32);
            }
            v9 = *(uint32_u *)&g_14abbef40;
            *(float_u *)(g_14aa4bc0c + v5) = v8;
            *(uint32_u *)(g_14aa4bdcc + v5) = v9;
            v4 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
            sub_144d9dab0(&g_14759a0a0);
            return v4;
        }
        *(uint32_u *)a1 = 0xffffffff;
    }
    if (!(a2->f0x20_f32 > 0.0f)) {
        v4 = 0;
        sub_144d9dab0(&g_14759a0a0);
        return v4;
    }
    if ((v2 & (*(uint32_u *)&g_14759a10c > 3)) != 0) {
        v4 = 0;
        sub_144d9dab0(&g_14759a0a0);
        return v4;
    }
    v10 = (uint32_t)sub_140346240();
    *(uint32_u *)a1 = v10;
    if (v10 == -1) {
        v4 = 0;
        sub_144d9dab0(&g_14759a0a0);
        return v4;
    }
    memcpy(g_14aa4bbf0 + (int64_t)v10 * 496, a2, 496);
    sub_140346300(g_14aa4bbf0 + (int64_t)*(int32_u *)a1 * 496);
    v4 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    if (v2 == 0) {
        sub_144d9dab0(&g_14759a0a0);
        return v4;
    }
    *(uint32_u *)&g_14759a10c = *(uint32_u *)&g_14759a10c + 1;
    sub_144d9dab0(&g_14759a0a0);
    return v4;
}

int32_t sub_140346240(void)
{
    uint32_t v1, v2, v3;

    sub_140004b40(&g_14759a0a0);
    v1 = *(uint32_u *)&g_14aa4cb70;
    if (((uint8_t)v1 & 1) == 0) {
        v2 = 1;
        v3 = 0;
    } else if (((uint8_t)v1 & 2) == 0) {
        v2 = 2;
        v3 = 1;
    } else if (((uint8_t)v1 & 4) == 0) {
        v2 = 4;
        v3 = 2;
    } else if (((uint8_t)v1 & 8) == 0) {
        v2 = 8;
        v3 = 3;
    } else if (((uint8_t)v1 & 0x10) == 0) {
        v2 = 16;
        v3 = 4;
    } else if (((uint8_t)v1 & 0x20) == 0) {
        v2 = 32;
        v3 = 5;
    } else if (((uint8_t)v1 & 0x40) == 0) {
        v2 = 64;
        v3 = 6;
    } else {
        if ((int8_t)v1 < 0) {
            v3 = 0xffffffff;
            sub_144d9dab0(&g_14759a0a0);
            return v3;
        }
        v2 = 128;
        v3 = 7;
    }
    *(uint32_u *)&g_14aa4cb70 = v1 | v2;
    sub_144d9dab0(&g_14759a0a0);
    return v3;
}

void sub_140346300(struct s_140346300_0 *a1)
{
    struct s_140346300_32 *v1;
    void *v2, *v3, *v4, *v5, *v6, *v7, *v8;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = (struct s_140346300_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)a1 + 72;
    sub_144dd3330(v1->f0x28_32, &local_1c);
    sub_144f86e10(v2, local_1c);
    v3 = (void *)a1 + 128;
    sub_144dd3330(*(uint32_u *)(a1->f0x10_64 + 44), &local_20);
    sub_144f86e10(v3, local_20);
    v4 = (void *)a1 + 184;
    sub_144dd3330(*(uint32_u *)(a1->f0x10_64 + 48), &local_24);
    sub_144f86e10(v4, local_24);
    v5 = (void *)a1 + 240;
    sub_144dd3330(*(uint32_u *)(a1->f0x10_64 + 52), &local_28);
    sub_144f86e10(v5, local_28);
    v6 = (void *)a1 + 296;
    sub_144dd3330(*(uint32_u *)(a1->f0x10_64 + 48), &local_2c);
    sub_144f86e10(v6, local_2c);
    v7 = (void *)a1 + 352;
    sub_144dd3330(*(uint32_u *)(a1->f0x10_64 + 52), &local_30);
    sub_144f86e10(v7, local_30);
    v8 = (void *)a1 + 408;
    sub_144dd3330(*(uint32_u *)(a1->f0x10_64 + 72), &local_34);
    sub_144f86e10(v8, local_34); return;
}
