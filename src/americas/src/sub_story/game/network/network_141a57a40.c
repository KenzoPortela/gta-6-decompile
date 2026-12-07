#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a57a40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140bf8e30.h"
#include "americas/src/sub_story/game/peds/peds_140e7d7f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/physics/physics_145454950.h"

void sub_141a57a40(struct s_141a57a40_0 *a1, uint64_t a2, void *a3)
{
    struct s_141a57a40_32 *v1;
    struct s_145454950_0 *v2;
    uint8_t v3;
    uint128_t v4, v14, v22, v24, v33, v36, v43, v44, v45, v46, v57, v58, v59, v60, v61, v62, v63, v84,
        v85, v86, v87, v88, v89;
    void *v5, *v6, *v7, *v13, *v28, *v50, *v56, *v68, *v69, *v70, *v74, *v81;
    uint32_t v8, v11, v12, v16, v20, v21, v37, v40, v41, v48, v49, v51, v54, v55, v66, v72, v73;
    uint64_t v9, v17, v18, v38, v42, v52, v67;
    struct s_141a57a40_33 *v10;
    struct s_141a57a40_34 *v15;
    struct s_141a57a40_36 *v19;
    float v23, v25, v26, v27, v29, v30, v31, v32, v34, v35, v64, v65, v75, v76, v77, v78, v79, v80, v82,
        v83;
    struct s_141a57a40_37 *v39;
    struct s_141a57a40_38 *v47;
    struct s_141a57a40_39 *v53;
    struct s_141a57a40_40 *v71;
    uint64_t local_158;
    uint64_t local_150;
    uint8_t local_148[8];
    uint64_t local_140;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[24];
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;

    v1 = (struct s_141a57a40_32 *)a1->f0x10_64;
    local_158 = a2;
    local_d8 = *(uint128_t *)((void *)v1 + 112);
    sub_144dc3790(&local_d8, &local_128);
    *(uint32_u *)a3 = 0;
    local_140 = (uint64_t)a3;
    v2 = (struct s_145454950_0 *)sub_144f20050(v1->f0x9c_32);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v3 = 0;
        v4 = 0;
        v5 = (void *)local_158;
    } else {
        sub_145454950(v2, local_118);
        v6 = *(ptr_u *)&local_118[8];
        v7 = *(ptr_u *)&local_118[16];
        if (v6 == v7) {
            v3 = 0;
            v4 = 0;
            v5 = (void *)local_158;
        } else {
            local_150 = (uint64_t)a1;
            do {
                v8 = *(uint32_u *)v6;
                v9 = (uint64_t)v8 & 0x1ffff;
                if (v9 == 0x1ffff) goto continue_141a581f4;
                v10 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3));
                if (v10 == NULL) goto continue_141a581f4;
                v11 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
                if (((v11 >> 17) & 0x3ff) != v8 >> 22) goto continue_141a581f4;
                v12 = v10->f0x30_32;
                if ((v11 & v12) != v12) goto continue_141a581f4;
                v13 = (void *)v10->f0x0_64;
                if (v13 == NULL) goto continue_141a581f4;
                *(ptr_u *)local_118 = v6;
                v14 = local_128;
                *(uint64_u *)local_148 = 0;
                v15 = v13 + (uint32_t)v9 * v10->f0x8_32;
                v4 = 0;
                for (;;) {
                    v16 = *(uint32_u *)(local_150 + 544);
                    v17 = (uint64_t)v16 & 0x1ffff;
                    if (v17 == 0x1ffff) {
                        v18 = 0;
                    } else {
                        v19 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v16 >> 17) & 0x1f) << 3));
                        if (v19 == NULL) {
                            v18 = 0;
                        } else {
                            v20 = *(uint32_u *)(v19->f0x28_64 + (v17 << 2));
                            v21 = v19->f0x30_32;
                            v18 = (((v16 >> 22) ^ ((v20 >> 17) & 0x3ff)) | ((v20 & v21) ^ v21)) != 0 ? 0 : v19->f0x8_32 * (uint32_t)v17 + v19->f0x0_64;
                        }
                    }
                    if (__builtin_expect(!!((uint64_t)v15 != v18 && (void *)v15 != v1 && v15->f0x30_8 == 3), 0)) {
                        if ((uint8_t)sub_144ed25d0(v15->f0x9c_32) == 0) {
                            local_f8 = *(uint128_t *)((void *)v15 + 112);
                            sub_144dc3790(&local_f8, &local_e8);
                            v22 = v_fsub32x4(v14, local_e8);
                            v23 = *(float_u *)&g_14a9511c0;
                            v24 = v_fmul32x4(v22, v22);
                            v25 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)));
                            if (!(v25 > v23 * v23) && !(1e-6f > f32_max_x86(as_f32(as_u32(v25) ^ 0x80000000), v25))) {
                                v26 = *(float_u *)&g_14a9511c4;
                                v27 = f32_sqrt(v25);
                                v28 = (void *)local_140;
                                v29 = v23 - v26;
                                if (v29 != 0.0f) {
                                    v30 = v27 - v26;
                                    if (v30 != 0.0f) {
                                        v31 = v30 / v29;
                                        v32 = as_f32((uint32_t)~(int32_t)-(int32_t)(v31 < 0.0f) & as_u32(f32_min_x86(1.0f, v31)));
                                    } else {
                                        v32 = 0.0f;
                                    }
                                } else {
                                    v32 = 0.0f;
                                }
                                v33 = v_shuffle32x4((uint128_t)as_u32(v27), (uint128_t)as_u32(v27), 0, 0, 0, 0);
                                v34 = 1.0f - v32;
                                v35 = *(float_u *)v28;
                                v36 = rcpps(v33);
                                *(uint64_u *)local_148 = ((uint64_t)&local_f8 & 0xffffffffffffff00) | 1;
                                v4 = v_fmuladd32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v36, v33, u128(0xbf800000bf800000, 0xbf800000bf800000))), v36, v36), v_shuffle32x4(v22, 0, 0, 1, 6, 3)), v_shuffle32x4((uint128_t)as_u32(v34), (uint128_t)as_u32(v34), 0, 0, 0, 0), v4);
                                if (v34 > v35) {
                                    *(float_u *)v28 = v34;
                                }
                            }
                        }
                    }
                    v6 = v6 + 4;
                    for (;;) {
                        if (v6 != v7) {
                            v37 = *(uint32_u *)v6;
                            v38 = (uint64_t)v37 & 0x1ffff;
                            if (v38 != 0x1ffff) {
                                v39 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v37 >> 17) & 0x1f) << 3));
                                if (v39 != NULL) {
                                    v40 = *(uint32_u *)(v39->f0x28_64 + (v38 << 2));
                                    if (((v40 >> 17) & 0x3ff) == v37 >> 22) {
                                        v41 = v39->f0x30_32;
                                        if ((v40 & v41) != v41) {
                                            v42 = 0;
                                            goto continue_b24;
                                        }
                                        v42 = v39->f0x8_32 * (uint32_t)v38 + v39->f0x0_64;
                                        goto continue_b24;
                                    }
                                }
                            }
                            v42 = 0;
                            goto continue_b24;
                        }
                    L_141a57e20:
                        if ((*(uint8_t *)local_148 & 1) == 0) {
                            v3 = 0;
                        } else {
                            v43 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
                            v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
                            v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
                            v46 = rsqrtps(v45);
                            v3 = 1;
                            v4 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v45), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v46, v46), v45), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v46, v46), v4), 0x3f800000);
                        }
                        a1 = (struct s_141a57a40_0 *)local_150;
                        v5 = (void *)local_158;
                        goto L_b42;
                    continue_b24:
                        if (v42 == 0) {
                            v6 = v6 + 4;
                        } else {
                            break;
                        }
                    }
                    if ((uint32_t)v38 == 0x1ffff) goto L_141a57e20;
                    v47 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v37 >> 17) & 0x1f) << 3));
                    if (v47 == NULL) goto L_141a57e20;
                    v48 = *(uint32_u *)(v47->f0x28_64 + (v38 << 2));
                    if (((v48 >> 17) & 0x3ff) != v37 >> 22) goto L_141a57e20;
                    v49 = v47->f0x30_32;
                    if ((v48 & v49) != v49) goto L_141a57e20;
                    v50 = (void *)v47->f0x0_64;
                    if (v50 == NULL) goto L_141a57e20;
                    v15 = v50 + v47->f0x8_32 * (uint32_t)v38;
                }
            continue_141a581f4:
                v6 = v6 + 4;
            } while (v6 != v7);
            a1 = (struct s_141a57a40_0 *)local_150;
            v3 = 0;
            v4 = 0;
            v5 = (void *)local_158;
        }
    }
