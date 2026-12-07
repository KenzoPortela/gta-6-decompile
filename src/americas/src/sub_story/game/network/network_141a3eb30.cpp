#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a3eb30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_1412fce60.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f01400.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/task/ai_145324560.h"
#include "americas/src/sub_story/game/task/ai_145324a90.h"

int8_t class_146359140::vf4(struct s_14004dc20_0 *a2)
{
    struct s_141a3ec50_0 *v1;
    struct s_141a3eb30_32 *v2;
    uint64_t v3;
    uint128_t v4, v5;

    v1 = (struct s_141a3ec50_0 *)sub_144e6ea00(a2, this->f0x14_32);
    v2 = (struct s_141a3eb30_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (__builtin_expect(!!(v1 == NULL || v2 == NULL), 0)) {
        return 0;
    }
    v3 = ((uint64_t)(sub_144f01400(v2->f0x9c_32)));
    if (v3 != 0) {
        v4 = sub_141a3ebc0(((struct s_141a3ebc0_0 *)(v3 + 16)), v1);
        v5 = sub_14503ff50(0.0, 1.0f);
        if (__builtin_expect(!!(as_f32((uint32_t)v4) > as_f32((uint32_t)v5)), 0)) {
            return 1;
        }
    }
    return 0;
}

uint128_t sub_141a3ebc0(struct s_141a3ebc0_0 *a1, struct s_141a3ec50_0 *a2)
{
    uint128_t v1, v3;
    float v2, v4;

    ((void (*)(FD_ANYARGS))sub_141a3ec50)(a2,   &v1);
    if (!(as_f32((uint32_t)v1) >= 0.0f)) {
        v1 = sub_141a3ed00(((void *)(a1->f0x58_64)));
        if (!(as_f32((uint32_t)v1) >= 0.0f)) {
            v2 = a1->f0x358_f32;
            v3 = sub_141a3ed80(((void *)(a1->f0x58_64)));
            v4 = as_f32((uint32_t)v3) * as_f32((uint32_t)sub_141a3ee00(((struct s_140001440_32 *)(a1->f0x58_64)), a2)) * v2;
            v1 = insert128(v3, as_u32(v4 * as_f32((uint32_t)sub_141a3ec90(a2))), 0, 32);
        }
    }
    return v1;
}

void sub_141a3ec50(struct s_141a3ec50_0 *a1)
{
    struct s_141a3ec50_32 *v1;
    struct s_141a3ec50_33 *v2;

    v1 = (struct s_141a3ec50_32 *)sub_144da6540(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_141a3ec50_33 *)v1->f0x1068_64;
        if (v2 != NULL && (v2->f0x10_8 & 2) != 0) {
            return;
        }
    }
    return;
}

float sub_141a3ec90(void *a1)
{
    struct s_141a3ec90_32 *v1;
    uint32_t v2;
    uint8_t local_28[16];

    sub_145324580(((struct s_140d885d0_0 *)(local_28)), a1);
    v1 = (struct s_141a3ec90_32 *)sub_145324560(((struct s_140d885d0_0 *)(local_28)));
    if (v1 != NULL) {
        if ((uint8_t)sub_141a3ecf0(v1->f0x20_32) != 0) {
            v2 = *(uint32_u *)&g_149dc5548;
            sub_145324a90(((struct s_140006c10_32 *)(local_28)));
            return as_f32(v2);
        }
    }
    v2 = 0x3f800000;
    sub_145324a90(((struct s_140006c10_32 *)(local_28)));
    return as_f32(v2);
}

int8_t sub_141a3ecf0(uint32_t a1)
{
    return a1 > 2;
}

float sub_141a3ed00(void *a1)
{
    uint32_t v1;
    struct s_141a3ed00_32 *v2;
    struct s_141a3ed00_33 *v3;
    uint128_t local_38;
    uint8_t local_28[16];

    if (a1 == NULL) {
        v1 = 0xbf800000;
    } else {
        local_38 = *(uint128_t *)(((char *)(a1)) + 112);
        sub_144dc3790(&local_38, local_28);
        v2 = (struct s_141a3ed00_32 *)sub_1412fd750(local_28, 116);
        if (v2 == NULL) {
            v1 = 0xbf800000;
        } else {
            v3 = (struct s_141a3ed00_33 *)sub_144f93d60(v2->f0x24_32, ((void *)(v2->f0x28_64)), 116);
            if (v3 == NULL) {
                v1 = 0xbf800000;
            } else {
                v1 = v3->f0x2c_32;
            }
        }
    }
    return as_f32(v1);
}

float sub_141a3ed80(void *a1)
{
    uint32_t v1;
    struct s_141a3ed80_32 *v2;
    struct s_141a3ed80_33 *v3;
    uint128_t local_38;
    uint8_t local_28[16];

    if (a1 == NULL) {
        v1 = 0x3f800000;
    } else {
        local_38 = *(uint128_t *)(((char *)(a1)) + 112);
        sub_144dc3790(&local_38, local_28);
        v2 = (struct s_141a3ed80_32 *)sub_1412fd750(local_28, 116);
        if (v2 == NULL) {
            v1 = 0x3f800000;
        } else {
            v3 = (struct s_141a3ed80_33 *)sub_144f93d60(v2->f0x24_32, ((void *)(v2->f0x28_64)), 116);
            if (v3 == NULL) {
                v1 = 0x3f800000;
            } else {
                v1 = v3->f0x28_32;
            }
        }
    }
    return as_f32(v1);
}

float sub_141a3ee00(struct s_141a3ee00_0 *a1, struct s_141a3ee00_1 *a2)
{
    struct s_141a3ee00_32 *v1;
    struct s_141a3ee00_33 *v2;
    uint32_t v3;
    uint8_t v4, v5;

    if (a1 == NULL) {
        return 1.0f;
    }
    v1 = (struct s_141a3ee00_32 *)sub_144e59150(a2->f0x9c_32);
    if (v1 == NULL) {
        return 1.0f;
    }
    v2 = (struct s_141a3ee00_33 *)sub_144e59150(a1->f0x9c_32);
    if (v2 == NULL) {
        v3 = 0x3f800000;
    } else {
        v4 = v1->f0x2b_8;
        v5 = v2->f0x2b_8;
        if ((v4 & v5 & 8) == 0) {
            v3 = *(uint32_u *)(g_1461676f8 + ((uint64_t)(((v5 | v4) & 8) >> 3) << 2));
        } else {
            v3 = 0x3f800000;
        }
    }
    return as_f32(v3);
}
