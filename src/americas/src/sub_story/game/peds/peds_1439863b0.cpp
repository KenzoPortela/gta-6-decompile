#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1439863b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a590.h"
#include "americas/src/sub_story/game/scene/scene_14010a690.h"
#include "americas/src/sub_story/game/physics/physics_140340570.h"
#include "americas/src/sub_story/game/network/network_1403731f0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/peds/peds_1405ca2f0.h"
#include "americas/src/sub_story/game/network/network_1406d2230.h"
#include "americas/src/sub_story/game/audio/audio_14078c280.h"
#include "americas/src/sub_story/game/scene/scene_140830720.h"
#include "americas/src/sub_story/game/system/system_1409d2a30.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5e150.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ff470.h"
#include "americas/src/sub_story/game/control/control_1414726a0.h"
#include "americas/src/sub_story/game/control/control_141a1d0a0.h"
#include "americas/src/sub_story/game/network/network_141bfdf20.h"
#include "americas/src/sub_story/game/task/ai_142067d20.h"
#include "americas/src/sub_story/game/peds/peds_142d70550.h"
#include "americas/src/sub_story/game/peds/peds_143987260.h"
#include "americas/src/sub_story/game/physics/physics_14445bcb0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/system/system_144dee9d0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/network/network_144f514d0.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/audio/audio_145130990.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/peds/peds_14521e1e0.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145336cb0.h"
#include "americas/src/sub_story/game/physics/physics_145454950.h"
#include "americas/src/sub_story/game/renderer/renderer_1456b8280.h"

int32_t sub_1439863b0(struct s_1439863b0_0 *a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_14abbef40 + 0x2710;
    a1->f0x30_32 = v1;
    return v1;
}

int32_t sub_1439863c0(struct s_1439863c0_0 *a1, uint8_t a2, void *a3)
{
    void *v1, *v2, *v6;
    uint32_t v3, v7;
    uint64_t v4, v9;
    struct s_1439863c0_32 *v5;
    struct s_1439863c0_33 *v8;
    uint8_t v10;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = ((char *)(v1)) + 156;
    v3 = *(uint32_u *)v2;
    v4 = sub_144def740(a1->f0x10_32, 4);
    if ((uint8_t)v4 == 0) {
        return v4;
    }
    v5 = (struct s_1439863c0_32 *)((uint64_t (*)(FD_ANYARGS))sub_144fa1860)(v3, 4);
    if (a2 != 0) {
        v5->f0x22_8 = 0;
    } else if ((v5->f0x22_8 & 1) != 0) {
        v6 = (void *)((void * (*)(FD_ANYARGS))sub_1414726a0)(v3, 4);
        if (v6 == NULL) {
            v7 = v3;
        } else {
            VCALL(v6, 4)(v6, v1, 1);
            v7 = *(uint32_u *)v2;
        }
        v8 = (struct s_1439863c0_33 *)sub_144f20050(v7);
        if (v8 == NULL) {
            v5->f0x22_8 = 0;
        } else {
            VCALL(&v8->f0x380_64, 4)(((char *)((void *)v8)) + 896, v1, 1);
            VCALL(&v8->f0x410_64, 4)(((char *)((void *)v8)) + 1040, v1, 1);
            v5->f0x22_8 = 0;
        }
    }
    v4 = sub_1439864c0(a1);
    if ((uint8_t)v4 != 0) {
        *(uint8_t *)a3 = *(uint8_t *)a3 & 0xfb;
        (void)(atomic_xchg8((uint64_t)&v5->f0x22_8, 1));
        v4 = sub_142d72db0();
        if ((uint8_t)v4 != 0) {
            v9 = sub_143987260(a1, __noarg, __noarg);
            v10 = (uint8_t)v9 << 4;
            a1->f0x64_8 = (a1->f0x64_8 & 0xef) | v10;
            v4 = (v9 & 0xffffffffffffff00) | v10;
        }
    }
    return v4;
}

