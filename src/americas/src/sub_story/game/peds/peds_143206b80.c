#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143206b80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"
#include "americas/src/sub_story/game/network/network_140e16b00.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"

int8_t sub_143206b80(struct s_143206b80_0 *a1)
{
    struct s_143206b80_32 *v1;
    uint32_t v2;
    float v3;
    struct s_143206b80_33 *v4;
    struct s_143206b80_34 *v5;

    if (a1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_140c82df0(a1) == 0) {
        return 0;
    }
    v1 = (struct s_143206b80_32 *)sub_144d9f7c0(a1->f0x9c_32);
    if (v1 == NULL || v1->f0x40_8 != 0) {
        return 0;
    }
    if ((uint8_t)sub_140e18450(a1, 1) != 0) {
        return 0;
    }
    if ((uint8_t)sub_140e18590(a1, 1) != 0) {
        return 0;
    }
    if ((uint8_t)sub_140e183b0(a1, 1) != 0) {
        return 0;
    }
    v2 = v1->f0x149c_32;
    if (v2 != 0) {
        if (v2 != 5) {
            return 0;
        }
        v3 = v1->f0x1490_f32;
        if (!(1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v3) ^ u128(0x8000000080000000, 0x8000000080000000))), v3))) {
            return 0;
        }
    }
    v4 = (struct s_143206b80_33 *)sub_1453932c0(a1);
    if (v4 != NULL && ((v4->f0x1f8_8 & 0x40) != 0 || v4->f0x214_32 != 0)) {
        return 0;
    }
    v5 = (struct s_143206b80_34 *)sub_1450bd950(a1->f0x9c_32);
    if (v5 != NULL) {
        v5 = (struct s_143206b80_34 *)v5->f0x2148_64;
        if (v5 != NULL && (v5->f0x35c15_8 & 2) != 0) {
            return 0;
        }
    }
    return 1;
}
