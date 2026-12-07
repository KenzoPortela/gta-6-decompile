#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145cc7370.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/audio/audio_140423560.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/task/ai_14050c850.h"
#include "americas/src/sub_story/game/audio/audio_1405c6480.h"
#include "americas/src/sub_story/game/audio/audio_1406d8330.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/task/ai_140bd1720.h"
#include "americas/src/sub_story/game/peds/peds_14130ca10.h"
#include "americas/src/sub_story/game/frontend/frontend_141694e30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ac87e0.h"
#include "americas/src/sub_story/game/network/network_141bfe490.h"
#include "americas/src/sub_story/game/peds/peds_14213e740.h"
#include "americas/src/sub_story/game/peds/peds_1424a7ca0.h"
#include "americas/src/sub_story/game/task/ai_1426e3a30.h"
#include "americas/src/sub_story/game/streaming/streaming_142fe8650.h"
#include "americas/src/sub_story/game/task/ai_1434f2e60.h"
#include "americas/src/sub_story/game/camera/camera_1438cf430.h"
#include "americas/src/sub_story/game/peds/peds_143a57090.h"
#include "americas/src/sub_story/game/task/ai_144b353d0.h"
#include "americas/src/sub_story/game/task/ai_144b38330.h"
#include "americas/src/sub_story/game/task/ai_144b543a0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/peds/peds_145033df0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfc40.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t class_146212630::vf50(struct s_1400016d0_33 *a2, struct s_1426e3a30_2 *a3)
{
    uint32_t v1, v4, v5, v6, v9, v13, v24, v29, v32, v36, v41, v47, v50, v54;
    uint64_t v2, v8, v26, v39, v55, v70, v83;
    struct s_145cc7370_33 *v3;
    void *v7, *v11, *v21;
    struct s_145cc7370_34 *v10;
    struct s_144e40a00_0 *v12;
    float v14, v34, v42;
    uint128_t v15, v16, v17, v23, v30, v33, v35, v43, v44, v45, v57, v58, v59, v60, v61, v62, v63, v64,
        v65, v66, v67, v68, v69, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82;
    struct s_1438cf430_0 *v18;
    struct s_145cc7370_42 *v19;
    struct s_145cc7370_36 *v20;
    struct s_140929320_0 *v22;
    struct s_145cc7370_43 *v25;
    struct s_145cc7370_44 *v27;
    struct s_145cc7370_45 *v28;
    struct s_145cc7370_46 *v31;
    struct s_145cc7370_37 *v37;
    uint8_t v38, v52;
    struct s_144e40a00_0 *v40;
    struct class_1466d3ea0 *v46;
    struct s_145cc7370_38 *v48, *v86;
    struct s_145cc7370_39 *v49;
    int32_t v51;
    struct s_1434f30a0_0 *v53;
    struct s_145cc7370_49 *v56;
    struct s_145cc7370_40 *v84;
    struct s_1405c7460_0 *v85;
    uint32_t local_dc;
    uint128_t local_d8;
    uint32_t local_bc;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = this->f0xb0_32;
    if (v1 == 0x1ffff) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v4 = v1 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    v6 = ~v5 & v3->f0x30_32;
    if (v6 != 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v7 = (void *)v3->f0x0_64;
    if (v7 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v8 = v4 * v3->f0x8_32;
    v9 = a2->f0x9c_32;
    if (sub_144dd7510(v9) != 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v10 = (struct s_145cc7370_34 *)sub_144da10f0(v9);
    if ((*(uint8_t *)(v10->f0x580_64 + 198) & 8) != 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v11 = ((char *)(v7)) + v8;
    if (this->f0xa8_16 == 1) {
        v12 = (struct s_144e40a00_0 *)sub_1450bb780(*(uint32_u *)(((char *)(v11)) + 156));
        if (v12 == NULL) {
            v13 = v9;
            v14 = 0.0f;
        } else {
            sub_144e40a00(v12, &local_d8);
            v15 = local_d8;
            v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            v13 = a2->f0x9c_32;
            v14 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)));
        }
        if ((uint8_t)sub_144ed25d0(v13) == 0) {
            if ((uint8_t)sub_140bd1780(v13) == 0) goto L_b17;
            if ((uint8_t)sub_144e238f0(v13) == 0) goto L_b87;
            v18 = (struct s_1438cf430_0 *)sub_144eb7510(((struct class_146628a10 *)(v10->f0x650_64)), 16);
            if (v18 == NULL) goto L_b17;
            local_dc = 0;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                local_dc = 0;
            }
            sub_1438cf430(v18, ((struct s_1400016d0_33 *)(v11)), &local_dc);
            goto L_b17;
        }
        if ((uint8_t)sub_1450db1b0(v13) != 0 || !(v14 > *(float_u *)&g_14a950380)) goto L_b17;
        if ((uint8_t)sub_1403fe580(v13) == 0) goto L_b17;
        if (sub_144eb7510(((struct class_146628a10 *)(v10->f0x650_64)), 170) != 0) goto L_b17;
        v19 = (struct s_145cc7370_42 *)sub_144f03110(a2->f0x9c_32);
        if (v19 != NULL) {
            if ((v19->f0x11_8 & 2) != 0) goto L_b17;
        }
    } else {
        v20 = (struct s_145cc7370_36 *)sub_1404820f0(((struct class_146628a10 *)(v10->f0x660_64)));
        if (v20 == NULL || (v20->f0xd0_32 & 0x7ff) == 14) goto L_b17;
        v21 = (void *)v20->f0x0_64;
        v22 = (struct s_140929320_0 *)VTCALL(v21, 52)(v20, v21, v6);
        if (v22 != NULL) {
            ((void (*)(FD_ANYARGS))sub_140929320)(v22,   &v23);
            if (as_f32((uint32_t)v23) > 1.3f) {
                v24 = a2->f0x9c_32;
                v25 = (struct s_145cc7370_43 *)sub_144e63d10(v24);
                if ((v25->f0xb79_8 & 8) == 0) goto L_b17;
                if ((uint64_t)v11 != ((uint64_t)(sub_1450021b0(v25->f0x688_64)))) goto L_b17;
                v26 = ((uint64_t)(sub_144d9f7c0(v24)));
                v27 = (struct s_145cc7370_44 *)sub_144fdf400(v24);
                if ((v27 != NULL && (v27->f0x11_8 & 1) != 0) || (*(uint8_t *)(v10->f0x580_64 + 197) & 2) != 0) goto L_b17;
                v28 = (struct s_145cc7370_45 *)sub_144ecfea0(((void *)(v26)));
                v29 = v28->f0x10_32;
                local_68 = *(uint128_t *)v28;
                ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_68, v29, 1,   &v30);
                v31 = (struct s_145cc7370_46 *)sub_145033e90(((void *)(v26)));
                v32 = v31->f0x10_32;
                local_78 = *(uint128_t *)v31;
                ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_78, v32, 1,   &v33);
                v34 = as_f32((uint32_t)v30) - as_f32((uint32_t)v33);
                if (!(0.01f > f32_max_x86(as_f32((uint32_t)(insert128(v30, as_u32(v34), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v34))) goto L_b17;
                v35 = *(uint128_t *)(((char *)((void *)a2)) + 80);
                local_98 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                local_88 = v35;
                if ((uint8_t)sub_1424a7ca0(&local_88, &local_98) == 0) goto L_b17;
                local_bc = 0;
                sub_142fe87e0(a2, &local_bc);
                goto L_b17;
            }
        }
        v36 = a2->f0x9c_32;
        v37 = (struct s_145cc7370_37 *)sub_144f03110(v36);
        if (v37 != NULL) {
            v38 = (v37->f0x11_8 & 2) >> 1;
        } else {
            v38 = 0;
        }
        v39 = sub_144ed25d0(v36);
        if (v38 != 0 || (uint8_t)v39 == 0) {
            if ((uint8_t)sub_144e238f0(v36) != 0 || this->f0xea_8 != 0) goto L_b17;
            if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a2->f0x20_64 + 612)) == 0) goto L_b17;
            if ((uint8_t)sub_140bd1780(v36) == 0) goto L_b17;
            goto L_b87;
        }
        v40 = (struct s_144e40a00_0 *)sub_1450bb780(*(uint32_u *)(((char *)(v11)) + 156));
        if (v40 == NULL) {
            v41 = v36;
            v42 = 0.0f;
        } else {
            sub_144e40a00(v40, &local_d8);
            v43 = local_d8;
            v44 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
            v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
            v41 = a2->f0x9c_32;
            v42 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7)));
        }
        if ((uint8_t)sub_1450db1b0(v41) != 0 || !(v42 > *(float_u *)&g_14a950380)) goto L_b17;
        if ((uint8_t)sub_1403fe580(v41) == 0) goto L_b17;
        if (sub_144eb7510(((struct class_146628a10 *)(v10->f0x650_64)), 170) != 0) goto L_b17;
    }
    v46 = (struct class_1466d3ea0 *)sub_14130ca10();
    if (v46 == NULL) goto L_b90;
    ((struct class_1466d96a0 *)((struct class_1466d96a0 *)v46))->ctor(((struct s_1400016d0_33 *)(v11)), 0);
    goto L_b90;
