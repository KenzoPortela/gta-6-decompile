#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/task/ai_14018a690.h"
#include "americas/src/sub_story/game/task/ai_1402eb370.h"
#include "americas/src/sub_story/game/peds/peds_14032f010.h"
#include "americas/src/sub_story/game/network/network_1403766b0.h"
#include "americas/src/sub_story/game/scene/scene_140743850.h"
#include "americas/src/sub_story/game/renderer/renderer_141046f40.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb6bb0.h"
#include "americas/src/sub_story/game/peds/peds_144eb6c10.h"
#include "americas/src/sub_story/game/peds/peds_144eb7050.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4a090.h"
#include "americas/src/sub_story/game/vfx/vfx_144f85530.h"
#include "americas/src/sub_story/game/audio/audio_144f85630.h"
#include "americas/src/sub_story/game/task/ai_144fe15b0.h"
#include "americas/src/sub_story/game/peds/peds_144fe3470.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/audio/audio_14513afd0.h"
#include "americas/src/sub_story/game/audio/audio_14513ba80.h"
#include "americas/src/sub_story/game/audio/audio_14513c500.h"
#include "americas/src/sub_story/game/peds/peds_1451ae870.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/network/network_145229b60.h"
#include "americas/src/sub_story/game/peds/peds_14526b400.h"
#include "americas/src/sub_story/game/task/ai_1453bc1e0.h"
#include "americas/src/sub_story/game/system/system_1454ded80.h"

__regs_t class_1466cd2f0::vf12(struct s_1402713e0_1 *a2)
{
    uint128_t xmm0;
    struct s_1402713e0_33 *rax;
    uint32_t v1, v2;
    uint64_t v3, v4;

    if (__builtin_expect(!!(this->f0x31_8 != 0), 0)) {
        return __regs(  (uint64_t)rax,   xmm0);
    }
    v1 = this->f0x34_32;
    if (v1 > 1) {
        v2 = v1 - 3;
        if (v2 >= 4) {
            rax = (struct s_1402713e0_33 *)(uint64_t)v2;
            return __regs(  (uint64_t)rax,   xmm0);
        }
    }
    rax = (struct s_1402713e0_33 *)sub_144da0df0(*(uint32_u *)(this->f0x8_64 + 156));
    if ((rax->f0x28_8 & 0x10) != 0 && (int32_t)a2->f0x15f0_32 >= 1) {
        v3 = this->f0x34_64;
        ((void (*)(FD_ANYARGS))sub_140271470)(this, 0,   &xmm0,   &v4);
        if ((uint32_t)v3 != this->f0x34_32) {
            this->f0x34_64 = v3;
            return __tailcall(sub_140271460(((struct class_1465435f0 *)(rax)), 0));
        }
        rax = (struct s_1402713e0_33 *)v4;
    }
    return __regs(  (uint64_t)rax,   xmm0);
}

void sub_140271460(struct s_140271460_0 *a1, uint8_t a2)
{
    uint32_t v1;

    v1 = atomic_or32((uint64_t)&a1->f0x10_32, 8);
    if (a2 != 0) {
        sub_140743850(((struct s_1402895d0_0 *)(a1))); return;
    }
    return;
}