int32_t sub_1439864c0(struct s_1439864c0_0 *a1)
{
    uint64_t rbp;
    uint32_t v1, v2, v5, v9, v12, v31, v34, v35, v44, v47, v48, v51, v52, v54, v62, v65, v66, v71, v74,
        v75, v80, v83, v84, v99, v102, v103;
    void *v3, *v4, *v22, *v28, *v29, *v36, *v37, *v42, *v43, *v53, *v60, *v61, *v67, *v76, *v78, *v85,
        *v104, *v113, *v120, *v121;
    struct s_1439864c0_32 *v6;
    uint64_t v7, v32, v41, v45, v49, v57, v63, v68, v72, v77, v79, v81, v100, v114, v127;
    struct s_1439864c0_33 *v8;
    struct s_1439864c0_34 *v10;
    uint8_t v11, v17, v20, v21;
    uint128_t v13, v14, v15, v16, v18, v19, v23, v27, v86, v90, v92, v93, v94, v95, v97, v107, v108, v109,
        v110, v111, v112, v117, v118, v123, v124, v125, v126, v130, v131;
    struct s_1439864c0_36 *v24;
    float v25, v26, v39, v87, v91, v96, v98;
    struct s_1413ff470_1 *v30;
    struct s_1439864c0_37 *v33;
    struct s_1439864c0_38 *v38;
    struct s_144f515e0_0 *v40;
    struct s_1439864c0_40 *v46;
    struct s_1439864c0_41 *v50;
    struct s_1439864c0_43 *v55;
    int32_t v56, v70, v106;
    struct s_1439864c0_44 *v58;
    struct s_140373390_0 *v59;
    struct s_1439864c0_45 *v64;
    struct s_1439864c0_52 *v69;
    struct s_1439864c0_53 *v73;
    struct s_1439864c0_46 *v82;
    struct s_1439864c0_54 *v88;
    struct s_1439864c0_56 *v89;
    struct s_1439864c0_57 *v101;
    struct s_1439864c0_47 *v105;
    struct s_1456b8280_2 *v115;
    v256_t v116, v122, v129;
    struct s_1439864c0_50 *v119;
    struct s_14445bcb0_1 *v128;
    uint8_t local_7d8[52];
    uint8_t local_7a4[12];
    uint8_t local_798[40];
    uint8_t local_770[48];
    uint8_t local_740[24];
    uint8_t local_728[64];
    uint128_t local_6e8;
    uint128_t local_6d8;
    uint8_t local_6c8[84];
    uint8_t local_670[24];
    uint128_t local_658;
    uint128_t local_648;
    uint128_t local_638;
    uint128_t local_628;
    uint128_t local_618;
    uint8_t local_608[1152];

    v1 = a1->f0x4c_32;
    v2 = (rbp & 0xffffffffffffff00) | 1;
    if (v1 == 2) {
        return v2;
    }
    v3 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v4 = ((char *)(v3)) + 156;
    v5 = *(uint32_u *)v4;
    v6 = (struct s_1439864c0_32 *)sub_1450f21c0(v5);
    if (v6 != NULL && (int32_t)(v6->f0x4ac_32 << 28) > 536870912) {
        return v2;
    }
    if (((*(uint32_u *)&g_14abbef40 < a1->f0x2c_32) & (v1 == 0)) != 0) {
        return 0;
    }
    v7 = sub_144e63d10(v5);
    if (*(int8_t *)(v7 + 549) < 0 || (*(uint8_t *)(v7 + 546) & 8) != 0) {
        return v2;
    }
    v8 = (struct s_1439864c0_33 *)sub_144dd79f0(v5);
    v9 = ((uint64_t)v5 & 0xffffffffffffff00) | 1;
    if (v8 == NULL) {
        v10 = NULL;
    } else {
        v10 = (struct s_1439864c0_34 *)v8->f0x11e8_64;
        if (v10 != NULL) {
            ((struct class_1461bf888 *)((struct class_1461bf888 *)local_608))->ctor_5();
            if ((uint8_t)sub_145156580(v10->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v10->f0x2760_8, *(uint32_u *)&local_608[64], *(uint32_u *)&local_608[88]) != 0 && v10->f0x2a73_8 == 1) {
                a1->f0x64_8 = a1->f0x64_8 | 1;
                return 0;
            }
            if (v10->f0x18_64 == 0) {
                ((struct class_1461bf888 *)((struct class_1461bf888 *)local_608))->ctor_5();
                v11 = v10->f0x2760_8;
                if ((uint8_t)sub_145156580(v10->f0x26f0_32, (uint32_t)(((uint64_t)local_608 & 0xffffffffffffff00) | v11), *(uint32_u *)&local_608[64], *(uint32_u *)&local_608[88]) == 0) {
                    v9 = 0;
                    goto L_b16;
                }
                if ((uint8_t)sub_14047f810(v10->f0x2748_32, v11, 1000) != 0) {
                    v12 = v10->f0x2af0_32;
                    if ((int32_t)v8->f0x80_32 > 1) {
                        if (v12 != 1) {
                            if (v12 == 2) {
                                a1->f0x64_8 = a1->f0x64_8 | 1;
                                return 0;
                            }
                            local_628 = *(uint128_t *)(((char *)(v3)) + 112);
                            ((uint128_t (*)(FD_ANYARGS))sub_144dc3790)(&local_628, local_608, 232);
                            v13 = v_fsub32x4(*(uint128_t *)local_608, *(uint128_u *)(((char *)((void *)v10)) + 0x27b0));
                            v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
                            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
                            if (!(0.122499995f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))))) {
                                a1->f0x64_8 = a1->f0x64_8 | 1;
                                return 0;
                            }
                        }
                    } else if (v12 == 2) {
                        a1->f0x64_8 = a1->f0x64_8 | 1;
                        return 0;
                    }
                    v9 = 0;
                    goto L_b16;
                }
            }
            v9 = 0;
        }
    }
