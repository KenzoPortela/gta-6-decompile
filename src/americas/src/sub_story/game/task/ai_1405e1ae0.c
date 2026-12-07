#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1405e1ae0.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/physics/physics_140039480.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/peds/peds_140237bc0.h"
#include "americas/src/sub_story/game/audio/audio_14097bc00.h"
#include "americas/src/sub_story/game/audio/audio_1411771a0.h"
#include "americas/src/sub_story/game/physics/physics_144432ff0.h"
#include "americas/src/sub_story/game/physics/physics_144446b90.h"
#include "americas/src/sub_story/game/system/system_144ecd210.h"
#include "americas/src/sub_story/game/peds/peds_1453b4300.h"

uint64_t sub_1405e1ae0(struct s_1405e1ae0_0 *a1, uint8_t a2)
{
    struct s_1405e1ae0_32 *v1;
    uint128_t v2, v5, v13, v14, v15, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32,
        v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51,
        v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70,
        v71, v72, v73, v74, v75, v76, v77, v78, v79, v81, v82;
    uint8_t v3, v4, v17;
    struct s_1405e1ae0_33 *v6, *v80;
    uint32_t v7, v16;
    uint64_t v8;
    void *v9;
    float v10, v19;
    v256_t v11, v12, v83, v84, v85;
    struct s_14097bc00_16 *v18;
    uint8_t local_284[4];
    uint8_t local_280[8];
    uint8_t local_278[112];
    uint128_t local_208;
    uint8_t local_1f8[96];
    uint8_t local_198[96];
    uint8_t local_138[96];

    v1 = (struct s_1405e1ae0_32 *)sub_144ece020(a1);
    if (a2 == 0) {
        v2 = 0;
        v3 = 4;
        v4 = 16;
    } else {
        v2 = 0x3f800000;
        v3 = 0;
        v4 = 17;
    }
    __unknown("unlifted vcvtps2ph",   v2,   &v5);
    *(uint16_u *)local_284 = v5;
    *(uint8_t *)&local_284[2] = v3;
    *(uint8_t *)&local_284[3] = v4;
    v6 = (struct s_1405e1ae0_33 *)a1->f0x8_64;
    v7 = *(uint32_u *)local_284;
    if ((uint8_t)sub_1411774d0(v1->f0x0_32, v1->f0x4_16) == 0) {
        VCALL(v6, 13)(v6, local_198, v1, v7);
        v8 = *(uint64_u *)local_198;
        *(uint64_u *)local_280 = v8;
        if ((v8 & 0x7fffffff00000000) != 0) {
            sub_144433140(v1->f0x0_64, local_280);
        }
    } else {
        *(uint64_u *)local_280 = 0;
    }
    v9 = (void *)v1 + 16;
    if (a2 != 0 || (v1->f0x8_8 & 1) != 0) {
        sub_14097bc00(a1, v9);
    }
    v10 = *(float_u *)&local_280[4];
    if (v10 != 0.0f) {
        v11 = *(v256_u *)v9;
        v12 = *(v256_u *)((void *)v1 + 48);
        *(v256_u *)&local_278[64] = *(v256_u *)((void *)v1 + 80);
        *(v256_u *)&local_278[32] = v12;
        *(v256_u *)local_278 = v11;
        sub_144446cd0(local_278, v1->f0x0_64, v7);
    } else {
        *(uint64_u *)local_278 = 0x3f800000;
        *(uint64_u *)&local_278[8] = 0;
        *(uint64_u *)&local_278[16] = 0x3f80000000000000;
        *(uint64_u *)&local_278[24] = 0;
        *(uint64_u *)&local_278[32] = 0;
        *(uint64_u *)&local_278[40] = 0x3f800000;
        *(uint128_t *)&local_278[48] = 0;
        sub_140039480(local_278, v1->f0x0_64, local_284);
    }
    v13 = *(uint128_t *)local_278;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v13, *(uint128_u *)v9)) & 7) == 0 && (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)((void *)v1 + 32), *(uint128_u *)&local_278[16])) & 7) == 0 && (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)((void *)v1 + 48), *(uint128_u *)&local_278[32])) & 7) == 0) {
        v14 = *(uint128_t *)&local_278[48];
        v15 = *(uint128_t *)((void *)v1 + 64);
        if (((uint8_t)(v_eq32x4(v14, v15) >> 96) & 1) != 0 && ((uint8_t)movemask32x4(v_fcmp_oeq32x4(v14, v15)) & 7) == 7 && (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)((void *)v1 + 80), *(uint128_u *)&local_278[64])) & 7) == 0) {
            v16 = movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)((void *)v1 + 96), *(uint128_u *)&local_278[80]));
            v17 = ~(uint8_t)v16;
            if ((v17 & 7) == 0) {
                v18 = (struct s_14097bc00_16 *)(((uint64_t)v16 & 0xffffffffffffff00) | v17);
                v1->f0x8_8 = v1->f0x8_8 & 0xfd;
                return (uint64_t)v18;
            }
        }
    }
    v19 = *(float_u *)local_280;
    if (v19 != 0.0f) {
        if ((v1->f0x8_8 & 2) == 0) {
            v20 = v_shuffle32x4((uint128_t)as_u32(v19), (uint128_t)as_u32(v19), 0, 0, 0, 0);
        } else {
            v20 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        }
        v21 = *(uint128_t *)((void *)v1 + 160);
        v22 = *(uint128_t *)((void *)v1 + 112);
        v23 = *(uint128_t *)&local_278[48];
        v24 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v21, v21, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v25 = *(uint128_t *)&local_278[16];
        v26 = *(uint128_t *)&local_278[32];
        v27 = v_fmul32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v24, v24, 1, 3), v21), v_fadd32x4(v_shuffle32x4(v25, v_shuffle32x4(v26, v25, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)));
        v28 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        v31 = rsqrtps(v30);
        v32 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v30) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v30, v_fmul32x4(v31, v31)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31), v30);
        v33 = rcpps(v32);
        v34 = v_select32x4(v_fcmp_oeq32x4(v32, v32 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v32, v33, u128(0xbf800000bf800000, 0xbf800000bf800000))), v33, v33));
        v35 = v_fmul32x4(v34, *(uint128_u *)((void *)v1 + 128));
        v36 = v_fmul32x4(v34, v22);
        v37 = v_fmul32x4(v34, *(uint128_u *)((void *)v1 + 144));
        v38 = (uint32_t)v36;
        v39 = (uint32_t)v35;
        *(uint128_t *)local_198 = v_fmuladd32x4(v26, v_shuffle32x4(v36, v36, 2, 2, 6, 6), v_fmuladd32x4(v25, v_shuffle32x4(v36, v36, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), v13)));
        v40 = (uint32_t)v37;
        v41 = (uint32_t)v27;
        v42 = v_fmuladd32x4(v26, v_shuffle32x4(v27, v27, 2, 2, 6, 6), v_fmuladd32x4(v25, v_shuffle32x4(v27, v27, 1, 1, 5, 5), v_fmuladd32x4(v13, v_shuffle32x4(v41, v41, 0, 0, 0, 0), v23)));
        v43 = v_fadd32x4(v32, u128(0xbf800000bf800000, 0xbf800000bf800000));
        v44 = v_shuffle32x4(v42, v23, 0, 1, 2, 7);
        *(uint128_t *)&local_198[16] = v_shuffle32x4(v_fmuladd32x4(v26, v_shuffle32x4(v35, v35, 2, 2, 6, 6), v_fmuladd32x4(v25, v_shuffle32x4(v35, v35, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), v13))), v43, 0, 1, 2, 4);
        *(uint128_t *)&local_198[32] = v_shuffle32x4(v_fmuladd32x4(v26, v_shuffle32x4(v37, v37, 2, 2, 6, 6), v_fmuladd32x4(v25, v_shuffle32x4(v37, v37, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), v13))), v43, 0, 1, 2, 6);
        v45 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v46 = v_fround_rtz32x4(v_fmul32x4(v44, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v45), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v45, v45)));
        v47 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v46));
        v48 = v_shuffle32x4(v_shuffle32x4(v42, v_fmuladd32x4(v_fneg32x4(v46), u128(0x4200000042000000, 0x4200000042000000), v44), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v47, v47, 0, 0, 0, 0), v23), 0, 1, 2, 7);
        *(uint128_t *)&local_198[48] = v48;
        *(uint128_t *)&local_278[96] = v_sub16x8(v48, v23);
        v49 = v_shuffle32x4(v_fsub32x4(v48, v23), *(uint128_u *)&local_278[96], 0, 1, 2, 7);
        v50 = *(uint128_t *)&local_278[80];
        v51 = v1->f0xb0_32;
        v52 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v49, v49, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v53 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v52, v52, 1, 3), v49);
        v54 = v1->f0xb4_32;
        v55 = v1->f0xb8_32;
        v56 = v_fmuladd32x4(v26, v_shuffle32x4(v55, v55, 0, 0, 0, 0), v_fmuladd32x4(v25, v_shuffle32x4(v54, v54, 0, 0, 0, 0), v_fmuladd32x4(v13, v_shuffle32x4(v51, v51, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v50, v50, 2, 0, 5, 7)), v_shuffle32x4(v53, v53, 1, 2, 4, 7), v_fmuladd32x4(v_shuffle32x4(v50, v50, 1, 2, 4, 7), v_shuffle32x4(v53, v53, 2, 0, 5, 7), *(uint128_u *)&local_278[64])))));
        *(uint128_t *)&local_198[64] = v56;
        v57 = v1->f0xc0_32;
        v58 = v1->f0xc4_32;
        v59 = v1->f0xc8_32;
        *(uint64_u *)local_138 = 0x3f800000;
        *(uint64_u *)&local_138[8] = 0;
        *(uint64_u *)&local_138[16] = 0x3f80000000000000;
        *(uint64_u *)&local_138[24] = 0;
        *(uint64_u *)&local_138[32] = 0;
        *(uint64_u *)&local_138[40] = 0x3f800000;
        *(uint128_t *)&local_138[48] = 0;
        v60 = v_fmuladd32x4(v26, v_shuffle32x4(v59, v59, 0, 0, 0, 0), v_fmuladd32x4(v25, v_shuffle32x4(v58, v58, 0, 0, 0, 0), v_fmuladd32x4(v13, v_shuffle32x4(v57, v57, 0, 0, 0, 0), v50)));
        *(uint128_t *)&local_198[80] = v60;
        sub_14097bfa0(a1, local_138);
        *(uint64_u *)local_1f8 = 0x3f800000;
        *(uint64_u *)&local_1f8[8] = 0;
        *(uint64_u *)&local_1f8[16] = 0x3f80000000000000;
        *(uint64_u *)&local_1f8[24] = 0;
        *(uint64_u *)&local_1f8[32] = 0;
        *(uint64_u *)&local_1f8[40] = 0x3f800000;
        *(uint128_t *)&local_1f8[48] = 0;
        local_208 = v20;
        sub_140237bc0(&local_208, local_138, local_198, local_1f8);
        v61 = *(uint128_t *)&local_138[64];
        v62 = *(uint128_t *)&local_138[80];
        v63 = v_shuffle32x4(0, *(uint128_u *)&local_1f8[16], 4, 5, 6, 3);
        v64 = v_shuffle32x4(0, *(uint128_u *)&local_1f8[32], 4, 5, 6, 3);
        *(uint128_t *)&local_1f8[64] = v_fmuladd32x4(v20, v_fsub32x4(v56, v61), v61);
        *(uint128_t *)&local_1f8[80] = v_fmuladd32x4(v20, v_fsub32x4(v60, v62), v62);
        v65 = v_fcmp_olt32x4(*(uint128_u *)local_1f8 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000));
        if ((~(uint8_t)movemask32x4(v65) & 7) != 0) {
            v66 = 0x3f80000000000000;
            v67 = u128(0x3f800000, 0x0);
            v68 = 0x3f800000;
            v69 = u128(0x7f8000007f800000, 0x7f8000007f800000);
        } else {
            v70 = v_shuffle32x4(v_fmul32x4(v64, v64), 0, 0, 1, 2, 7);
            v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
            v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
            v73 = rsqrtps(v72);
            v67 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v73, v73), v72), u128(0x3f0000003f000000, 0x3f0000003f000000)), v73, v73), v64);
            v69 = v_shuffle32x4(v67, v67, 2, 0, 5, 7);
            v74 = v_shuffle32x4(v67, v67, 1, 2, 4, 7);
            v75 = v_fmuladd32x4(v_fneg32x4(v74), v_shuffle32x4(v63, v63, 2, 0, 5, 7), v_fmul32x4(v69, v_shuffle32x4(v63, v63, 1, 2, 4, 7)));
            v76 = v_shuffle32x4(v_fmul32x4(v75, v75), 0, 0, 1, 2, 7);
            v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
            v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
            v79 = rsqrtps(v78);
            v68 = v_fmul32x4(v75, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v79, v79), v78), u128(0x3f0000003f000000, 0x3f0000003f000000)), v79, v79));
            v65 = v_fmul32x4(v_shuffle32x4(v68, v68, 2, 0, 5, 7), v74);
            v66 = v_fmuladd32x4(v_fneg32x4(v69), v_shuffle32x4(v68, v68, 1, 2, 4, 7), v65);
        }
        *(uint128_t *)local_1f8 = v68;
        *(uint128_t *)&local_1f8[16] = v_shuffle32x4(v66, v63, 0, 1, 2, 7);
        *(uint128_t *)&local_1f8[32] = v_shuffle32x4(v67, v64, 0, 1, 2, 7);
        VCALL(a1, 40)(a1, local_1f8, v65, v69);
        if ((v1->f0x8_8 & 2) != 0) {
            v80 = (struct s_1405e1ae0_33 *)a1->f0x8_64;
            v81 = *(uint128_t *)((void *)v80 + 128);
            v82 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v81, v81, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v83 = *(v256_u *)((void *)v80 + 80);
            a1->f0x200_64 = v80->f0x70_64;
            a1->f0x208_64 = v80->f0x78_64;
            *(v256_u *)((void *)a1 + 480) = v83;
            *(uint128_t *)((void *)a1 + 528) = v_fmuladd32x4(v_shuffle64x2(v82, v82, 1, 3), 0x4200000042000000, v81);
            sub_1453b4650(v80);
        }
    }
    v18 = (struct s_14097bc00_16 *)sub_14097bc00(a1, local_278);
    v84 = *(v256_u *)local_278;
    v85 = *(v256_u *)&local_278[32];
    *(v256_u *)((void *)v1 + 80) = *(v256_u *)&local_278[64];
    *(v256_u *)((void *)v1 + 48) = v85;
    *(v256_u *)v9 = v84;
    v1->f0x8_8 = v1->f0x8_8 & 0xfd;
    return (uint64_t)v18;
}
