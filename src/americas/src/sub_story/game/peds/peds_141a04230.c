#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141a04230.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140386b20.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14041e590.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/peds/peds_1408dd3e0.h"
#include "americas/src/sub_story/game/peds/peds_141a04400.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/physics/physics_14525f330.h"

void sub_141a04230(struct s_141a04230_0 *a1, float a2)
{
    void *v1;
    float v2;
    uint128_t v3;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v1 != NULL) {
        if ((uint8_t)sub_144da28f0(*(uint32_u *)(v1 + 156)) != 0) {
            v2 = *(float_u *)(sub_144df8430(a1) + 64);
            v3 = (uint128_t)as_u32(v2 - a2);
            sub_141a042c0(v1, v3, v2, *(uint32_u *)(sub_1405926e0(a1) + 60)); return;
        }
    }
    return;
}

void sub_141a042c0(struct s_141a042c0_0 *a1, uint128_t a2, uint128_t a3, uint128_t a4)
{
    if (a1 == NULL) {
        return;
    }
    sub_141a042e0(a1->f0x9c_32, a2, a3, a4); return;
}

uint64_t sub_141a042e0(uint32_t a1, uint128_t a2, uint128_t a3, uint128_t a4)
{
    uint64_t v1;
    struct s_141a042e0_32 *v2;
    struct s_14041e590_0 *v3;
    uint128_t v4;

    v1 = sub_144da28f0(a1);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = (struct s_141a042e0_32 *)sub_14525f330(a1);
    if (v2 != NULL) {
        v3 = (struct s_14041e590_0 *)v2->f0x548_64;
        if (v3 != NULL) {
            v4 = sub_14041e590(v3, v2);
            a4 = insert128(v4, as_u32(as_f32((uint32_t)v4) * as_f32((uint32_t)a4)), 0, 32);
        }
    }
    return sub_141a04380(a2, a3, a4);
}

uint64_t sub_141a04380(uint128_t a1, uint128_t a2, uint128_t a3)
{
    uint64_t v1;
    int8_t v2;
    uint8_t local_39;
    uint64_t local_38;
    uint64_t local_30;

    local_39 = 0;
    v1 = sub_141a04400(a1, a2, a3, &local_39);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        v2 = local_39;
        if (*(uint32_u *)&g_1468bece8 != v2) {
            sub_140004b40(&g_1476d19c8);
            local_30 = v2;
            local_38 = f32_to_i64_trunc(as_f32((uint32_t)a3));
            sub_1408dd3e0(0x80d46bc3, 0, &local_30, &local_38);
            *(uint32_u *)&g_1468bece8 = v2;
            v1 = sub_144d9dab0(&g_1476d19c8);
        }
    }
    return v1;
}
