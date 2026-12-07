#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144fc3ae0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/camera/camera_1401171f0.h"
#include "americas/src/sub_story/game/camera/camera_140117350.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"

void sub_144fc3ae0(struct s_144fc3ae0_0 *a1)
{
    uint128_t v1, v3, v4, v8, v10, v11, v12;
    void *v2;
    float v5, v6, v7, v9;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if ((uint8_t)sub_1401171f0(a1) != 0) {
        sub_144e40a00(a1, &local_58);
        v1 = local_58;
        v2 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
        v3 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
        v6 = as_f32(rsqrtss(as_u32(v5)));
        v7 = f32_fma(f32_fma(v6 * v6 * v5, -0.5f, 0.5f), v6, v6);
        v8 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v5), 0, 32) & insert128(0xbf000000, as_u32(v7 * v5), 0, 32);
        v9 = as_f32((uint32_t)v8) / *(float_u *)&g_14abbef4c;
        v10 = insert128(0x41700000, as_u32(f32_min_x86(15.0f, v9)), 0, 32);
        v11 = ~insert128(v8, (uint32_t)-(int32_t)(v9 < 0.0f), 0, 32) & v10;
        v12 = insert128(v11, as_u32(as_f32((uint32_t)v11) + as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v2, 66))(v2, v10, 0.0, insert128(0xbf000000, as_u32(v7), 0, 32)))), 0, 32);
        local_48 = *(uint128_t *)((a1->f0x8_64 & 0xfffffffffffffff0) + 112);
        sub_144dc3790(&local_48, &local_58);
        local_38 = v_shuffle32x4(local_58, v12, 0, 1, 2, 4);
        sub_140117350(&local_38, 6, 0);
    }
    return;
}
