#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141478580.h"
#include "americas/src/sub_story/game/renderer/renderer_1412811e0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"

uint128_t sub_141478580(uint128_t a1, uint128_t a2, uint32_t a3, struct s_141478580_3 *a4)
{
    uint128_t v1;

    if (a4 != NULL) {
        v1 = sub_141478600(a4->f0x94_32, a4->f0x98_32, a3);
        if (as_f32((uint32_t)v1) > 0.0f) {
            return v1;
        }
    }
    if ((uint8_t)sub_144da28f0(a3) != 0) {
        a1 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)a2)), a2, a1);
    }
    return a1;
}

uint128_t sub_141478600(uint128_t a1, uint128_t a2, uint32_t a3)
{
    if ((uint8_t)sub_144da28f0(a3) != 0) {
        a1 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)a2)), a2, a1);
    }
    return a1;
}