L_b42:
    v51 = a1->f0x220_32;
    v52 = (uint64_t)v51 & 0x1ffff;
    if (v52 != 0x1ffff) {
        v53 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v51 >> 17) & 0x1f) << 3));
        if (v53 != NULL) {
            v54 = *(uint32_u *)(v53->f0x28_64 + (v52 << 2));
            if (((v54 >> 17) & 0x3ff) == v51 >> 22 && (v55 = v53->f0x30_32, (v54 & v55) == v55)) {
                v56 = (void *)v53->f0x0_64;
                if (v56 != NULL) {
                    sub_141a58220(v56 + (uint32_t)v52 * v53->f0x8_32, &local_128, local_118, &local_138);
                    v57 = v_fsub32x4(local_128, *(uint128_u *)local_118);
                    v58 = v_fmul32x4(v57, v57);
                    goto L_b48;
                }
            }
        }
    }
    *(uint128_t *)local_118 = *(uint128_t *)((void *)a1 + 1360);
    v59 = v_fsub32x4(local_128, *(uint128_u *)local_118);
    v58 = v_fmul32x4(v59, v59);
    v60 = v_shuffle32x4(v58, 0, 0, 1, 2, 7);
    v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
    v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
    v63 = rsqrtps(v62);
    local_138 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v62), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v63, v63), v62), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v63, v63), v59), 0x3f800000);
