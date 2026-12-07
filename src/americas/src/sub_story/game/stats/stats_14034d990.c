#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14034d990.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/frontend/frontend_140088240.h"
#include "americas/src/sub_story/game/task/ai_144f00b30.h"
#include "americas/src/sub_story/game/task/ai_144f00e80.h"
#include "americas/src/sub_story/game/renderer/renderer_145207590.h"
#include "americas/src/sub_story/game/renderer/renderer_1452075c0.h"

void sub_14034d990(struct s_14034d990_0 *a1, uint8_t a2, uint8_t a3, uint8_t a4, uint8_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint8_t a9)
{
    uint32_t v1, v14;
    uint128_t v2, v3, v4, v17, v18, v19, v20, v21, v23, v24, v26, v29, v30, v31, v33, v34, v36;
    uint8_t v5, v6, v7, v8, v28;
    uint16_t v9, v10, v12, v27;
    struct s_14034d990_32 *v11;
    int64_t v13;
    float v15, v16, v22, v25, v32, v35;
    uint8_t local_114[4];
    uint8_t local_110[8];
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = a8;
    v2 = v_fsub32x4(*(uint128_t *)&a1->f0x10_32, *(uint128_u *)a1);
    v3 = v_shuffle64x2(v2, v2, 1, 2);
    v4 = v_shuffle32x4(v2, v2, 1, 1, 3, 3);
    *(uint32_u *)local_110 = v3;
    if (a2 != 0) {
        v5 = 1;
        v6 = 1;
    } else {
        v7 = a5;
        v5 = (as_f32((uint32_t)v2) > as_f32((uint32_t)v4)) & v7;
        v6 = (as_f32((uint32_t)v4) > as_f32((uint32_t)v2)) & v7;
    }
    v8 = a9;
    v9 = 1;
    *(uint8_t *)&local_114[3] = v5;
    if (__builtin_expect(!!(((0.9f > as_f32((uint32_t)v2)) & a4) != 0), 0)) {
        v10 = 1;
    } else {
        v10 = (uint16_t)sub_14034dde0(v2, v3, a3, v8);
    }
    v11 = (struct s_14034d990_32 *)a6;
    if (((0.9f > as_f32((uint32_t)v4)) & a4) == 0) {
        v9 = (uint16_t)sub_14034dde0(v4, v3, a3, v8);
    }
    v12 = v11->f0x8_16;
    v13 = v12 + ((uint64_t)(v9 + (uint32_t)v10) << 1);
    if ((uint32_t)v13 > v11->f0xa_16) {
        sub_144f00b30(v11, v13, v12);
        v11 = (struct s_14034d990_32 *)a6;
    }
    v14 = a7;
    *(uint16_u *)&local_110[6] = v9;
    v11->f0x8_16 = v13;
    if (__builtin_expect(!!(v1 == -1), 0)) {
        a8 = (uint32_t)sub_140088240();
    }
    v15 = *(float_u *)&g_149250638;
    *(uint16_u *)local_114 = v12;
    v16 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v15 <= as_f32((uint32_t)v3)), u128(0x3ecccccd3ecccccd, 0x3ecccccd3ecccccd), u128(0x3f19999a3f19999a, 0x3f19999a3f19999a)));
    v17 = insert128(v4, (uint32_t)-(int32_t)(as_f32((uint32_t)v4) < v16), 0, 32) & 0x3dcccccd;
    v18 = insert128(v17, as_u32(as_f32((uint32_t)v17) + a1->f0x4_f32), 0, 32);
    v19 = insert128(v2, (uint32_t)-(int32_t)(as_f32((uint32_t)v2) < v16), 0, 32) & 0x3dcccccd;
    v20 = *(uint128_t *)a1;
    v21 = *(uint128_t *)&a1->f0x10_32;
    v22 = as_f32((uint32_t)v17) + *(float_u *)&g_1492504f4;
    local_98 = v_shuffle32x4(v_shuffle32x4(v20, v18, 0, 4, 2, 3), v20, 0, 1, 6, 4);
    local_a8 = v_shuffle32x4(v_shuffle32x4(v20, v_shuffle32x4(v21, v18, 0, 4, 2, 3), 4, 5, 2, 3), v21, 0, 1, 2, 4);
    sub_14034deb0(v11, v12, local_114, &a8, local_110, &local_98, &local_a8, v22, v10, v6, a3, 0, v14);
    v23 = a1->f0x8_32;
    v24 = (uint128_t)as_u32(a1->f0x10_f32 - as_f32((uint32_t)v19));
    v25 = as_f32((uint32_t)v19) + *(float_u *)&g_1492504f4;
    v26 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v24, (uint128_t)a1->f0x4_32, 0, 4, 2, 3), v23, 0, 1, 4, 3), v24, 0, 1, 2, 4);
    local_c8 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v24, (uint128_t)a1->f0x14_32, 0, 4, 2, 3), v23, 0, 1, 4, 3), v24, 0, 1, 2, 4);
    local_b8 = v26;
    v27 = *(uint16_u *)&local_110[6];
    v28 = *(uint8_t *)&local_114[3];
    sub_14034deb0(v11, v12, local_114, &a8, local_110, &local_b8, &local_c8, v25, v27, v28, a3, 0, v14);
    v29 = *(uint128_t *)&a1->f0x10_32;
    v30 = *(uint128_t *)a1;
    v31 = (uint128_t)as_u32(a1->f0x14_f32 - as_f32((uint32_t)v17));
    v32 = as_f32((uint32_t)v17) + *(float_u *)&g_1492504f4;
    local_e8 = v_shuffle32x4(v_shuffle32x4(v30, v31, 0, 4, 2, 3), v30, 0, 1, 6, 4);
    local_d8 = v_shuffle32x4(v_shuffle32x4(v30, v_shuffle32x4(v29, v31, 0, 4, 2, 3), 4, 5, 2, 3), v29, 0, 1, 2, 4);
    sub_14034deb0(v11, v12, local_114, &a8, local_110, &local_d8, &local_e8, v32, v10, v6, a3, 0, v14);
    v33 = insert128(v19, as_u32(as_f32((uint32_t)v19) + a1->f0x0_f32), 0, 32);
    v34 = a1->f0x8_32;
    v35 = as_f32((uint32_t)v19) + *(float_u *)&g_1492504f4;
    v36 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v33, (uint128_t)a1->f0x14_32, 0, 4, 2, 3), v34, 0, 1, 4, 3), v33, 0, 1, 2, 4);
    local_108 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v33, (uint128_t)a1->f0x4_32, 0, 4, 2, 3), v34, 0, 1, 4, 3), v33, 0, 1, 2, 4);
    local_f8 = v36;
    sub_14034deb0(v11, v12, local_114, &a8, local_110, &local_f8, &local_108, v35, v27, v28, a3, 0, v14);
    return;
}