void sub_140271470(struct class_1466cd2f0 *a1, uint8_t a2)
{
    uint32_t v1, v3, v4, v12, v21, v25, v26, v29, v33, v44, v48, v49, v53, v54, v58, v62, v91, v97;
    struct s_140271470_33 *v2;
    void *v5, *v9, *v36, *v42, *v46, *v51, *v52, *v56, *v63;
    struct s_140271470_32 *v6, *v65, *v67, *v81;
    uint64_t v7, v11, v22, v23, v28, v30, v43, v47, v57, v59, v77;
    struct s_140271470_34 *v8;
    int8_t v10, v16, v35, v76, v90;
    bool v13, v34, v88;
    struct s_140271470_46 *v14;
    struct s_140271470_47 *v15;
    struct s_140271470_35 *v17;
    struct s_140271470_36 *v18;
    struct s_140271470_37 *v19;
    struct s_140271470_38 *v20;
    int16_t v24;
    int32_t v27, v37, v38, v39, v40, v61;
    struct s_140271470_39 *v31;
    uint16_t v32;
    struct s_1453bc1e0_0 *v41;
    struct s_140271470_43 *v45;
    struct s_14526b400_1 *v50;
    struct s_140271470_44 *v55;
    struct s_140271470_45 *v60;
    uint128_t v64, v66, v68, v69, v70, v71, v72, v73, v74, v78, v79, v80, v82, v85, v86, v92, v93, v94,
        v95;
    struct s_140271470_40 *v75;
    struct s_140271470_41 *v83;
    float v84, v87, v96;
    struct s_140271470_42 *v89;
    uint8_t local_158[8];
    uint8_t local_12d[21];
    uint8_t local_118[32];
    uint8_t local_f8[32];
    uint8_t local_d8[16];
    uint64_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    if (a1->f0x31_8 != 0) {
        return;
    }
    a1->f0x34_32 = 8;
    if (a2 != 0) {
        sub_14513afd0(a1);
    }
    if ((uint8_t)sub_140271d60(((struct s_1400016d0_33 *)(a1->f0x8_64))) != 0) {
        return;
    }
    v1 = a1->f0x3c_32;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        a1->f0x34_32 = 8;
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        a1->f0x34_32 = 8;
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        a1->f0x34_32 = 8;
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        a1->f0x34_32 = 8;
        return;
    }
    v6 = (struct s_140271470_32 *)a1->f0x8_64;
    v7 = v3 * v2->f0x8_32;
    v8 = (struct s_140271470_34 *)sub_144e24670(v6->f0x9c_32);
    if ((uint8_t)sub_144eb5740(v8->f0x5d0_16, v8->f0x5d8_16) == 0) {
        a1->f0x34_32 = 3;
        return;
    }
    v9 = ((char *)(v5)) + v7;
    if (__builtin_expect(!!(a1->f0x38_32 > 1), 0)) {
        v10 = 0;
    } else {
        v10 = sub_144dc2c90(a1->f0x18_32, ((struct s_1414e0810_1 *)(a1->f0x20_64))) != 0;
    }
    *(uint8_t *)local_12d = 0;
    v11 = sub_140271e20(((struct s_1400016d0_33 *)(v9)), local_12d, v6);
    v12 = a1->f0x38_32;
    v13 = v12 == 3;
    if (__builtin_expect(!!((uint8_t)v11 == 0 || (v13 | v10) == 0), 1)) {
        if (v12 == 4) {
            v14 = (struct s_140271470_46 *)a1->f0x10_64;
            v15 = (struct s_140271470_47 *)sub_1451af120((uint16_t)v14->f0x0_32, v14->f0x50_64);
            if (v15 != NULL) {
                v16 = a1->f0x40_8;
                if (v16 != 255 && v15->f0x131_8 == v16) {
                    a1->f0x34_32 = 4;
                    return;
                }
            }
        }
        v17 = (struct s_140271470_35 *)sub_1451ba5a0(((struct s_14000e2a0_36 *)(((char *)((void *)v8)) + 1488)));
        v18 = (struct s_140271470_36 *)sub_145229d80(((struct s_14000e2a0_36 *)(((char *)((void *)v8)) + 1488)));
        if ((v17 != NULL && (v17->f0xc_32 & 0x80000010) == 16) || (v18 != NULL && (v18->f0xc_32 & 0x80000010) == 16)) {
            a1->f0x34_32 = 8;
            return;
        }
        v19 = (struct s_140271470_37 *)sub_144f85630(*(uint32_u *)(((char *)(v9)) + 156));
        if (__builtin_expect(!!(v19 != NULL), 0)) {
            if ((uint8_t)sub_144eb5740(v19->f0x0_16, v19->f0x8_16) != 0) {
                v20 = (struct s_140271470_38 *)sub_144fe39f0(*(uint32_u *)(a1->f0x8_64 + 156));
                if (v20 != NULL) {
                    v21 = v20->f0x60_32;
                    if (__builtin_expect(!!(((uint8_t)v21 & 2) != 0), 0)) {
                        if (((uint8_t)((v21 & 4) >> 2) | (uint8_t)v11) == 0) {
                            a1->f0x34_32 = 8;
                            return;
                        }
                    }
                }
                v22 = sub_1451ba7f0(((struct s_14000e2a0_36 *)(((char *)((void *)v8)) + 1488)));
                *(uint64_u *)&local_f8[24] = v22;
                if (v22 == 0) {
                    return;
                }
                *(uint32_u *)local_f8 = 0;
                *(uint32_u *)local_d8 = 0;
                v23 = sub_144eb6c10(v19);
                v24 = v19->f0x118_16;
                v25 = (uint32_t)v23 - 1;
                v26 = (uint32_t)(sub_144eb6c10(((struct s_14000e2a0_36 *)(((char *)((void *)v8)) + 1488))) - 1);
                if ((uint8_t)sub_14513c500(((struct s_14000e2a0_36 *)(((char *)((void *)v8)) + 1488)), v19, (uint32_t)(int16_t)v8->f0x6e8_16, v26, (int32_t)v24, v25, ((uint64_t)(local_f8)), ((uint64_t)(local_d8))) == 0) {
                    a1->f0x34_32 = 8;
                    return;
                }
                v27 = *(uint32_u *)local_f8;
                v28 = (uint64_t)&v8->f0x5d0_16 + ((int64_t)v27 << 3);
                v29 = *(uint32_u *)v28;
                v30 = (uint64_t)v29 & 0xffff;
                if (v30 != 0xffff && (uint32_t)v30 <= 4799) {
                    v31 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v30 << 3) + 3120)));
                    if (v31 != NULL) {
                        v32 = v31->f0x8_16;
                        v33 = v29 >> 16;
                        v34 = v32 != 0;
                        v35 = v31->f0x48_16 != 0;
                        if (v33 < v32) {
                            if ((v34 | v35) != 0) {
                                v36 = (void *)v31->f0x0_64;
                                if (__builtin_expect(!!(v36 != NULL), 0)) {
                                    if (*(uint8_t *)(((char *)(v36)) + (uint64_t)v33 * 52 + 44) > 2) {
                                        if (v27 < 1) {
                                            *(uint8_t *)&local_12d[5] = 1;
                                        } else {
                                            v37 = v27 + 1;
                                            *(uint8_t *)&local_12d[5] = v37 >= (int32_t)sub_144eb6c10(((struct s_14000e2a0_36 *)(((char *)((void *)v8)) + 1488)));
                                        }
                                        v38 = *(uint32_u *)local_d8;
                                        if (v38 >= 1) {
                                            v39 = v38 + 1;
                                            v40 = (uint32_t)sub_144eb6c10(v19);
                                            *(uint32_u *)&local_118[28] = v39;
                                            if (__builtin_expect(!!(((uint8_t)v11 | *(uint8_t *)&local_12d[5] | (v39 >= v40)) == 0), 1)) {
                                                v41 = (struct s_1453bc1e0_0 *)sub_144f4a800(*(uint32_u *)v28);
                                                if (v41 != NULL) {
                                                    v42 = (void *)(v28 - 8);
                                                    if (__builtin_expect(!!(*(uint16_u *)v42 == 0xffff), 0)) {
                                                        v43 = 0;
                                                    } else {
                                                        v43 = (uint32_t)*(int8_t *)(v28 - 2);
                                                    }
                                                    v44 = *(uint32_u *)v42;
                                                    *(uint32_u *)&local_12d[17] = v44;
                                                    v45 = (struct s_140271470_43 *)sub_1453bc1e0(v41, v44, v43);
                                                    if (v45 == NULL) {
                                                        *(uint32_u *)&local_12d[1] = 0xffffffff;
                                                        *(uint64_u *)&local_12d[5] = 0;
                                                    } else {
                                                        v46 = (void *)(v28 + 8);
                                                        if (__builtin_expect(!!(*(uint16_u *)v46 == 0xffff), 0)) {
                                                            v47 = 0;
                                                        } else {
                                                            v47 = (__clobbered_r9 & 0xffffffffffffff00) | *(uint8_t *)(v28 + 14);
                                                        }
                                                        v48 = *(uint32_u *)v46;
                                                        v49 = v45->f0xc_32;
                                                        v50 = (struct s_14526b400_1 *)v45->f0x10_64;
                                                        *(uint32_u *)&local_12d[1] = v48;
                                                        *(uint64_u *)&local_12d[5] = ((uint64_u)(sub_14526b400(v49, v50, v48, v47, 0)));
                                                    }
                                                    v51 = ((char *)((void *)v19)) + ((int64_t)v38 << 3);
                                                    v52 = ((char *)(v51)) - 8;
                                                    if (*(uint16_u *)v52 == 0xffff) {
                                                        v53 = 0;
                                                    } else {
                                                        v53 = *(int8_t *)(((char *)(v51)) - 2);
                                                    }
                                                    v54 = *(uint32_u *)v52;
                                                    v55 = (struct s_140271470_44 *)sub_1453bc1e0(v41, v54, v53);
                                                    if (v55 != NULL) {
                                                        v56 = ((char *)((void *)v19)) + ((uint64_t)*(uint32_u *)&local_118[28] << 3);
                                                        if (__builtin_expect(!!(*(uint16_u *)v56 == 0xffff), 0)) {
                                                            v57 = 0;
                                                        } else {
                                                            v57 = (__clobbered_r9 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v56)) + 6);
                                                        }
                                                        v58 = *(uint32_u *)v56;
                                                        v59 = ((uint64_t)(sub_14526b400(v55->f0xc_32, ((struct s_14032f010_32 *)(v55->f0x10_64)), v58, v57, 0)));
                                                        if (*(uint64_u *)&local_12d[5] != 0 && v59 != 0 && v54 != *(uint32_u *)&local_12d[17]) {
                                                            if (v58 != *(uint32_u *)&local_12d[1] && *(uint32_u *)&local_12d[1] != v54 && *(uint32_u *)&local_12d[17] != v58) {
                                                                v60 = ((struct s_140271470_45 *)(*(ptr_u *)&local_12d[5]));
                                                                if ((uint8_t)sub_1454ded80(v60->f0x5c_32, ((void *)(v60->f0x60_64)), v41, ((void *)(v59)), ((uint64_t)(local_118))) == 0) {
                                                                    a1->f0x34_32 = 8;
                                                                    return;
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        *(uint32_u *)local_118 = 0;
                                        if ((uint8_t)sub_140272a20(((struct s_14000e2a0_36 *)(((char *)((void *)v8)) + 1488)), v19, 0, ((uint64_t)(local_118))) == 0 || *(int32_u *)local_118 >= v27) {
                                            v61 = (int16_t)v8->f0x6e8_16;
                                            if (v27 - 5 > v61) {
                                                v62 = 8;
                                                a1->f0x34_32 = v62;
                                                return;
                                            }
                                            if (v27 != v61) {
                                                v62 = 3;
                                                a1->f0x34_32 = v62;
                                                return;
                                            }
                                            if (!(*(float_u *)(*(uint64_u *)(sub_144e24670(*(uint32_u *)(a1->f0x8_64 + 156)) + 1792) + 5776) > 0.2f)) {
                                                v62 = 3;
                                                a1->f0x34_32 = v62;
                                                return;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                v63 = *(ptr_u *)&local_f8[24];
                *(uint32_u *)local_158 = v27;
                sub_1402720a0(a1, ((struct s_14000e2a0_36 *)(((char *)((void *)v8)) + 1488)), ((struct s_1402720a0_2 *)(v19)), v63, *(uint64_u *)local_158);
                return;
            }
        }
        sub_144fe3470(local_118, ((struct s_1400016d0_33 *)(v9)), 0);
        v64 = *(uint128_t *)local_118;
        v65 = (struct s_140271470_32 *)a1->f0x8_64;
        v66 = v_fmul32x4(v64, v64);
        VCALL(v65, 138)(v65, local_118, 0);
        v67 = (struct s_140271470_32 *)a1->f0x8_64;
        VCALL(v67, 142)(v67, local_f8, 0);
        VCALL(v9, 138)(v9, local_d8, 0);
        VCALL(v9, 142)(v9, &local_c8, 0);
        v68 = *(uint128_t *)local_f8;
        v69 = v_fmul32x4(v68, v_fsub32x4(*(uint128_t *)local_d8, *(uint128_u *)local_118));
        v70 = (uint32_t)v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
        v71 = v_fcmp_uge32x4(0, v_shuffle32x4(v70, v70, 0, 0, 0, 0));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7))) > 0.25f) {
            v72 = local_c8;
            v73 = (uint64_t)v68;
            v74 = v_fmul32x4(v_shuffle64x2(v72, v72, 0, 0), v_shuffle64x2(v73, v73, 0, 0));
            if ((uint8_t)movemask32x4(v_fcmp_uge32x4(0, v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7))) | v71) == 0) {
                a1->f0x34_32 = 5;
                return;
            }
        }
        if ((v71 & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            return;
        }
        v63 = (void *)sub_1451ba7f0(((struct s_14000e2a0_36 *)(((char *)((void *)v8)) + 1488)));
        if (v63 == NULL) {
            return;
        }
        *(uint32_u *)local_158 = 0xffffffff;
        v19 = NULL;
        sub_1402720a0(a1, ((struct s_14000e2a0_36 *)(((char *)((void *)v8)) + 1488)), ((struct s_1402720a0_2 *)(v19)), v63, *(uint64_u *)local_158);
        return;
    }
    v75 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    if (__builtin_expect(!!(v75 == NULL), 1)) {
        v76 = 0;
    } else {
        v77 = sub_144dd7510(v75->f0x9c_32);
        if (v77 != 0) {
            if (sub_1402eb370(v75, 0) == 0) {
                v76 = 0;
            } else {
                local_88 = *(uint128_t *)(v77 + 112);
                sub_144dc3790(&local_88, local_118);
                local_98 = *(uint128_t *)(a1->f0x8_64 + 112);
                sub_144dc3790(&local_98, &local_68);
                v78 = v_fsub32x4(*(uint128_t *)local_118, local_68);
                v79 = v_shuffle32x4(v_fmul32x4(v78, v78), 0, 0, 1, 2, 7);
                v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
                v76 = 625.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7)));
            }
        } else {
            v76 = 0;
        }
    }
    local_a8 = *(uint128_t *)(((char *)(v9)) + 112);
    sub_144dc3790(&local_a8, local_118);
    v81 = (struct s_140271470_32 *)a1->f0x8_64;
    local_b8 = *(uint128_t *)(((char *)((void *)v81)) + 112);
    sub_144dc3790(&local_b8, &local_78);
    v82 = v_fsub32x4(*(uint128_t *)local_118, local_78);
    v83 = (struct s_140271470_41 *)sub_144da0df0(*(uint32_u *)(((char *)(v9)) + 156));
    if (v83 == NULL || (v83->f0x28_8 & 4) != 0) {
        v84 = 3.4028235e38f;
    } else {
        v85 = v_shuffle32x4(v_fmul32x4(v82, v82), 0, 0, 1, 2, 7);
        v86 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
        v84 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7)));
    }
    if (*(uint8_t *)local_12d != 0) {
        v87 = 625.0f;
    } else {
        v87 = 400.0f;
    }
    v88 = v87 > v84;
    v89 = (struct s_140271470_42 *)sub_1451ba5a0(((struct s_14000e2a0_36 *)(((char *)((void *)v8)) + 1488)));
    if (__builtin_expect(!!(v89 == NULL), 1)) {
        v90 = 0;
    } else {
        v90 = (v89->f0xc_32 & 0x80000010) == 16;
    }
    if (v90 == 0 && (v76 | v88) == 1) {
        a1->f0x34_32 = 3;
        return;
    }
    sub_1402726b0(local_118, v81, ((struct s_14000e2a0_36 *)(((char *)((void *)v8)) + 1488)), v10);
    v91 = a1->f0x38_32;
    v92 = v_shuffle32x4(v_fmul32x4(v82, v82), 0, 0, 1, 2, 7);
    v93 = *(uint128_t *)local_118;
    v94 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
    v95 = v_fmul32x4(v_fmul32x4(v_fmuladd32x4(u128(0xbf80000080000000, 0xbf80000080000000), v_shuffle32x4(v93, v93, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v93, v93, 1, 2, 4, 7), u128(0x3f80000000000000, 0x3f800000))), v82), rsqrtps(v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7))));
    v96 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7)));
    if (f32_max_x86(as_f32(as_u32(v96) ^ 0x80000000), v96) > 0.5f && v91 == (v96 > 0.0f)) {
        v97 = v91 != 1;
    } else {
        v97 = v91;
    }
    a1->f0x34_32 = v97;
    return;
}

