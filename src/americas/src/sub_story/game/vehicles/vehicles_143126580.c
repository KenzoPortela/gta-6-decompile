#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143126580.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce4b20.h"
#include "americas/src/sub_story/game/audio/audio_144f85630.h"

int32_t sub_143126580(uint32_t a1, void *a2, uint128_t a3)
{
    struct s_143126580_32 *v1;
    uint32_t v2, v3;
    uint128_t v4, v5, v6, v7;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_143126580_32 *)sub_144f85630(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        local_58 = 0;
        v3 = v1->f0x118_32;
        local_48 = *(uint128_t *)a2;
        if ((uint8_t)sub_140ce5ac0(v1, &local_48, &local_58, 0, 0, (uint32_t)(uint16_t)((int16_t)v3 > 1 ? v3 : 1) - 1, 34, 0x7f7fffff) == 0) {
            v2 = 0;
        } else {
            v4 = v_fsub32x4(*(uint128_t *)a2, local_58);
            v5 = (uint128_t)as_u32(as_f32((uint32_t)a3) * as_f32((uint32_t)a3));
            v6 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
            v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            v2 = (v_fcmp_uge32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
        }
    }
    return v2;
}