L_b16:
    v16 = *(uint128_t *)(v7 + 1568);
    v17 = a1->f0x64_8;
    v18 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7))) > 0.001f)) {
        v20 = v17;
    } else {
        v21 = v17 | 1;
        a1->f0x64_8 = v21;
        v20 = v21;
    }
    if ((v20 & 1) != 0) {
        sub_1439863b0(a1);
        a1->f0x64_8 = a1->f0x64_8 & 0xfe;
    }
    if ((uint8_t)sub_140c5e150(a1->f0x30_32) != 0) {
        return v2;
    }
    v22 = ((char *)(v3)) + 112;
    v23 = *(uint128_t *)v22;
    *(ptr_u *)&local_770[40] = v10;
    *(uint32_u *)&local_7a4[4] = v9;
    local_638 = v23;
    sub_144dc3790(&local_638, local_798);
    v24 = ((struct s_140e392f0_33 *)(*(ptr_u *)(sub_144e63d10(*(uint32_u *)v4) + 2344)));
    v25 = *(float_u *)&local_798[8];
    v26 = v25 - v24->f0x28_f32;
    v27 = VCALL(v24, 5)(v24, local_798);
    *(uint32_u *)local_7a4 = ((uint32_t (*)(FD_ANYARGS))VCALL(v24, 8))(v24);
    sub_1411f6c50(((struct s_140064f50_2 *)(local_770)), *(uint32_u *)v4);
    v28 = *(ptr_u *)&local_770[8];
    v29 = *(ptr_u *)&local_770[16];
    if (v28 == v29) {
        *(ptr_u *)local_770 = v28;
        v30 = NULL;
    } else {
        do {
            v31 = *(uint32_u *)v28;
            v32 = (uint64_t)v31 & 0x1ffff;
            if (v32 == 0x1ffff) goto continue_b28;
            v33 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v31 >> 17) & 0x1f) << 3))));
            if (v33 == NULL) goto continue_b28;
            v34 = *(uint32_u *)(v33->f0x28_64 + (v32 << 2));
            if (((v34 >> 17) & 0x3ff) != v31 >> 22 || (v35 = v33->f0x30_32, (v34 & v35) != v35)) goto continue_b28;
            v36 = (void *)v33->f0x0_64;
            if (v36 != NULL) {
                *(ptr_u *)local_770 = v28;
                v30 = ((struct s_1400016d0_33 *)(((char *)(v36)) + (uint32_t)v32 * v33->f0x8_32));
                goto L_b30;
            }
        continue_b28:
            v28 = ((char *)(v28)) + 4;
        } while (v28 != v29);
        *(ptr_u *)local_770 = v28;
        v30 = NULL;
    }
L_b30:
    v37 = (void *)sub_144e23bb0(*(uint32_u *)v4);
    *(ptr_u *)&local_770[32] = v24;
    if (v37 != NULL) {
        v38 = (struct s_1439864c0_38 *)sub_145130f70(v37, 0);
        if (v38 != NULL) {
            *(uint64_u *)&local_798[24] = ((uint64_u)(sub_144f92180((__clobbered_rcx & 0xffffffffffffff00) | v38->f0x1c_8, v38->f0x20_64)));
            *(ptr_u *)&local_798[32] = v38;
            goto L_b34;
        }
    }
    *(uint64_u *)&local_798[32] = 0;
    *(uint64_u *)&local_798[24] = 0;