int32_t sub_140271d60(struct s_140271d60_0 *a1)
{
    uint32_t v1;
    struct s_140271d60_32 *v2;
    struct s_1451bf2c0_0 *v3;
    uint64_t v4;
    struct s_1451bf2c0_0 *v5;

    v1 = a1->f0x9c_32;
    if (sub_144e24670(v1) == 0) {
        return 0;
    }
    v2 = (struct s_140271d60_32 *)sub_144eb35a0(a1->f0x30_8, v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1451bf2c0_0 *)sub_144f4a7f0(v2->f0xec_32);
    if (__builtin_expect(!!(v3 == NULL || v2->f0xec_16 == 0xffff || !(3.4028235e38f > v2->f0x17c_f32)), 0)) {
        v4 = 0;
    } else {
        v4 = (uint32_t)sub_1451bf2c0(v3, 0, 0);
    }
    v5 = (struct s_1451bf2c0_0 *)sub_144f4a7f0(v2->f0x1bc_32);
    if (v5 == NULL || v2->f0x1bc_16 == 0xffff) {
        return v4;
    }
    if (!(3.4028235e38f > v2->f0x24c_f32)) {
        return v4;
    }
    v4 = (v4 & 0xffffffffffffff00) | ((uint8_t)v4 | (uint8_t)sub_1451bf2c0(v5, 0, 0));
    return v4;
}

