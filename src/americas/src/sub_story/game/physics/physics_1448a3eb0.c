#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1448a3eb0.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118050.h"
#include "americas/src/sub_story/game/audio/audio_14017b1a0.h"
#include "americas/src/sub_story/game/peds/peds_140237bc0.h"
#include "americas/src/sub_story/game/streaming/streaming_140310f00.h"
#include "americas/src/sub_story/game/streaming/streaming_141130930.h"
#include "americas/src/sub_story/game/peds/peds_1450313f0.h"

void sub_1448a3eb0(struct s_1448a3eb0_0 *a1, struct s_140237bc0_2 *a2)
{
    void *v1, *v3, *v18, *v27, *v70, *v108;
    uint128_t v2, v4, v5, v7, v8, v9, v10, v11, v15, v19, v20, v21, v29, v30, v31, v32, v33, v34, v35,
        v36, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55,
        v56, v57, v58, v59, v61, v62, v63, v64, v65, v66, v67, v68, v69, v72, v73, v74, v75, v76, v77,
        v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96,
        v97, v98, v99, v101, v102, v103, v104, v105, v106, v107;
    float v6;
    struct s_1411322c0_0 *v12, *v22;
    struct s_1448a3eb0_32 *v13, *v23, *v28, *v60, *v71, *v100, *v109;
    uint8_t v14, v24;
    v256_t v16, v17, v25, v26;
    uint64_t v37;
    uint32_t local_36c;
    uint128_t local_368;
    uint128_t local_358;
    uint8_t local_348[96];
    uint8_t local_2e8[272];
    uint8_t local_1d8[96];
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[16];
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = (void *)sub_140310f00(a1);
    v2 = *(uint128_t *)a2;
    v3 = v1 + 864;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v2, *(uint128_u *)v3)) & 7) == 0 && (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)(v1 + 880), *(uint128_u *)((void *)a2 + 16))) & 7) == 0 && (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)(v1 + 896), *(uint128_u *)((void *)a2 + 32))) & 7) == 0) {
        v4 = *(uint128_t *)((void *)a2 + 48);
        v5 = *(uint128_t *)(v1 + 912);
        if (((uint8_t)(v_eq32x4(v4, v5) >> 96) & 1) != 0 && ((uint8_t)movemask32x4(v_fcmp_oeq32x4(v4, v5)) & 7) == 7 && (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)(v1 + 928), *(uint128_u *)((void *)a2 + 64))) & 7) == 0) {
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)(v1 + 944), *(uint128_u *)((void *)a2 + 80))) & 7) == 0) {
                v6 = 0.0f;
                goto L_b8;
            }
        }
    }
    *(uint64_u *)local_1d8 = 0x3f800000;
    *(uint64_u *)&local_1d8[8] = 0;
    *(uint64_u *)&local_1d8[16] = 0x3f80000000000000;
    *(uint64_u *)&local_1d8[24] = 0;
    *(uint64_u *)&local_1d8[32] = 0;
    *(uint64_u *)&local_1d8[40] = 0x3f800000;
    *(uint128_t *)&local_1d8[48] = 0;
    local_118 = *(uint128_t *)((void *)a1 + 128);
    sub_141133940(&local_118, a2, v3, local_348, local_2e8, local_1d8);
    v7 = *(uint128_t *)&local_1d8[48];
    v8 = *(uint128_t *)(v1 + 912);
    *(uint128_t *)&local_2e8[256] = v_sub16x8(v7, v8);
    v9 = v_shuffle32x4(v_fsub32x4(v7, v8), *(uint128_u *)&local_2e8[256], 0, 1, 2, 7);
    v10 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    local_e8 = *(uint128_t *)(v1 + 1056);
    v11 = *(uint128_t *)local_2e8;
    v12 = (struct s_1411322c0_0 *)a1->f0x0_64;
    v13 = (struct s_1448a3eb0_32 *)a1->f0x8_64;
    v14 = a1->f0x90_8;
    local_128 = v_fmuladd32x4(v_shuffle64x2(v10, v10, 1, 3), 0x4200000042000000, v9);
    local_138 = v11;
    v15 = sub_1448a4980(v1, v12, v14, v13, &local_128, &local_138, &local_e8);
    sub_1411322c0(a1->f0x0_64, a1->f0x90_8, a2);
    v16 = *(v256_u *)a2;
    v17 = *(v256_u *)((void *)a2 + 32);
    *(v256_u *)(v1 + 928) = *(v256_u *)((void *)a2 + 64);
    *(v256_u *)(v1 + 896) = v17;
    *(v256_u *)v3 = v16;
    v2 = *(uint128_t *)a2;
    v6 = as_f32((uint32_t)v15);
