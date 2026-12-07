#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145b5ab80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/stats/stats_14026efb0.h"
#include "americas/src/sub_story/game/audio/audio_140386b20.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14041e590.h"
#include "americas/src/sub_story/game/peds/peds_1408dd3e0.h"
#include "americas/src/sub_story/game/peds/peds_141a04400.h"
#include "americas/src/sub_story/game/stats/stats_14262dd60.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/physics/physics_14525f330.h"

void sub_145b5ab80(struct s_145b5ab80_0 *a1, float a2)
{
    struct s_145b5ab80_32 *v1;
    uint32_t v2, v5;
    float v3;
    uint128_t v4;

    v1 = (struct s_145b5ab80_32 *)a1->f0x108_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_144da28f0(v1->f0x9c_32) != 0) {
            v2 = a1->f0x68_32;
            v3 = *(float_u *)(sub_140388c40(a1) + 64);
            v4 = (uint128_t)as_u32(v3 - a2);
            v5 = *(uint32_u *)(sub_140388c40(a1) + 60);
            sub_145b5ac10(v1, v2, v4, v3, v5);
        }
    }
    return;
}

void sub_145b5ac10(struct s_145b5ac10_0 *a1, uint32_t a2, uint128_t a3, uint128_t a4, uint64_t a5)
{
    if (a1 == NULL) {
        return;
    }
    sub_145b5ac30(a1->f0x9c_32, a2, a3, a4, a5); return;
}

void sub_145b5ac30(uint32_t a1, uint32_t a2, uint128_t a3, uint128_t a4, uint32_t a5)
{
    float v1;
    uint64_t v2;
    struct s_145b5ac30_32 *v3;
    uint128_t v4;
    struct s_14041e590_0 *v5;

    v1 = as_f32(a5);
    v2 = sub_144da28f0(a1);
    if (a2 != 2 || (uint8_t)v2 == 0) {
        return;
    }
    v3 = (struct s_145b5ac30_32 *)sub_14525f330(a1);
    if (v3 == NULL) {
        v4 = (uint128_t)as_u32(v1);
    } else {
        v5 = (struct s_14041e590_0 *)v3->f0x670_64;
        if (v5 == NULL) {
            v4 = (uint128_t)as_u32(v1);
        } else {
            v4 = (uint128_t)as_u32(v1 * as_f32((uint32_t)sub_14041e590(v5, v3)));
        }
    }
    sub_145b5ace0(a3, a4, v4); return;
}

void sub_145b5ace0(uint128_t a1, uint128_t a2, uint128_t a3)
{
    uint8_t v1;
    uint8_t local_39;
    uint64_t local_38;
    uint64_t local_30;

    local_39 = 0;
    if ((uint8_t)sub_141a04400(a1, a2, a3, &local_39) != 0) {
        v1 = local_39;
        if (*(uint32_u *)&g_1468becec != v1) {
            sub_140004b40(&g_1476d19e8);
            local_30 = v1;
            local_38 = f32_to_i64_trunc(as_f32((uint32_t)a3));
            sub_1408dd3e0(0xc7b633b, 0, &local_30, &local_38);
            *(uint32_u *)&g_1468becec = v1;
            sub_144d9dab0(&g_1476d19e8);
        }
    }
    return;
}