int32_t sub_140271e20(struct s_140271e20_0 *a1, void *a2, struct s_140271e20_2 *a3)
{
    uint32_t v1;
    struct s_140271e20_32 *v2;
    uint64_t v3;
    struct s_140271e20_33 *v4;
    uint128_t v5, v6, v10, v11, v12, v13;
    float v7, v8;
    struct s_140271e20_34 *v9;
    uint8_t local_a8[16];
    uint128_t local_98;
    uint128_t local_88;
    uint64_t local_78;
    uint64_t local_68;
    uint128_t local_58;

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        a2 = NULL;
        return (uint64_t)a2;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_140271e20_32 *)sub_144eb3780(v1);
    if (__builtin_expect(!!(v2 != NULL && v2->f0x41_8 != 0), 0)) {
        *(uint8_t *)a2 = 1;
        v3 = sub_140272630(a3->f0x30_8, a3->f0x9c_32);
        a2 = (void *)(((uint64_t)(uint32_t)v3 & 0xffffffffffffff00) | ((uint8_t)v3 ^ 1));
        return (uint64_t)a2;
    }
    v4 = (struct s_140271e20_33 *)sub_144e24670(v1);
    if (v4 != NULL) {
        a2 = (void *)(((uint64_t)a2 & 0xffffffffffffff00) | 1);
        if ((v4->f0x10_32 & 0x10040) != 0) {
            return (uint64_t)a2;
        }
        sub_144fe3470(local_a8, a1, 0);
        v5 = *(uint128_t *)local_a8;
        v6 = v_fmul32x4(v5, v5);
        v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
        v8 = as_f32(rsqrtss(as_u32(v7)));
        if (as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v7), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v8 * v8 * v7, -0.5f, 0.5f), v8, v8) * v7), 0, 32))) > 5.0f && (v4->f0x16_8 & 1) != 0) {
            return (uint64_t)a2;
        }
    }
    v9 = (struct s_140271e20_34 *)sub_144fe39f0(a1->f0x9c_32);
    if (v9 != NULL && (v9->f0x61_8 & 0x28) != 0) {
        a2 = (void *)(((uint64_t)a2 & 0xffffffffffffff00) | 1);
        return (uint64_t)a2;
    }
    local_88 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_88, local_a8);
    local_98 = *(uint128_t *)(((char *)((void *)a3)) + 112);
    sub_144dc3790(&local_98, &local_58);
    v10 = v_fsub32x4(*(uint128_t *)local_a8, local_58);
    VCALL(a1, 142)(a1, local_a8, 0);
    VCALL(a3, 142)(a3, &local_68, 0);
    v11 = v_fmul32x4((uint128_t)local_68, (uint128_t)*(uint64_u *)local_a8);
    if (!(-0.5f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))))) {
        a2 = NULL;
        return (uint64_t)a2;
    }
    VCALL(a3, 142)(a3, &local_78, 0);
    v12 = v_fmul32x4((uint128_t)local_78, v10);
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))) > 0.0f) {
        v13 = v_fmul32x4(v10, v10);
        if (6400.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)))) {
            if (3.5f > as_f32((uint32_t)v_shuffle64x2(v10, v10, 1, 2))) {
                a2 = (void *)(((uint64_t)local_a8 & 0xffffffffffffff00) | 1);
                return (uint64_t)a2;
            }
        }
    }
    a2 = NULL;
    return (uint64_t)a2;
}

