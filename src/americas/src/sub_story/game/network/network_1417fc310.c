#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1417fc310.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_14016a500.h"
#include "americas/src/sub_story/game/renderer/renderer_14026db50.h"
#include "americas/src/sub_story/game/script/script_1408a5cc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410cabd0.h"
#include "americas/src/sub_story/game/audio/audio_14339a650.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452007c0.h"
#include "americas/src/sub_story/game/vfx/vfx_14525a2b0.h"
#include "americas/src/sub_story/game/network/network_14553f3b0.h"

void sub_1417fc310(struct s_1417fc310_0 *a1)
{
    uint128_t v1, v2, v3, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36,
        v37, v38, v43, v45, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v61, v63, v64,
        v65, v66, v68, v69, v70, v71, v72, v73, v74, v77, v78;
    float v4, v5, v6, v16, v20, v39, v60, v67;
    struct s_1417fc310_32 *v7;
    struct s_1417fc310_33 *v8;
    struct s_1417fc310_34 *v9;
    struct s_1417fc310_35 *v10;
    void *v11, *v18;
    uint8_t v12, v14, v15, v17, v80;
    bool v13, v62;
    int32_t v19, v40, v75, v76, v79, v82;
    uint64_t v41, v44, v47, v85;
    struct s_14026db50_1 *v42;
    struct s_144e40a00_0 *v46;
    struct s_1417fc310_38 *v81;
    v256_t v83, v84;
    uint128_t local_228;
    uint8_t local_218[116];
    uint32_t local_190;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[64];

    v1 = *(uint128_t *)((void *)a1 + 16);
    v2 = *(uint128_t *)((void *)a1 + 32);
    v3 = *(uint128_t *)((void *)a1 + 48);
    v4 = a1->f0x40_f32;
    v5 = a1->f0x44_f32;
    v6 = a1->f0x48_f32;
    v7 = (struct s_1417fc310_32 *)a1->f0x0_64;
    v8 = (struct s_1417fc310_33 *)a1->f0x8_64;
    v9 = (struct s_1417fc310_34 *)sub_14525a3b0(v7);
    if (v9 == NULL) {
        return;
    }
    v10 = (struct s_1417fc310_35 *)sub_145200810(v9->f0x28_32);
    if (v10 == NULL) {
        return;
    }
    v11 = (void *)sub_1417fca00(v10->f0x1c_32);
    if (v11 == NULL) {
        return;
    }
    if (!(v5 > 0.0f) || !(0.0f >= v6)) {
        v12 = 0;
    } else {
        v12 = v5 - v6 > f32_max_x86(0.0f, *(float_u *)(v11 + 16));
    }
    v13 = v5 > 0.0f;
    v14 = v6 > 0.0f;
    v15 = (0.0f >= v5) & v14;
    if (__builtin_expect(!!((!(0.0f >= v5) | v15) != 1), 0)) {
        return;
    }
    v16 = v4 + v4;
    if (v5 >= v16) {
        return;
    }
    v17 = v13 & v14;
    if (__builtin_expect(!!(((v12 | v15 | v17) & 1) == 0), 1)) {
        return;
    }
    if (v12 != 0) {
        v18 = v11;
    } else if (v15 != 0) {
        v18 = v11 + 4;
    } else {
        v18 = v11 + 8;
    }
    v19 = *(uint32_u *)v18;
    if (v19 == 0) {
        return;
    }
    v20 = v5 * 3.1415927f / v16;
    v21 = v_shuffle32x4((uint128_t)as_u32(v20), (uint128_t)as_u32(v20), 0, 0, 0, 0);
    v22 = (uint128_t)as_u32(v20 * 0.31830987f);
    v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
    v24 = v_fround_rdn32x4(v23);
    v25 = v_fround_rne32x4(v23);
    v26 = v_fmuladd32x4(u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v_fadd32x4(v24, u128(0x3f0000003f000000, 0x3f0000003f000000)), v21);
    v27 = v_fmuladd32x4(v25, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v21);
    v28 = v_fmul32x4(v27, v27);
    v29 = v_fmuladd32x4(v28, v_fmuladd32x4(v28, v_fmuladd32x4(v28, v_fmuladd32x4(v28, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v30 = v_fmul32x4(v26, v26);
    v31 = v_fmuladd32x4(v30, v_fmuladd32x4(v30, v_fmuladd32x4(v30, v_fmuladd32x4(v30, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v32 = v_shuffle32x4((uint128_t)as_u32(v4), (uint128_t)as_u32(v4), 0, 0, 0, 0);
    v33 = v_fmul32x4(v_fmul32x4(v2, v32), v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v25) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v29, v27), v_fmuladd32x4(v_fneg32x4(v27), v29, u128(0x8000000080000000, 0x8000000080000000))));
    v34 = v_fmul32x4(v_fmul32x4(v3, v32), v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v24) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v31, v26), v_fmuladd32x4(v_fneg32x4(v26), v31, u128(0x8000000080000000, 0x8000000080000000))));
    local_228 = u128(0x3f0000003f000000, 0x3f0000003f000000);
    v35 = v_fadd32x4(v_fadd32x4(v33, v1), v34);
    v36 = v_fadd32x4(v34, v_fsub32x4(v1, v33));
    v37 = v_fmul32x4(v_fadd32x4(v35, v36), u128(0x3f0000003f000000, 0x3f0000003f000000));
    local_138 = v37;
    ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(&local_138, 0,   &v38);
    v39 = *(float_u *)(v11 + 12);
    if (as_f32((uint32_t)v38) > v39 * v39) {
        return;
    }
    sub_14553f3b0(*(uint32_u *)(v8->f0x1160_64 + 156), v8->f0x11ae_16, &local_190);
    v40 = local_190;
    v41 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v40 << 4);
    if (*(uint16_u *)(v41 + 8) == (uint16_t)(v40 >> 16)) {
        v42 = *(ptr_u *)v41;
        if (v42 != NULL) {
            __unknown("unlifted vcvtps2ph",   -1.0f,   &v43);
            sub_14026db50(local_218, v42, (uint32_t)(uint16_t)v43 | 0x10000);
            v44 = (uint64_t)local_218;
            v45 = *(uint128_t *)v44;
            goto L_b22;
        }
    }
    v46 = (struct s_144e40a00_0 *)sub_144db7a10(v7->f0x9c_32);
    if (v46 == NULL) {
        v45 = 0;
    } else {
        sub_144e40a00(v46, local_218);
        v47 = (uint64_t)local_218;
        v45 = *(uint128_t *)v47;
    }
L_b22:
    local_158 = v1;
    sub_14016b380(&local_148, &local_158);
    v48 = *(uint32_u *)&g_1492e1a7c;
    v49 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0)), local_148, v_shuffle32x4(v45, 0, 0, 1, 6, 3));
    v50 = v_shuffle32x4(v49, 0, 0, 1, 6, 3);
    v51 = v_shuffle32x4(v_fmul32x4(v50, v50), 0, 0, 1, 2, 7);
    v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
    v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
    v54 = rsqrtps(v53);
    v55 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v54, v54), v53), u128(0x3f0000003f000000, 0x3f0000003f000000)), v54, v54);
    v56 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v53)), 0, 32) & insert128(v55, as_u32(as_f32((uint32_t)v55) * as_f32((uint32_t)v53)), 0, 32);
    if (v17 != 0 && *(float_u *)(v11 + 20) > as_f32((uint32_t)v56)) {
        return;
    }
    v57 = v_shuffle32x4(v_fmul32x4(v49, v49), 0, 0, 1, 2, 7);
    v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
    v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
    v60 = as_f32(rsqrtss((uint32_t)v59));
    v61 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v59)), 0, 32) & insert128(v59, as_u32(f32_fma(f32_fma(-0.5f, v60 * v60 * as_f32((uint32_t)v59), 0.5f), v60, v60) * as_f32((uint32_t)v59)), 0, 32);
    v62 = v12 == 0;
    if (!v62 && *(float_u *)(v11 + 20) > as_f32((uint32_t)v61)) {
        return;
    }
    v63 = v_fsub32x4(v35, v36);
    local_178 = v37;
    v64 = v_shuffle32x4(v_fmul32x4(v63, v63), 0, 0, 1, 2, 7);
    v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
    v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
    v67 = as_f32(rsqrtss((uint32_t)v66));
    v68 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v66)), 0, 32) & insert128(v66, as_u32(as_f32((uint32_t)v66) * f32_fma(f32_fma(v67 * v67 * as_f32((uint32_t)v66), -0.5f, 0.5f), v67, v67)), 0, 32);
    v69 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v53), v_fmul32x4(v55, v50), 0x3f800000);
    local_168 = u128(0x3f800000, 0x0);
    local_188 = v2;
    sub_1410ccec0(local_128, &local_178, &local_188, &local_168);
    v70 = v_shuffle32x4(v_fmul32x4(v69, *(uint128_u *)local_128), 0, 0, 1, 2, 7);
    v71 = v_shuffle32x4(v_fmul32x4(v69, *(uint128_u *)&local_128[16]), 0, 0, 1, 2, 7);
    v72 = v_fadd32x4(v_shuffle32x4(v70, v71, 0, 2, 4, 6), v_shuffle32x4(v70, v71, 1, 3, 5, 7));
    v73 = sub_144e8f130(insert128(v68, as_u32(as_f32((uint32_t)v68) * 0.5f), 0, 32), 0.0f, 1.0f);
    v74 = sub_144e8f130(v5, *(uint32_u *)(v11 + 28), *(uint32_u *)(v11 + 32));
    v75 = *(uint32_u *)(v11 + 20);
    v76 = *(uint32_u *)(v11 + 24);
    if (v17 == 0) {
        v56 = v61;
    }
    v77 = local_228;
    local_228 = v_fmuladd32x4(v_fadd32x4(v_shuffle32x4(v72, 0, 0, 2, 4, 6), v_shuffle32x4(v72, 0, 1, 3, 5, 7)), v77, v77);
    v78 = sub_144e8f130(v56, v75, v76);
    if (v7 == NULL) {
        v79 = 0x1ffff;
    } else {
        v80 = v7->f0x30_8;
        v81 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v80 << 3));
        v82 = (uint32_t)(((uint64_t)v7 - v81->f0x0_64) / v81->f0x8_32) & 0x1ffff;
        v79 = (((uint32_t)v80 & 0x1f) << 17) | v82 | ((*(uint32_u *)(v81->f0x28_64 + ((uint64_t)v82 << 2)) << 5) & 0xffc00000);
    }
    v83 = *(v256_u *)&local_128[32];
    *(uint32_u *)local_218 = v79;
    *(uint32_u *)&local_218[4] = 0;
    *(ptr_u *)&local_218[8] = v8;
    *(uint64_u *)&local_218[16] = 8;
    *(uint32_u *)&local_218[24] = v19;
    v84 = *(v256_u *)local_128;
    *(v256_u *)&local_218[64] = v83;
    v85 = local_228;
    *(v256_u *)&local_218[32] = v84;
    *(uint32_u *)&local_218[96] = v73;
    *(uint64_u *)&local_218[100] = v85;
    *(uint32_u *)&local_218[108] = v74;
    *(uint32_u *)&local_218[112] = v78;
    if (v62) {
        if (v15 == 0) {
            sub_14339b1f0(local_218);
        } else {
            sub_14339b150(local_218);
        }
    } else {
        sub_14339b150(local_218);
    }
    return;
}

uint64_t sub_1417fca00(uint32_t a1)
{
    return sub_1417fca10(a1);
}

uint64_t sub_1417fca10(uint32_t a1)
{
    int16_t v1;
    struct s_1417fca10_32 *v2, *v4;
    uint64_t v3, v5;
    void *v6;
    uint32_t v7;

    if (a1 == 0) {
        return 0;
    }
    v1 = *(uint16_u *)&g_149e2d7f8;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_149e2d7f0;
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = (void *)v4 + (v5 << 4);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a1 ? v5 : ~v5 + v3;
        v4 = (struct s_1417fca10_32 *)(v7 < a1 ? (uint64_t)v6 + 16 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if ((uint64_t)v4 != (uint64_t)v2 + ((uint32_t)v1 << 4) && v4->f0x0_32 == a1) {
        return v4->f0x8_64;
    }
    return 0;
}