L_b8:
    v18 = v1 + 960;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v2, *(uint128_u *)v18)) & 7) == 0 && (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)(v1 + 976), *(uint128_u *)((void *)a2 + 16))) & 7) == 0 && (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)(v1 + 992), *(uint128_u *)((void *)a2 + 32))) & 7) == 0) {
        v19 = *(uint128_t *)((void *)a2 + 48);
        v20 = *(uint128_t *)(v1 + 1008);
        if (((uint8_t)(v_eq32x4(v19, v20) >> 96) & 1) != 0 && ((uint8_t)movemask32x4(v_fcmp_oeq32x4(v19, v20)) & 7) == 7 && (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)(v1 + 1024), *(uint128_u *)((void *)a2 + 64))) & 7) == 0 && (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)(v1 + 1040), *(uint128_u *)((void *)a2 + 80))) & 7) == 0) goto L_b16;
    }
    *(uint64_u *)local_1d8 = 0x3f800000;
    *(uint64_u *)&local_1d8[8] = 0;
    *(uint64_u *)&local_1d8[16] = 0x3f80000000000000;
    *(uint64_u *)&local_1d8[24] = 0;
    *(uint64_u *)&local_1d8[32] = 0;
    *(uint64_u *)&local_1d8[40] = 0x3f800000;
    *(uint128_t *)&local_1d8[48] = 0;
    local_148 = *(uint128_t *)((void *)a1 + 128);
    sub_141133940(&local_148, a2, v18, local_348, local_2e8, local_1d8);
    local_f8 = *(uint128_t *)(v1 + 1056);
    v21 = *(uint128_t *)local_2e8;
    v22 = (struct s_1411322c0_0 *)a1->f0x0_64;
    v23 = (struct s_1448a3eb0_32 *)a1->f0x8_64;
    v24 = a1->f0x90_8;
    local_158 = 0;
    local_168 = v21;
    v6 = as_f32((uint32_t)sub_1448a4980(v1 + 432, v22, v24, v23, &local_158, &local_168, &local_f8)) + v6;
    sub_1411322c0(a1->f0x0_64, a1->f0x90_8, a2);
    v25 = *(v256_u *)a2;
    v26 = *(v256_u *)((void *)a2 + 32);
    *(v256_u *)(v1 + 1024) = *(v256_u *)((void *)a2 + 64);
    *(v256_u *)(v1 + 992) = v26;
    *(v256_u *)v18 = v25;
