#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144913d80.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/audio/audio_1400955c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/physics/physics_140168500.h"
#include "americas/src/sub_story/game/audio/audio_140193c00.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c0010.h"
#include "americas/src/sub_story/game/network/network_14037bcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/audio/audio_1412a5260.h"
#include "americas/src/sub_story/game/audio/audio_1448db950.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/script/script_144f626a0.h"
#include "americas/src/sub_story/game/peds/peds_145162950.h"
#include "americas/src/sub_story/game/scene/scene_145464ab0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

uint64_t class_14669cd90::vf9(struct s_144913d80_1 *a2)
{
    struct s_144913d80_44 *v1;
    struct s_144f62a80_2 *v2;
    void *v3, *v4, *v29, *v37, *v38, *v53, *v69, *v76, *v78, *v86;
    uint128_t v5, v6, v7, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v63, v64, v65;
    uint64_t v9, v32, v33, v35, v48, v49, v51, v54, v60, v66, v81, v82, v84, v91, v92;
    struct s_144913d80_33 *v26;
    uint8_t v27, v40, v71, v96;
    struct s_144f62a80_2 *v28;
    struct s_144913d80_37 *v30, *v39, *v46, *v56, *v67, *v70, *v79, *v88, *v93, *v95;
    int32_t v31, v47, v55, v80, v87;
    struct s_144913d80_50 *v34;
    uint32_t v36, v41, v42, v43, v52, v57, v72, v73, v85, v97, v98;
    struct s_144913d80_52 *v44;
    struct s_144913d80_51 *v45;
    struct s_144913d80_45 *v50;
    struct s_144913d80_46 *v58;
    struct s_144913d80_38 *v59, *v90;
    float v61, v62;
    struct s_144913d80_47 *v68;
    struct s_144913d80_49 *v74;
    struct s_144913d80_48 *v75;
    struct s_144f62a80_2 *v77;
    struct s_144913d80_39 *v83;
    struct s_144913d80_40 *v89;
    struct s_144913d80_41 *v94;
    struct s_144913d80_43 *v99;
    struct s_144913d80_42 *v100;
    uint64_t local_3c58;
    uint64_t local_3c50;
    uint8_t local_3c48[80];
    uint128_t local_3bf8;
    uint64_t local_3be8;
    uint8_t local_3bd8[15168];

    __chkstk();
    v1 = (struct s_144913d80_44 *)VCALL(a2, 1)(a2);
    if ((uint32_t)(uint64_t)v1 == 4) {
        v1 = (struct s_144913d80_44 *)a2->f0x10_64;
        if (v1->f0x14_32 != 7) {
            return (uint64_t)v1;
        }
        v2 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152))));
        v3 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152);
        ((struct class_1466998a0 *)((struct class_1466998a0 *)&local_3be8))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v3)) + ((uint64_t)*(uint8_t *)(((char *)(v3)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v2);
        v4 = (void *)a2->f0x8_64;
        if (*(uint32_u *)v4 != 0) {
            ((struct class_146699e40 *)((struct class_146699e40 *)&local_3be8))->vf19(&local_3bf8, (__clobbered_r8 & 0xffffffffffffff00) | 1);
            v5 = *(uint128_t *)(((char *)(v4)) + 16);
            v6 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v7 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v6), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v6, v6);
            v8 = v_fround_rtz32x4(v_fmul32x4(v7, v5));
            v9 = v_truncsats32to16x4(v_ftosi_rtz32x4(v8));
            v10 = v_shuffle32x4(v_shuffle32x4(v5, v_fmuladd32x4(v_fneg32x4(v8), u128(0x4200000042000000, 0x4200000042000000), v5), 4, 5, 2, 3), ((uint128_t)v9 << 64) | v9, 0, 1, 2, 4);
            VCALL(&local_3be8, 17)(&local_3be8, local_3c48, v8, v7);
            v11 = *(uint128_t *)&local_3c48[48];
            *(uint128_t *)&local_3c48[64] = v_sub16x8(v10, v11);
            v12 = v_shuffle32x4(v_fsub32x4(v10, v11), *(uint128_u *)&local_3c48[64], 0, 1, 2, 7);
            v13 = *(uint128_t *)&local_3c48[16];
            v14 = *(uint128_t *)&local_3c48[32];
            v15 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v12, v12, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v16 = v_fmuladd32x4(v_shuffle64x2(v15, v15, 1, 3), 0x4200000042000000, v12);
            v17 = *(uint128_t *)local_3c48;
            v18 = v_shuffle32x4(v13, 0, 0, 4, 1, 5);
            v19 = v_fadd32x4(v_shuffle32x4(v13, v_shuffle32x4(v14, v13, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v20 = v_shuffle32x4(v17, v14, 0, 4, 1, 5);
            v21 = (uint32_t)v16;
            v22 = rcpps(v19);
            v23 = v_fmuladd32x4(v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v17, v14, 2, 6, 3, 7), v_shuffle32x4(v13, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v16, v16, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v20, v18, 2, 6, 3, 7), v_shuffle32x4(v16, v16, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_shuffle32x4(v20, v18, 0, 4, 1, 5)))), v_fmuladd32x4(v_fmuladd32x4(v22, v19, u128(0xbf800000bf800000, 0xbf800000bf800000)), v22, v_fneg32x4(v22)), local_3bf8);
            v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(u128(0x3d8000003d800000, 0x3d8000003d800000), v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                this->f0x128_8 = this->f0x128_8 | 0x80;
            }
        }
    } else {
        if ((uint32_t)(uint64_t)v1 != 0) {
            return (uint64_t)v1;
        }
        v26 = (struct s_144913d80_33 *)this->f0x20_64;
        v1 = ((struct s_140050480_35 *)(*(ptr_u *)(a2->f0x28_64 + 32)));
        if (v1 != NULL && (uint64_t)v1 == *(uint64_u *)(a2->f0x30_64 + 32)) {
            return (uint64_t)v1;
        }
        v27 = this->f0x60_8;
        if (v27 == 1) {
            v28 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152))));
            v29 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152);
            ((struct class_1466998a0 *)((struct class_1466998a0 *)&local_3be8))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v29)) + ((uint64_t)*(uint8_t *)(((char *)(v29)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v28);
            if ((this->f0x129_8 & 1) != 0) {
                sub_145464ab0(((struct s_1401936f0_32 *)(((char *)((void *)a2)) + 8)));
                v30 = (struct s_144913d80_37 *)a2->f0x38_64;
                if (v30 == NULL) goto L_b97;
                local_3c58 = (uint64_t)&a2->f0x38_64;
                for (;;) {
                    v31 = a2->f0x8_32;
                    if (lshr32(v30->f0x8c_32, (uint32_t)(v31 != 0)) & 1) {
                        v32 = 0xffff000000000000;
                    } else {
                        v32 = (uint64_t)*(uint16_u *)(a2->f0x40_64 + ((int64_t)v31 << 1) + 240) << 48;
                    }
                    v33 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)v31 << 3) + 40))), *(uint16_u *)(((char *)((void *)v30)) + ((uint64_t)(uint32_t)v31 << 1) + 40));
                    v34 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x8_32 << 3) + 40)));
                    if (v34 == NULL) {
                        v35 = 0;
                    } else {
                        v36 = v34->f0x10_32;
                        v35 = v36 + (v36 == 0);
                    }
                    sub_140193c00(((uint64_t)(local_3c48)), ((struct s_140193c00_1 *)(&local_3be8)), ((uint64_t)(uint16_t)v33 << 32) | (v35 | v32));
                    v37 = *(ptr_u *)local_3c48;
                    if (((uint64_t)0x78001 >> (VCALL(v37, 52)(v37, *(uint32_u *)&local_3c48[8])   & 0x3f)) & 1) {
                        this->f0x128_8 = this->f0x128_8 | 4;
                    }
                    v38 = (void *)local_3c58;
                    v39 = ((struct s_144913d80_37 *)(*(ptr_u *)v38));
                    if (v39 == NULL) goto L_b97;
                    v30 = (struct s_144913d80_37 *)v39->f0x20_64;
                    *(ptr_u *)v38 = v30;
                    if (v30 == NULL) goto L_b97;
                    a2->f0x10_32 = 0;
                    v40 = v30->f0x8b_8;
                    a2->f0x14_32 = v40;
                    if (v40 == 0) {
                        v41 = 1;
                        for (;;) {
                            v42 = v30->f0x8b_8;
                            if (v41 < v42) break;
                            v30 = (struct s_144913d80_37 *)v30->f0x20_64;
                            if (v30 == NULL || a2->f0x18_8 == 0) goto continue_b93;
                            while (v30->f0x8b_8 == 0 || v30->f0x4c_8 == 1) {
                                v30 = (struct s_144913d80_37 *)v30->f0x20_64;
                                if (v30 == NULL) {
                                    v43 = v40;
                                    goto break_b96;
                                }
                            }
                        continue_b93:
                            if (v30 == NULL) {
                                v43 = v40;
                                goto break_b96;
                            }
                            v41 = 0;
                        }
                        a2->f0x10_32 = v41;
                        local_3c50 = v41;
                        v44 = (struct s_144913d80_52 *)sub_145165400();
                        a2->f0x40_64 = *(uint16_u *)(((char *)((void *)v30)) + (local_3c50 << 1) + 112) * v44->f0x14_32 + v44->f0x8_64;
                        a2->f0x14_32 = v42;
                        a2->f0x38_64 = (uint64_t)v30;
                    } else {
                        v45 = (struct s_144913d80_51 *)sub_145165400();
                        a2->f0x40_64 = v30->f0x70_16 * v45->f0x14_32 + v45->f0x8_64;
                    }
                }
            } else {
                if (v26->f0x38_8 != 1) goto L_b97;
                sub_145464ab0(((struct s_1401936f0_32 *)(((char *)((void *)a2)) + 8)));
                v46 = (struct s_144913d80_37 *)a2->f0x38_64;
                if (v46 == NULL) goto L_b97;
                local_3c58 = (uint64_t)&a2->f0x38_64;
                for (;;) {
                    v47 = a2->f0x8_32;
                    if (lshr32(v46->f0x8c_32, (uint32_t)(v47 != 0)) & 1) {
                        v48 = 0xffff000000000000;
                    } else {
                        v48 = (uint64_t)*(uint16_u *)(a2->f0x40_64 + ((int64_t)v47 << 1) + 240) << 48;
                    }
                    v49 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)v47 << 3) + 40))), *(uint16_u *)(((char *)((void *)v46)) + ((uint64_t)(uint32_t)v47 << 1) + 40));
                    v50 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x8_32 << 3) + 40)));
                    if (v50 == NULL) {
                        v51 = 0;
                    } else {
                        v52 = v50->f0x10_32;
                        v51 = v52 + (v52 == 0);
                    }
                    sub_140193c00(((uint64_t)(local_3c48)), ((struct s_140193c00_1 *)(&local_3be8)), ((uint64_t)(uint16_t)v49 << 32) | (v51 | v48));
                    v53 = *(ptr_u *)local_3c48;
                    v54 = VCALL(v53, 52)(v53, *(uint32_u *)&local_3c48[8]);
                    a2->f0x10_32 = 0;
                    v55 = a2->f0x14_32;
                    if (v55 >= 1) {
                        v56 = (struct s_144913d80_37 *)a2->f0x38_64;
                        v57 = (uint64_t)1 << ((uint8_t)v54 & 0x3f);
                        v58 = (struct s_144913d80_46 *)sub_145165400();
                        v59 = (struct s_144913d80_38 *)(v56->f0x70_16 * v58->f0x14_32 + v58->f0x8_64);
                        a2->f0x40_64 = (uint64_t)v59;
                        v60 = 0;
                        do {
                            v61 = f32_min_x86(v59->f0x2c_f32, v26->f0x30_f32);
                            if ((v57 & 0x78001) == 0) {
                                v62 = v61;
                            } else {
                                v63 = *(uint128_t *)(((char *)((void *)v59)) + 64);
                                if (a2->f0xc_32 != 0) {
                                    v63 = v63 ^ u128(0x8000000080000000, 0x8000000080000000);
                                }
                                v64 = v_shuffle32x4(v_fmul32x4(v63, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
                                v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
                                if (!(0.5f > as_f32((uint32_t)(v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
                                    v62 = v61;
                                } else {
                                    v62 = f32_min_x86(v61, v26->f0x34_f32);
                                }
                            }
                            v66 = v60 + 1;
                            v59->f0x2c_f32 = v62;
                            a2->f0x10_32 = v66;
                            if (v66 < (uint64_t)v55) {
                                v67 = (struct s_144913d80_37 *)a2->f0x38_64;
                                v68 = (struct s_144913d80_47 *)sub_145165400();
                                v59 = (struct s_144913d80_38 *)(*(uint16_u *)(((char *)((void *)v67)) + (v60 << 1) + 114) * v68->f0x14_32 + v68->f0x8_64);
                                a2->f0x40_64 = (uint64_t)v59;
                            }
                            v60 = v66;
                        } while (v60 < (uint64_t)v55);
                    }
                    v69 = (void *)local_3c58;
                    v70 = ((struct s_144913d80_37 *)(*(ptr_u *)v69));
                    if (v70 == NULL) goto L_b97;
                    v46 = (struct s_144913d80_37 *)v70->f0x20_64;
                    *(ptr_u *)v69 = v46;
                    if (v46 == NULL) goto L_b97;
                    a2->f0x10_32 = 0;
                    v71 = v46->f0x8b_8;
                    a2->f0x14_32 = v71;
                    if (v71 == 0) {
                        v72 = 1;
                        for (;;) {
                            v73 = v46->f0x8b_8;
                            if (v72 < v73) break;
                            v46 = (struct s_144913d80_37 *)v46->f0x20_64;
                            if (v46 == NULL || a2->f0x18_8 == 0) goto continue_b68;
                            while (v46->f0x8b_8 == 0 || v46->f0x4c_8 == 1) {
                                v46 = (struct s_144913d80_37 *)v46->f0x20_64;
                                if (v46 == NULL) {
                                    v43 = v71;
                                    goto break_b96;
                                }
                            }
                        continue_b68:
                            if (v46 == NULL) {
                                v43 = v71;
                                goto break_b96;
                            }
                            v72 = 0;
                        }
                        a2->f0x10_32 = v72;
                        v74 = (struct s_144913d80_49 *)sub_145165400();
                        a2->f0x40_64 = *(uint16_u *)(((char *)((void *)v46)) + ((uint64_t)v72 << 1) + 112) * v74->f0x14_32 + v74->f0x8_64;
                        a2->f0x14_32 = v73;
                        a2->f0x38_64 = (uint64_t)v46;
                    } else {
                        v75 = (struct s_144913d80_48 *)sub_145165400();
                        a2->f0x40_64 = v46->f0x70_16 * v75->f0x14_32 + v75->f0x8_64;
                    }
                }
            }
        break_b96:
            v76 = (void *)local_3c58;
            a2->f0x10_32 = v43;
            *(uint64_u *)v76 = 0;
        } else {
            if (v27 != 0) {
                return v27;
            }
            v77 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152))));
            v78 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152);
            ((struct class_1466998a0 *)((struct class_1466998a0 *)&local_3be8))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v78)) + ((uint64_t)*(uint8_t *)(((char *)(v78)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v77);
            local_3c58 = (uint64_t)&a2->f0x8_32;
            sub_145464ab0(((struct s_1401936f0_32 *)(((char *)((void *)a2)) + 8)));
            v79 = (struct s_144913d80_37 *)a2->f0x38_64;
            if (v79 != NULL) {
                for (;;) {
                    v80 = *(uint32_u *)local_3c58;
                    if (lshr32(v79->f0x8c_32, (uint32_t)(v80 != 0)) & 1) {
                        v81 = 0xffff000000000000;
                    } else {
                        v81 = (uint64_t)*(uint16_u *)(a2->f0x40_64 + ((int64_t)v80 << 1) + 240) << 48;
                    }
                    v82 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)v80 << 3) + 40))), *(uint16_u *)(((char *)((void *)v79)) + ((uint64_t)(uint32_t)v80 << 1) + 40));
                    v83 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x8_32 << 3) + 40)));
                    if (v83 == NULL) {
                        v84 = 0;
                    } else {
                        v85 = v83->f0x10_32;
                        v84 = v85 + (v85 == 0);
                    }
                    sub_140193c00(((uint64_t)(local_3c48)), ((struct s_140193c00_1 *)(&local_3be8)), ((uint64_t)(uint16_t)v82 << 32) | (v84 | v81));
                    v86 = *(ptr_u *)local_3c48;
                    if (!(((uint64_t)72 >> (VCALL(v86, 52)(v86, *(uint32_u *)&local_3c48[8])   & 0x3f)) & 1) && (int8_t)this->f0x128_8 >= 0) {
                        a2->f0x10_32 = 0;
                        v87 = a2->f0x14_32;
                        if (v87 >= 1) {
                            v88 = (struct s_144913d80_37 *)a2->f0x38_64;
                            v89 = (struct s_144913d80_40 *)((void * (*)(FD_ANYARGS))sub_145165400)(72);
                            v90 = (struct s_144913d80_38 *)(v88->f0x70_16 * v89->f0x14_32 + v89->f0x8_64);
                            a2->f0x40_64 = (uint64_t)v90;
                            v91 = 0;
                            do {
                                v92 = v91 + 1;
                                v90->f0x2c_f32 = f32_min_x86(v90->f0x2c_f32, v26->f0x44_f32);
                                a2->f0x10_32 = v92;
                                if (v92 < (uint64_t)v87) {
                                    v93 = (struct s_144913d80_37 *)a2->f0x38_64;
                                    v94 = (struct s_144913d80_41 *)sub_145165400();
                                    v90 = (struct s_144913d80_38 *)(*(uint16_u *)(((char *)((void *)v93)) + (v91 << 1) + 114) * v94->f0x14_32 + v94->f0x8_64);
                                    a2->f0x40_64 = (uint64_t)v90;
                                }
                                v91 = v92;
                            } while (v91 < (uint64_t)v87);
                        }
                    }
                    v95 = (struct s_144913d80_37 *)a2->f0x38_64;
                    if (v95 == NULL) break;
                    v79 = (struct s_144913d80_37 *)v95->f0x20_64;
                    a2->f0x38_64 = (uint64_t)v79;
                    if (v79 == NULL) break;
                    a2->f0x10_32 = 0;
                    v96 = v79->f0x8b_8;
                    a2->f0x14_32 = v96;
                    if (v96 == 0) {
                        v97 = 1;
                        for (;;) {
                            v98 = v79->f0x8b_8;
                            if (v97 < v98) break;
                            v79 = (struct s_144913d80_37 *)v79->f0x20_64;
                            if (v79 == NULL || a2->f0x18_8 == 0) goto continue_b31;
                            do {
                                if (v79->f0x8b_8 != 0 && v79->f0x4c_8 != 1) goto continue_b31;
                                v79 = (struct s_144913d80_37 *)v79->f0x20_64;
                            } while (v79 != NULL);
                        L_1449144eb:
                            a2->f0x10_32 = v96;
                            a2->f0x38_64 = 0;
                            goto L_b97;
                        continue_b31:
                            if (v79 == NULL) goto L_1449144eb;
                            v97 = 0;
                        }
                        a2->f0x10_32 = v97;
                        v99 = (struct s_144913d80_43 *)sub_145165400();
                        a2->f0x40_64 = *(uint16_u *)(((char *)((void *)v79)) + ((uint64_t)v97 << 1) + 112) * v99->f0x14_32 + v99->f0x8_64;
                        a2->f0x14_32 = v98;
                        a2->f0x38_64 = (uint64_t)v79;
                    } else {
                        v100 = (struct s_144913d80_42 *)sub_145165400();
                        a2->f0x40_64 = v79->f0x70_16 * v100->f0x14_32 + v100->f0x8_64;
                    }
                }
            }
        }
    }
L_b97:
    local_3be8 = (uint64_t)&g_146696f80;
    v1 = (struct s_144913d80_44 *)sub_144e2aa90(local_3bd8);
    return (uint64_t)v1;
}
