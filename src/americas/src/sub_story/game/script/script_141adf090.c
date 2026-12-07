#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141adf090.h"
#include "americas/src/sub_story/game/control/control_14001b8c0.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/physics/physics_1400eb8f0.h"
#include "americas/src/sub_story/game/peds/peds_140238170.h"
#include "americas/src/sub_story/game/camera/camera_14048ec90.h"
#include "americas/src/sub_story/game/camera/camera_140b39ea0.h"

void sub_141adf090(struct s_141adf090_0 *a1, struct s_141adf090_1 *a2, void *a3, uint128_t a4, uint64_t a5)
{
    uint128_t v1, v3, v12, v18, v21, v38, v41, v44, v47, v50, v53, v56, v59, v60, v61, v62, v64, v65,
        v66, v69, v70, v76, v77, v78, v79, v80, v81, v82, v83, v94, v95, v96, v98, v99, v100, v102, v105,
        v106, v107, v108, v109, v110, v111, v112, v114;
    struct s_141adf090_32 *v2;
    struct s_141adf090_33 *v4;
    int32_t v5;
    uint64_t v6, v37, v40, v43, v46, v49, v52, v55, v58, v73, v75, v101;
    float v7, v9, v10, v11, v72, v84, v87, v89, v91, v92, v93, v97, v104;
    struct s_141adf090_34 *v8;
    uint32_t v13, v85;
    void *v14, *v15, *v16, *v19, *v22, *v24, *v26, *v28, *v30, *v32, *v34, *v35, *v36, *v39, *v42, *v45,
        *v48, *v51, *v54, *v57, *v103, *v113;
    uint16_t v17, v20, v23, v25, v27, v29, v31, v33, v74;
    v256_t v63, v67, v68, v71;
    uint8_t v86;
    bool v88, v90;
    uint8_t local_368[60];
    uint8_t local_32c[36];
    uint8_t local_308[544];

    v1 = *(uint128_t *)a3;
    *(uint128_t *)&local_32c[20] = v1;
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1, 0)) & 7) == 0), 1)) {
        return;
    }
    v2 = (struct s_141adf090_32 *)a1->f0x78_64;
    v3 = *(uint128_t *)a5;
    if (a2->f0xc_16 == 0) {
        v4 = (struct s_141adf090_33 *)v2->f0x30_64;
        if ((v4->f0x0_8 & 4) != 0) {
            v6 = v2->f0xf0_64 + (uint64_t)v4->f0x10_16 * 360;
            v5 = a2->f0xe_16 - (uint32_t)v4->f0xa_16;
            if (v5 < *(uint16_u *)(v6 + 88)) {
                v7 = *(float_u *)(*(uint64_u *)(v6 + 80) + (uint64_t)(uint32_t)v5 * 44 + 20);
                if (v7 > 1000000000000.0f || 0.0f > v7) {
                    return;
                }
            }
        }
    }
    v8 = (struct s_141adf090_34 *)v2->f0x108_64;
    if (v8 != NULL) {
        v9 = v8->f0x0_f32;
        v10 = v8->f0x4_f32;
        a4 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v9), a4, (uint128_t)as_u32(f32_min_x86(v9, as_f32((uint32_t)a4))));
        v11 = v8->f0x8_f32;
        v12 = v_shuffle32x4(v3, v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v10), v3, (uint128_t)as_u32(f32_min_x86(v10, as_f32((uint32_t)v3)))), 4, 1, 2, 3);
        if (!(v11 >= 0.0f)) {
            v3 = v12;
        } else {
            v3 = v_shuffle32x4(v12, (uint128_t)as_u32(f32_min_x86(v11, as_f32((uint32_t)v_shuffle32x4(v3, v3, 1, 1, 3, 3)))), 0, 4, 2, 3);
        }
    }
    v13 = a2->f0xe_16;
    v14 = (void *)v2->f0x60_64;
    *(ptr_u *)&local_32c[4] = a2;
    v15 = (void *)a1->f0x140_64;
    v16 = v14 + (v13 << 5);
    v17 = *(uint16_u *)v16;
    v18 = *(uint128_t *)(v15 + ((uint32_t)v17 << 4));
    *(float_u *)&local_368[56] = 1.0f / as_f32((uint32_t)a4);
    *(uint128_t *)&local_308[128] = v18;
    v19 = v16 + 2;
    v20 = *(uint16_u *)v19;
    v21 = *(uint128_t *)(v15 + ((uint32_t)v20 << 4));
    *(float_u *)&local_368[52] = 1.0f / as_f32((uint32_t)v3);
    *(uint128_t *)&local_308[144] = v21;
    v22 = v16 + 4;
    v23 = *(uint16_u *)v22;
    *(uint128_t *)&local_308[160] = *(uint128_t *)(v15 + ((uint32_t)v23 << 4));
    v24 = v16 + 6;
    v25 = *(uint16_u *)v24;
    *(uint128_t *)&local_308[176] = *(uint128_t *)(v15 + ((uint32_t)v25 << 4));
    v26 = v16 + 8;
    v27 = *(uint16_u *)v26;
    *(uint128_t *)&local_308[192] = *(uint128_t *)(v15 + ((uint32_t)v27 << 4));
    v28 = v16 + 10;
    v29 = *(uint16_u *)v28;
    *(uint128_t *)&local_308[208] = *(uint128_t *)(v15 + ((uint32_t)v29 << 4));
    v30 = v16 + 12;
    v31 = *(uint16_u *)v30;
    *(uint128_t *)&local_308[224] = *(uint128_t *)(v15 + ((uint32_t)v31 << 4));
    v32 = v16 + 14;
    v33 = *(uint16_u *)v32;
    v34 = *(ptr_u *)&local_32c[4];
    *(uint128_t *)&local_308[240] = *(uint128_t *)(v15 + ((uint32_t)v33 << 4));
    v35 = (void *)v2->f0x40_64;
    v36 = v35 + (uint64_t)v17 * 12;
    v37 = *(uint64_u *)(v36 + 4);
    v38 = *(uint32_u *)v36;
    *(uint128_t *)&local_308[384] = v_shuffle32x4(v_shuffle32x4(insert128(v38, v37, 64, 64), (uint128_t)v37, 0, 2, 5, 7), v38, 0, 1, 2, 4);
    v39 = v35 + (uint64_t)v20 * 12;
    v40 = *(uint64_u *)(v39 + 4);
    v41 = *(uint32_u *)v39;
    *(uint128_t *)&local_308[400] = v_shuffle32x4(v_shuffle32x4(insert128(v41, v40, 64, 64), (uint128_t)v40, 0, 2, 5, 7), v41, 0, 1, 2, 4);
    v42 = v35 + (uint64_t)v23 * 12;
    v43 = *(uint64_u *)(v42 + 4);
    v44 = *(uint32_u *)v42;
    *(uint128_t *)&local_308[416] = v_shuffle32x4(v_shuffle32x4(insert128(v44, v43, 64, 64), (uint128_t)v43, 0, 2, 5, 7), v44, 0, 1, 2, 4);
    v45 = v35 + (uint64_t)v25 * 12;
    v46 = *(uint64_u *)(v45 + 4);
    v47 = *(uint32_u *)v45;
    *(uint128_t *)&local_308[432] = v_shuffle32x4(v_shuffle32x4(insert128(v47, v46, 64, 64), (uint128_t)v46, 0, 2, 5, 7), v47, 0, 1, 2, 4);
    v48 = v35 + (uint64_t)v27 * 12;
    v49 = *(uint64_u *)(v48 + 4);
    v50 = *(uint32_u *)v48;
    *(uint128_t *)&local_308[448] = v_shuffle32x4(v_shuffle32x4(insert128(v50, v49, 64, 64), (uint128_t)v49, 0, 2, 5, 7), v50, 0, 1, 2, 4);
    v51 = v35 + (uint64_t)v29 * 12;
    v52 = *(uint64_u *)(v51 + 4);
    v53 = *(uint32_u *)v51;
    *(uint128_t *)&local_308[464] = v_shuffle32x4(v_shuffle32x4(insert128(v53, v52, 64, 64), (uint128_t)v52, 0, 2, 5, 7), v53, 0, 1, 2, 4);
    v54 = v35 + (uint64_t)v31 * 12;
    v55 = *(uint64_u *)(v54 + 4);
    v56 = *(uint32_u *)v54;
    *(uint128_t *)&local_308[480] = v_shuffle32x4(v_shuffle32x4(insert128(v56, v55, 64, 64), (uint128_t)v55, 0, 2, 5, 7), v56, 0, 1, 2, 4);
    v57 = v35 + (uint64_t)v33 * 12;
    v58 = *(uint64_u *)(v57 + 4);
    v59 = *(uint32_u *)v57;
    *(uint128_t *)&local_308[496] = v_shuffle32x4(v_shuffle32x4(insert128(v59, v58, 64, 64), (uint128_t)v58, 0, 2, 5, 7), v59, 0, 1, 2, 4);
    v60 = *(uint128_t *)v34;
    v61 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v60);
    v62 = v_shuffle32x4(v61, v60, 2, 2, 6, 6);
    v63 = *(v256_t *)&g_14615b440;
    v64 = v_shuffle32x4(v62, v62, 0, 2, 5, 7);
    __unknown("unlifted vpermps",   v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v61, v60, 0, 0, 5, 4), v60, 0, 2, 4, 4), v_shuffle32x4(v61, v_shuffle32x4(v60, v61, 1, 0, 5, 4), 1, 0, 6, 4)),   trunc128_256(v63),   0,   extract128_256(v63, 128),   &v65,   &v66);
    v67 = v_fmul32x8(concat256_128(v65, v66), concat256_128(v64, v64));
    v68 = v_fmul32x8(v67, v67);
    v69 = v_fadd32x4(v_shuffle32x4(extract128_256(v68, 128), trunc128_256(v68), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v68, 128), trunc128_256(v68), 1, 3, 5, 7));
    v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
    v71 = zext256_32(as_u32(1.0f / as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7)))));
    v72 = as_f32((uint32_t)v_shuffle32x4(v3, v3, 1, 1, 3, 3));
    *(v256_u *)&local_308[512] = v_fmul32x8(v67, v_shuffle32x8(v71, v71, 0, 0, 0, 0, 0, 0, 0, 0));
    *(float_u *)&local_368[48] = 1.0f / v72;
    *(uint128_t *)&local_32c[4] = v_fcmp_ole32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v3);
    v73 = 0;
    do {
        v74 = *(uint16_u *)(v16 + v73);
        if (__builtin_expect(!!(v74 > 1023 || !((*(uint32_u *)((void *)a1 + ((uint64_t)((uint32_t)v74 >> 5) << 2) + 408) >> ((uint32_t)v74 & 0x1f)) & 1)), 1)) {
            v75 = (uint64_t)local_368 + (v73 << 3);
            v76 = *(uint128_t *)(v75 + 224);
            v77 = *(uint128_t *)(v75 + 480);
            v78 = *(uint32_u *)(local_368 + (v73 << 1) + 608);
            v79 = v_fsub32x4(v76, v77);
            if (__builtin_expect(!!(!(as_f32((uint32_t)a4) >= 0.001f) || !(as_f32((uint32_t)v79 & 0x7fffffff) - as_f32((uint32_t)a4) >= 0.001f)), 1)) {
                v80 = v_fmul32x4(v_shuffle32x4(v78, v78, 0, 0, 0, 0), *(uint128_u *)&local_32c[20]);
                v81 = v_fadd32x4(v76, v80);
                v82 = v_fsub32x4(v81, v77);
                v83 = v82 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v84 = as_f32((uint32_t)v83) - as_f32((uint32_t)a4);
                v85 = v_fcmp_ole32x4(0x3a83126f, a4) & v_fcmp_ole32x4(0x3a83126f, insert128(v83, as_u32(v84), 0, 32));
                v86 = v85;
                if (((uint8_t)v85 & 1) != 0) {
                    v87 = f32_max_x86(f32_fma(v84, *(float_u *)&local_368[56], 1.0f), 1.0f);
                } else {
                    v87 = 1.0f;
                }
                v88 = !(as_f32((uint32_t)v3) >= 0.001f);
                if (__builtin_expect(!!(v88 || !(as_f32((uint32_t)v_shuffle32x4(v79, v79, 1, 1, 3, 3) & 0x7fffffff) - as_f32((uint32_t)v3) >= 0.001f)), 0)) {
                    if (!v88) {
                        v89 = as_f32((uint32_t)v_shuffle32x4(v82, v82, 1, 1, 3, 3) & 0x7fffffff) - as_f32((uint32_t)v3);
                        if (v89 >= 0.001f) {
                            v87 = f32_max_x86(f32_fma(v89, *(float_u *)&local_368[52], 1.0f), v87);
                            v86 = 1;
                        }
                    }
                    v90 = !(v72 >= 0.001f);
                    if (v90 || !(as_f32((uint32_t)v_shuffle64x2(v79, v79, 1, 2) & 0x7fffffff) - v72 >= 0.001f)) {
                        if (!v90) {
                            v91 = as_f32((uint32_t)v_shuffle64x2(v82, v82, 1, 2) & 0x7fffffff) - v72;
                            if (__builtin_expect(!!(v91 >= 0.001f), 0)) {
                                v87 = f32_max_x86(f32_fma(v91, *(float_u *)&local_368[48], 1.0f), v87);
                                goto L_b29;
                            }
                        }
                        if ((v86 & 1) != 0) {
                        L_b29:
                            if (v87 != 1.0f) {
                                v92 = 1.0f / v87;
                                v93 = as_f32((uint32_t)v77) + as_f32((uint32_t)~(int32_t)-(int32_t)!(0.001f <= as_f32((uint32_t)a4)) & as_u32(as_f32((uint32_t)v82) * v92));
                                v94 = v_fadd32x4(v_shuffle32x4(v77, v77, 1, 2, 6, 7), v_fmul32x4(v_shuffle32x4(v82, v82, 1, 2, 6, 7), v_shuffle32x4((uint128_t)as_u32(v92), (uint128_t)as_u32(v92), 0, 0, 0, 0)) & *(uint128_u *)&local_32c[4]);
                                v95 = v_shuffle32x4(v_shuffle32x4(v81, insert128(v77, as_u32(v93), 0, 32), 4, 5, 2, 3), v94, 0, 3, 4, 5);
                                v96 = v_shuffle32x4(v_shuffle32x4(v80, insert128(v77, as_u32(v93 - as_f32((uint32_t)v76)), 0, 32), 4, 5, 2, 3), v_fsub32x4(v94, v_shuffle32x4(v76, v76, 1, 2, 6, 7)), 0, 3, 4, 5);
                                v80 = v_shuffle32x4(v96, v96, 0, 2, 7, 5);
                                v81 = v_shuffle32x4(v95, v95, 0, 2, 7, 5);
                            } else {
                                v97 = as_f32((uint32_t)v77) + as_f32(~(int32_t)-(int32_t)!(0.001f <= as_f32((uint32_t)a4)) & (uint32_t)v82);
                                v98 = v_fadd32x4(v_shuffle32x4(v77, v77, 1, 2, 6, 7), v_shuffle32x4(v82, v82, 1, 2, 6, 7) & *(uint128_u *)&local_32c[4]);
                                v99 = v_shuffle32x4(v_shuffle32x4(v81, insert128(v77, as_u32(v97), 0, 32), 4, 5, 2, 3), v98, 0, 3, 4, 5);
                                v100 = v_shuffle32x4(v_shuffle32x4(v80, insert128(v77, as_u32(v97 - as_f32((uint32_t)v76)), 0, 32), 4, 5, 2, 3), v_fsub32x4(v98, v_shuffle32x4(v76, v76, 1, 2, 6, 7)), 0, 3, 4, 5);
                                v80 = v_shuffle32x4(v100, v100, 0, 2, 7, 5);
                                v81 = v_shuffle32x4(v99, v99, 0, 2, 7, 5);
                            }
                        }
                        *(uint128_t *)(v75 + 96) = v80;
                        *(uint128_t *)(v75 + 352) = v81;
                        goto continue_141adf688;
                    }
                }
            }
            *(uint128_t *)(v75 + 352) = v76;
            *(uint128_t *)(v75 + 96) = 0;
        } else {
            v101 = (uint64_t)local_368 + (v73 << 3);
            v102 = *(uint128_t *)(v101 + 224);
            *(uint128_t *)(v101 + 96) = 0;
            *(uint128_t *)(v101 + 352) = v102;
        }
    continue_141adf688:
        v73 = v73 + 2;
    } while (v73 != 16);
    *(uint128_t *)(v15 + ((uint32_t)*(uint16_u *)v16 << 4)) = *(uint128_t *)&local_308[256];
    *(uint128_t *)(v15 + ((uint32_t)*(uint16_u *)v19 << 4)) = *(uint128_t *)&local_308[272];
    *(uint128_t *)(v15 + ((uint32_t)*(uint16_u *)v22 << 4)) = *(uint128_t *)&local_308[288];
    *(uint128_t *)(v15 + ((uint32_t)*(uint16_u *)v24 << 4)) = *(uint128_t *)&local_308[304];
    *(uint128_t *)(v15 + ((uint32_t)*(uint16_u *)v26 << 4)) = *(uint128_t *)&local_308[320];
    *(uint128_t *)(v15 + ((uint32_t)*(uint16_u *)v28 << 4)) = *(uint128_t *)&local_308[336];
    *(uint128_t *)(v15 + ((uint32_t)*(uint16_u *)v30 << 4)) = *(uint128_t *)&local_308[352];
    *(uint128_t *)(v15 + ((uint32_t)*(uint16_u *)v32 << 4)) = *(uint128_t *)&local_308[368];
    *(uint32_u *)local_32c = 0xbf800000;
    v103 = (void *)a1->f0x140_64;
    if (__builtin_expect(!!((uint8_t)sub_141adfaa0(v16, local_308, *(uint64_u *)(a1->f0x78_64 + 96), v103, local_32c) != 0), 0)) {
        v104 = *(float_u *)local_32c;
        if (__builtin_expect(!!(v104 != -1.0f), 1)) {
            v105 = v_shuffle32x4((uint128_t)as_u32(v104), (uint128_t)as_u32(v104), 0, 0, 0, 0);
            v106 = v_fmuladd32x4(v105, *(uint128_t *)&local_308[16], *(uint128_u *)&local_308[144]);
            v107 = v_fmuladd32x4(v105, *(uint128_t *)&local_308[32], *(uint128_u *)&local_308[160]);
            v108 = v_fmuladd32x4(v105, *(uint128_t *)&local_308[48], *(uint128_u *)&local_308[176]);
            v109 = v_fmuladd32x4(v105, *(uint128_t *)&local_308[64], *(uint128_u *)&local_308[192]);
            v110 = v_fmuladd32x4(v105, *(uint128_t *)&local_308[80], *(uint128_u *)&local_308[208]);
            v111 = v_fmuladd32x4(v105, *(uint128_t *)&local_308[96], *(uint128_u *)&local_308[224]);
            v112 = v_fmuladd32x4(v105, *(uint128_t *)&local_308[112], *(uint128_u *)&local_308[240]);
            *(uint128_t *)(v103 + ((uint32_t)*(uint16_u *)v16 << 4)) = v_fmuladd32x4(v105, *(uint128_t *)local_308, *(uint128_u *)&local_308[128]);
            *(uint128_t *)(v103 + ((uint32_t)*(uint16_u *)v19 << 4)) = v106;
            *(uint128_t *)(v103 + ((uint32_t)*(uint16_u *)v22 << 4)) = v107;
            *(uint128_t *)(v103 + ((uint32_t)*(uint16_u *)v24 << 4)) = v108;
            *(uint128_t *)(v103 + ((uint32_t)*(uint16_u *)v26 << 4)) = v109;
            *(uint128_t *)(v103 + ((uint32_t)*(uint16_u *)v28 << 4)) = v110;
            *(uint128_t *)(v103 + ((uint32_t)*(uint16_u *)v30 << 4)) = v111;
            *(uint128_t *)(v103 + ((uint32_t)*(uint16_u *)v32 << 4)) = v112;
        } else {
            *(uint128_t *)(v103 + ((uint32_t)*(uint16_u *)v16 << 4)) = *(uint128_t *)&local_308[128];
            *(uint128_t *)(v103 + ((uint32_t)*(uint16_u *)v19 << 4)) = *(uint128_t *)&local_308[144];
            *(uint128_t *)(v103 + ((uint32_t)*(uint16_u *)v22 << 4)) = *(uint128_t *)&local_308[160];
            *(uint128_t *)(v103 + ((uint32_t)*(uint16_u *)v24 << 4)) = *(uint128_t *)&local_308[176];
            *(uint128_t *)(v103 + ((uint32_t)*(uint16_u *)v26 << 4)) = *(uint128_t *)&local_308[192];
            *(uint128_t *)(v103 + ((uint32_t)*(uint16_u *)v28 << 4)) = *(uint128_t *)&local_308[208];
            *(uint128_t *)(v103 + ((uint32_t)*(uint16_u *)v30 << 4)) = *(uint128_t *)&local_308[224];
            *(uint128_t *)(v103 + ((uint32_t)*(uint16_u *)v32 << 4)) = *(uint128_t *)&local_308[240];
        }
    } else {
        v113 = (void *)a1 + 240;
        v114 = *(uint128_t *)v113;
        *(uint128_t *)v113 = v_shuffle32x4(v_sub32x4(v114, v_eq32x4(__clobbered_xmm1, __clobbered_xmm1)), v114 | u128(0x200000002, 0x200000002), 0, 5, 2, 3);
    }
    return;
}