int32_t sub_140272050(uint32_t a1, uint8_t a2)
{
    uint64_t rax;
    uint32_t v1;

    if ((a2 & 1) != 0) {
        v1 = (rax & 0xffffffffffffff00) | 1;
    } else if ((a1 >> 12) & 1) {
        v1 = (a1 >> 13) & 1;
    } else {
        v1 = 0;
    }
    return v1;
}

int8_t sub_140272070(struct s_14513ba80_0 *a1, uint8_t a2, uint8_t a3)
{
    bool v1;

    v1 = (uint32_t)sub_14513ba80(a1, a2, a3) != -1;
    return v1;
}

int8_t sub_140272090(struct s_140272090_0 *a1)
{
    return (a1->f0xc_8 & 0x10) == 0;
}

void sub_1402720a0(struct class_1466cd2f0 *a1, struct s_1402720a0_1 *a2, struct s_1402720a0_2 *a3, void *a4, uint32_t a5)
{
    uint64_t r13;
    uint32_t v1, v3, v5, v6, v10, v29, v36, v47, v48, v49;
    uint128_t v2, v15, v16, v17, v18, v20, v21, v22, v23, v25, v28, v35;
    struct s_1402720a0_32 *v4;
    uint64_t v7, v8, v12, v14, v19, v26, v27, v30, v31, v32, v34;
    void *v9, *v13, *v24, *v37, *v39, *v43;
    float v11;
    uint8_t v33, v40, v42;
    uint8_t v38;
    int32_t v41, v44;
    bool v45, v46;
    uint8_t local_109;
    uint8_t local_108[4];
    uint8_t local_104[4];
    uint8_t local_100[4];
    uint8_t local_fc[4];
    uint128_t local_f8;
    uint8_t local_e8[16];
    uint128_t local_d8;
    uint128_t local_c8;
    uint64_t local_b8;
    uint64_t local_a8;
    uint128_t local_98;

    v1 = a5;
    sub_144fe3470(&local_f8, ((struct s_1400016d0_33 *)(a1->f0x8_64)), 0);
    v2 = local_f8;
    v3 = a1->f0x3c_32;
    if (__builtin_expect(!!(v3 != 0x1ffff), 0)) {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v5 = v3 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) == 0 && (v6 & 0x7fe0000) == (v3 & 0xfffe0000)) {
            v7 = a1->f0x8_64;
            v8 = v5 * v4->f0x8_32;
            v9 = (void *)v4->f0x0_64;
            local_109 = (uint8_t)sub_140272630(*(uint8_t *)(v7 + 48), *(uint32_u *)(v7 + 156));
            if (__builtin_expect(!!(v9 == NULL), 0)) {
                *(uint32_u *)local_108 = 0;
                v10 = 0;
                v11 = 3.4028235e38f;
                v12 = 0xffffffff;
                goto L_b12;
            }
            v13 = ((char *)(v9)) + v8;
            if (a1->f0x38_32 > 1) {
                v14 = 0;
            } else {
                v14 = (__clobbered_r9 & 0xffffffffffffff00) | (uint8_t)(sub_144dc2c90(a1->f0x18_32, ((struct s_1414e0810_1 *)(a1->f0x20_64))) != 0);
            }
            sub_1402726b0(&local_f8, ((struct s_1400016d0_33 *)(a1->f0x8_64)), a2, v14);
            local_c8 = *(uint128_t *)(((char *)(v13)) + 112);
            sub_144dc3790(&local_c8, local_e8);
            r13 = a1->f0x8_64;
            local_d8 = *(uint128_t *)(r13 + 112);
            sub_144dc3790(&local_d8, &local_98);
            v15 = v_fsub32x4(*(uint128_t *)local_e8, local_98);
            v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v18) > 1.0f)) {
                v1 = a5;
                v11 = 3.4028235e38f;
                *(uint32_u *)local_108 = 0;
                v19 = (uint64_t)&local_d8;
            } else {
                v1 = a5;
                v20 = v_fmul32x4(rsqrtps(v18), v15);
                v21 = local_f8;
                v22 = v_shuffle32x4(v21, v21, 1, 2, 4, 7);
                v23 = v_fmul32x4(v20, v_fmuladd32x4(u128(0xbf80000080000000, 0xbf80000080000000), v_shuffle32x4(v21, v21, 2, 0, 5, 7), v_fmul32x4(v22, u128(0x3f80000000000000, 0x3f800000))));
                v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)));
                if (!(as_f32((uint32_t)v18) > 400.0f)) {
                    *(uint32_u *)local_108 = 0;
                    v19 = (uint64_t)&local_d8;
                } else {
                    v24 = *(ptr_u *)r13;
                    *(uint32_u *)local_108 = 0;
                    VTCALL(v24, 142)(r13, &local_a8, 0, v22);
                    v25 = v_fmul32x4(v20, (uint128_t)local_a8);
                    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7))) > 0.0f)) {
                        v19 = __clobbered_rcx;
                    } else {
                        v26 = a1->f0x8_64;
                        VCALL(v26, 142)(v26, local_e8, 0);
                        v27 = VCALL(v13, 142)(v13, &local_b8, 0);
                        v28 = v_fmul32x4((uint128_t)local_b8, (uint128_t)*(uint64_u *)local_e8);
                        *(uint32_u *)local_108 = (v27 & 0xffffffffffffff00) | (uint8_t)(-0.5f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7))));
                        v19 = __clobbered_rcx;
                        r13 = (uint64_t)&local_b8;
                    }
                }
            }
            v10 = (v19 & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)v18) > 4225.0f);
            if (__builtin_expect(!!(a3 != NULL), 0)) {
                if ((int32_t)v1 < 1) {
                    v29 = a3->f0x118_32;
                    v30 = (uint16_t)((int16_t)v29 > 1 ? v29 : 1);
                    if (*(uint16_u *)(((char *)((void *)a3)) + (v30 << 3) - 8) == 0xffff) {
                        v10 = v10;
                        v12 = 0;
                        v1 = a5;
                    } else {
                        v31 = v30 - 1;
                        v10 = v10;
                        v1 = a5;
                        v12 = (uint32_t)*(int8_t *)(((char *)((void *)a3)) + (v31 << 3) + 6);
                    }
                } else {
                    v32 = v1;
                    if (*(uint16_u *)(((char *)((void *)a3)) + (v32 << 3)) == 0xffff) {
                        v12 = 0;
                    } else {
                        v12 = (uint32_t)*(int8_t *)(((char *)((void *)a3)) + (v32 << 3) + 6);
                    }
                }
            } else {
                v12 = 0xffffffff;
            }
            if (!(as_f32((uint32_t)v18) > 2500.0f)) goto L_b12;
            *(uint32_u *)local_fc = v10;
            v33 = 1;
            goto L_b13;
        }
    }
    v34 = a1->f0x8_64;
    local_109 = (uint8_t)sub_140272630(*(uint8_t *)(v34 + 48), *(uint32_u *)(v34 + 156));
    *(uint32_u *)local_108 = 0;
    v10 = 0;
    v11 = 3.4028235e38f;
    v12 = 0xffffffff;
