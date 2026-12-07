#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14205c960.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140047ce0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140f12290.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"

int8_t sub_14205c960(struct s_14205c960_0 *a1, float a2)
{
    struct s_14205c960_32 *v1;
    struct s_14205c960_33 *v2;
    uint128_t v3, v4, v5;
    float v6, v7;
    uint8_t v8;
    uint64_t v9;
    uint128_t local_38;

    sub_144e40a00(sub_144db7a10(*(uint32_u *)(a1->f0x10_64 + 156)), &local_38);
    v1 = (struct s_14205c960_32 *)a1->f0x10_64;
    v2 = (struct s_14205c960_33 *)a1->f0x8_64;
    v3 = v_shuffle32x4(v_fmul32x4(local_38, *(uint128_u *)((void *)v1 + 80)), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    if ((v2->f0x18_8 & 2) == 0) {
        v6 = v2->f0x8_f32;
        v7 = as_f32((uint32_t)~(int32_t)-(int32_t)(v6 < 0.0f) & as_u32(f32_min_x86(1.0f, v6)));
        if (v7 >= 0.95f) {
            v8 = 1;
            if (as_f32((uint32_t)v5) > 20.0f) {
                return v8;
            }
            if (v2->f0xc_f32 >= 0.95f) {
                return 0;
            }
            if (-6.0f > (a1->f0x44_f32 - v7) / a2) {
                return v8;
            }
            return 0;
        }
    }
    if (!(as_f32((uint32_t)v5) > 20.0f)) {
        return 0;
    }
    v9 = sub_140f12310(v2, v1->f0x9c_32);
    if ((uint8_t)v9 == 0) {
        return 0;
    }
    return 1;
}