L_b34:
    v39 = v25 + as_f32((uint32_t)v27);
    v40 = (struct s_144f515e0_0 *)sub_144f515e0(((struct class_1462e68f0 *)(v3)));
    if (v30 != NULL) {
        *(ptr_u *)&local_770[24] = v40;
        for (;;) {
            if (*(uint8_t *)&local_7a4[4] == 0) {
                v41 = *(uint64_u *)(*(uint64_u *)&local_770[40] + 24);
            } else {
                v41 = 0;
            }
            if ((uint8_t)sub_1413ff470(a1, v30, *(uint64_u *)&local_798[32], ((void *)(*(uint64_u *)&local_798[24])), ((uint64_t)(v40)), v41) == 0) {
                sub_141a1da90(((struct s_14521eb60_0 *)(local_608)), v30, ((struct s_14521e460_2 *)(sub_145336cb0(v30))), &local_798[8], ((uint64_t)(local_7a4)), 1);
                if (!(v26 > *(float_u *)&local_608[96])) {
                    if (!(*(float_u *)&local_608[100] > v39)) {
                        *(uint128_t *)local_6c8 = *(uint128_t *)local_798;
                        if ((uint8_t)sub_1411f6ca0(local_608, local_6c8) != 0) {
                            a1->f0x2c_32 = *(uint32_u *)&g_14abbef40 + 250;
                            return 0;
                        }
                    }
                }
            }
            v42 = *(ptr_u *)&local_770[16];
            v43 = (void *)(*(uint64_u *)local_770 + 4);
            for (;;) {
                if (v43 == v42) {
                    *(ptr_u *)local_770 = v43;
                    goto break_b59;
                }
                v44 = *(uint32_u *)v43;
                v45 = (uint64_t)v44 & 0x1ffff;
                if (v45 != 0x1ffff) {
                    v46 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v44 >> 17) & 0x1f) << 3))));
                    if (v46 != NULL) {
                        v47 = *(uint32_u *)(v46->f0x28_64 + (v45 << 2));
                        if (((v47 >> 17) & 0x3ff) == v44 >> 22) {
                            v48 = v46->f0x30_32;
                            if ((v47 & v48) != v48) {
                                v49 = 0;
                                goto continue_b51;
                            }
                            v49 = v46->f0x8_32 * (uint32_t)v45 + v46->f0x0_64;
                            goto continue_b51;
                        }
                    }
                }
                v49 = 0;
            continue_b51:
                if (v49 == 0) {
                    v43 = ((char *)(v43)) + 4;
                } else {
                    break;
                }
            }
            v40 = ((struct class_1462e68f0 *)(*(ptr_u *)&local_770[24]));
            *(ptr_u *)local_770 = v43;
            if ((uint32_t)v45 == 0x1ffff) break;
            v50 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v44 >> 17) & 0x1f) << 3))));
            if (v50 == NULL) break;
            v51 = *(uint32_u *)(v50->f0x28_64 + (v45 << 2));
            if (((v51 >> 17) & 0x3ff) != v44 >> 22) break;
            v52 = v50->f0x30_32;
            if ((v51 & v52) != v52) break;
            v53 = (void *)v50->f0x0_64;
            if (v53 == NULL) break;
            v30 = ((struct s_1400016d0_33 *)(((char *)(v53)) + v50->f0x8_32 * (uint32_t)v45));
        }
    }
