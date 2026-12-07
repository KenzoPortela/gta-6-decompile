#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1430fd1c0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_14006a390.h"
#include "americas/src/sub_story/game/peds/peds_141474ef0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"

float sub_1430fd1c0(uint64_t a1, struct s_1430fd1c0_1 *a2, struct s_1430fd1c0_2 *a3)
{
    struct s_144eb5520_1 *v1;
    struct s_1430fd1c0_32 *v2;
    uint128_t v3, v4, v5;
    float v6, v7, v8;

    v1 = (struct s_144eb5520_1 *)a2->f0x8_64;
    v2 = (struct s_1430fd1c0_32 *)a2->f0x10_64;
    v3 = v_fsub32x4(*(uint128_u *)v1, *(uint128_u *)v2);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
    v7 = as_f32(rsqrtss(as_u32(v6)));
    v8 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v6), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v7 * v7 * v6, -0.5f, 0.5f), v7, v7) * v6), 0, 32))) + a2->f0x18_f32;
    a2->f0x1c_f32 = v8;
    if (!(v8 > a3->f0x108_f32) && v2->f0x2b_8 <= 4 && v2->f0x14_32 != a3->f0x104_32) {
        if (sub_144eb5520(*(uint64_u *)&g_14a9e88c0, v1, v2) != 0) {
            return v8;
        }
    }
    return v8;
}