L_b48:
    v64 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7)));
    if (1e-6f > f32_max_x86(as_f32(as_u32(v64) ^ 0x80000000), v64)) {
        *(uint128_t *)v5 = v4;
        return;
    }
    v65 = a1->f0x394_f32;
    if (*(float_u *)&g_14a95110c > f32_max_x86(as_f32(as_u32(v65) ^ 0x80000000), v65)) {
        *(uint128_t *)v5 = v4;
        return;
    }
    v66 = a1->f0x220_32;
    v67 = (uint64_t)v66 & 0x1ffff;
    if (v67 == 0x1ffff) {
        v68 = (void *)&g_14a9511b8;
        v69 = (void *)&g_14a9511b0;
        v70 = (void *)&g_14a9511a4;
    } else {
        v71 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v66 >> 17) & 0x1f) << 3));
        if (v71 == NULL) {
            v68 = (void *)&g_14a9511b8;
            v69 = (void *)&g_14a9511b0;
            v70 = (void *)&g_14a9511a4;
        } else {
            v72 = *(uint32_u *)(v71->f0x28_64 + (v67 << 2));
            if (((v72 >> 17) & 0x3ff) != v66 >> 22) {
                v68 = (void *)&g_14a9511b8;
                v69 = (void *)&g_14a9511b0;
                v70 = (void *)&g_14a9511a4;
            } else {
                v73 = v71->f0x30_32;
                if ((v72 & v73) != v73) {
                    v68 = (void *)&g_14a9511b8;
                    v69 = (void *)&g_14a9511b0;
                    v70 = (void *)&g_14a9511a4;
                } else {
                    v74 = (void *)v71->f0x0_64;
                    if (v74 == NULL || *(uint8_t *)(v74 + (uint32_t)v67 * v71->f0x8_32 + 48) != 2) {
                        v68 = (void *)&g_14a9511b8;
                        v69 = (void *)&g_14a9511b0;
                        v70 = (void *)&g_14a9511a4;
                    } else {
                        v68 = (void *)&g_14a9511bc;
                        v69 = (void *)&g_14a9511b4;
                        v70 = (void *)&g_14a9511a8;
                    }
                }
            }
        }
    }
    v75 = *(float_u *)v68;
    v76 = *(float_u *)v69 - v75;
    if (v76 != 0.0f) {
        v77 = f32_sqrt(v64) / v65 - v75;
        if (v77 != 0.0f) {
            v78 = v77 / v76;
            v79 = as_f32((uint32_t)~(int32_t)-(int32_t)(v78 < 0.0f) & as_u32(f32_min_x86(1.0f, v78)));
        } else {
            v79 = 0.0f;
        }
    } else {
        v79 = 0.0f;
    }
    v80 = *(float_u *)v70;
    v81 = (void *)local_140;
    v82 = 1.0f - v79;
    if (__builtin_expect(!!(v82 > *(float_u *)v81), 1)) {
        *(float_u *)v81 = v82;
    }
    if (__builtin_expect(!!(v3 == 0), 0)) {
        *(uint128_t *)v5 = local_138;
        return;
    }
    v83 = v82 * v80;
    v84 = (uint128_t)as_u32(1.0f - v83);
    v85 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v83), (uint128_t)as_u32(v83), 0, 0, 0, 0), local_138, v_fmul32x4(v_shuffle32x4(v84, v84, 0, 0, 0, 0), v4));
    v86 = v_shuffle32x4(v_fmul32x4(v85, v85), 0, 0, 1, 2, 7);
    v87 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
    v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
    v89 = rsqrtps(v88);
    *(uint128_t *)v5 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v88), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v89, v89), v88), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v89, v89), v85), 0x3f800000);
    return;
}

