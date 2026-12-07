#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141e6b370.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/peds/peds_140a58480.h"
#include "americas/src/sub_story/game/frontend/frontend_1412ec740.h"
#include "americas/src/sub_story/game/renderer/renderer_141623b10.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141e6b370(struct s_141e6b370_0 *a1)
{
    uint32_t v1, v5, v8, v11, v14, v15, v16, v27, v43, v53, v57, v58, v61, v62, v72, v73, v76, v102;
    struct s_141e6b370_33 *v2;
    struct s_141e6b370_34 *v3;
    void *v4, *v6, *v17, *v19, *v23, *v29, *v30, *v32, *v35, *v37, *v59, *v63, *v65, *v67, *v69, *v70,
        *v74;
    uint128_t v7, v12, v18, v20, v21, v22, v24, v39, v42, v47, v48, v49, v50, v54, v78, v79, v80, v81,
        v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97;
    float v9, v10, v13, v98, v99, v100, v101;
    struct s_141e6b370_35 *v25, *v55, *v56, *v71;
    bool v26;
    v256_t v28, v31, v33, v34, v36, v38, v40, v41, v51, v52, v60, v64, v66, v68, v75;
    struct s_141e6b370_37 *v44;
    uint8_t v45;
    uint64_t v46, v77;
    uint32_t local_25c;
    uint32_t local_258;
    uint32_t local_254;
    uint64_t local_250;
    uint32_t local_244;
    uint64_t local_240;
    uint32_t local_238;
    uint32_t local_234;
    uint32_t local_230;
    uint32_t local_22c;
    uint128_t local_228;
    uint64_t local_218;
    uint64_t local_210;
    uint8_t local_208[32];
    uint8_t local_1e8[32];
    uint8_t local_1c8[32];
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint8_t local_148[32];
    uint8_t local_128[32];
    uint8_t local_108[60];
    uint8_t local_c8[32];

    v1 = a1->f0x1c_32;
    v2 = (struct s_141e6b370_33 *)sub_1412eed10(a1, v1 - 1);
    local_210 = (uint64_t)a1;
    v3 = (struct s_141e6b370_34 *)sub_1412eed10(a1, v1 - 2);
    v3->f0x14c_8 = v3->f0x14c_8 & 0xfd;
    v4 = (void *)v2 + 40;
    v5 = v2->f0x14c_32;
    local_238 = v5;
    v2->f0x14c_32 = v5 & 0xfffffffb;
    v6 = (void *)v3 + 56;
    v7 = *(uint128_u *)v6;
    v8 = v3->f0x148_32;
    v9 = v3->f0x140_f32;
    v10 = v2->f0x140_f32;
    v11 = v3->f0x14c_32;
    v12 = v2->f0x6c_32;
    v13 = v2->f0x6c_f32;
    v14 = v3->f0xe4_32;
    v15 = v2->f0xe4_32;
    local_22c = v8;
    v16 = v2->f0x148_32;
    local_158 = v7;
    local_230 = v16;
    v17 = (void *)v2 + 56;
    v18 = *(uint128_u *)v17;
    local_168 = v18;
    v19 = (void *)v3 + 40;
    v20 = *(uint128_u *)v19;
    local_178 = v20;
    v21 = *(uint128_u *)v4;
    local_188 = v21;
    v22 = *(uint128_t *)v2;
    local_1a8 = v22;
    v23 = (void *)v2 + 16;
    v24 = *(uint128_t *)v23;
    local_198 = v24;
    v25 = (struct s_141e6b370_35 *)v2->f0x20_64;
    v26 = v25 == NULL;
    if (!v26) {
        v27 = atomic_add32((uint64_t)&v25->f0x10_32, 1);
    }
    v28 = *(v256_u *)v4;
    v29 = (void *)v3 + 16;
    *(v256_u *)local_c8 = v28;
    v30 = (void *)v2 + 136;
    v31 = *(v256_u *)v30;
    v32 = (void *)v2 + 168;
    v33 = *(v256_u *)v32;
    v34 = *(v256_u *)&v2->f0x48_64;
    v35 = (void *)v2 + 104;
    v36 = *(v256_u *)v35;
    *(v256_u *)local_128 = v31;
    *(v256_u *)local_108 = v33;
    v37 = (void *)v2 + 196;
    v38 = *(v256_u *)v37;
    *(v256_u *)local_148 = v36;
    *(v256_u *)&local_108[28] = v38;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        *(v256_u *)local_208 = v34;
        local_25c = v11;
        local_250 = (uint64_t)v4;
        sub_1455db994();
        v39 = *(uint128_u *)((void *)v2 + 308);
        v40 = *(v256_u *)&v2->f0xf0_64;
        v41 = *(v256_u *)&v2->f0x110_64;
        v42 = v2->f0x130_32;
        v43 = v2->f0xe4_32;
        v44 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        local_244 = v43;
        v45 = v44->f0x8_8;
        local_228 = v39;
        v46 = v2->f0x144_64;
        local_218 = v46;
        if (v45 == 0) {
            *(v256_u *)local_1c8 = v40;
            *(v256_u *)local_1e8 = v41;
            sub_1455db994();
        }
        v47 = trunc128_256(v40);
        v48 = extract128_256(v40, 128);
        v49 = trunc128_256(v41);
        v50 = extract128_256(v41, 128);
    } else {
        v46 = v2->f0x144_64;
        v43 = v2->f0xe4_32;
        v51 = *(v256_u *)&v2->f0xf0_64;
        v52 = *(v256_u *)&v2->f0x110_64;
        v42 = v2->f0x130_32;
        local_218 = v46;
        local_244 = v43;
        v39 = *(uint128_u *)((void *)v2 + 308);
        local_228 = v39;
        v47 = trunc128_256(v51);
        v48 = extract128_256(v51, 128);
        v49 = trunc128_256(v52);
        v50 = extract128_256(v52, 128);
    }
    v53 = v2->f0x14c_32;
    v54 = *(uint128_t *)v3;
    local_234 = v53;
    *(uint128_t *)v2 = v54;
    *(uint128_t *)v23 = *(uint128_t *)v29;
    v55 = (struct s_141e6b370_35 *)v3->f0x20_64;
    v56 = (struct s_141e6b370_35 *)v2->f0x20_64;
    if (v56 != v55) {
        if (v55 != NULL) {
            v57 = atomic_add32((uint64_t)&v55->f0x10_32, 1);
            v56 = (struct s_141e6b370_35 *)v2->f0x20_64;
        }
        if (v56 != NULL) {
            v58 = atomic_add32((uint64_t)&v56->f0x10_32, 0xffffffff);
            if (v58 == 1) {
                v59 = (void *)v56->f0x0_64;
                local_254 = v15;
                local_258 = v14;
                local_250 = (uint64_t)v4;
                local_25c = v11;
                *(v256_u *)local_208 = v34;
                *(v256_u *)local_1c8 = concat256_128(v48, v47);
                *(v256_u *)local_1e8 = concat256_128(v50, v49);
                VTCALL(v59, 0)(v56, 1, v14, v4);
            }
        }
        v2->f0x20_64 = (uint64_t)v55;
    }
    v60 = *(v256_u *)v19;
    v61 = v14 & 4;
    v62 = v15 & 4;
    v63 = (void *)v3 + 104;
    local_240 = (uint64_t)v6;
    *(v256_u *)v4 = v60;
    v2->f0x48_64 = v3->f0x48_64;
    v2->f0x50_64 = v3->f0x50_64;
    v2->f0x58_64 = v3->f0x58_64;
    v2->f0x60_64 = v3->f0x60_64;
    v64 = *(v256_u *)v63;
    v65 = (void *)v3 + 136;
    v66 = *(v256_u *)v65;
    v67 = (void *)v3 + 168;
    v68 = *(v256_u *)v67;
    v69 = (void *)v3 + 196;
    *(v256_u *)v37 = *(v256_u *)v69;
    *(v256_u *)v32 = v68;
    *(v256_u *)v30 = v66;
    *(v256_u *)v35 = v64;
    v70 = (void *)v3 + 308;
    v2->f0xe4_32 = v3->f0xe4_32;
    v2->f0xf0_64 = v3->f0xf0_64;
    v2->f0xf8_64 = v3->f0xf8_64;
    v2->f0x100_64 = v3->f0x100_64;
    v2->f0x108_64 = v3->f0x108_64;
    v2->f0x110_64 = v3->f0x110_64;
    v2->f0x118_64 = v3->f0x118_64;
    v2->f0x120_64 = v3->f0x120_64;
    v2->f0x128_64 = v3->f0x128_64;
    v2->f0x130_32 = v3->f0x130_32;
    *(uint128_u *)((void *)v2 + 308) = *(uint128_u *)v70;
    v2->f0x144_64 = v3->f0x144_64;
    v2->f0x14c_32 = v3->f0x14c_32;
    *(uint128_t *)v3 = v22;
    *(uint128_t *)v29 = v24;
    v71 = (struct s_141e6b370_35 *)v3->f0x20_64;
    if (v71 != v25) {
        if (!v26) {
            v72 = atomic_add32((uint64_t)&v25->f0x10_32, 1);
            v71 = (struct s_141e6b370_35 *)v3->f0x20_64;
        }
        if (v71 != NULL) {
            v73 = atomic_add32((uint64_t)&v71->f0x10_32, 0xffffffff);
            if (v73 == 1) {
                v74 = (void *)v71->f0x0_64;
                local_254 = v62;
                local_258 = v61;
                local_250 = (uint64_t)v4;
                local_25c = v11;
                *(v256_u *)local_208 = v34;
                *(v256_u *)local_1c8 = concat256_128(v48, v47);
                *(v256_u *)local_1e8 = concat256_128(v50, v49);
                VTCALL(v74, 0)(v71, 1, v61, v4);
            }
        }
        v3->f0x20_64 = (uint64_t)v25;
    }
    *(v256_u *)v19 = v28;
    *(v256_u *)&v3->f0x48_64 = v34;
    v75 = *(v256_u *)local_108;
    *(v256_u *)v69 = *(v256_u *)&local_108[28];
    *(v256_u *)v67 = v75;
    *(v256_u *)v65 = v31;
    *(v256_u *)v63 = v36;
    v3->f0xe4_32 = v43;
    *(v256_u *)&v3->f0xf0_64 = concat256_128(v48, v47);
    *(v256_u *)&v3->f0x110_64 = concat256_128(v50, v49);
    v3->f0x130_32 = v42;
    v3->f0x144_32 = v46;
    *(uint128_u *)v70 = v39;
    v3->f0x14c_32 = v53;
    v3->f0x140_f32 = f32_max_x86(v9, 0.001f);
    v2->f0x140_f32 = f32_max_x86(v10, 0.001f);
    v3->f0x148_32 = v8;
    v2->f0x148_32 = v16;
    v3->f0x14c_8 = v3->f0x14c_8 | 2;
    v2->f0x14c_8 = v2->f0x14c_8 | 4;
    v3->f0x14c_32 = (v3->f0x14c_32 & 0xffffffef) | (v11 & 0x10);
    v2->f0x14c_32 = (v2->f0x14c_32 & 0xffffffef) | (v5 & 0x10);
    *(uint128_u *)v6 = v7;
    *(uint128_u *)v17 = v18;
    *(uint128_u *)v19 = v20;
    *(uint128_u *)v4 = v21;
    v3->f0xe4_32 = (v3->f0xe4_32 & 0xfffffffb) | v61;
    v76 = v2->f0xe4_32;
    v2->f0xe4_32 = (v76 & 0xfffffffb) | v62;
    v77 = v3->f0x78_64;
    v3->f0x78_64 = ((uint64_t)(uint32_t)v77 << 32) | (uint32_t)(v77 >> 32);
    if (((uint8_t)v76 & 0x10) != 0) {
        v78 = (uint128_t)as_u32(v13 * 0.63661975f);
        v79 = v_shuffle32x4(v78, v78, 0, 0, 0, 0);
        v80 = v_ftosi_rtz32x4(v_fadd32x4(v79, (v79 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v81 = v_sitof32x4(v80);
        v82 = v_fmuladd32x4(v81, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v81, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v12, v12, 0, 0, 0, 0)));
        v83 = v_fmul32x4(v82, v82);
        v84 = v80 & u128(0x100000001, 0x100000001);
        v85 = v_fmuladd32x4(v_fmul32x4(v83, v82), v_fmuladd32x4(v83, v_fmuladd32x4(v83, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v82);
        v86 = v_fmuladd32x4(v83, v_fmuladd32x4(v83, v_fmuladd32x4(v83, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v87 = v_select32x4(v_eq32x4(v84, 0), v85, v86);
        v88 = v_select32x4(v_sub32x4(0, v84), v85, v86);
        v89 = v_select32x4(v_eq32x4(v80 & u128(0x200000002, 0x200000002), 0), v87, v87 ^ u128(0x8000000080000000, 0x8000000080000000));
        v90 = v_select32x4(v_eq32x4(v_sub32x4(v80, v_eq32x4(v42, v42)) & u128(0x200000002, 0x200000002), 0), v88, v88 ^ u128(0x8000000080000000, 0x8000000080000000));
        v91 = (uint32_t)v90;
        v92 = v_shuffle32x4(v91, v91, 0, 0, 0, 0);
        v93 = (uint32_t)v89;
        v94 = rcpps(v92);
        v95 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v94, v92, u128(0xbf800000bf800000, 0xbf800000bf800000))), v94, v94), v_shuffle32x4(v93, v93, 0, 0, 0, 0));
        v96 = rcpps(v95);
        v97 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v95 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v98 = as_f32((uint32_t)v_select32x4(v97, v_fmuladd32x4(v_fmuladd32x4(v95, v96, u128(0xbf800000bf800000, 0xbf800000bf800000)), v96, v_fneg32x4(v96)), v95));
        v99 = v98 * v98;
        v100 = v99 * v99;
        v101 = f32_fma(v100 * v100 * v98, f32_fma(v99, f32_fma(v99, f32_fma(v99, f32_fma(v99, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v99 * v98, f32_fma(v99, f32_fma(v99, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v97 & (((uint32_t)v95 & 0x80000000) | 0x3fc90fdb)) + v98));
        v2->f0x6c_32 = v_select32x4(insert128(v90, (uint32_t)-(int32_t)(as_f32((uint32_t)v90) == 0.0f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v89)), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(insert128(v90, (uint32_t)-(int32_t)(as_f32((uint32_t)v90) < 0.0f), 0, 32), insert128(0x3b3bd74a, as_u32(v101 + as_f32((uint32_t)v_select32x4(insert128(v89, (uint32_t)-(int32_t)(as_f32((uint32_t)v89) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))), 0, 32), insert128(0x3b3bd74a, as_u32(v101), 0, 32)));
    }
    sub_141623c40(a1, 2);
    if (!v26) {
        v102 = atomic_add32((uint64_t)&v25->f0x10_32, 0xffffffff);
        if (v102 == 1) {
            VCALL(v25, 0)(v25, 1); return;
        }
    }
    return;
}