uint64_t sub_14034dde0(float a1, uint128_t a2, uint8_t a3, uint8_t a4)
{
    uint64_t v1;
    uint32_t v2, v3, v4;

    v1 = sub_145207590(a2);
    v2 = (uint32_t)a3 + 1;
    v3 = 0.3f > a1 ? v2 : (!(0.45f > a1) ? 2 : (1.1f > as_f32((uint32_t)a2) ? v2 : 2));
    if (__builtin_expect(!!(!(a1 > 1.1f)), 0)) {
        v4 = f32_to_i32_trunc(a1 * 0.25f) + 2;
        return !(a1 > 4.0f) ? v3 : ((uint8_t)v1 == 3 ? v4 : (a4 != 0 ? v4 : v3));
    }
    if (__builtin_expect(!!(((uint8_t)v1 != 3 && (uint8_t)v1 != 0) || a4 != 0), 0)) {
        v3 = f32_to_i32_trunc(a1 * 0.9090909f) + 2;
    }
    v4 = f32_to_i32_trunc(a1 * 0.25f) + 2;
    return !(a1 > 4.0f) ? v3 : ((uint8_t)v1 == 3 ? v4 : (a4 != 0 ? v4 : v3));
}

void sub_14034deb0(struct s_14034deb0_0 *a1, uint16_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint16_t a9, uint8_t a10, uint8_t a11, uint8_t a12, uint32_t a13)
{
    uint16_t v1, v2, v34, v46, v58;
    float v3, v4, v36, v39, v59, v75, v76, v77, v78, v91;
    uint64_t v5, v9, v35, v42, v50, v56, v57, v61, v63, v64, v81, v87, v88, v93;
    uint128_t v6, v7, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v62, v67, v68, v69, v70, v71, v72, v73, v74, v89;
    bool v21, v44;
    uint32_t v22, v45, v52, v53, v54, v55, v83, v84, v85, v86, v95, v96, v97, v98;
    uint8_t v37, v38, v40, v41, v43, v60, v65, v66, v90;
    void *v47, *v48, *v79;
    v256_t v49, v51, v80, v82, v92, v94;
    uint8_t local_272;
    uint8_t local_271;
    uint32_t local_270;
    uint8_t local_26c[28];
    uint8_t local_24c[52];
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint8_t local_1e8[154];
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = a1->f0x8_16;
    *(ptr_u *)&local_26c[4] = a1;
    if (v1 <= a2) {
        return;
    }
    v2 = *(uint16_u *)a3;
    if (__builtin_expect(!!(v1 < v2), 0)) {
        return;
    }
    v3 = as_f32(a13);
    v4 = *(float_u *)&g_1492505a8;
    v5 = (v2 > a2 ? (uint32_t)v2 : (uint32_t)v1) - 1;
    v6 = *(uint128_t *)a7;
    v7 = *(uint128_t *)a6;
    v8 = a8;
    v9 = *(uint64_u *)*(uint64_u *)&local_26c[4];
    *(float_u *)local_26c = v4;
    v10 = v_fsub32x4(v6, v7);
    v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = rsqrtps(v13);
    v15 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v13, v_fmul32x4(v14, v14)), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14);
    v16 = v_fmul32x4(v15, v10);
    v17 = v_shuffle32x4(v16, v16, 1, 2, 4, 7);
    v18 = v_shuffle32x4(v16, v16, 2, 0, 5, 7);
    v19 = v_fmuladd32x4(v18, 0x3f80000000000000, v_fmul32x4(v17, u128(0x8000000080000000, 0x80000000bf800000)));
    v20 = v_fmul32x4(v19, v_shuffle32x4(v8, v8, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000));
    v21 = f32_unordered(v3, 0.0f);
    if (f32_lessgreater(v3, 0.0f) || v21) {
        v19 = v_fmuladd32x4(v18, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v17, 0x3f800000));
    }
    v22 = (uint64_t)a2 * 5;
    v23 = v_fmul32x4(v16, v_shuffle32x4((uint128_t)as_u32(v4), (uint128_t)as_u32(v4), 0, 0, 0, 0));
    v24 = v_fadd32x4(v20, v23);
    v25 = v_fsub32x4(v20, v23);
    v26 = v_fadd32x4(v24, v7);
    v27 = v_fadd32x4(v25, v6);
    *(uint128_t *)&local_24c[36] = v25;
    v28 = v_fsub32x4(v6, v26);
    v29 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    v31 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    if (__builtin_expect(!!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7)))), 0)) {
        v33 = v26;
        v26 = v27;
        v27 = v33;
    }
    v34 = a9;
    v35 = v5 * 160;
    local_272 = a10;
    v36 = *(float_u *)a5;
    v37 = (uint8_t)sub_145207590(v36);
    *(ptr_u *)&local_24c[4] = a3;
    v38 = (v37 == 3) | (v37 == 0);
    v39 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v13)) & as_u32(as_f32((uint32_t)v15) * as_f32((uint32_t)v13)));
    if (__builtin_expect(!!(0.7f > v39), 1)) {
        if (0.45f > v39) {
            local_272 = 1;
        } else if (1.35f > v36) {
            local_272 = 1;
        }
    } else if (0.45f > v39) {
        local_272 = 1;
    }
    v40 = a12;
    v41 = a11;
    v42 = v35 + v9;
    *(uint64_u *)&local_26c[20] = v9;
    *(uint64_u *)&local_26c[12] = v22 << 5;
    v43 = (v34 == 2) | v38;
    local_271 = v43;
    v44 = v34 == 1;
    if (__builtin_expect(!!(v44), 0)) {
        v45 = a8;
        v46 = v2;
        v47 = *(ptr_u *)&local_24c[4];
    } else {
        sub_144f00e80(local_1e8);
        v45 = a8;
        local_f8 = v24 ^ u128(0x8000000080000000, 0x8000000080000000);
        local_108 = v26;
        local_270 = as_u32(v39 - v4);
        local_138 = v19;
        sub_14034e960(local_1e8, &local_108, &local_138, a4, v2, a5, v45, 1, v42, local_26c, 0, 0, &local_270, &local_f8, v43, local_272, v41, v40);
        v47 = *(ptr_u *)&local_24c[4];
        v48 = *(ptr_u *)&local_26c[4];
        v49 = *(v256_u *)local_1e8;
        v50 = *(uint64_u *)v48 + ((uint32_t)((uint64_t)*(uint16_u *)v47 * 5) << 5);
        *(v256_u *)(v50 + 24) = *(v256_u *)&local_1e8[24];
        *(v256_u *)v50 = v49;
        *(uint64_u *)(v50 + 56) = *(uint64_u *)&local_1e8[56];
        *(uint32_u *)(v50 + 64) = *(uint32_u *)&local_1e8[64];
        v51 = *(v256_u *)&local_1e8[88];
        *(v256_u *)(v50 + 68) = *(v256_u *)&local_1e8[68];
        *(v256_u *)(v50 + 88) = v51;
        *(uint8_t *)(v50 + 120) = *(uint8_t *)&local_1e8[120];
        v52 = *(uint32_u *)&local_1e8[121];
        *(uint32_u *)(v50 + 124) = *(uint32_u *)&local_1e8[124];
        *(uint32_u *)(v50 + 121) = v52;
        *(uint8_t *)(v50 + 128) = *(uint8_t *)&local_1e8[128];
        v53 = *(uint32_u *)&local_1e8[129];
        *(uint32_u *)(v50 + 132) = *(uint32_u *)&local_1e8[132];
        *(uint32_u *)(v50 + 129) = v53;
        *(uint8_t *)(v50 + 136) = *(uint8_t *)&local_1e8[136];
        v54 = *(uint32_u *)&local_1e8[137];
        *(uint32_u *)(v50 + 140) = *(uint32_u *)&local_1e8[140];
        *(uint32_u *)(v50 + 137) = v54;
        *(uint8_t *)(v50 + 146) = *(uint8_t *)&local_1e8[146];
        *(uint16_u *)(v50 + 144) = *(uint16_u *)&local_1e8[144];
        v55 = *(uint32_u *)&local_1e8[150];
        *(uint32_u *)(v50 + 147) = *(uint32_u *)&local_1e8[147];
        *(uint32_u *)(v50 + 150) = v55;
        v56 = *(uint16_u *)v47;
        v46 = v56 + 1;
        v42 = ((uint32_t)(v56 * 5) << 5) + *(uint64_u *)v48;
        *(uint16_u *)v47 = v46;
    }
    v57 = *(uint64_u *)&local_26c[12];
    v58 = v34 != 1 ? (uint32_t)((uint64_t)v34 - 2) : 1;
    if (v58 > 1) {
        v59 = 1.0f / (float)(int32_t)((uint64_t)v58 + 1);
    } else {
        v59 = 0.5f;
    }
    *(ptr_u *)&local_24c[12] = a4;
    v60 = local_271;
    v61 = *(uint64_u *)&local_26c[20] + v57;
    *(uint64_u *)&local_26c[20] = v61;
    if (__builtin_expect(!!(v58 != 0), 0)) {
        v62 = v20 ^ u128(0x8000000080000000, 0x8000000080000000);
        v63 = -(uint32_t)v58;
        *(uint128_t *)&local_24c[20] = v_fsub32x4(v27, v26);
        *(uint64_u *)&local_26c[12] = v44 ? v61 : 0;
        v64 = 1;
        for (;;) {
            sub_144f00e80(local_1e8);
            v65 = a11;
            local_1f8 = v62;
            v66 = a12;
            v67 = (uint128_t)as_u32(v59 * (float)(int32_t)v64);
            v68 = v_fmul32x4(v_shuffle32x4(v67, v67, 0, 0, 0, 0), *(uint128_u *)&local_24c[20]);
            v69 = v_fadd32x4(v26, v68);
            v70 = v_fsub32x4(v69, v27);
            v71 = v_shuffle32x4(v_fmul32x4(v68, v68), 0, 0, 1, 2, 7);
            local_208 = v69;
            v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
            v73 = v_shuffle32x4(v_fmul32x4(v70, v70), 0, 0, 1, 2, 7);
            v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
            v75 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7)));
            v76 = as_f32(rsqrtss(as_u32(v75)));
            local_270 = (uint32_t)-(int32_t)(1.1754944e-38f <= v75) & as_u32(f32_fma(f32_fma(-0.5f, v76 * v76 * v75, 0.5f), v76, v76) * v75);
            v77 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7)));
            v78 = as_f32(rsqrtss(as_u32(v77)));
            *(uint32_u *)local_24c = (uint32_t)-(int32_t)(1.1754944e-38f <= v77) & as_u32(f32_fma(f32_fma(-0.5f, v78 * v78 * v77, 0.5f), v78, v78) * v77);
            local_218 = v19;
            sub_14034e960(local_1e8, &local_208, &local_218, *(uint64_u *)&local_24c[12], v46, a5, v45, v44, v42, local_24c, v44, *(uint64_u *)&local_26c[12], &local_270, &local_1f8, 1, local_272, v65, v66);
            v79 = *(ptr_u *)&local_26c[4];
            v80 = *(v256_u *)local_1e8;
            v81 = *(uint64_u *)v79 + ((uint32_t)((uint64_t)*(uint16_u *)v47 * 5) << 5);
            *(v256_u *)(v81 + 24) = *(v256_u *)&local_1e8[24];
            *(v256_u *)v81 = v80;
            *(uint64_u *)(v81 + 56) = *(uint64_u *)&local_1e8[56];
            *(uint32_u *)(v81 + 64) = *(uint32_u *)&local_1e8[64];
            v82 = *(v256_u *)&local_1e8[68];
            *(v256_u *)(v81 + 88) = *(v256_u *)&local_1e8[88];
            *(v256_u *)(v81 + 68) = v82;
            *(uint8_t *)(v81 + 120) = *(uint8_t *)&local_1e8[120];
            v83 = *(uint32_u *)&local_1e8[124];
            *(uint32_u *)(v81 + 121) = *(uint32_u *)&local_1e8[121];
            *(uint32_u *)(v81 + 124) = v83;
            *(uint8_t *)(v81 + 128) = *(uint8_t *)&local_1e8[128];
            v84 = *(uint32_u *)&local_1e8[129];
            *(uint32_u *)(v81 + 132) = *(uint32_u *)&local_1e8[132];
            *(uint32_u *)(v81 + 129) = v84;
            *(uint8_t *)(v81 + 136) = *(uint8_t *)&local_1e8[136];
            v85 = *(uint32_u *)&local_1e8[137];
            *(uint32_u *)(v81 + 140) = *(uint32_u *)&local_1e8[140];
            *(uint32_u *)(v81 + 137) = v85;
            *(uint16_u *)(v81 + 144) = *(uint16_u *)&local_1e8[144];
            *(uint8_t *)(v81 + 146) = *(uint8_t *)&local_1e8[146];
            v86 = *(uint32_u *)&local_1e8[147];
            *(uint32_u *)(v81 + 150) = *(uint32_u *)&local_1e8[150];
            *(uint32_u *)(v81 + 147) = v86;
            v87 = *(uint16_u *)v47;
            v46 = v87 + 1;
            v88 = (uint32_t)v64 + 1;
            v42 = ((uint32_t)(v87 * 5) << 5) + *(uint64_u *)v79;
            *(uint16_u *)v47 = v46;
            if ((uint32_t)(v63 + v64 + 1) == 1) break;
            v64 = v88;
        }
    }
    if (!v44) {
        sub_144f00e80(local_1e8);
        v89 = *(uint128_u *)&local_24c[36] ^ u128(0x8000000080000000, 0x8000000080000000);
        v90 = a12;
        v91 = v39 - *(float_u *)local_26c;
        local_128 = v27;
        local_118 = v89;
        local_270 = as_u32(v91);
        local_148 = v19;
        sub_14034e960(local_1e8, &local_128, &local_148, *(uint64_u *)&local_24c[12], v46, a5, v45, 0, v42, &local_270, 1, *(uint64_u *)&local_26c[20], local_26c, &local_118, v60, local_272, a11, v90);
        v92 = *(v256_u *)local_1e8;
        v93 = *(uint64_u *)*(uint64_u *)&local_26c[4] + ((uint32_t)((uint64_t)*(uint16_u *)v47 * 5) << 5);
        *(v256_u *)(v93 + 24) = *(v256_u *)&local_1e8[24];
        *(v256_u *)v93 = v92;
        *(uint64_u *)(v93 + 56) = *(uint64_u *)&local_1e8[56];
        *(uint32_u *)(v93 + 64) = *(uint32_u *)&local_1e8[64];
        v94 = *(v256_u *)&local_1e8[88];
        *(v256_u *)(v93 + 68) = *(v256_u *)&local_1e8[68];
        *(v256_u *)(v93 + 88) = v94;
        *(uint8_t *)(v93 + 120) = *(uint8_t *)&local_1e8[120];
        v95 = *(uint32_u *)&local_1e8[121];
        *(uint32_u *)(v93 + 124) = *(uint32_u *)&local_1e8[124];
        *(uint32_u *)(v93 + 121) = v95;
        *(uint8_t *)(v93 + 128) = *(uint8_t *)&local_1e8[128];
        v96 = *(uint32_u *)&local_1e8[129];
        *(uint32_u *)(v93 + 132) = *(uint32_u *)&local_1e8[132];
        *(uint32_u *)(v93 + 129) = v96;
        *(uint8_t *)(v93 + 136) = *(uint8_t *)&local_1e8[136];
        v97 = *(uint32_u *)&local_1e8[137];
        *(uint32_u *)(v93 + 140) = *(uint32_u *)&local_1e8[140];
        *(uint32_u *)(v93 + 137) = v97;
        *(uint8_t *)(v93 + 146) = *(uint8_t *)&local_1e8[146];
        *(uint16_u *)(v93 + 144) = *(uint16_u *)&local_1e8[144];
        v98 = *(uint32_u *)&local_1e8[150];
        *(uint32_u *)(v93 + 147) = *(uint32_u *)&local_1e8[147];
        *(uint32_u *)(v93 + 150) = v98;
        *(uint16_u *)v47 = *(uint16_u *)v47 + 1;
    }
    return;
}