int8_t sub_141adfaa0(struct s_141adfce0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v7, *v8, *v13, *v14, *v18, *v19;
    int64_t v2, v4, v10, v11, v16, v22;
    float v3, v5, v9, v15, v20;
    uint16_t v6, v12, v17;
    bool v21;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint8_t local_d8[128];

    v1 = (void *)a5;
    local_f0 = (uint64_t)a1;
    local_e8 = (uint64_t)a2;
    v2 = sub_141adfce0(a1, a2, a4, v1);
    v3 = *(float_u *)v1;
    if ((uint8_t)v2 != 0) {
        if (__builtin_expect(!!(v3 == -1.0f), 0)) {
            return 1;
        }
    }
    local_e0 = (uint64_t)a3;
    v4 = 0;
    v5 = v3;
    do {
        v6 = *(uint16_u *)(local_f0 + (v4 << 1) + 16);
        if (v6 == 0xffff) goto continue_b24;
        v7 = a3 + ((uint32_t)v6 << 5);
        sub_141ae0070(local_f0, v7, local_e8, local_d8);
        v8 = (void *)a5;
        v2 = sub_141adfce0(v7, local_d8, a4, v8);
        v9 = *(float_u *)v8;
        if (__builtin_expect(!!((uint8_t)v2 != 0), 1)) {
            if (v9 == -1.0f) {
                return 1;
            }
        }
        if (((uint8_t)v4 & 4) != 0) {
            v5 = v9;
            goto continue_b24;
        }
        v10 = (uint32_t)((v4 & 0xffffffff00000005) + 6) & 0xfffffffe;
        v11 = (v4 & 0x7ffffffffffffffe) + 2;
        v5 = v9;
        do {
            v12 = *(uint16_u *)(v7 + (v11 << 1) + 16);
            if (v12 == 0xffff) goto continue_b23;
            v13 = a3 + ((uint32_t)v12 << 5);
            sub_141ae0070(local_f0, v13, local_e8, local_d8);
            v14 = (void *)a5;
            v2 = sub_141adfce0(v13, local_d8, a4, v14);
            v15 = *(float_u *)v14;
            if ((uint8_t)v2 != 0) {
                if (v15 == -1.0f) {
                    return 1;
                }
            }
            if (((uint8_t)v11 & 4) != 0) {
                v5 = v15;
                goto continue_b23;
            }
            v16 = (uint64_t)((uint32_t)v11 & 6) + 10;
            v5 = v15;
            for (;;) {
                v17 = *(uint16_u *)(v13 + (v16 << 1));
                if (v17 != 0xffff) {
                    v18 = (void *)(((uint32_t)v17 << 5) + local_e0);
                    sub_141ae0070(local_f0, v18, local_e8, local_d8);
                    v19 = (void *)a5;
                    v2 = sub_141adfce0(v18, local_d8, a4, v19);
                    v20 = *(float_u *)v19;
                    if (__builtin_expect(!!((uint8_t)v2 == 0), 0)) {
                        v5 = v20;
                    } else {
                        v21 = f32_unordered(v20, -1.0f);
                        if (!f32_lessgreater(v20, -1.0f) && !v21) {
                            return 1;
                        }
                        v5 = v20;
                    }
                }
                v22 = v16 + 1;
                if (v16 - 8 > 4) {
                    a3 = (void *)local_e0;
                    break;
                }
                v16 = v22;
            }
        continue_b23:
            v11 = v11 + 1;
        } while (v11 != v10);
    continue_b24:
        v4 = v4 + 1;
    } while (v4 != 6);
    return v5 != -1.0f;
}

