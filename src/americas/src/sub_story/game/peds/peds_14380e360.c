#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14380e360.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/scene/scene_140554bc0.h"
#include "americas/src/sub_story/game/audio/audio_140676730.h"
#include "americas/src/sub_story/game/scene/scene_1452ff750.h"

void sub_14380e360(struct s_14380e360_0 *a1, struct s_14380e360_1 *a2, uint128_t a3)
{
    float v1, v10, v12;
    void *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v11;

    if (a1->f0x480_8 != 1) {
        return;
    }
    v1 = a1->f0x444_f32;
    if (!(v1 > 0.999999f)) {
        v2 = (void *)a2->f0x70_64;
        if (v2 != NULL && (*(uint8_t *)v2 & 8) != 0) {
            v3 = sub_1452ff750(a2, 7, 0);
            v4 = sub_140676730(a2, 7, 0);
            v5 = sub_1452ff750(a2, 7, 1);
            v6 = sub_140676730(a2, 7, 1);
            v7 = v_shuffle32x4(v5, v3, 0, 4, 2, 3);
            v8 = v_fcmp_olt32x4(0, v7) & v_fdiv32x4(v_shuffle32x4(v6, v4, 0, 4, 2, 3), v7);
            v9 = v_fsub32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            v10 = as_f32((uint32_t)v9) / f32_max_x86(as_f32((uint32_t)v_select32x4(insert128(v9, (uint32_t)-(int32_t)(as_f32((uint32_t)v9) <= as_f32(0xff800000)), 0, 32), u128(0x7f8000007f800000, 0x7f8000007f800000), insert128(v9, as_u32(f32_sqrt(as_f32((uint32_t)v9))), 0, 32))), 1e-6f);
            v11 = v_fmul32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(insert128(v9, as_u32(v10), 0, 32), (uint128_t)as_u32(v1), 0, 4, 2, 3), 0xbe99999abdcccccd), 0), 0x3fb6db6e3f8e38e4);
            v12 = f32_fma(as_f32((uint32_t)v_fsub32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))), as_f32((uint32_t)a3) * 0.02f * v10, v1);
            a1->f0x444_32 = ~insert128(a3, (uint32_t)-(int32_t)(v12 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v12)), 0, 32);
        }
    }
    return;
}