L_b16:
    local_36c = as_u32(v6);
    v27 = (void *)a1 + 16;
    *(uint64_u *)local_348 = 0x3f800000;
    *(uint64_u *)&local_348[8] = 0;
    *(uint64_u *)&local_348[16] = 0x3f80000000000000;
    *(uint64_u *)&local_348[24] = 0;
    *(uint64_u *)&local_348[32] = 0;
    *(uint64_u *)&local_348[40] = 0x3f800000;
    *(uint128_t *)&local_348[48] = 0;
    local_178 = *(uint128_t *)((void *)a1 + 128);
    sub_141133940(&local_178, a2, v27, local_2e8, local_108, local_348);
    v28 = (struct s_1448a3eb0_32 *)a1->f0x8_64;
    if ((v28->f0x26e_8 & 2) != 0) {
        if (v28->f0x30c_8 == 0) {
            return;
        }
        v29 = *(uint128_t *)&local_348[32];
        v30 = *(uint128_t *)&local_348[80];
        v31 = *(uint128_t *)local_348;
        v32 = *(uint128_t *)&local_348[48];
        v33 = *(uint128_t *)local_2e8;
        v34 = *(uint128_t *)&local_2e8[16];
        v35 = *(uint128_t *)&local_2e8[32];
        *(uint128_t *)&local_2e8[128] = *(uint128_t *)&local_348[16];
        v36 = *(uint128_t *)&local_348[64];
        *(uint128_t *)&local_2e8[112] = v29;
        *(uint128_t *)&local_2e8[144] = v31;
        *(uint128_t *)&local_2e8[80] = v_shuffle32x4(v30, v30, 1, 2, 4, 7);
        *(uint128_t *)&local_2e8[96] = v36;
        *(uint128_t *)&local_2e8[64] = v_shuffle32x4(v30, v30, 2, 0, 5, 7);
        v37 = 0;
        do {
            *(uint128_t *)&local_1d8[48] = 0;
            sub_1411322c0(a1->f0x8_64, (uint8_t)v37, local_1d8);
            v38 = *(uint128_t *)&local_1d8[48];
            v39 = *(uint128_t *)((void *)a1 + 64);
            *(uint128_t *)&local_2e8[240] = v_sub16x8(v38, v39);
            v40 = v_shuffle32x4(v_fsub32x4(v38, v39), *(uint128_u *)&local_2e8[240], 0, 1, 2, 7);
            v41 = *(uint128_t *)((void *)a1 + 32);
            v42 = *(uint128_t *)((void *)a1 + 48);
            v43 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v40, v40, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v44 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v43, v43, 1, 3), v40);
            v45 = *(uint128_t *)v27;
            v46 = v_shuffle32x4(v41, 0, 0, 4, 1, 5);
            v47 = v_shuffle32x4(v45, v42, 0, 4, 1, 5);
            v48 = (uint32_t)v44;
            v49 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v45, v42, 2, 6, 3, 7), v_shuffle32x4(v41, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v44, v44, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v47, v46, 2, 6, 3, 7), v_shuffle32x4(v44, v44, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), v_shuffle32x4(v47, v46, 0, 4, 1, 5))));
            v50 = (uint32_t)v49;
            v51 = v_fmuladd32x4(v_shuffle32x4(v49, v49, 2, 2, 6, 6), *(uint128_u *)&local_2e8[112], v_fmuladd32x4(v_shuffle32x4(v49, v49, 1, 1, 5, 5), *(uint128_u *)&local_2e8[128], v_fmuladd32x4(v_shuffle32x4(v50, v50, 0, 0, 0, 0), *(uint128_u *)&local_2e8[144], v32)));
            v52 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v53 = v_shuffle32x4(v51, v32, 0, 1, 2, 7);
            v54 = v_fround_rtz32x4(v_fmul32x4(v53, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v52), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v52, v52)));
            v55 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v54));
            v56 = v_shuffle32x4(v_shuffle32x4(v51, v_fmuladd32x4(v_fneg32x4(v54), u128(0x4200000042000000, 0x4200000042000000), v53), 4, 5, 2, 3), v_add16x8(v32, v_shuffle32x4(v55, v55, 0, 0, 0, 0)), 0, 1, 2, 7);
            *(uint128_t *)&local_2e8[224] = v_sub16x8(v56, v38);
            v57 = *(uint128_t *)((void *)a1 + 96);
            v58 = v_fadd32x4(v_fmuladd32x4(v_shuffle32x4(v57, v57, 2, 0, 5, 7), v_shuffle32x4(v44, v44, 1, 2, 4, 7), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v57, v57, 1, 2, 4, 7), v_shuffle32x4(v44, v44, 2, 0, 5, 7), *(uint128_u *)((void *)a1 + 80)))), *(uint128_u *)&local_1d8[64]);
            *(uint128_t *)&local_2e8[208] = v_sub16x8(v56, v32);
            v59 = v_shuffle32x4(v_fsub32x4(v56, v32), *(uint128_u *)&local_2e8[208], 0, 1, 2, 7);
            v60 = (struct s_1448a3eb0_32 *)a1->f0x8_64;
            v61 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v59, v59, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v62 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v61, v61, 1, 3), v59);
            v63 = (uint32_t)v58;
            v64 = v_shuffle32x4(v58, v58, 2, 2, 6, 6);
            v65 = v_fmuladd32x4(v35, v64, v_fmuladd32x4(v34, v_shuffle32x4(v58, v58, 1, 1, 5, 5), v_fmuladd32x4(v33, v_shuffle32x4(v63, v63, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v62, v62, 1, 2, 4, 7)), *(uint128_u *)&local_2e8[64], v_fmuladd32x4(*(uint128_t *)&local_2e8[80], v_shuffle32x4(v62, v62, 2, 0, 5, 7), *(uint128_u *)&local_2e8[96])))));
            v66 = v_fsub32x4(*(uint128_t *)&local_1d8[80], v57);
            v67 = (uint32_t)v66;
            v68 = v_shuffle32x4(v66, v66, 1, 1, 5, 5);
            v69 = v_fmuladd32x4(v35, v_shuffle32x4(v66, v66, 2, 2, 6, 6), v_fmuladd32x4(v34, v68, v_fmuladd32x4(v33, v_shuffle32x4(v67, v67, 0, 0, 0, 0), v30)));
            if ((v60->f0x26e_8 & 2) != 0) {
                v70 = *(ptr_u *)((void *)v60 + (v37 << 3) + 784);
                *(uint128_t *)(v70 + 288) = v65;
                *(uint128_t *)(v70 + 304) = v69;
            } else {
                local_358 = v65;
                VCALL(v60, 7)(v60, &local_358, v68, v64);
                v71 = (struct s_1448a3eb0_32 *)a1->f0x8_64;
                local_368 = v69;
                VCALL(v71, 8)(v71, &local_368);
            }
            v37 = v37 + 1;
        } while (v37 < v28->f0x30c_8);
    } else {
        *(uint128_t *)&local_1d8[48] = 0;
        sub_1411322c0(v28, 255, local_1d8);
        v72 = *(uint128_t *)&local_1d8[48];
        v73 = *(uint128_t *)((void *)a1 + 64);
        *(uint128_t *)&local_2e8[192] = v_sub16x8(v72, v73);
        v74 = v_shuffle32x4(v_fsub32x4(v72, v73), *(uint128_u *)&local_2e8[192], 0, 1, 2, 7);
        v75 = *(uint128_t *)((void *)a1 + 32);
        v76 = *(uint128_t *)((void *)a1 + 48);
        v77 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v74, v74, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v78 = v_shuffle32x4(v75, 0, 0, 4, 1, 5);
        v79 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v77, v77, 1, 3), v74);
        v80 = *(uint128_t *)v27;
        v81 = (uint32_t)v79;
        v82 = v_shuffle32x4(v80, v76, 0, 4, 1, 5);
        v83 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v80, v76, 2, 6, 3, 7), v_shuffle32x4(v75, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v79, v79, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v82, v78, 2, 6, 3, 7), v_shuffle32x4(v79, v79, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v81, v81, 0, 0, 0, 0), v_shuffle32x4(v82, v78, 0, 4, 1, 5))));
        v84 = *(uint128_t *)&local_348[48];
        v85 = (uint32_t)v83;
        v86 = v_fmuladd32x4(v_shuffle32x4(v83, v83, 2, 2, 6, 6), *(uint128_u *)&local_348[32], v_fmuladd32x4(v_shuffle32x4(v83, v83, 1, 1, 5, 5), *(uint128_u *)&local_348[16], v_fmuladd32x4(v_shuffle32x4(v85, v85, 0, 0, 0, 0), *(uint128_u *)local_348, v84)));
        v87 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v88 = v_shuffle32x4(v86, v84, 0, 1, 2, 7);
        v89 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v87), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v87, v87), v88));
        v90 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v89));
        v91 = v_shuffle32x4(v_shuffle32x4(v86, v_fmuladd32x4(v_fneg32x4(v89), u128(0x4200000042000000, 0x4200000042000000), v88), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v90, v90, 0, 0, 0, 0), v84), 0, 1, 2, 7);
        *(uint128_t *)&local_2e8[176] = v_sub16x8(v91, v72);
        v92 = *(uint128_t *)((void *)a1 + 96);
        v93 = *(uint128_t *)&local_2e8[32];
        v94 = v_fmuladd32x4(v_shuffle32x4(v92, v92, 2, 0, 5, 7), v_shuffle32x4(v79, v79, 1, 2, 4, 7), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v92, v92, 1, 2, 4, 7), v_shuffle32x4(v79, v79, 2, 0, 5, 7), *(uint128_u *)((void *)a1 + 80))));
        v95 = v_fadd32x4(v94, *(uint128_u *)&local_1d8[64]);
        v96 = *(uint128_t *)local_2e8;
        v97 = *(uint128_t *)&local_2e8[16];
        *(uint128_t *)&local_2e8[160] = v_sub16x8(v91, v84);
        v98 = v_shuffle32x4(v_fsub32x4(v91, v84), *(uint128_u *)&local_2e8[160], 0, 1, 2, 7);
        v99 = *(uint128_t *)&local_348[80];
        v100 = (struct s_1448a3eb0_32 *)a1->f0x8_64;
        v101 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v98, v98, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v102 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v101, v101, 1, 3), v98);
        v103 = (uint32_t)v95;
        v104 = v_fsub32x4(*(uint128_t *)&local_1d8[80], v92);
        v105 = (uint32_t)v104;
        v106 = v_fmuladd32x4(v93, v_shuffle32x4(v104, v104, 2, 2, 6, 6), v_fmuladd32x4(v97, v_shuffle32x4(v104, v104, 1, 1, 5, 5), v_fmuladd32x4(v96, v_shuffle32x4(v105, v105, 0, 0, 0, 0), v99)));
        v107 = v_fmuladd32x4(v93, v_shuffle32x4(v95, v95, 2, 2, 6, 6), v_fmuladd32x4(v97, v_shuffle32x4(v95, v95, 1, 1, 5, 5), v_fmuladd32x4(v96, v_shuffle32x4(v103, v103, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v99, v99, 2, 0, 5, 7)), v_shuffle32x4(v102, v102, 1, 2, 4, 7), v_fmuladd32x4(v_shuffle32x4(v99, v99, 1, 2, 4, 7), v_shuffle32x4(v102, v102, 2, 0, 5, 7), *(uint128_u *)&local_348[64])))));
        if ((v100->f0x26e_8 & 2) != 0) {
            v108 = (void *)v100->f0xb08_64;
            *(uint128_t *)(v108 + 288) = v107;
            *(uint128_t *)(v108 + 304) = v106;
        } else {
            local_358 = v107;
            VCALL(v100, 7)(v100, &local_358, v94, v98);
            v109 = (struct s_1448a3eb0_32 *)a1->f0x8_64;
            local_368 = v106;
            VCALL(v109, 8)(v109, &local_368);
        }
    }
    return;
}

