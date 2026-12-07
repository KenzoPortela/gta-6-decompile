#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143391880.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbf10.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"

uint128_t sub_143391880(struct s_143391880_0 *a1, struct s_143391880_1 *a2)
{
    struct s_144e409c0_0 *v1;
    uint128_t v2, v3, v4, v5, v10;
    float v6, v7;
    struct s_143391880_32 *v8;
    uint32_t v9;
    int32_t v11;
    uint128_t local_38;

    v1 = (struct s_144e409c0_0 *)sub_144db7a10(a1->f0x9c_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        sub_144e409c0(v1, &local_38);
        v3 = v_shuffle32x4(0, local_38, 4, 5, 2, 7);
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
        v7 = as_f32(rsqrtss(as_u32(v6)));
        v2 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v6), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v7 * v7 * v6, -0.5f, 0.5f), v7, v7) * v6), 0, 32);
    }
    if ((uint8_t)(a1->f0xfa_8 - 9) > 2) {
        return v2;
    }
    v8 = (struct s_143391880_32 *)sub_144ebbf10(a1->f0x9c_32);
    if (v8 == NULL) {
        return v2;
    }
    if ((int32_t)v8->f0x2c4_32 >= 1) {
        v9 = 0;
        do {
            v10 = sub_145057030(v8, v9);
            v11 = v9 + 1;
            v9 = v11;
        } while ((int32_t)v9 < (int32_t)v8->f0x2c4_32);
        v2 = insert128(v10, as_u32(as_f32((uint32_t)v10) * a2->f0x64_f32), 0, 32);
    }
    return v2;
}
