#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142094e30.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/script/script_14084e5a0.h"
#include "americas/src/sub_story/game/control/control_14112d920.h"
#include "americas/src/sub_story/game/scene/scene_144dd13d0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"

int8_t sub_142094e30(struct s_142094e30_0 *a1)
{
    void *v1, *v9;
    uint128_t v2, v3, v4, v5, v7, v10, v12, v13, v14, v15, v16, v17, v18, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v34, v35, v36, v40, v43, v44, v45, v47, v48, v49, v50, v51, v52,
        v54;
    float v6, v19, v20, v21, v37, v38, v39, v46, v53, v55;
    uint64_t v8, v11;
    uint32_t v41;
    uint8_t v42;
    uint8_t local_c8[32];
    uint128_t local_a8;

    v1 = (void *)a1 + 1056;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v1)) & 7) == 0) {
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)((void *)a1 + 1072))) & 7) == 0) {
            return 0;
        }
    }
    sub_144e40a00(a1, local_c8);
    v2 = *(uint128_t *)local_c8;
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))) > 0.0f)) {
        *(v256_u *)v1 = v256(0, 0, 0, 0);
        return 1;
    }
    v5 = *(uint128_t *)v1;
    v6 = *(float_u *)&g_14abbef4c;
    ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(a1->f0x8_64,   &v7);
    v8 = a1->f0x8_64;
    v9 = (void *)a1 + 1072;
    v10 = *(uint128_t *)v9;
    v11 = v8 & 0xfffffffffffffff0;
    v12 = *(uint128_t *)(v11 + 64);
    v13 = *(uint128_t *)(v11 + 80);
    v14 = *(uint128_t *)(v11 + 96);
    v15 = (uint128_t)as_u32(as_f32((uint32_t)v7) / v6);
    v16 = v_fmul32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), *(uint128_u *)local_c8 ^ u128(0x8000000080000000, 0x8000000080000000));
    v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)));
    v20 = as_f32(rsqrtss(as_u32(v19)));
    v21 = f32_min_x86(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v19) & as_u32(f32_fma(f32_fma(-0.5f, v20 * v20 * v19, 0.5f), v20, v20) * v19)), f32_fma(as_f32((uint32_t)v7), 260.0f, -1.0f));
    v22 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = (uint128_t)as_u32(v21 * v21);
    v25 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v26 = rsqrtps(v25);
    v27 = v_fmul32x4(v5, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26));
    v28 = v_select32x4(v_fcmp_olt32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v25), v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v21), (uint128_t)as_u32(v21), 0, 0, 0, 0), v27), v_select32x4(v_fcmp_olt32x4(v25, 0), v_fmul32x4(v27, 0), v5));
    sub_1402c9110(v8);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v28, 0)) & 7) == 0) {
        v29 = v_shuffle32x4(v_fmul32x4(v12, v10), 0, 0, 1, 2, 7);
        v30 = v_shuffle32x4(v_fmul32x4(v13, v10), 0, 0, 1, 2, 7);
        v31 = v_shuffle32x4(v_fmul32x4(v14, v10), 0, 0, 1, 2, 7);
        v32 = v_fadd32x4(v_shuffle32x4(v31, v30, 0, 2, 4, 6), v_shuffle32x4(v31, v30, 1, 3, 5, 7));
        v33 = v_fadd32x4(v_shuffle32x4(v29, v30, 0, 2, 4, 6), v_shuffle32x4(v29, v30, 1, 3, 5, 7));
        v34 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v33, v32, 0, 2, 4, 6), v_shuffle32x4(v33, v32, 1, 3, 5, 7)), *(uint128_u *)&local_c8[16]);
        v35 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
        v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
        v37 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7)));
        v38 = as_f32(rsqrtss(as_u32(v37)));
        v39 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v37) & as_u32(f32_fma(f32_fma(v38 * v38 * v37, -0.5f, 0.5f), v38, v38) * v37));
        if (v39 > 3.0f) {
            v40 = (uint128_t)as_u32(3.0f / v39);
            v10 = v_fmul32x4(v10, v_shuffle32x4(v40, v40, 0, 0, 0, 0));
        }
        v41 = movemask32x4(v_fcmp_oeq32x4(v10, 0));
        v42 = ~(uint8_t)v41;
        if ((v42 & 7) == 0) {
            *(v256_u *)v1 = v256(0, 0, 0, 0);
            return 1;
        }
    }
    local_a8 = v28;
    sub_14084f010(a1->f0x8_64, &local_a8);
    if (*(uint64_u *)&g_14ab760c8 == v11) {
        v43 = *(uint128_t *)local_c8;
        v44 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
        v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
        v46 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7)));
        if (v46 > 2.25f) {
            v47 = *(uint128_t *)v1;
            v48 = *(uint128_t *)v9;
            v49 = v_shuffle32x4(v_fmul32x4(v47, v47), 0, 0, 1, 2, 7);
            v50 = v_shuffle32x4(v_fmul32x4(v48, v48), 0, 0, 1, 2, 7);
            v51 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
            v52 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
            v53 = f32_fma(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7))) + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7))), 1.000001e-9f, -1.000001e-6f);
            v54 = ~insert128(0x30897068, (uint32_t)-(int32_t)(v53 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v53)), 0, 32);
            v55 = as_f32((uint32_t)v54) * as_f32((uint32_t)v54) * 0.1f;
            sub_14112d920(10, v_select32x4(insert128(v54, (uint32_t)-(int32_t)(v55 < 0.01f), 0, 32), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a), insert128(0x3dcccccd, as_u32(f32_min_x86(0.1f, v55)), 0, 32)), v46 > 100.0f ? (uint32_t)200 : 700);
        }
    }
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    return 1;
}
