#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1411fdca0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/scene/scene_140038650.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/script/script_140193d70.h"
#include "americas/src/sub_story/game/camera/camera_140441520.h"
#include "americas/src/sub_story/game/camera/camera_140a42a50.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1411fe340.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/network/network_144f514d0.h"
#include "americas/src/sub_story/game/network/network_144f51b50.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/scene/scene_145503b60.h"

int32_t sub_1411fdca0(struct s_1411fdca0_0 *a1, struct s_1411fdca0_1 *a2, struct s_1411fdca0_2 *a3, uint64_t a4)
{
    struct s_1411fdca0_32 *r15;
    struct s_1411fdca0_33 *v1;
    uint32_t v2, v17, v23, v27, v29, v32, v33;
    uint8_t v3, v7, v24;
    uint16_t v4, v20;
    int16_t v5, v21;
    bool v6, v18, v19;
    struct s_1411fdca0_34 *v8;
    struct s_1411fdca0_35 *v9;
    struct s_1411fdca0_2 *v10, *v11;
    struct s_1411fdca0_39 *v12;
    uint128_t v13, v16, v22, v26, v36, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50,
        v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68;
    float v14;
    uint64_t v15, v30;
    void *v25, *v34, *v35, *v37;
    struct s_1411fdca0_36 *v28;
    struct s_1411fdca0_41 *v31;
    uint8_t local_a0[18];

    v1 = (struct s_1411fdca0_33 *)sub_144fa1860(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v1 == NULL || (v1->f0xe59_8 & 1) == 0 || ((uint32_t)a3->f0x155_8 | 4) != 13) {
        v2 = a3->f0x155_8;
        if ((((v2 & 0xfffffffe) != 2) & (v2 - 11 > 5)) != 0) {
            v3 = 0;
        } else {
            r15 = (struct s_1411fdca0_32 *)a3->f0x1a8_64;
            v4 = (uint16_t)sub_140193d70(a3, a4, 1);
            if (v4 == 0xffff) {
                v3 = 0;
            } else {
                v5 = *(uint16_u *)(*(uint64_u *)(a3->f0x1a8_64 + 40) + ((uint32_t)((uint64_t)v4 * 5) << 4) + 72);
                if (v5 == -1) {
                    v3 = 0;
                } else {
                    v3 = *(uint32_u *)(r15->f0x20_64 + (int64_t)v5 * 112) >> 20;
                }
            }
        }
        *(uint64_u *)local_a0 = a1->f0x860_64;
        *(uint64_u *)&local_a0[8] = 0xffffffff00000000;
        *(uint16_u *)&local_a0[16] = 1;
        if ((uint8_t)sub_140441670(a3, a4, local_a0) == 0 && (v3 & 1) == 0) {
            r15 = NULL;
            return (uint64_t)r15;
        }
        v6 = a2 == NULL;
        if (v6) {
            if (a3->f0x155_8 != 13) goto L_1411fde0b;
            if ((uint8_t)sub_1411fe340(a1, 0, a3, a4) != 0) {
                r15 = NULL;
                return (uint64_t)r15;
            }
        } else {
            if (a2->f0x30_8 != 4) {
                v7 = 0;
            } else {
                v8 = (struct s_1411fdca0_34 *)sub_144dd11e0(a2->f0x9c_32);
                if (v8 == NULL) {
                    v7 = 0;
                } else {
                    v7 = v8->f0x306_8 >> 7;
                }
            }
            v9 = (struct s_1411fdca0_35 *)sub_144f515e0(a2);
            if (a3->f0x155_8 != 13) {
                if (v9->f0x30_8 != 2) {
                    if (v7 == 0) goto L_1411fde0b;
                    r15 = NULL;
                    return (uint64_t)r15;
                }
                v10 = (struct s_1411fdca0_2 *)v9->f0x38_64;
                if (v10 == NULL) {
                    v11 = a3;
                } else {
                    v11 = v10->f0x10_32 == 0 ? a3 : v10;
                }
                v12 = (struct s_1411fdca0_39 *)v11->f0x8_64;
                v13 = VCALL(v12, 6)(v12);
                v14 = as_f32((uint32_t)v13);
                goto L_b16;
            }
            if ((uint8_t)sub_1411fe340(a1, a2, a3, a4) != 0) {
                r15 = NULL;
                return (uint64_t)r15;
            }
        }
        r15 = (struct s_1411fdca0_32 *)a3->f0x1a8_64;
        v15 = sub_140193d70(a3, a4, 1);
        v14 = *(float_u *)(r15->f0x28_64 + ((uint32_t)((uint64_t)(uint16_t)v15 * 5) << 4) + 44);
        goto L_b16;
    L_1411fde0b:
        v16 = VCALL(a3, 7)(a3, a4, 1, 0, 0);
        v14 = as_f32((uint32_t)v16);
    L_b16:
        v17 = a3->f0x155_8;
        v18 = (v17 & 0xfffffffe) == 2;
        v19 = v17 - 11 < 6;
        if (v14 != 3.4028235e38f && (v18 | v19) != 0) {
            r15 = (struct s_1411fdca0_32 *)a3->f0x1a8_64;
            v20 = (uint16_t)sub_140193d70(a3, a4, 1);
            if (v20 != 0xffff) {
                v21 = *(uint16_u *)(*(uint64_u *)(a3->f0x1a8_64 + 40) + ((uint32_t)((uint64_t)v20 * 5) << 4) + 72);
                if (v21 != -1) {
                    __unknown("unlifted vcvtph2ps",   *(uint16_u *)(r15->f0x20_64 + (int64_t)v21 * 112 + 90),   &v22);
                    if (1.0f > as_f32((uint32_t)v22)) {
                        if (0.01f > as_f32((uint32_t)v22)) {
                            v14 = 3.4028235e38f;
                        } else {
                            v14 = v14 / as_f32((uint32_t)v22);
                        }
                    }
                }
            }
        }
        if (v6) {
            v23 = 0x3f800000;
        } else {
            v24 = a2->f0x30_8;
            if (v24 != 4) {
                if (v24 != 3) {
                    v23 = 0x3f800000;
                } else {
                    v25 = *(ptr_u *)(a1->f0x860_64 + 8);
                    v26 = VCALL(v25, 6)(v25);
                    v23 = as_u32(as_f32((uint32_t)v26) / *(float_u *)(*(uint64_u *)&g_14a9e88e8 + 32));
                }
            } else {
                v27 = a2->f0x9c_32;
                if ((uint8_t)sub_144f40600(v27) != 0) {
                    r15 = NULL;
                    return (uint64_t)r15;
                }
                v28 = (struct s_1411fdca0_36 *)sub_144dd11e0(v27);
                if (v28 == NULL) {
                    v23 = 0x3f800000;
                } else {
                    if ((v28->f0x306_8 & 0x10) != 0) {
                        v29 = v28->f0x27c_32;
                        v30 = (uint64_t)v29 & 0x1ffff;
                        if (v30 != 0x1ffff) {
                            v31 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v29 >> 17) & 0x1f) << 3));
                            if (v31 != NULL) {
                                v32 = *(uint32_u *)(v31->f0x28_64 + (v30 << 2));
                                if (((v32 >> 17) & 0x3ff) == v29 >> 22) {
                                    v33 = v31->f0x30_32;
                                    if ((v32 & v33) == v33) {
                                        v34 = (void *)v31->f0x0_64;
                                        if (v34 != NULL) {
                                            v35 = v34 + (uint32_t)v30 * v31->f0x8_32;
                                            if (*(uint8_t *)(v35 + 48) == 2 && *(uint8_t *)(v35 + 250) == 4) {
                                                r15 = NULL;
                                                return (uint64_t)r15;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                    if ((uint8_t)sub_145503b60(v28->f0x254_32) != 0) {
                        r15 = (struct s_1411fdca0_32 *)(((uint64_t)r15 & 0xffffffffffffff00) | 1);
                        return (uint64_t)r15;
                    }
                    v23 = 0x3f800000;
                }
            }
        }
        if (!(as_f32(v23) * 200.0f > v14) && (v3 & 1) == 0) {
            r15 = NULL;
            return (uint64_t)r15;
        }
        if (!v6) {
            r15 = (struct s_1411fdca0_32 *)(((uint64_t)r15 & 0xffffffffffffff00) | 1);
            if (a2->f0x30_8 == 3) {
                return (uint64_t)r15;
            }
            if ((uint8_t)sub_144ed25d0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156)) != 0) {
                if ((uint8_t)sub_144f51b50(a2->f0x9c_32) != 0) {
                    return (uint64_t)r15;
                }
            }
        }
        v36 = v23;
        v37 = *(ptr_u *)(a3->f0x8_64 + 32);
        v38 = *(uint128_t *)(v37 + 32);
        v39 = *(uint128_t *)(v37 + 48);
        v40 = v_fsub32x4(v38, v39);
        v41 = (uint32_t)v40;
        if ((v_fcmp_uge32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_shuffle32x4(v40, v40, 1, 1, 5, 5)), v_shuffle32x4(v40, v40, 2, 2, 6, 6)), v_shuffle32x4(v36, v36, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v42 = *(uint128_t *)((void *)a3 + 128);
            v43 = *(uint128_t *)((void *)a3 + 96);
            v44 = *(uint128_t *)((void *)a3 + 112);
            v45 = *(uint128_t *)(a1->f0x860_64 + 128);
            v46 = v_shuffle32x4(v43, 0, 0, 4, 1, 5);
            v47 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v42, v42, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v48 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v45, v45, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v49 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v47, v47, 1, 3), v42);
            v50 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v48, v48, 1, 3), v45);
            v51 = *(uint128_t *)((void *)a3 + 80);
            v52 = v_fsub32x4(v50, v49);
            v53 = v_shuffle32x4(v51, v44, 0, 4, 1, 5);
            v54 = v_shuffle32x4(v_shuffle32x4(v51, v44, 2, 6, 3, 7), v_shuffle32x4(v43, 0, 2, 6, 3, 7), 0, 4, 1, 5);
            v55 = v_shuffle32x4(v53, v46, 0, 4, 1, 5);
            v56 = (uint32_t)v52;
            v57 = v_shuffle32x4(v53, v46, 2, 6, 3, 7);
            v58 = v_fmuladd32x4(v54, v_shuffle32x4(v52, v52, 2, 2, 6, 6), v_fmuladd32x4(v57, v_shuffle32x4(v52, v52, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v56, v56, 0, 0, 0, 0), v55)));
            v59 = (uint128_t)as_u32(*(float_u *)(a1->f0x928_64 + 40) + -0.15f);
            v60 = v_fsub32x4(v_fmuladd32x4(v_shuffle32x4(v59, v59, 0, 0, 0, 0), u128(0x80000000bf800000, 0x8000000080000000), v50), v49);
            v61 = (uint32_t)v60;
            v62 = v_fmul32x4(v_fmuladd32x4(v54, v_shuffle32x4(v60, v60, 2, 2, 6, 6), v_fmuladd32x4(v57, v_shuffle32x4(v60, v60, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v61, v61, 0, 0, 0, 0), v55))), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v63 = v_fmul32x4(v38, u128(0x3f0000003f000000, 0x3f0000003f000000));
            v64 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v58, v62);
            v65 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v39, v63);
            v66 = v_fadd32x4(v_fmuladd32x4(v58, u128(0x3f0000003f000000, 0x3f0000003f000000), v62), v_fmuladd32x4(v_fneg32x4(v39), u128(0x3f0000003f000000, 0x3f0000003f000000), v_fneg32x4(v63)));
            v67 = v64 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v68 = v_fcmp_olt32x4(v_fmuladd32x4(v_shuffle32x4(v65, v65, 2, 0, 5, 7), v_shuffle32x4(v67, v67, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v67, v67, 2, 0, 5, 7), v_shuffle32x4(v65, v65, 1, 2, 4, 7))), v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v66, v66, 2, 0, 5, 7)), v_shuffle32x4(v64, v64, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v66, v66, 1, 2, 4, 7), v_shuffle32x4(v64, v64, 2, 0, 5, 7))) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) | v_fcmp_olt32x4(v_fadd32x4(v67, v65), v66 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            r15 = (struct s_1411fdca0_32 *)(((uint64_t)r15 & 0xffffffffffffff00) | (uint8_t)(v_shuffle32x4(v68, v68, 0, 1, 6, 6) != 0));
            return (uint64_t)r15;
        }
    }
    r15 = NULL;
    return (uint64_t)r15;
}