break_b59:
    v54 = *(uint32_u *)v4;
    v55 = ((struct s_140003340_34 *)(*(ptr_u *)(sub_144da10f0(v54) + 1616)));
    v56 = v55->f0x10_32;
    if (v56 < 0) {
        v57 = 0;
    } else {
        v58 = ((struct s_141bfdf20_42 *)(*(ptr_u *)(((char *)((void *)v55)) + ((int64_t)v56 << 3) + 32)));
        if (v58 == NULL) {
            v57 = 0;
        } else if ((v58->f0xd0_32 & 0x7ff) != 167) {
            v57 = 0;
        } else {
            v57 = ((uint64_t)(sub_140830ac0(v58->f0x1c8_32)));
        }
    }
    v59 = (struct s_140373390_0 *)sub_144f20050(v54);
    if (v59 == NULL) {
        return ((uint64_t)v54 & 0xffffffffffffff00) | 1;
    }
    sub_140373390(v59, ((struct s_140064f50_2 *)(local_740)));
    v60 = *(ptr_u *)&local_740[8];
    v61 = *(ptr_u *)&local_740[16];
    while (v60 != v61) {
        v62 = *(uint32_u *)v60;
        v63 = (uint64_t)v62 & 0x1ffff;
        if (v63 == 0x1ffff) goto continue_b72;
        v64 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v62 >> 17) & 0x1f) << 3))));
        if (v64 == NULL) goto continue_b72;
        v65 = *(uint32_u *)(v64->f0x28_64 + (v63 << 2));
        if (((v65 >> 17) & 0x3ff) != v62 >> 22 || (v66 = v64->f0x30_32, (v65 & v66) != v66)) goto continue_b72;
        v67 = (void *)v64->f0x0_64;
        if (v67 == NULL) goto continue_b72;
        *(ptr_u *)local_740 = v60;
        *(uint64_u *)&local_7a4[4] = v57;
        v68 = (uint32_t)v63 * v64->f0x8_32;
        *(uint32_u *)&local_6c8[80] = 0;
        v69 = ((struct s_142067d20_1 *)(((char *)(v67)) + v68));
        if (v69 == NULL) goto L_b74;
        for (;;) {
            if ((uint8_t)sub_142067d20(a1->f0x8_64, v69, ((void *)(*(uint64_u *)&local_7a4[4]))) == 0) {
                sub_141a1da90(((struct s_14521eb60_0 *)(local_608)), v69, ((struct s_14521e460_2 *)(sub_14521e1f0(v69->f0x9c_32))), &local_798[8], ((uint64_t)(local_7a4)), 1);
                if (!(v26 > -0.5f + *(float_u *)&local_608[96])) {
                    if (!(*(float_u *)&local_608[100] > v39)) {
                        local_6d8 = *(uint128_t *)local_798;
                        if ((uint8_t)sub_1411f6ca0(local_608, &local_6d8) != 0) {
                            if (v69->f0x38_64 == 0) {
                                a1->f0x2c_32 = *(uint32_u *)&g_14abbef40 + 250;
                                return 0;
                            }
                            v70 = *(uint32_u *)&local_6c8[80];
                            if (v70 > 7) {
                                a1->f0x2c_32 = *(uint32_u *)&g_14abbef40 + 250;
                                return 0;
                            }
                            *(uint32_u *)&local_6c8[80] = v70 + 1;
                            *(ptr_u *)(local_7d8 + ((int64_t)v70 << 3) + 288) = v69;
                        }
                    }
                }
                v60 = *(ptr_u *)local_740;
                v61 = *(ptr_u *)&local_740[16];
            }
            v60 = ((char *)(v60)) + 4;
            if (v60 == v61) goto L_b74;
            for (;;) {
                v71 = *(uint32_u *)v60;
                v72 = (uint64_t)v71 & 0x1ffff;
                if (v72 == 0x1ffff) goto continue_b121;
                v73 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v71 >> 17) & 0x1f) << 3))));
                if (v73 == NULL) goto continue_b121;
                v74 = *(uint32_u *)(v73->f0x28_64 + (v72 << 2));
                if (((v74 >> 17) & 0x3ff) != v71 >> 22) goto continue_b121;
                v75 = v73->f0x30_32;
                if ((v74 & v75) != v75) goto continue_b121;
                v76 = (void *)v73->f0x0_64;
                if (v76 != NULL) break;
            continue_b121:
                v60 = ((char *)(v60)) + 4;
                if (v60 == v61) goto L_b74;
            }
            v77 = (uint32_t)v72 * v73->f0x8_32;
            *(ptr_u *)local_740 = v60;
            v69 = ((struct s_142067d20_1 *)(((char *)(v76)) + v77));
        }
    continue_b72:
        v60 = ((char *)(v60)) + 4;
    }
    *(ptr_u *)local_740 = v60;
    *(uint32_u *)&local_6c8[80] = 0;