int8_t sub_141adfce0(struct s_141adfce0_0 *a1, void *a2, void *a3, void *a4)
{
    void *v1;
    uint64_t v2, v5, v7;
    float v3, v14, v19, v20, v27, v31;
    uint32_t v4, v16;
    uint8_t v6;
    uint128_t v8, v9, v10, v11, v12, v13, v15, v17, v18, v21, v22, v23, v24, v25, v26, v28, v29, v30;
    uint8_t local_148[144];

    *(uint128_t *)&local_148[16] = *(uint128_t *)(a3 + ((uint32_t)a1->f0x0_16 << 4));
    *(uint128_t *)&local_148[32] = *(uint128_t *)(a3 + ((uint32_t)a1->f0x2_16 << 4));
    *(uint128_t *)&local_148[48] = *(uint128_t *)(a3 + ((uint32_t)a1->f0x4_16 << 4));
    *(uint128_t *)&local_148[64] = *(uint128_t *)(a3 + ((uint32_t)a1->f0x6_16 << 4));
    *(uint128_t *)&local_148[80] = *(uint128_t *)(a3 + ((uint32_t)a1->f0x8_16 << 4));
    *(uint128_t *)&local_148[96] = *(uint128_t *)(a3 + ((uint32_t)a1->f0xa_16 << 4));
    *(uint128_t *)&local_148[112] = *(uint128_t *)(a3 + ((uint32_t)a1->f0xc_16 << 4));
    *(uint128_t *)&local_148[128] = *(uint128_t *)(a3 + ((uint32_t)a1->f0xe_16 << 4));
    v1 = (void *)&g_14667bfb8;
    v2 = 0;
    v3 = *(float_u *)a4;
    v4 = 0;
    v5 = 0;
    v6 = 1;
    do {
        v7 = (int64_t)*(int32_u *)(v1 - 8) << 4;
        v8 = *(uint128_t *)(local_148 + v7 + 16);
        v9 = v_fsub32x4(*(uint128_t *)(local_148 + ((int64_t)*(int32_u *)v1 << 4) + 16), v8);
        v10 = v_fsub32x4(*(uint128_t *)(local_148 + ((int64_t)*(int32_u *)(v1 - 4) << 4) + 16), v8);
        v11 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v10, v10, 2, 0, 5, 7)), v_shuffle32x4(v9, v9, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v10, v10, 1, 2, 4, 7), v_shuffle32x4(v9, v9, 2, 0, 5, 7)));
        v12 = v_shuffle32x4(v_fmul32x4(v11, v_fsub32x4(*(uint128_t *)(local_148 + v2 + 16), v8)), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)));
        if (0.001f > v14) {
            v15 = *(uint128_t *)(a2 + v2);
            v16 = (v7 & 0xffffffffffffff00) | 1;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v15, 0)) & 7) != 0) {
                *(uint128_t *)local_148 = v15;
                v17 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
                v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                v19 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)));
                v20 = as_f32(rsqrtss(as_u32(v19)));
                v21 = (uint128_t)as_u32(f32_max_x86(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v19) & as_u32(f32_fma(f32_fma(-0.5f, v20 * v20 * v19, 0.5f), v20, v20) * v19)), 1e-12f));
                v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
                v23 = rcpps(v22);
                v24 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v23, v22, u128(0xbf800000bf800000, 0xbf800000bf800000))), v23, v23), v11);
                v25 = v_shuffle32x4(v_fmul32x4(v24, v15), 0, 0, 1, 2, 7);
                v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                v27 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)));
                if (__builtin_expect(!!(1e-12f >= as_f32(as_u32(v27) & 0x7fffffff)), 0)) {
                    *(uint32_u *)a4 = 0xbf800000;
                    v16 = v4;
                    break;
                }
                v28 = (uint128_t)as_u32((0.001f - v14) / f32_max_x86(v19, 1e-12f));
                v29 = v_shuffle32x4(v_fmul32x4(v24, v_fmuladd32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v11, *(uint128_u *)local_148)), 0, 0, 1, 2, 7);
                v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                v31 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7))) / v27;
                if (v31 > 0.0f && 1.0f > v31 && (0.0f > v3 || v3 > v31)) {
                    *(float_u *)a4 = v31;
                    v3 = v31;
                    goto continue_b3;
                }
            }
        } else {
            v16 = v4;
        }
    continue_b3:
        v6 = v5 < 7;
        v1 = v1 + 12;
        v2 = v2 + 16;
        v4 = v16;
        v5 = v5 + 1;
    } while (v5 != 8);
    return ((uint8_t)v16 | v6) & 1;
}