float sub_1448a4980(void *a1, struct s_1448a4980_1 *a2, uint8_t a3, struct s_1448a4980_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    struct s_1448a4980_32 *v1;
    struct s_1448a4980_33 *v2;
    uint128_t v3, v4, v5, v6, v9, v10, v11, v12, v13, v16, v17, v18, v19, v20, v21, v22, v23, v25, v26,
        v27, v28, v29, v30, v31, v32, v35, v36, v40, v42, v43, v44, v45, v46, v47, v48, v49, v50;
    uint8_t v7;
    int8_t v8, v24;
    void *v14, *v15, *v34, *v37, *v38, *v39, *v41;
    uint64_t v33;
    float v51, v52, v53, v54, v55, v56, v57;
    uint8_t local_98[32];

    v1 = (struct s_1448a4980_32 *)a5;
    v2 = (struct s_1448a4980_33 *)a6;
    v3 = v1->f0x0_32;
    v4 = v1->f0x4_32;
    v5 = v1->f0x8_32;
    v6 = v2->f0x8_32;
    v7 = a2->f0x26e_8;
    v8 = v7;
    v9 = v2->f0x0_32;
    v10 = v2->f0x4_32;
    v11 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0)), *(uint128_u *)(a1 + 32), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)(a1 + 16), v_fmul32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)a1)))), v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0)), *(uint128_u *)(a1 + 80), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), *(uint128_u *)(a1 + 64), v_fmul32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), *(uint128_u *)(a1 + 48))))));
    v12 = (uint32_t)v11;
    v13 = v_fmuladd32x4(v_shuffle32x4(v11, v11, 2, 2, 6, 6), *(uint128_u *)(a1 + 416), v_fmuladd32x4(v_shuffle32x4(v11, v11, 1, 1, 5, 5), *(uint128_u *)(a1 + 400), v_fmul32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), *(uint128_u *)(a1 + 384))));
    if ((v7 & 2) != 0) {
        v14 = (void *)sub_145031fd0((void *)a2 + 768, a3);
        v8 = a2->f0x26e_8;
        v15 = v14 + 16;
    } else {
        v14 = (void *)a2 + 240;
        v15 = (void *)a2 + 256;
    }
    v16 = (uint32_t)v13;
    v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
    v18 = v_shuffle32x4(v13, v13, 1, 1, 5, 5);
    v19 = v_shuffle32x4(v13, v13, 2, 2, 6, 6);
    v20 = v_fmuladd32x4(v19, *(uint128_u *)(a1 + 128), v_fmuladd32x4(v18, *(uint128_u *)(a1 + 112), v_fmul32x4(v17, *(uint128_u *)(a1 + 96))));
    v21 = v_fmuladd32x4(v19, *(uint128_u *)(a1 + 176), v_fmuladd32x4(v18, *(uint128_u *)(a1 + 160), v_fmul32x4(v17, *(uint128_u *)(a1 + 144))));
    if (v8 >= 0) {
        v22 = v_fadd32x4(v20, *(uint128_u *)v14);
        v23 = v_fadd32x4(v21, *(uint128_u *)v15);
        if ((v8 & 2) != 0) {
            *(uint128_t *)local_98 = v22;
            *(uint128_t *)&local_98[16] = v23;
            sub_145032800((void *)a2 + 768, a3, local_98);
        } else {
            *(uint128_t *)((void *)a2 + 240) = v22;
            *(uint128_t *)((void *)a2 + 256) = v23;
        }
    }
    v24 = a4->f0x26e_8;
    v25 = v_fmuladd32x4(v19, *(uint128_u *)(a1 + 320), v_fmuladd32x4(v18, *(uint128_u *)(a1 + 304), v_fmul32x4(v17, *(uint128_u *)(a1 + 288))));
    v26 = v_fmuladd32x4(v19, *(uint128_u *)(a1 + 368), v_fmuladd32x4(v18, *(uint128_u *)(a1 + 352), v_fmul32x4(v17, *(uint128_u *)(a1 + 336))));
    if ((v24 & 2) != 0) {
        if (a4->f0x30c_8 != 0) {
            v27 = *(uint128_t *)((void *)a4 + 192);
            v28 = v_shuffle32x4(v26, v26, 2, 0, 5, 7);
            v29 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v27, v27, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v30 = v_shuffle32x4(v26, v26, 1, 2, 4, 7);
            v31 = v_fadd32x4(v_fsub32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v29, v29, 1, 3)), 0x4200000042000000, v_fneg32x4(v27)), *(uint128_u *)(a4->f0x310_64 + 48)), *(uint128_u *)a7);
            v32 = v_fneg32x4(v28);
            v33 = 0;
            do {
                v34 = *(ptr_u *)((void *)a4 + (v33 << 3) + 784);
                v33 = v33 + 1;
                v35 = *(uint128_t *)(v34 + 48);
                v36 = v_fsub32x4(v35, v31);
                v37 = v34 + 224;
                *(uint128_t *)v37 = v_fadd32x4(v26, *(uint128_u *)v37);
                v38 = v34 + 208;
                *(uint128_t *)v38 = v_fadd32x4(v_fadd32x4(v_fmuladd32x4(v28, v_shuffle32x4(v35, v35, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v35, v35, 2, 0, 5, 7), v30))), *(uint128_u *)v38), v_fmuladd32x4(v32, v_shuffle32x4(v36, v36, 1, 2, 4, 7), v_fmuladd32x4(v30, v_shuffle32x4(v36, v36, 2, 0, 5, 7), v_fmuladd32x4(v32, v_shuffle32x4(v31, v31, 1, 2, 4, 7), v_fmuladd32x4(v30, v_shuffle32x4(v31, v31, 2, 0, 5, 7), v25)))));
            } while (v33 < a4->f0x30c_8);
        }
    } else if (v24 >= 0) {
        v39 = (void *)a4 + 256;
        v40 = v_fadd32x4(v26, *(uint128_u *)v39);
        v41 = (void *)a4 + 240;
        *(uint128_t *)v41 = v_fadd32x4(v25, *(uint128_u *)v41);
        *(uint128_t *)v39 = v40;
    }
    v42 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
    v43 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
    v44 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
    v45 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
    v46 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
    v47 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
    v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
    v49 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
    v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
    v51 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7)));
    v52 = as_f32(rsqrtss(as_u32(v51)));
    v53 = as_f32(rsqrtss((uint32_t)v46));
    v54 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7)));
    v55 = as_f32(rsqrtss(as_u32(v54)));
    v56 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7)));
    v57 = as_f32(rsqrtss(as_u32(v56)));
    return as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v46)), 0, 32) & insert128(v46, as_u32(as_f32((uint32_t)v46) * f32_fma(f32_fma(-0.5f, as_f32((uint32_t)v46) * (v53 * v53), 0.5f), v53, v53)), 0, 32))) + as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v51) & as_u32(f32_fma(f32_fma(-0.5f, v52 * v52 * v51, 0.5f), v52, v52) * v51)) + as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v54) & as_u32(f32_fma(f32_fma(-0.5f, v55 * v55 * v54, 0.5f), v55, v55) * v54)) + as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v56) & as_u32(f32_fma(f32_fma(-0.5f, v57 * v57 * v56, 0.5f), v57, v57) * v56));
}
