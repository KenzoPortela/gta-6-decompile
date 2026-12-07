#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145583f50.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_14027a160.h"
#include "americas/src/sub_story/game/peds/peds_1450b8f40.h"

void sub_145583f50(struct s_145583f50_0 *a1, void *a2, struct s_145583f50_2 *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    void *v1, *v2, *v41, *v42;
    struct s_145583f50_32 *v3;
    v256_t v4, v5, v6, v7, v8, v9, v10, v11, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v43, v44, v45, v46, v47;
    uint128_t v12, v13, v14, v15, v34, v38, v40;
    float v35, v37, v39;
    uint32_t v36;

    v1 = (void *)a6;
    v2 = (void *)a8;
    v3 = (struct s_145583f50_32 *)a5;
    v4 = *(v256_t *)a7;
    v5 = zext256_32(v3->f0x0_32);
    v6 = v_shuffle32x8(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0);
    v7 = zext256_32(a3->f0x8_32);
    v8 = zext256_32(v3->f0x4_32);
    v9 = v_shuffle32x8(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0);
    v10 = zext256_32(v3->f0x8_32);
    v11 = v_shuffle32x8(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0);
    v12 = v_fsub32x4(*(uint128_t *)a4, *(uint128_u *)a3);
    v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = zext256_32(a3->f0x0_32);
    v17 = zext256_32(a3->f0x4_32);
    v18 = zext256_32((uint32_t)v_select32x4(v_fcmp_oeq32x4(v15, 0), 0x4cbebc20, rsqrtps(v15)));
    v19 = v_fsub32x8(*(v256_t *)v1, v_shuffle32x8(v16, v16, 0, 0, 0, 0, 0, 0, 0, 0));
    v20 = v_fsub32x8(*(v256_t *)(v1 + 32), v_shuffle32x8(v17, v17, 0, 0, 0, 0, 0, 0, 0, 0));
    v21 = v_fsub32x8(*(v256_t *)(v1 + 64), v_shuffle32x8(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0));
    v22 = v_fmuladd32x8(v21, v11, v_fmuladd32x8(v20, v9, v_fmul32x8(v19, v6)));
    v23 = v_fmul32x8(v22, v11);
    v24 = v_fmul32x8(v9, v22);
    v25 = v_fmul32x8(v22, v6);
    v26 = v_fsub32x8(v19, v25);
    v27 = v_fsub32x8(v20, v24);
    v28 = v_fsub32x8(v21, v23);
    v29 = v_fmuladd32x8(v28, v28, v_fmuladd32x8(v27, v27, v_fmul32x8(v26, v26)));
    v30 = concat256_128(rcpps(rsqrtps(extract128_256(v29, 128))), rcpps(rsqrtps(trunc128_256(v29))));
    v31 = v_fcmp_olt32x8(v30, v4);
    *(v256_t *)a2 = v31;
    v32 = v_fmuladd32x8(v23, v23, v_fmuladd32x8(v24, v24, v_fmul32x8(v25, v25)));
    v33 = v_fmul32x8(concat256_128(rcpps(rsqrtps(extract128_256(v32, 128))), rcpps(rsqrtps(trunc128_256(v32)))), v_shuffle32x8(v18, v18, 0, 0, 0, 0, 0, 0, 0, 0));
    v34 = sub_1450b9cb0(a1, a1->f0xe0_32);
    v35 = a1->f0xec_f32;
    v36 = a1->f0x0_32;
    v37 = as_f32((uint32_t)sub_1450b9e30(v36, v34)) * v35;
    v38 = sub_1450b9cb0(a1, a1->f0x90_32);
    v39 = a1->f0x9c_f32;
    v40 = sub_1450b9e30(v36, v38);
    v41 = v2 + 32;
    v42 = v2 + 64;
    v43 = zext256_32(as_u32(f32_fma(v39, as_f32((uint32_t)v40), -v37)));
    v44 = concat256_128(rcpps(extract128_256(v4, 128)), rcpps(trunc128_256(v4)));
    v45 = v_fmul32x8(v_fmuladd32x8(v_fmax_x86_32x8(v256(0, 0, 0, 0), v_fmin_x86_32x8(v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000), v33)), v_shuffle32x8(v43, v43, 0, 0, 0, 0, 0, 0, 0, 0), v_shuffle32x8(zext256_32(as_u32(v37)), zext256_32(as_u32(v37)), 0, 0, 0, 0, 0, 0, 0, 0)), v_fmuladd32x8(v_fmuladd32x8(v_fmuladd32x8(v44, v4, v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000)), v44, v_fneg32x8(v44)), v30, v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000)));
    v46 = v_select32x8(v31, v_fmul32x8(v45, v11), *(v256_t *)v42);
    v47 = v_select32x8(v31, v_fmul32x8(v45, v9), *(v256_t *)v41);
    *(v256_t *)v2 = v_select32x8(v31, v_fmul32x8(v45, v6), *(v256_t *)v2);
    *(v256_t *)v41 = v47;
    *(v256_t *)v42 = v46;
    return;
}