L_b12:
    v35 = v_fmul32x4(v2, v2);
    *(uint32_u *)local_fc = v10;
    v33 = (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7))) > 25.0f) | (uint8_t)v10;
L_b13:
    v36 = a2->f0x118_32;
    v37 = ((char *)((void *)a2)) + ((uint64_t)(uint16_t)((int16_t)v36 > 1 ? v36 : 1) << 3);
    if (*(uint16_u *)(((char *)(v37)) - 8) == 0xffff) {
        v38 = 0;
    } else {
        v38 = *(uint8_t *)(((char *)(v37)) - 2);
    }
    v39 = ((char *)(a4)) + 27;
    v40 = *(uint8_t *)v39;
    v41 = v38;
    if (v11 != 3.4028235e38f && f32_max_x86(as_f32(as_u32(v11) ^ 0x80000000), v11) > 0.15f) {
        *(uint32_u *)local_100 = (v12 & 0xffffffffffffff00) | (uint8_t)(v11 > 0.0f);
        *(uint32_u *)local_104 = (v12 & 0xffffffffffffff00) | (uint8_t)!(v11 > 0.0f);
        v42 = 0;
    } else {
        if ((int32_t)v1 >= 1) {
            if ((uint32_t)v12 != -1) {
                v43 = ((char *)((void *)a2)) + ((uint64_t)v1 << 3);
                if (*(uint16_u *)v43 == 0xffff) {
                    v44 = 0;
                } else {
                    v44 = *(int8_t *)(((char *)(v43)) + 6);
                }
                v45 = (uint32_t)v12 == (uint32_t)v44;
                v46 = (int32_t)v12 < v44;
                goto L_b33;
            }
        }
        if ((uint32_t)v12 == -1) {
            *(uint32_u *)local_104 = 0;
            *(uint32_u *)local_100 = 0;
            v42 = 1;
            goto L_b19;
        }
        v45 = (uint32_t)v12 == (uint32_t)v41;
        v46 = (int32_t)v12 < v41;
    L_b33:
        *(uint32_u *)local_104 = (v12 & 0xffffffffffffff00) | (uint8_t)v46;
        *(uint32_u *)local_100 = (v12 & 0xffffffffffffff00) | (uint8_t)!(v45 | v46);
        v42 = v45;
    }
