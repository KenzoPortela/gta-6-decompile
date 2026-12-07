#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141f755a0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

uint64_t sub_141f755a0(struct s_141f755a0_0 *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v17, v19, v20, v21;
    float v13, v14, v15, v16, v22, v23;
    uint64_t v18;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    VCALL(a2, 142)(a2, &local_88, 0);
    v1 = local_88;
    v2 = v_shuffle32x4(v_fmul32x4(v1, 0x3f80000000000000), 0, 0, 1, 2, 7);
    v3 = v_shuffle32x4(v_fmul32x4(v1, 0x3f800000), 0, 0, 1, 2, 7);
    v4 = v_shuffle32x4(v_fmul32x4(v1, 0xbf80000000000000), 0, 0, 1, 2, 7);
    v5 = v_shuffle32x4(v_fmul32x4(0xbf800000, v1), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
    v14 = f32_max_x86(v13, 1.1754944e-38f);
    v15 = f32_max_x86(as_f32((uint32_t)v10), v14);
    v16 = f32_max_x86(as_f32((uint32_t)v11), v15);
    v17 = insert128(v11, as_u32(v16), 0, 32);
    if (v13 > 1.1754944e-38f || as_f32((uint32_t)v10) > v14 || as_f32((uint32_t)v11) > v15 || as_f32((uint32_t)v12) > v16) {
        a1->f0x4c_32 = !(as_f32((uint32_t)v12) > v16) ? (!(as_f32((uint32_t)v11) > v15) ? (as_f32((uint32_t)v10) > v14 ? (uint32_t)0xdd2a4b6e : 0xd4056b1b) : 0x8bd733ce) : 0x502e834;
    }
    local_98 = *(uint128_t *)(a2 + 112);
    sub_144dc3790(&local_98, &local_68);
    v18 = VCALL(a2, 39)(a2, &local_78, v17, v10);
    v19 = v_fsub32x4(local_68, local_78);
    v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)));
    v23 = as_f32(rsqrtss(as_u32(v22)));
    if (0.05f > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v22), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v23 * v23 * v22, -0.5f, 0.5f), v23, v23) * v22), 0, 32)))) {
        a1->f0x4c_32 = 0;
    }
    return v18;
}
