#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1454fd650.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000bf60.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/network/network_1403766b0.h"
#include "americas/src/sub_story/game/network/network_140d572f0.h"
#include "americas/src/sub_story/game/audio/audio_14116eaf0.h"
#include "americas/src/sub_story/game/renderer/renderer_1424cb850.h"
#include "americas/src/sub_story/game/system/system_144dee9d0.h"
#include "americas/src/sub_story/game/peds/peds_14501ae20.h"
#include "americas/src/sub_story/game/audio/audio_14513c360.h"
#include "americas/src/sub_story/game/system/system_1452222c0.h"

void sub_1454fd650(void *a1, struct s_1454fd650_1 *a2, uint16_t a3)
{
    struct s_1454fd650_32 *v1;
    uint32_t v2, v3, v8, v9, v16, v20, v22, v35, v39, v43, v95, v102, v104;
    uint128_t v4, v5, v10, v11, v15, v28, v29, v30, v31, v45, v46, v47, v48, v49, v50, v51, v52, v53,
        v54, v55, v56, v57, v58, v59, v60, v67, v75, v77, v78, v80, v81, v82, v84, v85, v86, v87, v88,
        v90, v92, v93, v94, v96, v97, v106;
    float v6, v12, v14, v23, v24, v25, v61, v65, v66, v68, v69, v70, v71, v73, v74, v79, v83, v98;
    int32_t v7, v13, v64;
    v256_t v17, v18;
    uint64_t v19, v26, v34, v36, v89, v91, v105;
    void *v21, *v27, *v33, *v42, *v44, *v101, *v103;
    uint8_t v32, v41, v62, v63, v76, v107;
    struct s_1454fd650_33 *v37;
    uint16_t v38;
    bool v40, v72;
    struct s_1454fd650_34 *v99;
    struct s_1454fd650_35 *v100;
    uint32_t local_38c;
    uint32_t local_388;
    uint32_t local_384;
    uint32_t local_380;
    uint8_t local_379[73];
    uint32_t local_330;
    uint8_t local_32c[84];
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint8_t local_298[17];
    uint8_t local_278[72];
    uint8_t local_208[76];
    uint8_t local_1b8[200];

    *(ptr_u *)&local_379[41] = a1;
    if (a3 > 4799) {
        return;
    }
    v1 = *(ptr_u *)(*(uint64_u *)&local_379[41] + ((uint64_t)a3 << 3) + 3120);
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x8_16 == 0) {
        return;
    }
    v2 = a2->f0x4c_32;
    v3 = a2->f0x50_32;
    v4 = *(uint128_t *)((void *)a2 + 16);
    v5 = *(uint128_t *)a2;
    v6 = a2->f0x44_f32;
    v7 = a2->f0x70_32;
    *(uint64_u *)&local_379[49] = *(uint64_u *)&g_14a9e88c0;
    *(uint32_u *)&local_379[61] = v2;
    v8 = a2->f0x68_32;
    *(uint32_u *)&local_379[13] = v3;
    *(uint128_t *)&local_32c[68] = v4;
    local_38c = v8;
    if (v7 > -1) {
        v9 = v7 + 1;
        *(uint32_u *)local_32c = v7;
        local_388 = v9;
        local_330 = v9;
        v10 = v3;
        v11 = 0;
        v12 = v6;
        v13 = v7;
        v14 = as_f32((uint32_t)v5);
    } else {
        v15 = v_shuffle32x4(v5, v5, 1, 1, 3, 3);
        ((void (*)(FD_ANYARGS))sub_14513c360)(*(uint64_u *)&local_379[41], a3, insert128(v15, as_u32(as_f32((uint32_t)v15) - v6), 0, 32), v6 + as_f32((uint32_t)v15), local_32c, &local_330,   &v11,   &v10);
        v16 = *(uint128_t *)a2;
        v12 = a2->f0x44_f32;
        v13 = *(uint32_u *)local_32c;
        local_388 = local_330;
        v14 = as_f32(v16);
    }
    v17 = concat256_128(v11, v10);
    v18 = v_eq32x8(v17, v17);
    *(v256_u *)&local_1b8[160] = v18;
    *(v256_u *)&local_1b8[128] = v18;
    *(v256_u *)&local_1b8[96] = v18;
    *(v256_u *)&local_1b8[64] = v18;
    *(v256_u *)&local_1b8[32] = v18;
    *(v256_u *)local_1b8 = v18;
    *(uint64_u *)&local_1b8[192] = 0xffffffffffffffff;
    sub_1403781b0(local_278);
    *(uint8_t *)&local_298[16] = 1;
    *(uint128_t *)local_298 = *(uint128_t *)a2;
    sub_140378510(local_208);
    v19 = *(uint64_u *)&local_379[49];
    *(uint128_t *)local_208 = *(uint128_t *)a2;
    *(uint32_u *)&local_208[16] = 50;
    *(float_u *)&local_208[20] = v12;
    *(uint64_u *)&local_208[40] = *(uint64_u *)&local_208[40] | 0x800000001;
    *(ptr_u *)&local_208[24] = (void *)sub_145222a90;
    *(ptr_u *)&local_208[32] = local_298;
    *(ptr_u *)&local_208[56] = local_1b8;
    *(uint32_u *)&local_208[48] = 0x40400000;
    sub_1452222c0(v19, local_208);
    *(uint128_t *)local_278 = v5;
    v20 = *(uint32_u *)&local_208[72];
    *(uint32_u *)&local_278[32] = a2->f0x44_32;
    *(uint8_t *)&local_278[44] = 0;
    *(uint64_u *)&local_278[36] = *(uint64_u *)&local_278[36] | 0x800000001;
    *(ptr_u *)&local_278[56] = local_1b8;
    *(uint32_u *)&local_278[64] = v20;
    *(uint32_u *)&local_278[68] = 0x40400000;
    if (v13 >= (int32_t)local_388) {
        a2->f0x68_32 = local_38c;
    } else {
        v21 = (void *)v1->f0x0_64;
        v22 = local_388;
        v23 = v14 - v12;
        v24 = v14 + v12;
        *(uint64_u *)&local_379[33] = 0;
        *(uint64_u *)&local_379[17] = 0;
        *(uint64_u *)&local_379[25] = 0;
        *(uint128_t *)&local_32c[4] = v5;
        *(ptr_u *)&local_32c[36] = v1;
        *(ptr_u *)&local_32c[28] = (void *)a2 + 64;
        *(float_u *)&local_379[69] = v6 * v6;
        local_384 = as_u32(v24);
        local_380 = as_u32(v23);
        v25 = f32_min_x86(2.0f, *(float_u *)&local_379[13]);
        *(ptr_u *)&local_379[1] = v21;
        *(float_u *)&local_379[65] = v25;
        v26 = v13;
        for (;;) {
            v27 = v21 + v26 * 52;
            v28 = *(uint128_u *)v27;
            if (v23 > as_f32((uint32_t)v28) || as_f32((uint32_t)v28) > v24) goto continue_b9;
            v29 = v_fsub32x4(v5, v28);
            v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
            v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7))) > *(float_u *)&local_379[69])) {
                if ((uint8_t)sub_14501b560(v27, a2->f0x20_32, a2->f0x24_32, a2->f0x28_32, a2->f0x2c_32, a2->f0x38_32, a2->f0x3c_32, *(uint64_u *)&local_32c[28]) != 0) {
                    v32 = *(uint8_t *)(v27 + 44);
                    *(uint64_u *)&local_32c[44] = v32;
                    if (v32 != 0) {
                        v33 = (void *)(v1->f0x10_64 + ((uint64_t)(uint32_t)*(int16_u *)(v27 + 38) << 5) + 27);
                        v34 = 0;
                        do {
                            v35 = *(uint32_u *)(v33 - 23);
                            v36 = (uint64_t)v35 & 0xffff;
                            if (v36 == 0xffff || (uint32_t)v36 > 4799) goto continue_b34;
                            v37 = *(ptr_u *)(*(uint64_u *)&local_379[41] + (v36 << 3) + 3120);
                            if (v37 == NULL) goto continue_b34;
                            v38 = v37->f0x8_16;
                            v39 = v35 >> 16;
                            v40 = v38 != 0;
                            v41 = v37->f0x48_16 != 0;
                            if (v39 >= v38 || (v40 | v41) == 0) goto continue_b34;
                            v42 = (void *)v37->f0x0_64;
                            if (v42 == NULL || (a2->f0x49_8 == 0 && *(uint8_t *)v33 == 0)) goto continue_b34;
                            v43 = *(uint32_u *)(v33 - 7);
                            if ((uint8_t)sub_144def740(v43, a2->f0x34_32) == 0) {
                                v44 = v42 + (uint64_t)v39 * 52;
                                if ((uint8_t)sub_14501b560(v44, a2->f0x20_32, a2->f0x24_32, a2->f0x28_32, a2->f0x2c_32, a2->f0x38_32, a2->f0x3c_32, *(uint64_u *)&local_32c[28]) != 0) {
                                    v45 = *(uint128_u *)v44;
                                    v46 = v_fsub32x4(v45, v28);
                                    v47 = v_shuffle32x4(v_fmul32x4(v46, v46), 0, 0, 1, 2, 7);
                                    v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
                                    v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
                                    v50 = v_shuffle32x4(v_fmul32x4(v29, v46), 0, 0, 1, 2, 7);
                                    v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
                                    v52 = rcpps(v49);
                                    v53 = rsqrtps(v49);
                                    v54 = v_fsub32x4(v_fmuladd32x4(v46, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v49) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v49, v52, u128(0xbf800000bf800000, 0xbf800000bf800000))), v52, v52), v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v28), v5);
                                    v55 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v53, v53), v49), u128(0x3f0000003f000000, 0x3f0000003f000000)), v53, v53), v46);
                                    v56 = *(uint128_t *)a2;
                                    v57 = v_fmul32x4(v_shuffle32x4(v55, v55, 1, 0, 6, 7), v_fsub32x4(v28, v56));
                                    v58 = v_fsub32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
                                    if (((uint8_t)v43 & 0x20) != 0) {
                                        v59 = insert128(0x3f000000, as_u32(0.5f * *(float_u *)(v33 - 19)), 0, 32);
                                        v21 = *(ptr_u *)&local_379[1];
                                        v60 = v59;
                                    } else {
                                        v61 = *(float_u *)(v33 - 19);
                                        v62 = *(uint8_t *)v33;
                                        v63 = *(uint8_t *)(v33 - 1);
                                        v21 = *(ptr_u *)&local_379[1];
                                        if (v62 == 0) {
                                            v64 = v63;
                                        } else {
                                            if (v63 != 0) {
                                                v65 = 0.5f * *(float_u *)(v33 - 15);
                                                v59 = insert128(v28, as_u32(f32_fma(v61, (float)(int32_t)(uint32_t)v63, v65)), 0, 32);
                                                v60 = insert128(v28, as_u32(f32_fma(v61, (float)(int32_t)(uint32_t)v62, v65)), 0, 32);
                                                goto L_b32;
                                            }
                                            v64 = v62;
                                        }
                                        v59 = insert128(0x3f000000, as_u32(0.5f * (float)v64 * v61), 0, 32);
                                        v60 = v59;
                                    }
                                L_b32:
                                    v66 = as_f32((uint32_t)v58 ^ 0x80000000);
                                    v67 = v_fmul32x4(v54, v54);
                                    v68 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7)));
                                    v69 = as_f32(rsqrtss(as_u32(v68)));
                                    v70 = f32_max_x86(0.0f, as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v68) & as_u32(f32_fma(f32_fma(v69 * v69 * v68, -0.5f, 0.5f), v69, v69) * v68)) - f32_min_x86(f32_max_x86(v66, as_f32((uint32_t)v58)) + 0.1f, as_f32((uint32_t)v_select32x4(insert128(v58, (uint32_t)-(int32_t)(as_f32((uint32_t)v58) < v66), 0, 32), v60, v59))));
                                    v71 = v70 * 10.0f;
                                    if (v71 >= as_f32(local_38c)) goto continue_b34;
                                    if (a2->f0x4b_8 == 1) {
                                        v72 = *(uint8_t *)(v27 + 43) == 10;
                                        if (v72) {
                                            v73 = *(float_u *)&local_379[65];
                                        } else {
                                            v73 = *(float_u *)&local_379[13];
                                        }
                                        v74 = as_f32((uint32_t)v_shuffle64x2(v54, v54, 1, 2) & 0x7fffffff);
                                        if (v74 > v73) {
                                            if (v72) {
                                                v5 = *(uint128_t *)&local_32c[4];
                                                goto continue_b34;
                                            }
                                            v71 = f32_fma(v74 - v73, *(float_u *)&local_379[61], v71);
                                            if (v71 >= as_f32(local_38c)) {
                                                v5 = *(uint128_t *)&local_32c[4];
                                                goto continue_b34;
                                            }
                                        }
                                    }
                                    if (a2->f0x4a_8 == 1) {
                                        if (*(uint8_t *)v33 == 0) {
                                            v71 = v71 + 70.0f;
                                            v21 = *(ptr_u *)&local_379[1];
                                            if (v71 >= as_f32(local_38c)) {
                                                v5 = *(uint128_t *)&local_32c[4];
                                                v24 = as_f32(local_384);
                                                goto continue_b34;
                                            }
                                        } else {
                                            v21 = *(ptr_u *)&local_379[1];
                                        }
                                    }
                                    v75 = v_fmul32x4(v55, *(uint128_u *)&local_32c[68]);
                                    v76 = a2->f0x48_8;
                                    *(uint128_t *)&local_32c[52] = v29;
                                    v77 = v_shuffle32x4(v75, 0, 0, 1, 2, 7);
                                    v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
                                    v79 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7)));
                                    if (v76 != 0) {
                                        v79 = as_f32(as_u32(v79) & 0x7fffffff);
                                    }
                                    v80 = v_fsub32x4(v45, v56);
                                    v81 = v_shuffle32x4(v_fmul32x4(v80, v80), 0, 0, 1, 2, 7);
                                    v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
                                    v83 = f32_fma(f32_max_x86(0.0f, 0.9f - v79), 25.0f, v71);
                                    v84 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
                                    v85 = rsqrtps(v84);
                                    v86 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v84) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v85, v85), v84), u128(0x3f0000003f000000, 0x3f0000003f000000)), v85, v85), v80);
                                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v86)) & 7) != 0) {
                                        v87 = v_shuffle32x4(v_fmul32x4(v86, *(uint128_u *)&local_32c[68]), 0, 0, 1, 2, 7);
                                        v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
                                        v83 = f32_fma(f32_max_x86(0.0f, 0.9f - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7)))), f32_max_x86(0.0f, 0.9f - f32_max_x86(as_f32(as_u32(v79) ^ 0x80000000), v79)) * 25.0f, v83);
                                    }
                                    v5 = *(uint128_t *)&local_32c[4];
                                    v24 = as_f32(local_384);
                                    v29 = *(uint128_t *)&local_32c[52];
                                    if (v83 >= as_f32(local_38c)) goto continue_b34;
                                    if (!(v70 > 0.5f)) {
                                        local_38c = as_u32(v83);
                                        v89 = (uint32_t)v34;
                                    } else {
                                        v90 = v_shuffle32x4(v67, 0, 0, 1, 2, 7);
                                        v91 = *(uint64_u *)&local_379[49];
                                        v92 = v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7));
                                        v93 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
                                        v94 = rsqrtps(v93);
                                        v95 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v93) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v94, v94), v93), u128(0x3f0000003f000000, 0x3f0000003f000000)), v94, v94), v93);
                                        *(uint32_u *)&local_278[32] = v95;
                                        v96 = v_shuffle32x4((uint128_t)v95, (uint128_t)v95, 0, 0, 0, 0);
                                        v97 = rcpps(v96);
                                        *(uint128_t *)&local_278[16] = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v97, v96, u128(0xbf800000bf800000, 0xbf800000bf800000))), v97, v97), v54);
                                        if ((uint8_t)sub_140378150(v91, local_278) != 0) {
                                            v98 = v83 + 500.0f;
                                            if (v98 >= as_f32(local_38c)) goto continue_b34;
                                            local_38c = as_u32(v98);
                                            v89 = (uint32_t)v34;
                                        } else {
                                            local_38c = as_u32(v83);
                                            v89 = (uint32_t)v34;
                                        }
                                    }
                                    *(uint64_u *)&local_379[25] = v89;
                                    *(ptr_u *)&local_379[17] = v44;
                                    *(ptr_u *)&local_379[33] = v27;
                                    goto continue_b34;
                                }
                            }
                            v21 = *(ptr_u *)&local_379[1];
                        continue_b34:
                            v34 = v34 + 1;
                            v33 = v33 + 32;
                        } while (*(uint64_u *)&local_32c[44] != v34);
                    }
                    if (!(0.0f >= as_f32(local_38c))) {
                        v22 = local_388;
                        v23 = as_f32(local_380);
                        v1 = *(ptr_u *)&local_32c[36];
                        goto continue_b9;
                    }
                    break;
                }
            }
            v23 = as_f32(local_380);
        continue_b9:
            v26 = v26 + 1;
            if (v22 == (uint32_t)v26) break;
        }
        v99 = *(ptr_u *)&local_379[33];
        a2->f0x68_32 = local_38c;
        if (v99 != NULL) {
            v100 = *(ptr_u *)&local_379[17];
            v101 = *(ptr_u *)&local_379[41];
            local_2a8 = v5;
            a2->f0x66_8 = (uint8_t)sub_14000bf60(v101, v99->f0x14_32, v100->f0x14_32, &local_2a8, 1, 0);
            v102 = *(uint64_u *)&local_379[25];
            v103 = *(ptr_u *)&local_379[49];
            a2->f0x60_32 = v100->f0x14_32;
            a2->f0x5c_32 = v99->f0x14_32;
            v104 = v102 + (int16_t)v99->f0x26_16;
            a2->f0x64_16 = v104;
            v105 = ((uint64_t)v104 << 5) + *(uint64_u *)(*(uint64_u *)(v103 + ((uint64_t)v99->f0x14_16 << 3) + 3120) + 16);
            local_2b8 = v_shuffle32x4(v5, v5, 0, 1, -1, 4);
            v106 = *(uint128_u *)v99;
            v107 = v99->f0x2c_8;
            local_2d8 = *(uint128_u *)v100;
            local_2c8 = v106;
            a2->f0x6c_32 = (uint32_t)sub_14501b690(&local_2c8, v107, &local_2d8, &local_2b8, v105, local_208, local_298, local_379);
        }
    }
    return;
}
