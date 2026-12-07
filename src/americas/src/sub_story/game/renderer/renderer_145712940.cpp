#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145712940.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/network/network_140d572f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e0e830.h"
#include "americas/src/sub_story/game/renderer/renderer_144f46d60.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/streaming/streaming_14544d0c0.h"

void *class_146386070::vf2(void *a2, struct s_140105560_49 *a3, uint128_t a4)
{
    uint128_t v1, v7, v8, v9, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v36;
    float v2, v3, v4, v5, v6;
    uint32_t v11;
    bool v35;
    uint32_t local_f0;
    uint32_t local_ec;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_dc;
    uint128_t local_d8;

    v1 = *(uint128_t *)a3;
    v2 = a3->f0x4_f32;
    v3 = a3->f0x8_f32;
    local_e4 = a4;
    v4 = as_f32((uint32_t)v1) + 200.0f;
    v5 = as_f32((uint32_t)v1) + -200.0f;
    v6 = v2 + 200.0f;
    v7 = (uint128_t)as_u32(v2 + -200.0f);
    local_e8 = as_u32(v4);
    local_ec = as_u32(v5);
    local_f0 = as_u32(v6);
    v8 = insert128(v1, as_u32(v5), 0, 32);
    v9 = insert128(v1, as_u32(v4), 0, 32);
    v10 = (uint128_t)as_u32(v6);
    v11 = 10;
    for (;;) {
        v12 = sub_14503ff50(v8, v9);
        v13 = sub_14503ff50(v7, v10);
        ((void (*)(FD_ANYARGS))sub_144f46f40)(v12, v13, __noarg, a4,   &v14);
        v15 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v12, v13, 0, 4, 2, 3), insert128(v14, as_u32(f32_max_x86(as_f32((uint32_t)v14), v3) + 100.0f), 0, 32), 0, 1, 4, 3), v12, 0, 1, 2, 4);
        *(uint128_t *)a2 = v15;
        v16 = sub_14544d0c0(v12, v13, v1, v2, 0x40a00000, ((uint64_t)(&local_dc)), ((uint64_t)(&local_e0)));
        v17 = local_dc;
        v18 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v17, (uint128_t)local_e0, 0, 4, 2, 3), v16, 0, 1, 4, 3), v17, 0, 1, 2, 4);
        v19 = v_fsub32x4(v1, v18);
        v20 = v_fmul32x4(v19, v19);
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))) > 64.0f) {
            v21 = v_fsub32x4(v18, v15);
            v22 = v_fmul32x4(v21, v21);
            v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            v24 = (uint32_t)v23;
            v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
            v26 = rsqrtps(v25);
            v27 = v_fsub32x4(v1, v15);
            v28 = v_fmul32x4(v27, v27);
            v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
            v30 = (uint32_t)v29;
            v31 = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
            v32 = rsqrtps(v31);
            v33 = v_shuffle32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v25) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v23), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v31) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32), v29), 0, 4, -1, -1);
            a4 = v_fcmp_olt32x4(0, v33);
            v34 = a4 & v_fdiv32x4(v_shuffle32x4(v_shuffle64x2(v21, v21, 1, 2), v27, 0, 6, -1, -1), v33);
            v35 = as_f32((uint32_t)v34) > as_f32((uint32_t)v_shuffle32x4(v34, v34, 1, 1, 7, 7));
            if (as_f32((uint32_t)v34) >= 0.0f || v35) goto continue_b5;
        }
        v36 = local_e4;
        local_d8 = *(uint128_t *)a2;
        if ((uint8_t)sub_140d5a3b0(((struct s_1400044d0_16 *)(&local_d8)), v36) != 0) break;
        a4 = __clobbered_xmm3;
    continue_b5:
        if (v11 == 1) {
            *(uint128_t *)a2 = v1;
            break;
        }
        v8 = local_ec;
        v9 = local_e8;
        v10 = local_f0;
        v11 = v11 - 1;
    }
    return a2;
}