L_b87:
    v46 = (struct class_1466d3ea0 *)sub_14130ca10();
    if (v46 != NULL) {
        ((struct class_1466d3ea0 *)(v46))->ctor(((struct s_1400016d0_33 *)(v11)), 0);
    }
L_b90:
    sub_1452dfc40(a3, ((struct class_1463ca1c0 *)(v46)));
    a3->f0x15_8 = 0;
    a3->f0x10_32 = 409;
L_b17:
    v47 = a2->f0x9c_32;
    v48 = (struct s_145cc7370_38 *)sub_144d9f7c0(v47);
    if (v48 == NULL || a3->f0x0_64 != 0) {
        v2 = ((uint64_t)v48 & 0xffffffffffffff00) | ((a3->f0x0_64 != 0) | a3->f0x18_8);
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    if ((a3->f0x18_8 & 1) != 0 || v48->f0x1d14_8 != 0) {
        v2 = ((uint64_t)v48 & 0xffffffffffffff00) | ((a3->f0x0_64 != 0) | a3->f0x18_8);
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v49 = (struct s_145cc7370_39 *)sub_144fdf400(v47);
    if (v49 == NULL) {
        v50 = 0;
    } else {
        v51 = (uint32_t)sub_1406d87b0(v49->f0x6080_16);
        if (v51 < 25 || (*(uint32_u *)(v10->f0x580_64 + 196) & 0x200) != 0) {
            v50 = v51;
        } else {
            v52 = *(uint8_t *)(((char *)(v11)) + 250);
            if (v52 > 6 || !(((uint32_t)98 >> ((uint32_t)v52 & 0x1f)) & 1)) {
                if (sub_141bfe490(((struct s_1400016d0_33 *)(v11)), this->f0xa0_64, 0.05f) == 0) {
                    v50 = v51;
                } else {
                    v53 = (struct s_1434f30a0_0 *)sub_144eb7510(((struct class_146628a10 *)(v10->f0x660_64)), 238);
                    if (v53 == NULL) {
                        v54 = a2->f0x9c_32;
                        v55 = ((uint64_t)(sub_144d9f7c0(v54)));
                        if (v55 == 0) {
                            v50 = v51;
                        } else if (!(*(float_u *)sub_144edcaf0(((void *)(v55))) > 0.0f)) {
                            v50 = v51;
                        } else {
                            v56 = (struct s_145cc7370_49 *)sub_144dd79f0(v54);
                            if (v56 == NULL || v56->f0x14b4_8 != 1) {
                                v50 = v51;
                            } else {
                                v57 = *(uint128_t *)(((char *)((void *)v56)) + 5232);
                                local_a8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                                sub_144dc3790(&local_a8, &local_58);
                                v58 = v_shuffle32x4(v_fsub32x4(v57, local_58), 0, 0, 1, 6, 3);
                                v59 = v_shuffle32x4(v_fmul32x4(v58, v58), 0, 0, 1, 2, 7);
                                v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
                                v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
                                v62 = rsqrtps(v61);
                                v63 = *(uint128_t *)(((char *)((void *)a2)) + 80);
                                v64 = v_shuffle32x4(v_fmul32x4(v63, v63), 0, 0, 1, 2, 7);
                                v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
                                v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
                                v67 = rsqrtps(v66);
                                v68 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(0, v61) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v62, v62), v61), u128(0x3f0000003f000000, 0x3f0000003f000000)), v62, v62), v58), v_fmul32x4(v63, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v67, v67), v66), u128(0x3f0000003f000000, 0x3f0000003f000000)), v67, v67))), 0, 0, 1, 2, 7);
                                v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
                                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7))) > 0.967f)) {
                                    v50 = v51;
                                } else {
                                    v70 = v54;
                                    sub_143a57090(v70, 16, 0, 0);
                                    v50 = v51;
                                }
                            }
                        }
                    } else if ((uint8_t)sub_1434f30a0(v53, &local_d8, &local_b8) == 0) {
                        v50 = v51;
                    } else {
                        v71 = v_shuffle32x4(v_fsub32x4(local_b8, local_d8), 0, 0, 1, 6, 3);
                        v72 = v_shuffle32x4(v_fmul32x4(v71, v71), 0, 0, 1, 2, 7);
                        v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
                        v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
                        v75 = rsqrtps(v74);
                        v76 = *(uint128_t *)(((char *)((void *)a2)) + 80);
                        v77 = v_shuffle32x4(v_fmul32x4(v76, v76), 0, 0, 1, 2, 7);
                        v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
                        v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
                        v80 = rsqrtps(v79);
                        v81 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(0, v74) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v75, v75), v74), u128(0x3f0000003f000000, 0x3f0000003f000000)), v75, v75), v71), v_fmul32x4(v76, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v80, v80), v79), u128(0x3f0000003f000000, 0x3f0000003f000000)), v80, v80))), 0, 0, 1, 2, 7);
                        v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
                        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7))) > 0.967f)) {
                            v50 = v51;
                        } else {
                            v83 = a2->f0x9c_32;
                            sub_143a57090(v83, 16, 0, 0);
                            v50 = v51;
                        }
                    }
                }
            } else {
                v50 = v51;
            }
        }
    }
    v84 = (struct s_145cc7370_40 *)sub_144e63d10(a2->f0x9c_32);
    if ((v84->f0xb79_8 & 8) != 0) {
        v48 = (struct s_145cc7370_38 *)sub_1450021b0(v84->f0x688_64);
    } else {
        v48 = NULL;
    }
    if ((int32_t)v50 < 3 || v11 == v48) {
        v2 = ((uint64_t)v48 & 0xffffffffffffff00) | ((a3->f0x0_64 != 0) | a3->f0x18_8);
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v85 = (struct s_1405c7460_0 *)v10->f0x660_64;
    v48 = (struct s_145cc7370_38 *)sub_144eb7510(v85, 238);
    if (v48 != NULL) {
        v48 = (struct s_145cc7370_38 *)sub_144eb7510(v85, 255);
        if (v48 != NULL) {
            v86 = (struct s_145cc7370_38 *)sub_144b38330(((struct s_144b38330_0 *)(v48)));
            if ((uint32_t)(uint64_t)v86 < 251) {
                v48 = v86;
            } else {
                v48 = (struct s_145cc7370_38 *)sub_144b355c0(((struct class_1466d7820 *)(v48)));
            }
        }
    }
    if (v50 >= 20) {
        v48 = (struct s_145cc7370_38 *)sub_144eb7510(((struct class_146628a10 *)(v10->f0x650_64)), 12);
        if (v48 != NULL) {
            v48 = (struct s_145cc7370_38 *)sub_144fa1860(a2->f0x9c_32);
            v48->f0xe43_8 = v48->f0xe43_8 | 0x40;
        }
    }
    v2 = ((uint64_t)v48 & 0xffffffffffffff00) | ((a3->f0x0_64 != 0) | a3->f0x18_8);
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