void sub_14034e960(struct s_14034e960_0 *a1, void *a2, void *a3, void *a4, uint16_t a5, uint64_t a6, uint32_t a7, uint8_t a8, uint64_t a9, uint64_t a10, uint8_t a11, uint64_t a12, uint64_t a13, uint64_t a14, uint8_t a15, uint8_t a16, uint8_t a17, uint8_t a18)
{
    uint8_t v1, v2, v3, v4, v5, v13, v25, v26, v27, v28;
    void *v6, *v7, *v8, *v10, *v11;
    uint32_t v9, v24, v29, v31, v32, v33;
    struct s_14034e960_32 *v12;
    uint16_t v14;
    uint128_t v15, v16, v17, v21;
    uint64_t v18, v19;
    float v20;
    bool v22, v23, v30;
    uint64_t local_80;

    v1 = a18;
    v2 = a16;
    v3 = a8;
    v4 = a11;
    v5 = a17;
    v6 = (void *)a9;
    v7 = (void *)a12;
    v8 = (void *)a6;
    v9 = a7;
    v10 = (void *)a10;
    v11 = (void *)a13;
    v12 = (struct s_14034e960_32 *)a14;
    v13 = a15;
    v14 = a5;
    local_80 = (uint64_t)a4;
    v15 = *(uint128_t *)a3;
    if (v13 == 0) {
        v16 = 0x3f490fdb;
        v17 = 0x3f490fdb;
    } else {
        v18 = *(uint64_u *)atan2f;
        v16 = ((fn_t)v18)(*(uint32_u *)v10, v9);
        v17 = ((fn_t)v18)(*(uint32_u *)v11, v9);
    }
    v19 = sub_145207590(*(uint32_u *)v8);
    v20 = as_f32((uint32_t)as_u128(atan2f(v15 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v15, v15, 1, 1, 3, 3)))) * 40.58451f;
    a1->f0xc_32 = v14;
    v21 = *(uint128_t *)a2;
    a1->f0x38_64 = v21;
    a1->f0x40_32 = (uint32_t)(v21 >> 64);
    a1->f0x44_f32 = f32_round_trunc(v20);
    a1->f0x6c_32 = v12->f0x0_32;
    a1->f0x70_32 = v12->f0x4_32;
    a1->f0x91_8 = v19;
    a1->f0x80_8 = v19;
    a1->f0x78_8 = v19;
    a1->f0x88_8 = v19;
    v22 = v6 == NULL;
    if (__builtin_expect(!!(!v22), 1)) {
        *(uint128_u *)((void *)a1 + 16) = *(uint128_u *)v6;
    }
    v23 = v7 == NULL;
    if (!v23) {
        *(uint128_u *)((void *)a1 + 32) = *(uint128_u *)v7;
    }
    v24 = (__clobbered_rdx & 0xffffffffffffff00) | v4;
    if ((uint8_t)v19 == 3) {
        if (*(float_u *)v8 >= 1.4f) {
            a1->f0x83_8 = a1->f0x83_8 & 0xdf;
        }
    }
    v25 = a1->f0x7b_8;
    v26 = a1->f0x7a_8;
    a1->f0x7b_8 = (v25 & 0xdf) | (v3 << 5);
    v27 = a1->f0x8b_8;
    v28 = a1->f0x8a_8;
    a1->f0x8b_8 = (v27 & 0xdf) | (v4 << 5);
    a1->f0x7a_8 = ((v26 ^ v3) & 1) ^ v26;
    v29 = *(uint32_u *)v8;
    a1->f0x8a_8 = ((v28 ^ v4) & 1) ^ v28;
    a1->f0x48_32 = v29;
    a1->f0x4c_32 = v29;
    a1->f0x50_32 = 0;
    a1->f0x60_32 = *(uint32_u *)v10;
    a1->f0x5c_32 = *(uint32_u *)v11;
    a1->f0x68_32 = *(uint32_u *)v10;
    a1->f0x64_32 = *(uint32_u *)v11;
    a1->f0x90_8 = v3 != 0 ? (uint32_t)(uint8_t)((v4 << 1) + 1) : (uint32_t)(uint8_t)((((uint64_t)v24 & 0xffffffffffffff00) | (v4 ^ 1)) << 1);
    v30 = v5 != 0;
    if (__builtin_expect(!!(v30), 0)) {
        a1->f0x90_8 = 2;
        a1->f0x7f_8 = a1->f0x7f_8 | 4;
        a1->f0x87_8 = a1->f0x87_8 | 4;
        a1->f0x8f_8 = a1->f0x8f_8 | 4;
        a1->f0x7b_8 = v25 | 0x20;
        a1->f0x7a_8 = v26 & 0xfe;
        a1->f0x8b_8 = v27 | 0x20;
        a1->f0x8a_8 = v28 & 0xfe;
        a1->f0x64_64 = 0x4cbebc204cbebc20;
    }
    sub_14034ed00(a1);
    if (v2 != 0 || *(float_u *)&g_149250660 > *(float_u *)v8) {
        a1->f0x82_8 = a1->f0x82_8 | 0x80;
        a1->f0x84_8 = a1->f0x84_8 | 0x40;
    }
    if (v30) {
        v31 = v16;
        v32 = v17;
    } else {
        v31 = v17;
        v32 = v16;
    }
    if (__builtin_expect(!!(v3 != 1), 0)) {
        v31 = v16;
    }
    a1->f0x54_32 = v31;
    if (v4 != 1) {
        v33 = v17;
    } else {
        v33 = v32;
    }
    a1->f0x99_8 = (a1->f0x99_8 & 0xfd) | (v1 << 1);
    a1->f0x58_32 = v33;
    sub_1452075c0(*(uint32_u *)a4, a1);
    if (!v22) {
        *(uint128_u *)(v6 + 32) = *(uint128_u *)a1;
    }
    if (!v23) {
        *(uint128_u *)(v7 + 16) = *(uint128_u *)a1;
    }
    return;
}

void sub_14034ed00(struct s_14034ed00_0 *a1)
{
    uint8_t v1, v2;

    v1 = a1->f0x81_8;
    if (__builtin_expect(!!(0.45f > a1->f0x64_f32 + a1->f0x68_f32), 0)) {
        a1->f0x84_8 = a1->f0x84_8 | 0x40;
        v2 = v1 | 2;
    } else {
        v2 = v1 & 0xfd;
    }
    a1->f0x81_8 = v2;
    return;
}
