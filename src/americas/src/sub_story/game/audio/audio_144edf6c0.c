#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144edf6c0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/scene/scene_140039c50.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_1400751c0.h"
#include "americas/src/sub_story/game/audio/audio_140075230.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_140291a00.h"
#include "americas/src/sub_story/game/task/ai_1406a8870.h"
#include "americas/src/sub_story/game/task/ai_140eda200.h"
#include "americas/src/sub_story/game/network/network_1416ef290.h"
#include "americas/src/sub_story/game/renderer/renderer_143258110.h"
#include "americas/src/sub_story/game/frontend/frontend_144d9db40.h"
#include "americas/src/sub_story/game/scene/scene_144db7bf0.h"
#include "americas/src/sub_story/game/audio/audio_144e93bd0.h"
#include "americas/src/sub_story/game/audio/audio_144ee01b0.h"
#include "americas/src/sub_story/game/audio/audio_144ee01d0.h"
#include "americas/src/sub_story/game/peds/peds_144ee02a0.h"
#include "americas/src/sub_story/game/audio/audio_144ee02d0.h"
#include "americas/src/sub_story/game/audio/audio_144ee03d0.h"
#include "americas/src/sub_story/game/audio/audio_144ee0430.h"
#include "americas/src/sub_story/game/audio/audio_144ee0570.h"
#include "americas/src/sub_story/game/audio/audio_144ee12f0.h"
#include "americas/src/sub_story/game/audio/audio_144ee1950.h"
#include "americas/src/sub_story/game/audio/audio_144ee2b60.h"
#include "americas/src/sub_story/game/audio/audio_14503b340.h"