void sub_141ae0070(struct s_141ae0070_0 *a1, struct s_141ae0070_1 *a2, void *a3, void *a4)
{
    uint16_t v1, v11, v21, v24, v27, v30, v33, v36;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v9, v12, v13, v14, v15, v16, v17, v18, v19, v22, v25, v28, v31,
        v34, v37;
    void *v10, *v20, *v23, *v26, *v29, *v32, *v35;

    *(uint128_t *)a4 = 0;
    v1 = a2->f0x0_16;
    if (v1 == a1->f0x0_16) {
        v2 = 0;
        *(uint128_t *)a4 = *(uint128_t *)(a3 + (v2 << 4));
    } else if (v1 == a1->f0x2_16) {
        v3 = 1;
        *(uint128_t *)a4 = *(uint128_t *)(a3 + (v3 << 4));
    } else if (v1 == a1->f0x4_16) {
        v4 = 2;
        *(uint128_t *)a4 = *(uint128_t *)(a3 + (v4 << 4));
    } else if (v1 == a1->f0x6_16) {
        v5 = 3;
        *(uint128_t *)a4 = *(uint128_t *)(a3 + (v5 << 4));
    } else if (v1 == a1->f0x8_16) {
        v6 = 4;
        *(uint128_t *)a4 = *(uint128_t *)(a3 + (v6 << 4));
    } else if (v1 == a1->f0xa_16) {
        v7 = 5;
        *(uint128_t *)a4 = *(uint128_t *)(a3 + (v7 << 4));
    } else if (v1 == a1->f0xc_16) {
        v8 = 6;
        *(uint128_t *)a4 = *(uint128_t *)(a3 + (v8 << 4));
    } else if (v1 == a1->f0xe_16) {
        v9 = 7;
        *(uint128_t *)a4 = *(uint128_t *)(a3 + (v9 << 4));
    }
    v10 = a4 + 16;
    *(uint128_t *)v10 = 0;
    v11 = a2->f0x2_16;
    if (v11 == a1->f0x0_16) {
        v12 = 0;
        *(uint128_t *)v10 = *(uint128_t *)(a3 + (v12 << 4));
    } else if (v11 == a1->f0x2_16) {
        v13 = 1;
        *(uint128_t *)v10 = *(uint128_t *)(a3 + (v13 << 4));
    } else if (v11 == a1->f0x4_16) {
        v14 = 2;
        *(uint128_t *)v10 = *(uint128_t *)(a3 + (v14 << 4));
    } else if (v11 == a1->f0x6_16) {
        v15 = 3;
        *(uint128_t *)v10 = *(uint128_t *)(a3 + (v15 << 4));
    } else if (v11 == a1->f0x8_16) {
        v16 = 4;
        *(uint128_t *)v10 = *(uint128_t *)(a3 + (v16 << 4));
    } else if (v11 == a1->f0xa_16) {
        v17 = 5;
        *(uint128_t *)v10 = *(uint128_t *)(a3 + (v17 << 4));
    } else if (v11 == a1->f0xc_16) {
        v18 = 6;
        *(uint128_t *)v10 = *(uint128_t *)(a3 + (v18 << 4));
    } else if (v11 == a1->f0xe_16) {
        v19 = 7;
        *(uint128_t *)v10 = *(uint128_t *)(a3 + (v19 << 4));
    }
    v20 = a4 + 32;
    *(uint128_t *)v20 = 0;
    v21 = a2->f0x4_16;
    if (v21 == a1->f0x0_16) {
        v22 = 0;
    } else if (v21 == a1->f0x2_16) {
        v22 = 1;
    } else if (v21 == a1->f0x4_16) {
        v22 = 2;
    } else if (v21 == a1->f0x6_16) {
        v22 = 3;
    } else if (v21 == a1->f0x8_16) {
        v22 = 4;
    } else if (v21 == a1->f0xa_16) {
        v22 = 5;
    } else if (v21 == a1->f0xc_16) {
        v22 = 6;
    } else {
        if (v21 != a1->f0xe_16) goto L_141ae0189;
        v22 = 7;
    }
    *(uint128_t *)v20 = *(uint128_t *)(a3 + (v22 << 4));
L_141ae0189:
    v23 = a4 + 48;
    *(uint128_t *)v23 = 0;
    v24 = a2->f0x6_16;
    if (__builtin_expect(!!(v24 == a1->f0x0_16), 0)) {
        v25 = 0;
    } else if (v24 == a1->f0x2_16) {
        v25 = 1;
    } else if (v24 == a1->f0x4_16) {
        v25 = 2;
    } else if (v24 == a1->f0x6_16) {
        v25 = 3;
    } else if (v24 == a1->f0x8_16) {
        v25 = 4;
    } else if (v24 == a1->f0xa_16) {
        v25 = 5;
    } else if (v24 == a1->f0xc_16) {
        v25 = 6;
    } else {
        if (v24 != a1->f0xe_16) goto L_141ae01e6;
        v25 = 7;
    }
    *(uint128_t *)v23 = *(uint128_t *)(a3 + (v25 << 4));
L_141ae01e6:
    v26 = a4 + 64;
    *(uint128_t *)v26 = 0;
    v27 = a2->f0x8_16;
    if (v27 == a1->f0x0_16) {
        v28 = 0;
    } else if (v27 == a1->f0x2_16) {
        v28 = 1;
    } else if (v27 == a1->f0x4_16) {
        v28 = 2;
    } else if (v27 == a1->f0x6_16) {
        v28 = 3;
    } else if (v27 == a1->f0x8_16) {
        v28 = 4;
    } else if (v27 == a1->f0xa_16) {
        v28 = 5;
    } else if (v27 == a1->f0xc_16) {
        v28 = 6;
    } else {
        if (v27 != a1->f0xe_16) goto L_141ae0243;
        v28 = 7;
    }
    *(uint128_t *)v26 = *(uint128_t *)(a3 + (v28 << 4));
L_141ae0243:
    v29 = a4 + 80;
    *(uint128_t *)v29 = 0;
    v30 = a2->f0xa_16;
    if (v30 == a1->f0x0_16) {
        v31 = 0;
    } else if (v30 == a1->f0x2_16) {
        v31 = 1;
    } else if (v30 == a1->f0x4_16) {
        v31 = 2;
    } else if (v30 == a1->f0x6_16) {
        v31 = 3;
    } else if (v30 == a1->f0x8_16) {
        v31 = 4;
    } else if (v30 == a1->f0xa_16) {
        v31 = 5;
    } else if (v30 == a1->f0xc_16) {
        v31 = 6;
    } else {
        if (v30 != a1->f0xe_16) goto L_141ae02a0;
        v31 = 7;
    }
    *(uint128_t *)v29 = *(uint128_t *)(a3 + (v31 << 4));
L_141ae02a0:
    v32 = a4 + 96;
    *(uint128_t *)v32 = 0;
    v33 = a2->f0xc_16;
    if (v33 == a1->f0x0_16) {
        v34 = 0;
    } else if (v33 == a1->f0x2_16) {
        v34 = 1;
    } else if (v33 == a1->f0x4_16) {
        v34 = 2;
    } else if (v33 == a1->f0x6_16) {
        v34 = 3;
    } else if (v33 == a1->f0x8_16) {
        v34 = 4;
    } else if (v33 == a1->f0xa_16) {
        v34 = 5;
    } else if (v33 == a1->f0xc_16) {
        v34 = 6;
    } else {
        if (v33 != a1->f0xe_16) goto L_141ae02fd;
        v34 = 7;
    }
    *(uint128_t *)v32 = *(uint128_t *)(a3 + (v34 << 4));
L_141ae02fd:
    v35 = a4 + 112;
    *(uint128_t *)v35 = 0;
    v36 = a2->f0xe_16;
    if (v36 == a1->f0x0_16) {
        v37 = 0;
    } else if (v36 == a1->f0x2_16) {
        v37 = 1;
    } else if (v36 == a1->f0x4_16) {
        v37 = 2;
    } else if (v36 == a1->f0x6_16) {
        v37 = 3;
    } else if (v36 == a1->f0x8_16) {
        v37 = 4;
    } else if (v36 == a1->f0xa_16) {
        v37 = 5;
    } else if (v36 == a1->f0xc_16) {
        v37 = 6;
    } else {
        if (v36 != a1->f0xe_16) {
            return;
        }
        v37 = 7;
    }
    *(uint128_t *)v35 = *(uint128_t *)(a3 + (v37 << 4));
    return;
}