L_b74:
    *(uint64_u *)&local_7a4[4] = sub_144e58980(*(uint32_u *)v4);
    sub_145454950(((struct s_145454950_0 *)(v59)), ((struct s_140cac2c0_32 *)(local_670)));
    v78 = *(ptr_u *)&local_670[8];
    v79 = *(uint64_u *)&local_670[16];
    while ((uint64_t)v78 != v79) {
        v80 = *(uint32_u *)v78;
        v81 = (uint64_t)v80 & 0x1ffff;
        if (v81 == 0x1ffff) goto continue_b81;
        v82 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v80 >> 17) & 0x1f) << 3))));
        if (v82 == NULL) goto continue_b81;
        v83 = *(uint32_u *)(v82->f0x28_64 + (v81 << 2));
        if (((v83 >> 17) & 0x3ff) != v80 >> 22) goto continue_b81;
        v84 = v82->f0x30_32;
        if ((v83 & v84) != v84) goto continue_b81;
        v85 = (void *)v82->f0x0_64;
        if (v85 == NULL) goto continue_b81;
        *(ptr_u *)local_670 = v78;
        v86 = *(uint128_t *)local_798;
        v87 = *(float_u *)local_7a4;
        v88 = ((struct s_140001440_32 *)(((char *)(v85)) + (uint32_t)v81 * v82->f0x8_32));
        for (;;) {
            if ((uint8_t)sub_14078c280(a1->f0x8_64, v88, ((void *)(*(uint64_u *)&local_7a4[4]))) == 0) {
                local_6e8 = *(uint128_t *)(((char *)((void *)v88)) + 112);
                sub_144dc3790(&local_6e8, local_608);
                v89 = ((struct s_140e392f0_33 *)(*(ptr_u *)(sub_144e63d10(v88->f0x9c_32) + 2344)));
                v90 = *(uint128_t *)local_608;
                v91 = v89->f0x28_f32;
                v92 = VCALL(v89, 5)(v89, local_608);
                v93 = v_fsub32x4(v90, v86);
                v94 = VCALL(v89, 8)(v89);
                v95 = v_shuffle64x2(v93, v93, 1, 2);
                if (3.0f > f32_max_x86(as_f32((uint32_t)(v95 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v95))) {
                    v96 = as_f32((uint32_t)v_shuffle64x2(v90, v90, 1, 2));
                    if (!(v26 > as_f32((uint32_t)v92) + v96) && !(v96 - v91 > v39)) {
                        v97 = v_fmul32x4(v93, v93);
                        v98 = v87 + as_f32((uint32_t)v94);
                        if (v98 * v98 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7)))) {
                            a1->f0x2c_32 = *(uint32_u *)&g_14abbef40 + 250;
                            return 0;
                        }
                    }
                }
            }
            v78 = ((char *)(v78)) + 4;
            if ((uint64_t)v78 == v79) goto break_b82;
            for (;;) {
                v99 = *(uint32_u *)v78;
                v100 = (uint64_t)v99 & 0x1ffff;
                if (v100 == 0x1ffff) goto continue_b136;
                v101 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v99 >> 17) & 0x1f) << 3))));
                if (v101 == NULL) goto continue_b136;
                v102 = *(uint32_u *)(v101->f0x28_64 + (v100 << 2));
                if (((v102 >> 17) & 0x3ff) != v99 >> 22) goto continue_b136;
                v103 = v101->f0x30_32;
                if ((v102 & v103) != v103) goto continue_b136;
                v104 = (void *)v101->f0x0_64;
                if (v104 != NULL) break;
            continue_b136:
                v78 = ((char *)(v78)) + 4;
                if ((uint64_t)v78 == v79) goto break_b82;
            }
            v88 = ((struct s_140001440_32 *)(((char *)(v104)) + (uint32_t)v100 * v101->f0x8_32));
        }
    continue_b81:
        v78 = ((char *)(v78)) + 4;
    }