void sub_144edf6c0(struct s_144edf6c0_0 *a1, struct s_144edf6c0_1 *a2)
{
    struct s_144edf6c0_32 *v1;
    uint64_t v2, v3, v5, v15, v20, v27, v28, v41, v49, v54, v58, v69, v78, v80, v85, v88, v89, v90, v93,
        v95, v96, v97;
    struct s_144edf6c0_33 *v4;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v17, v18, v19, v21, v22, v24, v30, v34;
    uint32_t v16, v25, v29, v31, v32, v35, v37, v38, v39, v42, v44, v63, v64, v66, v67, v76, v79, v82,
        v83, v84, v86, v92, v94;
    v256_t v23, v70, v71, v72, v73;
    void *v26, *v33, *v36, *v46, *v74, *v75, *v87, *v98, *v99;
    uint8_t v40, v77, v81, v91, v100;
    struct s_144edf6c0_48 *v43;
    uint16_t v45, v48, v50, v53, v55, v57, v59;
    struct s_144edf6c0_34 *v47;
    struct s_144edf6c0_35 *v51;
    struct s_144edf6c0_36 *v52;
    struct s_144edf6c0_37 *v56;
    struct s_144edf6c0_39 *v60;
    struct s_144edf6c0_41 *v61;
    struct s_144edf6c0_43 *v62, *v65;
    struct s_144edf6c0_45 *v68;
    uint8_t local_2c8[8];
    uint8_t local_2c0[8];
    uint8_t local_2b8[8];
    uint32_t local_2b0;
    uint64_t local_2a8;
    uint8_t local_2a0;
    uint8_t local_298;
    uint8_t local_290;
    uint8_t local_288;
    uint8_t local_279;
    uint8_t local_278;
    uint8_t local_277[95];
    uint8_t local_218[80];
    uint8_t local_1c8[64];
    uint8_t local_188[116];
    uint8_t local_110[164];

    v1 = (struct s_144edf6c0_32 *)a2->f0x0_64;
    v2 = *(uint64_u *)(v1->f0x0_64 + 296);
    if (v2 != (uint64_t)sub_14503cb10) {
        v3 = ((fn_t)v2)(v1);
    } else {
        v3 = v1->f0x158_64;
    }
    *(uint64_u *)&local_277[7] = v3;
    v4 = (struct s_144edf6c0_33 *)sub_144db8000(a1);
    v5 = *(uint64_u *)(v1->f0x0_64 + 176);
    if (v5 != (uint64_t)class_14646e990__vf22) {
        ((fn_t)v5)(v1, local_1c8);
        v6 = *(uint128_t *)&local_1c8[32];
        v7 = *(uint128_t *)&local_1c8[16];
        v8 = *(uint128_t *)&local_1c8[48];
    } else {
        v9 = *(uint128_t *)((void *)v1 + 368);
        v10 = *(uint128_t *)((void *)v1 + 384);
        v11 = v_fadd32x4(v_shuffle32x4(v9, v_shuffle32x4(v10, v9, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v7 = v_shuffle32x4(v_fmul32x4(v11, v9), 0, 0, 1, 2, 7);
        v6 = v_shuffle32x4(v_fmul32x4(v11, v10), 0, 0, 1, 2, 7);
        *(uint128_t *)local_1c8 = v_fmul32x4(v11, *(uint128_u *)((void *)v1 + 352));
        *(uint128_t *)&local_1c8[16] = v7;
        *(uint128_t *)&local_1c8[32] = v6;
        v8 = *(uint128_t *)((void *)v1 + 400);
        *(uint128_t *)&local_1c8[48] = v8;
    }
    v12 = *(uint128_t *)&g_14840d8c0;
    *(uint128_t *)&local_218[64] = v_sub16x8(v8, v12);
    v13 = v_shuffle32x4(v_fsub32x4(v8, v12), *(uint128_u *)&local_218[64], 0, 1, 2, 7);
    v14 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v13, v13, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v15 = (uint64_t)*(uint32_u *)&g_14840d8a8 << 4;
    v16 = *(uint32_u *)(g_14840d870 + v15);
    v17 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v14, v14, 1, 3), v13);
    v18 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v19 = v_fround_rtz32x4(v_fmul32x4(v17, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v18), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v18, v18)));
    v20 = v_truncsats32to16x4(v_ftosi_rtz32x4(v19));
    v21 = v_shuffle32x4(v_shuffle32x4(v17, v_fmuladd32x4(v_fneg32x4(v19), u128(0x4200000042000000, 0x4200000042000000), v17), 4, 5, 2, 3), ((uint128_t)v20 << 64) | v20, 0, 1, 2, 4);
    v22 = v_fadd32x4(v_shuffle32x4(v7, v_shuffle32x4(v6, v7, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
    *(uint128_t *)&local_1c8[48] = v21;
    v23 = *(v256_u *)&local_1c8[16];
    *(v256_u *)local_218 = *(v256_u *)local_1c8;
    *(v256_u *)&local_218[16] = v23;
    v24 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v21, v21, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_218[48] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v24, v24, 1, 3), v21);
    *(uint128_t *)local_218 = v_fmul32x4(v22, *(uint128_u *)local_218);
    *(uint128_t *)&local_218[16] = v_fmul32x4(v22, *(uint128_u *)&local_218[16]);
    *(uint128_t *)&local_218[32] = v_fmul32x4(v22, *(uint128_u *)&local_218[32]);
    if (v16 != 0) {
        v25 = v16 - 1;
        v26 = *(ptr_u *)(g_14840d878 + v15);
        v27 = (((uint64_t)v1 >> 33) ^ (uint64_t)v1) * 0xff51afd7ed558ccd;
        v28 = ((v27 >> 33) ^ v27) * 0xc4ceb9fe1a85ec53;
        v29 = (v28 >> 33) ^ v28;
        v30 = (uint8_t)v29 & 0x7f;
        v31 = v29 >> 7;
        for (;;) {
            v32 = v31 & v25;
            v33 = v26 + (uint64_t)v32 * 1936;
            v34 = *(uint128_t *)v33;
            v35 = movemask8x16(v_eq8x16(v34, v_shuffle8x16(v30, v30, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v35 != 0) {
                v36 = v33 + 16;
                v37 = (uint16_t)v35;
                do {
                    v38 = ctz32(v37);
                    if (*(uint64_u *)(v36 + (uint64_t)v38 * 120) != (uint64_t)v1) goto continue_144ee006e;
                    v39 = (v32 << 4) | v38;
                    if (v39 == -1) goto break_b10;
                    v40 = v4->f0x161_8;
                    v41 = (uint64_t)(v38 & 0xf) * 120 + ((uint64_t)v26 + (uint64_t)(v39 >> 4) * 1936);
                    v42 = *(uint16_u *)(v41 + 26);
                    local_288 = 0;
                    local_290 = 0;
                    local_298 = 0;
                    *(uint8_t *)local_2c0 = 0;
                    local_2a0 = v40;
                    local_2a8 = 0;
                    local_2b0 = 0;
                    *(uint8_t *)local_2b8 = 128;
                    *(uint32_u *)local_2c8 = v42;
                    v43 = (struct s_144edf6c0_48 *)(v41 + 24);
                    sub_144e93bd0(a1, a2, v43, local_218, *(uint64_u *)local_2c8, *(uint64_u *)local_2c0, *(uint64_u *)local_2b8, local_2b0, local_2a8, local_2a0, local_298, local_290, local_288);
                    return;
                continue_144ee006e:
                    v44 = (v37 - 1) & v37;
                    v37 = v44;
                } while (v37 != 0);
            }
            if (movemask8x16(v_select8x16(v34, v_neg8x16(v34), v34) & v_ne8x16(v34, 0)) != 0) break;
            v31 = v32 + 1;
        }
    }
break_b10:
    v45 = *(uint16_u *)&g_14840d918;
    *(ptr_u *)&local_277[71] = a2;
    *(ptr_u *)&local_277[63] = v4;
    *(uint16_u *)&local_277[1] = v45;
    *(uint32_u *)&g_14840dcd4 = 0;
    *(uint32_u *)&g_14840f4dc = 0;
    *(uint32_u *)&g_14840f8e4 = 0;
    *(uint32_u *)&g_14840fcec = 0;
    *(uint32_u *)&g_14840fef4 = 0;
    *(uint32_u *)&g_1484100fc = 0;
    *(uint32_u *)&g_148410504 = 0;
    *(uint32_u *)&g_148410914 = 0;
    *(uint32_u *)&g_148416924 = 0;
    *(uint32_u *)&g_148416d2c = 0;
    *(uint32_u *)&g_148416e34 = 0;
    if (v1->f0x138_8 != 0) {
        v46 = (void *)v1 + 544;
    } else {
        v46 = (void *)sub_144ee02a0(v1);
    }
    v47 = *(ptr_u *)&local_277[7];
    *(ptr_u *)&local_277[23] = v46;
    if ((int32_t)v47->f0x170_32 < 1) {
        return;
    }
    v48 = *(uint16_u *)&local_277[1];
    *(uint64_u *)&local_277[23] = *(uint64_u *)&local_277[23] + 72;
    *(uint32_u *)&local_277[3] = 0;
    *(uint32_u *)&local_277[19] = 0;
    *(ptr_u *)&local_277[31] = v1;
    *(uint64_u *)&local_277[47] = v48;
    v49 = 0;
    v50 = v48;
    do {
        if (*(uint32_u *)(*(uint64_u *)&local_277[23] + ((uint32_t)(uint8_t)v49 << 4) + 12) == -1) {
            return;
        }
        v51 = *(ptr_u *)(*(uint64_u *)&local_277[7] + ((uint64_t)(uint8_t)v49 << 3) + 336);
        v52 = (struct s_144edf6c0_36 *)v51->f0x50_64;
        v53 = v52->f0x8_16;
        if (v53 == 0) {
            return;
        }
        *(uint64_u *)&local_277[79] = v51->f0x10_64;
        v54 = 0;
        v55 = v53;
        do {
            v56 = *(ptr_u *)(v52->f0x0_64 + (v54 << 3));
            if (((a1->f0xf0_32 >> 8) & v56->f0x34_8) == 0) goto continue_b29;
            v57 = v56->f0x36_16;
            if (v57 == 0) goto continue_b29;
            *(ptr_u *)&local_277[87] = v52;
            *(ptr_u *)&local_277[39] = v56;
            *(uint64_u *)&local_277[55] = v49;
            v58 = 0;
            v59 = v57;
            do {
                v60 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&local_277[79] + 16) + ((uint64_t)*(uint16_u *)(v56->f0x20_64 + (v58 << 1)) << 3));
                *(uint8_t *)local_277 = 1;
                local_278 = 0;
                local_279 = 0;
                if ((uint8_t)sub_144ee01d0(a1, v60->f0x3c_32, local_277, &local_278, &local_279, 0, 0) == 0 || local_278 != 0 || local_279 != 0) {
                    v56 = *(ptr_u *)&local_277[39];
                    v49 = *(uint64_u *)&local_277[55];
                    v1 = *(ptr_u *)&local_277[31];
                } else {
                    if ((uint32_t)sub_144ee01b0() <= v50) {
                        return;
                    }
                    v61 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&local_277[39] + 8) + (v58 << 3));
                    v62 = (struct s_144edf6c0_43 *)v61->f0x40_64;
                    v63 = *(uint32_u *)(*(uint64_u *)(v61->f0x8_64 + 64) + 312);
                    if ((uint8_t)sub_144d9db40(v62) == 0) {
                        v64 = *(uint32_u *)&g_14840f8e4;
                        *(uint32_u *)&g_14840f8e4 = v64 + 1;
                        *(uint64_u *)(g_14840f8e8 + ((uint64_t)v64 << 3)) = 0;
                        v65 = (struct s_144edf6c0_43 *)v61->f0x40_64;
                        if (v65 == NULL) {
                            v66 = *(uint32_u *)(v61->f0x10_64 + 8);
                        } else {
                            v66 = (v65->f0xa_32 & 0x7fffff) * 3;
                        }
                    } else {
                        v67 = *(uint32_u *)&g_14840f8e4;
                        v66 = (v62->f0xa_32 & 0x7fffff) * 3;
                        *(uint32_u *)&g_14840f8e4 = v67 + 1;
                        *(ptr_u *)(g_14840f8e8 + ((uint64_t)v67 << 3)) = v62;
                    }
                    v68 = *(ptr_u *)&g_148406390;
                    *(uint32_u *)&local_277[19] = *(uint32_u *)&local_277[19] + v66;
                    *(ptr_u *)local_110 = v60;
                    *(uint32_u *)&local_277[3] = *(uint32_u *)&local_277[3] + (v63 >> 10);
                    v1 = *(ptr_u *)&local_277[31];
                    *(v256_u *)&local_110[96] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_188[84] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_110[80] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_110[48] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_110[16] = v256(0, 0, 0, 0);
                    *(ptr_u *)&local_110[128] = v61;
                    *(uint64_u *)&local_110[136] = 0x100410000;
                    *(uint64_u *)&local_110[144] = 0xffffffff0000ffff;
                    *(uint16_u *)&local_110[152] = 0;
                    *(uint32_u *)&local_110[160] = 0;
                    *(v256_u *)&local_188[64] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_188[32] = v256(0, 0, 0, 0);
                    *(v256_u *)local_188 = v256(0, 0, 0, 0);
                    *(ptr_u *)&local_110[8] = v1;
                    sub_144ee0570(local_110, local_188, a1->f0xfc_32, a1->f0xf8_32, (uint32_t)((*(uint64_u *)(v68->f0x28_64 + 24) - *(uint64_u *)&g_14a943aa0) >> 5), a1->f0xe9_8 ^ 1);
                    v69 = *(uint16_u *)&g_14840d918;
                    v70 = *(v256_u *)local_188;
                    v71 = *(v256_u *)&local_188[32];
                    v72 = *(v256_u *)&local_188[64];
                    v73 = *(v256_u *)&local_188[84];
                    v74 = *(ptr_u *)&g_1484063d8;
                    v49 = *(uint64_u *)&local_277[55];
                    v50 = v69 + 1;
                    *(uint16_u *)&g_14840d918 = v50;
                    v75 = v74 + v69 * 116;
                    *(v256_u *)(v75 + 84) = v73;
                    *(v256_u *)(v75 + 64) = v72;
                    *(v256_u *)(v75 + 32) = v71;
                    *(v256_u *)v75 = v70;
                    v76 = *(uint32_u *)&g_14840dcd4;
                    v77 = *(uint8_t *)local_277;
                    v78 = (uint64_t)v76 * 48;
                    *(uint32_u *)&g_14840dcd4 = v76 + 1;
                    *(uint8_t *)(g_14840dcda + v78) = v49;
                    sub_144ee0430((void *)&g_14840dcd8 + v78, v61, v77, 0);
                    v79 = *(uint32_u *)&g_14840f4dc;
                    v80 = v61->f0x8_64;
                    v56 = *(ptr_u *)&local_277[39];
                    *(uint32_u *)&g_14840f4dc = v79 + 1;
                    *(uint64_u *)(g_14840f4e0 + ((uint64_t)v79 << 3)) = v80;
                    v59 = v56->f0x36_16;
                }
                v52 = *(ptr_u *)&local_277[87];
                v58 = v58 + 1;
            } while (v58 < v59);
            v55 = v52->f0x8_16;
        continue_b29:
            v54 = v54 + 1;
        } while (v54 < v55);
        v81 = (uint8_t)v49 + 1;
        v49 = (v49 & 0xffffffffffffff00) | v81;
    } while (*(int32_u *)(*(uint64_u *)&local_277[7] + 368) > v81);
    v82 = *(uint32_u *)&g_14840dcd4;
    if (v82 == 0) {
        return;
    }
    if ((uint8_t)sub_1400751c0(*(uint32_u *)&local_277[3], v82) == 0) {
        return;
    }
    v83 = v1->f0xf0_32;
    v84 = *(uint32_u *)&local_277[19];
    v43 = (struct s_144edf6c0_48 *)sub_144ee1950(v1, *(uint32_u *)&local_277[3], v84, &g_14840dcd8, *(uint32_u *)&g_14840dcd4, v83, 0);
    if (v43 == NULL) {
        v85 = *(uint32_u *)&g_14840d8a8;
        *(ptr_u *)local_188 = v1;
        sub_144ee2b60(g_14840d870 + (v85 << 4), local_110, local_188);
        v86 = *(uint32_u *)&local_110[12];
        v43 = (struct s_144edf6c0_48 *)((uint64_t)(v86 & 0xf) * 120 + ((uint64_t)(v86 >> 4) * 1936 + *(uint64_u *)local_110) + 24);
    }
    v43->f0x8_64 = (uint64_t)v1;
    v87 = (void *)v43 + 48;
    if (v43->f0x34_32 == 0) {
        v88 = sub_144ee03d0(v87, v83, 0);
    } else {
        v89 = v43->f0x20_64;
        v90 = v43->f0x18_64;
        v88 = sub_144ee03d0(v87, v83, 0);
        if ((v90 | v89) != 0) {
            v91 = 1;
            goto L_b36;
        }
    }
    v43->f0x0_32 = (v43->f0x0_32 & 0xfffffff0) | 7;
    v43->f0x60_64 = 0;
    v91 = 0;