L_b19:
    v47 = (uint32_t)v40 - 1;
    sub_140272870(a1, a2);
    if (((*(uint8_t *)v39 != 0) & (*(uint8_t *)(((char *)(a4)) + 26) != 0)) == 0) {
        if (v47 == (uint32_t)v41) {
            if (*(uint8_t *)local_108 != 0 || (uint8_t)*(uint32_u *)local_100 != 1) {
                v48 = 1;
                a1->f0x34_32 = v48;
                return;
            }
            *(uint32_u *)local_108 = 0;
        }
        if ((((v38 != 0) | *(uint8_t *)local_104) & 1) == 0 && (local_109 & *(uint8_t *)local_108 & v33) == 0) {
            v48 = 0;
            a1->f0x34_32 = v48;
            return;
        }
        if (v33 == 0) {
            v48 = 3;
            a1->f0x34_32 = v48;
            return;
        }
        if ((((uint8_t)*(uint32_u *)local_104 | v42 | ((uint8_t)*(uint32_u *)local_108 & ~local_109)) & 1) != 0) {
            v49 = 32;
        } else {
            if ((*(uint8_t *)local_fc & (uint8_t)*(uint32_u *)local_100) == 0) {
                v48 = 3;
                a1->f0x34_32 = v48;
                return;
            }
            v49 = 8;
        }
    } else {
        if (((v33 ^ 1) | (v47 == (uint32_t)v41)) != 0) {
            v48 = 1;
            a1->f0x34_32 = v48;
            return;
        }
        if ((((uint8_t)*(uint32_u *)local_104 | v42 | ((uint8_t)*(uint32_u *)local_108 & ~local_109)) & 1) == 0) {
            if (((uint8_t)*(uint32_u *)local_fc & *(uint8_t *)local_100) != 1) {
                v48 = 3;
                a1->f0x34_32 = v48;
                return;
            }
            v49 = 8;
        } else {
            v49 = 32;
        }
    }
    a1->f0x44_32 = v49;
    v48 = 4;
    a1->f0x34_32 = v48;
    return;
}

int32_t sub_140272630(uint8_t a1, uint32_t a2)
{
    struct s_144dc20d0_0 *v1;
    int32_t v2, v3;
    uint32_t v4, v7;
    uint64_t v5, v6;
    uint32_t local_30;
    uint32_t local_2c;

    v1 = (struct s_144dc20d0_0 *)sub_144f85530(a1, a2);
    if (v1 == NULL) {
        return 0;
    }
    local_2c = 0;
    local_30 = 0;
    sub_144dc20d0(v1, &local_2c, &local_30, 0);
    v2 = local_2c;
    v3 = local_30;
    if (v2 >= v3) {
        return 0;
    }
    v4 = v2;
    v5 = 0;
    do {
        v6 = sub_144eb7050(v1, v4);
        if (v6 == 0) break;
        v5 = (v5 & 0xffffffffffffff00) | 1;
        if (*(uint8_t *)(v6 + 43) < 2 || (*(uint8_t *)(v6 + 14) & 0x42) != 0) {
            return v5;
        }
        v7 = v4 + 1;
        v4 = v7;
    } while ((uint32_t)v3 != v4);
    return 0;
}

void sub_1402726b0(void *a1, struct s_1402726b0_1 *a2, struct s_1402726b0_2 *a3, uint8_t a4)
{
    struct s_1402726b0_33 *v1;
    uint128_t v2;
    uint32_t v3;
    uint128_t local_38;

    VCALL(a2, 142)(a2, a1, 0);
    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)(sub_144e24670(a2->f0x9c_32) + 1792)));
    if (__builtin_expect(!!((((int32_t)v1->f0x15f0_32 < 1) | a4) == 0), 0)) {
        sub_1451ba810(v1, &local_38, ((struct s_14000bae0_2 *)(((char *)((void *)v1)) + 5824)));
        v2 = local_38;
    } else {
        if ((uint8_t)sub_144eb5740(a3->f0x0_16, a3->f0x8_16) == 0) {
            return;
        }
        local_38 = 0;
        v3 = a3->f0x118_32;
        if (__builtin_expect(!!((uint8_t)sub_140272770(a3, (uint32_t)(uint16_t)((int16_t)v3 > 1 ? v3 : 1) - 1, &local_38) == 0), 0)) {
            return;
        }
        v2 = local_38;
    }
    *(uint128_t *)a1 = v2;
    return;
}

int32_t sub_140272770(struct s_144eb6c10_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1;
    uint128_t v2, v3, v4, v5;

    v1 = sub_1402727c0(a1, a2, a3);
    if ((uint8_t)v1 != 0) {
        v2 = *(uint128_t *)a3;
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        *(uint128_t *)a3 = v_fcmp_olt32x4(0, v5) & v_fmul32x4(rsqrtps(v5), v2);
    }
    return v1;
}

int32_t sub_1402727c0(struct s_144eb6c10_0 *a1, uint32_t a2, void *a3)
{
    int32_t v1;
    uint32_t v2, v3, v7;
    void *v4, *v5, *v6;

    v1 = (uint32_t)sub_144eb6c10(a1);
    if (__builtin_expect(!!(v1 < 2), 0)) {
        return 0;
    }
    v2 = v1 - 1;
    v3 = (int32_t)a2 < 0 ? 0 : (a2 < v2 ? a2 : v2);
    v4 = (void *)sub_144eb7050(a1, v3);
    if (v4 == NULL) {
        return 0;
    }
    if (__builtin_expect(!!(v3 < v2), 0)) {
        v5 = (void *)sub_144eb7050(a1, v3 + 1);
        if (v5 != NULL) {
            *(uint128_t *)a3 = v_fsub32x4(*(uint128_u *)v5, *(uint128_u *)v4);
            return 1;
        }
        if (v3 == 0) {
            return 0;
        }
    }
    v6 = (void *)sub_144eb7050(a1, v3 - 1);
    if (v6 != NULL) {
        v5 = v4;
        v4 = v6;
        *(uint128_t *)a3 = v_fsub32x4(*(uint128_u *)v5, *(uint128_u *)v4);
        v7 = 1;
    } else {
        v7 = 0;
    }
    return v7;
}

