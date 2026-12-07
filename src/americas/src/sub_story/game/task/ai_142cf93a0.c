#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cf93a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140063c30.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"
#include "americas/src/sub_story/game/peds/peds_1401fec90.h"
#include "americas/src/sub_story/game/vfx/vfx_14040ebd0.h"
#include "americas/src/sub_story/game/vfx/vfx_14041aa80.h"
#include "americas/src/sub_story/game/task/ai_1412fce60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ad1580.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ad1590.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144f22960.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"

float sub_142cf93a0(struct s_142cf93a0_0 *a1, struct s_142cf94b0_0 *a2)
{
    uint128_t v1, v2, v3, v5;
    float v4, v6;

    v1 = sub_142cf9430(a1->f0x58_64);
    if (!(as_f32((uint32_t)v1) >= 0.0f)) {
        v2 = sub_1401fed40(a1->f0x2f8_32, a1->f0x350_32);
        ((void (*)(FD_ANYARGS))sub_142cf94b0)(a2,   &v3);
        v4 = as_f32((uint32_t)v3) * as_f32((uint32_t)v2);
        ((void (*)(FD_ANYARGS))sub_142cf94e0)(*(uint32_u *)(a1->f0x58_64 + 156),   &v5);
        v6 = v4 * (as_f32((uint32_t)v5) * as_f32((uint32_t)sub_142cf9580(a1->f0x58_64)));
        v1 = insert128(v3, as_u32(v6 * as_f32((uint32_t)sub_142cf9600())), 0, 32);
    }
    return as_f32((uint32_t)v1);
}

float sub_142cf9430(void *a1)
{
    uint32_t v1;
    struct s_142cf9430_32 *v2;
    struct s_142cf9430_33 *v3;
    uint128_t local_38;
    uint8_t local_28[16];

    if (a1 == NULL) {
        v1 = 0xbf800000;
    } else {
        local_38 = *(uint128_t *)(a1 + 112);
        sub_144dc3790(&local_38, local_28);
        v2 = (struct s_142cf9430_32 *)sub_1412fd750(local_28, 116);
        if (v2 == NULL) {
            v1 = 0xbf800000;
        } else {
            v3 = (struct s_142cf9430_33 *)sub_144f93d60(v2->f0x24_32, v2->f0x28_64, 116);
            if (v3 == NULL) {
                v1 = 0xbf800000;
            } else {
                v1 = v3->f0x1c_32;
            }
        }
    }
    return as_f32(v1);
}

void sub_142cf94b0(struct s_142cf94b0_0 *a1)
{
    (void)(sub_144da6540(a1->f0x9c_32) == 0);
    return;
}

void sub_142cf94e0(uint32_t a1)
{
    struct s_142cf94e0_32 *v1;
    uint64_t v2;
    struct s_141ad1590_0 *v3;
    struct s_142cf94e0_33 *v4;

    v1 = (struct s_142cf94e0_32 *)sub_144f3aef0(a1);
    if (v1 != NULL) {
        v2 = sub_141ad1580(v1->f0xa50_64);
        sub_140004b40(&g_149e40620);
        v3 = *(ptr_u *)&g_14a9e8908;
        v4 = (struct s_142cf94e0_33 *)sub_141ad1590(v3, (uint32_t)v2);
        if (v4 != NULL && v4->f0x100_8 == 1) {
            (void)(sub_14041b610(v3, (uint32_t)v2) == 0);
        }
        sub_144d9dab0(&g_149e40620);
    }
    return;
}

float sub_142cf9580(void *a1)
{
    uint32_t v1;
    struct s_142cf9580_32 *v2;
    struct s_142cf9580_33 *v3;
    uint128_t local_38;
    uint8_t local_28[16];

    if (a1 == NULL) {
        v1 = 0x3f800000;
    } else {
        local_38 = *(uint128_t *)(a1 + 112);
        sub_144dc3790(&local_38, local_28);
        v2 = (struct s_142cf9580_32 *)sub_1412fd750(local_28, 116);
        if (v2 == NULL) {
            v1 = 0x3f800000;
        } else {
            v3 = (struct s_142cf9580_33 *)sub_144f93d60(v2->f0x24_32, v2->f0x28_64, 116);
            if (v3 == NULL) {
                v1 = 0x3f800000;
            } else {
                v1 = v3->f0x18_32;
            }
        }
    }
    return as_f32(v1);
}

float sub_142cf9600(void)
{
    uint128_t v1, v2, v3;
    float v4, v5;
    uint128_t local_18;

    if (!(*(float_u *)&g_14ab46204 >= 0.05f) && !(*(float_u *)&g_14ab46208 >= 0.2f)) {
        sub_144f22960(&local_18, 7);
        v1 = local_18;
        v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
        v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
        v4 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
        v5 = as_f32(rsqrtss(as_u32(v4)));
        if (!(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v4) & as_u32(f32_fma(f32_fma(v5 * v5 * v4, -0.5f, 0.5f), v5, v5) * v4)) >= 4.0f) && !(*(float_u *)&g_14ab46214 > 0.8f)) {
            return 1.0f;
        }
    }
    return *(float_u *)&g_149dc552c;
}