L_b36:
    sub_144ee12f0(v43, &g_14840dcd8, *(uint32_u *)&g_14840dcd4, (uint32_t)v88, *(uint32_u *)&local_277[3], v84, 0, 0);
    if ((v43->f0x20_64 | v43->f0x18_64) != 0) {
        v92 = *(uint32_u *)&g_14840dc54;
        v93 = (uint64_t)v92 * 72 + *(uint64_u *)&g_14840dc70;
        v43->f0x58_64 = v93;
        v94 = *(uint32_u *)&g_14840dcd4;
        *(uint32_u *)&g_14840dc54 = v92 + v94;
        if (v94 != 0) {
            v95 = 0;
            v96 = *(uint64_u *)&local_277[47] * 116;
            v97 = 0;
            v98 = (void *)g_14840dcda;
            do {
                sub_144ee02d0(v93 + v95, (uint32_t)v97, &g_14840dcd0, 0, 1, *(uint64_u *)&g_1484063d8 + v96, *(uint64_u *)&local_277[31], 2);
                v97 = v97 + 1;
                v93 = v43->f0x58_64;
                v99 = (void *)(v93 + v95);
                *(uint32_u *)(v99 + 16) = *(uint32_u *)(*(uint64_u *)&local_277[23] + ((uint32_t)*(uint8_t *)v98 << 4) + 12);
                *(uint32_u *)(v99 + 48) = *(uint32_u *)(*(uint64_u *)&local_277[7] + 880);
                v95 = v95 + 72;
                v96 = v96 + 116;
                v98 = v98 + 48;
            } while (v97 < *(uint32_u *)&g_14840dcd4);
        }
    }
    v43->f0x2_16 = *(uint16_u *)&local_277[1];
    if (v91 == 0) {
        v43->f0x54_32 = v83;
    }
    a2 = *(ptr_u *)&local_277[71];
    v100 = *(uint8_t *)(*(uint64_u *)&local_277[63] + 353);
    local_288 = 0;
    local_290 = 0;
    local_298 = 0;
    *(uint8_t *)local_2c0 = 0;
    local_2a8 = 0;
    local_2b0 = 0;
    *(uint8_t *)local_2b8 = 128;
    local_2a0 = v100;
    *(uint32_u *)local_2c8 = *(uint64_u *)&local_277[47];
    sub_144e93bd0(a1, a2, v43, local_218, *(uint64_u *)local_2c8, *(uint64_u *)local_2c0, *(uint64_u *)local_2b8, local_2b0, local_2a8, local_2a0, local_298, local_290, local_288);
    return;
}