break_b82:
    v105 = ((struct s_1439864c0_47 *)(*(ptr_u *)(((char *)(v3)) + 56)));
    v2 = (v79 & 0xffffffffffffff00) | 1;
    if (v105 == NULL) {
        return v2;
    }
    v106 = *(uint32_u *)&local_6c8[80];
    if (((v106 == 0) | (v105->f0x10_32 == 0)) != 0) {
        return v2;
    }
    if ((uint8_t)(*(uint8_t *)(*(uint64_u *)&local_770[32] + 12) - 1) <= 1) {
        v107 = *(uint32_u *)local_7a4;
        v108 = v_shuffle32x4(v107, v107, 0, 0, 0, 0);
        v109 = *(uint128_t *)local_798;
        v110 = *(uint32_u *)local_798;
        v111 = v_shuffle32x4(v_shuffle32x4(v109, insert128(v108, as_u32(as_f32((uint32_t)v108) + v26), 0, 32), 0, 1, 4, 3), v110, 0, 1, 2, 4);
        v112 = v_shuffle32x4(v_shuffle32x4(v109, (uint128_t)as_u32(v39 - as_f32((uint32_t)v108)), 0, 1, 4, 3), v110, 0, 1, 2, 4);
        sub_1405ca410(((struct s_14010a590_0 *)(local_608)));
        v113 = (void *)sub_144febb80(local_608);
        *(uint128_t *)local_728 = v111;
        local_618 = v108;
        *(uint128_t *)&local_728[16] = v112;
        sub_1453159b0(v113, local_728, &local_618);
        *(uint64_u *)&local_608[1136] = 0x20000c0;
        *(uint64_u *)&local_608[1144] = v105->f0xf8_64;
        if (v106 < 1) {
            return v2;
        }
        v114 = 0;
        do {
            v115 = ((struct s_1456b8280_2 *)(*(ptr_u *)(*(uint64_u *)(local_7d8 + (v114 << 3) + 288) + 56)));
            v116 = *(v256_u *)(((char *)((void *)v115)) + 80);
            *(v256_u *)&local_728[16] = *(v256_u *)(((char *)((void *)v115)) + 96);
            *(v256_u *)local_728 = v116;
            v117 = *(uint128_t *)(((char *)((void *)v115)) + 128);
            v118 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v117, v117, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)&local_728[48] = v_fmuladd32x4(v_shuffle64x2(v118, v118, 1, 3), 0x4200000042000000, v117);
            if ((uint32_t)sub_1456b8280(((struct s_140140bc0_0 *)(local_608)), 0, v115, local_728) != 0) {
                a1->f0x2c_32 = *(uint32_u *)&g_14abbef40 + 250;
                return 0;
            }
            v114 = v114 + 1;
        } while ((uint32_t)v106 != v114);
        return v2;
    }
    v119 = (struct s_1439864c0_50 *)v105->f0x8_64;
    if (v119 == NULL) {
        return v2;
    }
    v120 = (void *)v119->f0x20_64;
    sub_14010a590(((struct s_14010a590_0 *)(local_608)));
    v121 = (void *)sub_144febb80(local_608);
    v122 = *(v256_u *)(((char *)(v3)) + 64);
    v123 = *(uint128_t *)(((char *)(v120)) + 32);
    v124 = *(uint128_t *)(((char *)(v120)) + 48);
    *(v256_u *)&local_728[16] = *(v256_u *)(((char *)(v3)) + 80);
    *(v256_u *)local_728 = v122;
    v125 = *(uint128_t *)v22;
    v126 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v125, v125, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_728[48] = v_fmuladd32x4(v_shuffle64x2(v126, v126, 1, 3), 0x4200000042000000, v125);
    local_658 = v123;
    local_648 = v124;
    sub_14010a690(v121, local_728, &local_648, &local_658);
    *(uint64_u *)&local_608[1136] = 0x20000c0;
    *(uint64_u *)&local_608[1144] = v105->f0xf8_64;
    if (v106 < 1) {
        return v2;
    }
    v127 = 0;
    do {
        v128 = ((struct s_14445bcb0_1 *)(*(ptr_u *)(*(uint64_u *)(local_7d8 + (v127 << 3) + 288) + 56)));
        v129 = *(v256_u *)(((char *)((void *)v128)) + 80);
        *(v256_u *)&local_728[16] = *(v256_u *)(((char *)((void *)v128)) + 96);
        *(v256_u *)local_728 = v129;
        v130 = *(uint128_t *)(((char *)((void *)v128)) + 128);
        v131 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v130, v130, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_728[48] = v_fmuladd32x4(v_shuffle64x2(v131, v131, 1, 3), 0x4200000042000000, v130);
        if ((uint32_t)sub_14445bcb0(((struct s_140095710_0 *)(local_608)), v128, local_728) != 0) {
            a1->f0x2c_32 = *(uint32_u *)&g_14abbef40 + 250;
            return 0;
        }
        v127 = v127 + 1;
    } while ((uint32_t)v106 != v127);
    return v2;
}