void sub_141a58220(struct s_141a58220_0 *a1, struct s_141a58220_1 *a2, struct s_141a58220_1 *a3, struct s_141a58220_3 *a4)
{
    uint64_t v1;
    void *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v18, v19, v21, v22, v25,
        v26, v27, v28, v32, v33, v34, v35, v36, v37, v38, v39;
    float v17, v20, v29, v31;
    struct s_141a58220_1 *v23, *v24;
    bool v30;
    uint8_t local_138[32];
    uint8_t local_118[32];
    uint128_t local_f8;
    uint8_t local_e8[64];

    if (a1->f0x30_8 == 2) {
        v1 = sub_144eb4210(a1->f0x9c_32);
        if (v1 != 0) {
            v2 = (void *)(v1 + 192);
            sub_141a58550(v2, local_e8);
            v3 = *(uint128_t *)a2;
            v4 = *(uint128_t *)&local_e8[48];
            v5 = *(uint128_t *)local_e8;
            v6 = *(uint128_t *)&local_e8[16];
            v7 = *(uint128_t *)&local_e8[32];
            *(uint128_t *)local_118 = 0;
            v8 = v_fsub32x4(v3, v4);
            v9 = v_shuffle32x4(v_fmul32x4(v5, v8), 0, 0, 1, 2, 7);
            v10 = v_shuffle32x4(v_fmul32x4(v6, v8), 0, 0, 1, 2, 7);
            v11 = v_shuffle32x4(v_fmul32x4(v7, v8), 0, 0, 1, 2, 7);
            v12 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            v13 = v_fadd32x4(v_shuffle32x4(v11, v10, 0, 2, 4, 6), v_shuffle32x4(v11, v10, 1, 3, 5, 7));
            v14 = v_fadd32x4(v_shuffle32x4(v9, v10, 0, 2, 4, 6), v_shuffle32x4(v9, v10, 1, 3, 5, 7));
            v15 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v16 = v_fadd32x4(v_shuffle32x4(v14, v13, 0, 2, 4, 6), v_shuffle32x4(v14, v13, 1, 3, 5, 7));
            sub_144dc7690(v2, local_118, &local_118[4]);
            v17 = *(float_u *)local_118;
            if (v17 > as_f32((uint32_t)v15 & 0x7fffffff)) {
                v18 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
                v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                v20 = *(float_u *)&local_118[4];
                if (!(v20 > as_f32((uint32_t)v19 & 0x7fffffff))) {
                    v21 = *(uint128_t *)local_118;
                    v22 = v_fmin_x86_32x4(v_fmax_x86_32x4(v16, v21 ^ u128(0x8000000080000000, 0x8000000080000000)), v21);
                    v23 = a2;
                    v24 = a3;
                } else {
                    v25 = v_shuffle32x4(v15, v19, 0, 4, -1, -1);
                    v26 = v_shuffle32x4((uint128_t)as_u32(v17), (uint128_t)as_u32(v20), 0, 4, 2, 3);
                    v27 = v26 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v28 = v_fsub32x4(v_select32x4(v_fcmp_olt32x4(v25, 0), v27, v26), v25) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                    v29 = as_f32((uint32_t)v_shuffle32x4(v28, v28, 1, 1, 7, 7));
                    v30 = !(v29 > as_f32((uint32_t)v28));
                    if (v29 > as_f32((uint32_t)v28)) {
                        v31 = as_f32((uint32_t)v15);
                    } else {
                        v31 = as_f32((uint32_t)v19);
                    }
                    *(uint128_t *)&local_118[16] = v27;
                    v32 = (uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v31), v_select32x4(insert128(v28, (uint32_t)-(int32_t)(as_f32((uint32_t)v28) < v29), 0, 32), (uint128_t)as_u32(v17), (uint128_t)as_u32(v20)), (uint128_t)*(uint32_u *)(local_138 + ((uint64_t)v30 << 2) + 48));
                    v22 = v_select32x4(v_eq32x4(v_shuffle32x4((uint128_t)v30, (uint128_t)v30, 0, 0, 0, 0), u128(0x300000002, 0x100000000)), v_shuffle32x4(v32, v32, 0, 0, 0, 0), v16);
                    v23 = a3;
                    v24 = a2;
                }
            } else {
                v33 = *(uint128_t *)local_118;
                v22 = v_fmin_x86_32x4(v_fmax_x86_32x4(v16, v33 ^ u128(0x8000000080000000, 0x8000000080000000)), v33);
                v23 = a2;
                v24 = a3;
            }
            v34 = (uint32_t)v22;
            *(uint128_t *)a3 = v_fmuladd32x4(v_shuffle32x4(v22, v22, 2, 2, 6, 6), v7, v_fmuladd32x4(v_shuffle32x4(v22, v22, 1, 1, 5, 5), v6, v_fmuladd32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v5, v4)));
            a3->f0x8_32 = a2->f0x8_32;
            v35 = v_fsub32x4(*(uint128_t *)v23, *(uint128_u *)v24);
            v36 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
            v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
            v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
            v39 = rsqrtps(v38);
            *(uint128_t *)a4 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v38), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v39, v39), v38), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v39, v39), v35), 0x3f800000);
            return;
        }
    }
    local_f8 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_f8, local_e8);
    *(uint128_t *)a3 = *(uint128_t *)local_e8;
    *(uint128_t *)a4 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)local_e8);
    v35 = *(uint128_t *)a4;
    a4->f0x8_32 = 0;
    v36 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
    v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
    v39 = rsqrtps(v38);
    *(uint128_t *)a4 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v38), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v39, v39), v38), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v39, v39), v35), 0x3f800000);
    return;
}

void sub_141a58550(struct s_141a58550_0 *a1, void *a2)
{
    *(uint64_u *)a2 = a1->f0x20_64;
    *(uint64_u *)(a2 + 8) = 0;
    *(uint64_u *)(a2 + 16) = a1->f0x10_64;
    *(uint64_u *)(a2 + 24) = 0;
    *(uint128_t *)(a2 + 32) = 0;
    *(uint64_u *)(a2 + 48) = a1->f0x0_64;
    *(uint64_u *)(a2 + 56) = 0;
    return;
}