void sub_140272870(struct class_1466cd2f0 *a1, struct s_140272870_1 *a2)
{
    uint32_t v1, v2;
    struct s_140272870_32 *v3;
    struct s_140272870_34 *v4;
    int32_t v5;
    uint128_t v6, v7, v9, v10, v11, v13, v14, v15, v16;
    uint64_t v8;
    void *v12;
    float v17, v18, v19, v20;
    uint8_t local_d0[4];
    uint32_t local_cc;
    uint8_t local_c8[16];
    uint8_t local_b8[112];

    v1 = a2->f0x118_32;
    v2 = *(uint32_u *)(((char *)((void *)a2)) + ((uint64_t)(uint16_t)((int16_t)v1 > 1 ? v1 : 1) << 3) - 8);
    if (__builtin_expect(!!(a1->f0x58_32 == v2), 1)) {
        return;
    }
    a1->f0x58_32 = v2;
    a1->f0x60_8 = 0;
    v3 = (struct s_140272870_32 *)a1->f0x8_64;
    v4 = ((struct s_1400016d0_33 *)(*(ptr_u *)(sub_144e24670(v3->f0x9c_32) + 1792)));
    if ((int32_t)v4->f0x15f0_32 < 1) {
        return;
    }
    v5 = v4->f0x15f4_32;
    sub_1451bd000(v4, local_c8, (uint32_t)v5);
    v6 = *(uint32_u *)local_c8;
    v7 = v_shuffle32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000), *(uint128_u *)local_c8, 0, 1, 5, 6);
    v8 = (int64_t)v5 * 160;
    v9 = *(uint128_t *)(((char *)((void *)v4)) + v8 + 48);
    sub_1403781b0(((struct s_1403781b0_0 *)(local_b8)));
    *(uint128_t *)local_b8 = v9;
    *(uint128_t *)&local_b8[16] = v_shuffle32x4(v7, v7, 2, 0, 7, 5);
    *(uint32_u *)&local_b8[32] = 0x41a00000;
    *(uint8_t *)&local_b8[44] = 1;
    *(uint32_u *)&local_b8[68] = (uint32_t)sub_140378100(v3);
    sub_140378120(((struct s_140378150_1 *)(local_b8)));
    if (*(uint16_u *)&local_b8[72] != 0xffff && *(uint16_u *)&local_b8[76] != 0xffff) {
        v10 = *(uint128_t *)&local_b8[80];
        v11 = *(uint128_t *)&local_b8[96];
        v12 = ((char *)((void *)v4)) + 16;
        a1->f0x60_8 = 1;
        v13 = v_fsub32x4(v10, v9);
        v14 = v_fsub32x4(v11, v9);
        v15 = v_fmul32x4(v13, v13);
        v16 = v_fmul32x4(v14, v14);
        v17 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)));
        v18 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)));
        v19 = f32_min_x86(v18, v17);
        a1->f0x61_8 = v17 >= v18;
        sub_144fe3300(((struct s_1400016d0_33 *)(a1->f0x8_64)), &local_cc, local_d0);
        v20 = f32_fma(*(float_u *)(((char *)(v12)) + v8 + 124), 0.5f, as_f32(local_cc));
        if (v19 > v20 * v20) {
            a1->f0x62_8 = 1;
        }
    }
    return;
}

int32_t sub_140272a20(struct s_140272a20_0 *a1, struct s_140272a20_1 *a2, uint8_t a3, uint64_t a4)
{
    uint64_t v1, v5, v6, v8;
    bool v2, v12, v13;
    int32_t v3;
    uint32_t v4, v7, v11;
    struct s_140272a20_32 *v9;
    uint16_t v10;
    void *v14;
    uint32_t local_58;
    uint8_t local_54[20];

    if ((uint8_t)sub_144eb5740(a1->f0x0_16, a1->f0x8_16) == 0) {
        return 0;
    }
    if ((uint8_t)sub_144eb5740(a2->f0x0_16, a2->f0x8_16) == 0) {
        return 0;
    }
    v1 = sub_144eb6c10(a1);
    v2 = a3 == 0;
    v3 = v2 ? 0 : (int32_t)(int16_t)a1->f0x118_16;
    v4 = v2 ? 0 : (int32_t)(int16_t)a2->f0x118_16;
    if (v3 >= (int32_t)v1) {
        return 0;
    }
    v5 = *(uint64_u *)&g_14a9e88c0;
    *(uint64_u *)&local_54[4] = a4;
    *(uint64_u *)&local_54[12] = v5;
    v6 = v3;
    do {
        v7 = *(uint32_u *)(((char *)((void *)a1)) + (v6 << 3));
        local_58 = 0;
        *(uint32_u *)local_54 = v7;
        if ((uint8_t)sub_144eb6bb0(a2, local_54, v4, &local_58) == 0) goto continue_140272ad6;
        v8 = (uint64_t)v7 & 0xffff;
        if (v8 == 0xffff || (uint32_t)v8 > 4799) goto continue_140272ad6;
        v9 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(*(uint64_u *)&local_54[12] + (v8 << 3) + 3120)));
        if (v9 == NULL) goto continue_140272ad6;
        v10 = v9->f0x8_16;
        v11 = v7 >> 16;
        v12 = v10 != 0;
        v13 = v9->f0x48_16 != 0;
        if (v11 >= v10 || (v12 | v13) == 0) goto continue_140272ad6;
        v14 = (void *)v9->f0x0_64;
        if (v14 != NULL && (*(uint8_t *)(((char *)(v14)) + (uint64_t)v11 * 52 + 12) & 0x10) == 0) {
            *(uint32_u *)*(uint64_u *)&local_54[4] = v6;
            return ((uint64_t)local_54 & 0xffffffffffffff00) | 1;
        }
    continue_140272ad6:
        v6 = v6 + 1;
    } while ((uint32_t)v1 != (uint32_t)v6);
    return 0;
}
