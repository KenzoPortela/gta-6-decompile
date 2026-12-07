#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143d0ae70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/physics/physics_140039400.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7440.h"
#include "americas/src/sub_story/game/renderer/renderer_140103a80.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a630.h"
#include "americas/src/sub_story/game/physics/physics_14012c050.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/system/system_1401f2f70.h"
#include "americas/src/sub_story/game/scene/scene_140274ee0.h"
#include "americas/src/sub_story/game/physics/physics_140299fc0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/scene/scene_14032bdc0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/audio/audio_140879e70.h"
#include "americas/src/sub_story/game/system/system_140af7130.h"
#include "americas/src/sub_story/game/physics/physics_1412d2ad0.h"
#include "americas/src/sub_story/game/scene/scene_142056680.h"
#include "americas/src/sub_story/game/physics/physics_14269a8c0.h"
#include "americas/src/sub_story/game/scene/scene_1432eba20.h"
#include "americas/src/sub_story/game/scene/scene_1432eba50.h"
#include "americas/src/sub_story/game/audio/audio_144dd09f0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e525d0.h"
#include "americas/src/sub_story/game/audio/audio_144e682e0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98ae0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/physics/physics_145318110.h"
#include "americas/src/sub_story/game/scene/scene_14544c450.h"
#include "americas/src/sub_story/game/scene/scene_145464b80.h"
#include "americas/src/sub_story/game/renderer/renderer_1454b6460.h"
#include "americas/src/sub_story/game/system/system_1454e3ba0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_143d0ae70(struct s_143d0ae70_0 *a1)
{
    void *v1, *v2, *v12, *v16, *v24, *v61, *v64, *v67;
    uint32_t v3, v5, v7, v8, v9, v10, v11, v14, v15, v18, v19, v20, v21, v22, v30, v66, v74, v87, v89,
        v100, v102;
    struct s_143d0ae70_32 *v4;
    struct s_143d0ae70_34 *v6;
    uint128_t v13, v17, v29, v31, v34, v35, v38, v42, v47, v60;
    struct s_144ec2da0_0 *v23;
    uint8_t v25, v27;
    uint64_t v26, v33, v58, v68, v69, v72, v73, v75, v78, v79, v80, v81, v82, v83, v86, v88, v90, v91,
        v94, v95, v96, v99, v101, v103;
    bool v28, v40, v45, v46, v57;
    struct s_143d0ae70_35 *v32;
    float v36, v37, v39, v41, v43, v44, v48, v49, v50, v51, v52, v53, v54, v55, v56, v77;
    struct s_143d0ae70_37 *v59;
    struct s_143d0ae70_39 *v62;
    struct s_143d0b6b0_1 *v63;
    struct s_143d0ae70_40 *v65;
    struct s_143d0ae70_41 *v70;
    struct s_143d0ae70_42 *v71;
    struct s_143d0ae70_38 *v76;
    int16_t v84, v85, v97, v98;
    int16_t v92, v93;
    uint8_t local_dc[20];
    uint64_t local_c8;
    uint64_t local_c0;
    uint128_t local_b8;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = ((char *)(v1)) + 156;
    v3 = *(uint32_u *)v2;
    v4 = (struct s_143d0ae70_32 *)sub_144fe37f0(v3);
    v5 = v4->f0x30_32;
    if (v5 == 0) {
        v6 = NULL;
    } else {
        v7 = v5 - 1;
        v8 = *(uint32_u *)(*(uint64_u *)&g_146dc9dc8 + 104);
        v9 = ((v8 >> 16) ^ v8) * 0x85ebca6b;
        v10 = ((v9 >> 13) ^ v9) * 0xc2b2ae35;
        v11 = (v10 >> 16) ^ v10;
        v12 = (void *)v4->f0x38_64;
        v13 = (uint8_t)v11 & 0x7f;
        v14 = v11 >> 7;
        for (;;) {
            v15 = v14 & v7;
            v16 = ((char *)(v12)) + (uint64_t)v15 * 144;
            v17 = *(uint128_t *)v16;
            v18 = movemask8x16(v_eq8x16(v17, v_shuffle8x16(v13, v13, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (__builtin_expect(!!(v18 != 0), 1)) {
                v19 = (uint16_t)v18;
                do {
                    v20 = ctz32(v19);
                    if (*(uint32_u *)(((char *)(v16)) + ((uint64_t)v20 << 3) + 16) != v8) goto continue_143d0af5a;
                    v21 = (v15 << 4) | v20;
                    if (v21 == -1) {
                        v6 = NULL;
                        goto break_b11;
                    }
                    v6 = ((struct s_143d0ae70_34 *)(*(ptr_u *)(v4->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v12)) + (uint64_t)(v21 >> 4) * 144 + ((uint64_t)(v20 & 0xf) << 3) + 20) << 3))));
                    goto break_b11;
                continue_143d0af5a:
                    v22 = (v19 - 1) & v19;
                    v19 = v22;
                } while (v19 != 0);
            }
            if (movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0)) != 0) {
                v6 = NULL;
                break;
            }
            v14 = v15 + 1;
        }
    }
break_b11:
    v23 = (struct s_144ec2da0_0 *)sub_144ec2d10(v3);
    v24 = ((char *)(v1)) + 250;
    v25 = *(uint8_t *)v24;
    if (__builtin_expect(!!(v25 > 7), 0)) {
        return 0;
    }
    if (__builtin_expect(!!(!(((uint32_t)133 >> ((uint32_t)v25 & 0x1f)) & 1)), 0)) {
        return 0;
    }
    v26 = ((int8_t (*)(FD_ANYARGS))sub_144dd09f0)(v3, 133);
    if (__builtin_expect(!!((uint8_t)v26 != 0), 0)) {
        return 1;
    }
    if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_144facb70)(a1, 133)   == 0) {
        v27 = 0;
    } else {
        v28 = v6 == NULL;
        if (v28) {
            v29 = 0;
        } else {
            v29 = v6->f0xb4_32;
        }
        sub_144e409c0(a1, &local_b8);
        v30 = *(uint32_u *)v2;
        v31 = v_fmul32x4(local_b8, *(uint128_u *)(((char *)(v1)) + 80));
        v32 = (struct s_143d0ae70_35 *)sub_14515d910(v30);
        *(uint32_u *)local_dc = 0;
        v33 = sub_143d0b5f0(v32->f0x94_32, ((void *)(v32->f0x98_64)), local_dc);
        v34 = v_shuffle32x4(v31, 0, 0, 1, 2, 7);
        v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
        v36 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7)));
        v37 = v36 * v36;
        if (v28) {
            v38 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v37 + -49.0f), insert128(0x3e800000, as_u32(f32_max_x86(0.25f, 0.5f - *(float_u *)local_dc)), 0, 32), u128(0x3e8000003e800000, 0x3e8000003e800000));
            v39 = 0.5f;
            v40 = !(as_f32((uint32_t)v38) > 0.25f);
        } else {
            v41 = v6->f0xb8_f32;
            if (sub_144eb3750(v30) == 0) {
                v42 = v29;
            } else {
                v42 = (uint128_t)as_u32(v41);
            }
            v43 = v6->f0xc0_f32;
            v44 = v6->f0xc4_f32;
            v45 = f32_unordered(v43, 0.0f);
            if (!f32_lessgreater(v43, 0.0f) && !v45 && v23 != NULL) {
                v46 = f32_unordered(v44, 0.0f);
                if (__builtin_expect(!!(!f32_lessgreater(v44, 0.0f) && !v46), 0)) {
                    v47 = sub_144ec2d60(v23);
                    v39 = v6->f0xbc_f32;
                    v48 = f32_max_x86(0.0f, as_f32((uint32_t)v_select32x4(insert128(0x38d1b717, (uint32_t)-(int32_t)(0.0001f < v37), 0, 32), (uint128_t)as_u32(v39), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f != as_f32((uint32_t)v47)), (uint128_t)as_u32(v39), v42))));
                    v38 = (uint128_t)as_u32(v48);
                    v40 = !(v48 > v6->f0xb8_f32);
                    goto L_b33;
                }
            }
            v49 = v44 * v44;
            v50 = v43 * v43;
            v51 = v49 - v50;
            if (v51 >= 1e-6f) {
                v52 = (v37 - v50) / v51;
                v53 = as_f32((uint32_t)~(int32_t)-(int32_t)(v52 < 0.0f) & as_u32(f32_min_x86(1.0f, v52)));
                v39 = v6->f0xbc_f32;
                v54 = f32_max_x86(0.0f, f32_fma(f32_max_x86(0.0f, v53), f32_max_x86(as_f32((uint32_t)v42), v39 + *(float_u *)local_dc) - as_f32((uint32_t)v42), as_f32((uint32_t)v42)));
                v38 = (uint128_t)as_u32(v54);
                v40 = !(v54 > v41);
            } else {
                v55 = as_f32((uint32_t)-(int32_t)(v49 <= v37) & 0x3f800000);
                v39 = v6->f0xbc_f32;
                v56 = f32_max_x86(0.0f, f32_fma(f32_max_x86(0.0f, v55), f32_max_x86(as_f32((uint32_t)v42), v39 + *(float_u *)local_dc) - as_f32((uint32_t)v42), as_f32((uint32_t)v42)));
                v38 = (uint128_t)as_u32(v56);
                v40 = !(v56 > v41);
            }
        }
    L_b33:
        v57 = !v40;
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v1, 144))(v1, 1)   != 0), 0)) {
            v38 = v29;
        }
        if (__builtin_expect(!!(*(uint8_t *)v24 == 7), 1)) {
            if (sub_144eb3750(*(uint32_u *)v2) == 0) {
                v38 = v29;
            }
        }
        if ((uint8_t)v33 == 0) {
            v38 = v29;
        }
        v58 = sub_1412d2ad0(a1, v38, v57, (__clobbered_r9 & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)v38) >= v39), (a1->f0x584_8 & 2) >> 1);
        if ((uint8_t)v58 == 0) {
            return 1;
        }
        v59 = ((struct class_146208640 *)(*(ptr_u *)(((char *)(sub_144e25990(*(uint32_u *)v2))) + 24)));
        v60 = sub_140af7390(((struct s_1400016d0_33 *)(v1)), 0);
        v61 = ((char *)((void *)a1)) + 1392;
        sub_143d0b6b0(a1, v59, ((struct s_140005a50_0 *)(v61)), v60, (uint32_t)v38, 0);
        v62 = ((struct s_140007c20_0 *)(*(ptr_u *)(v59->f0x170_64 + 1160)));
        for (; v62 != NULL; v62 = ((struct s_140007c20_0 *)(v62->f0x478_64))) {
            v63 = (struct s_143d0b6b0_1 *)v62->f0x100_64;
            if (v63 != NULL) {
                sub_143d0b6b0(a1, v63, ((struct s_140005a50_0 *)(v61)), v60, (uint32_t)v38, 1);
            }
        }
        v64 = ((char *)((void *)v4)) + 16;
        v65 = (struct s_143d0ae70_40 *)sub_144e525d0(*(uint32_u *)v2);
        if (v65 != NULL) {
            v66 = v65->f0x1c_32;
            if (v66 != 0) {
                v67 = (void *)v65->f0x20_64;
                v68 = (uint64_t)v66 << 3;
                v69 = 0;
                do {
                    v70 = ((struct s_140103b90_32 *)(*(ptr_u *)(((char *)(v67)) + v69)));
                    if (v70 != NULL && v70->f0x0_64 != 0) {
                        sub_143d0c290(a1->f0x8_64, v70, v61, v60, (uint32_t)v38);
                    }
                    v69 = v69 + 8;
                } while (v68 != v69);
            }
        }
        if ((uint8_t)sub_142056680(((struct s_141427680_33 *)(v64)), ((void *)(*(uint64_u *)(((char *)(v1)) + 32))), &local_c0, &local_c8) != 0) {
            v71 = (struct s_143d0ae70_42 *)sub_145464b80(((struct s_141427680_33 *)(v64)));
            if (v71 != NULL && v71->f0x8_16 != 0) {
                v72 = local_c0;
                *(ptr_u *)&local_dc[12] = v71;
                *(uint64_u *)&local_dc[4] = v72;
                v73 = 0;
                do {
                    v74 = *(uint32_u *)(v71->f0x0_64 + (v73 << 2));
                    if (v74 == 0) goto continue_b85;
                    v75 = sub_14010a630(v59, v74);
                    if ((uint32_t)v75 == -1) goto continue_b85;
                    v76 = (struct s_143d0ae70_38 *)v59->f0x170_64;
                    if (__builtin_expect(!!(sub_144e98ae0(v76) != 0), 1)) {
                        if ((uint8_t)sub_145318110(v76, (uint32_t)v75) != 0) goto continue_b85;
                    }
                    v77 = a1->f0x55c_f32;
                    v78 = *(uint64_u *)&local_dc[4];
                    v79 = f32_unordered(v77, 0.5f) ? v78 : (f32_lessgreater(v77, 0.5f) ? v78 : local_c8);
                    v80 = sub_140879e70(v59, v74);
                    if ((uint16_t)v80 == 0xffff) goto continue_b85;
                    v81 = (uint32_t)sub_1454e3ba0(((struct s_14002cd70_38 *)(v59->f0x170_64)), (uint16_t)v80) << 2;
                    v82 = (int64_t)(int16_t)v80 * 112;
                    v83 = *(uint64_u *)(v59->f0x1a8_64 + 32) + v82;
                    v84 = *(uint16_u *)(v83 + ((int64_t)*(int32_u *)(g_1466c7130 + v81) << 1) + 26);
                    v85 = *(uint16_u *)(v83 + ((int64_t)*(int32_u *)(g_146161460 + v81) << 1) + 26);
                    if (v84 >= v85) {
                        v86 = v84;
                    } else {
                        v86 = v84;
                        for (;;) {
                            if (((uint16_t (*)(FD_ANYARGS))VCALL(v59, 129))(v59, (uint32_t)v86)   != 0xffff) break;
                            v87 = (uint32_t)v86 + 1;
                            if (v85 == (uint16_t)v87) goto L_b72;
                            v86 = v87;
                        }
                    }
                    if (__builtin_expect(!!((uint16_t)v86 < v85), 1)) {
                        for (;;) {
                            v88 = VCALL(v59, 129)(v59, (uint32_t)v86);
                            sub_1454b6460(((struct s_140038650_32 *)(v59->f0x8_64)), (uint16_t)v88, v79);
                            do {
                                v89 = v86 + 1;
                                if ((uint16_t)v89 >= v85) goto L_b72;
                                v90 = VCALL(v59, 129)(v59, v89);
                                v86 = (uint32_t)v86 + 1;
                            } while ((uint16_t)v90 == 0xffff);
                        }
                    }
                L_b72:
                    v91 = *(uint64_u *)(v59->f0x1a8_64 + 32) + v82;
                    v92 = *(uint16_u *)(v91 + 20);
                    v93 = *(uint16_u *)(v91 + 24) + v92;
                    if (v92 >= v93) goto continue_b85;
                    v94 = v92;
                    do {
                        if (v94 == -1) goto L_b84;
                        v95 = (uint32_t)sub_1454e3ba0(((struct s_14002cd70_38 *)(v59->f0x170_64)), (uint16_t)v94) << 2;
                        v96 = v94 * 112 + *(uint64_u *)(v59->f0x1a8_64 + 32);
                        v97 = *(uint16_u *)(v96 + ((int64_t)*(int32_u *)(g_1466c7130 + v95) << 1) + 26);
                        v98 = *(uint16_u *)(v96 + ((int64_t)*(int32_u *)(g_146161460 + v95) << 1) + 26);
                        if (v97 >= v98) {
                            v99 = v97;
                        } else {
                            v99 = v97;
                            for (;;) {
                                if (((uint16_t (*)(FD_ANYARGS))VCALL(v59, 129))(v59, (uint32_t)v99)   != 0xffff) break;
                                v100 = (uint32_t)v99 + 1;
                                if (v98 == (uint16_t)v100) goto L_b84;
                                v99 = v100;
                            }
                        }
                        if ((uint16_t)v99 >= v98) goto L_b84;
                        for (;;) {
                            v101 = VCALL(v59, 129)(v59, (uint32_t)v99);
                            sub_1454b6460(((struct s_140038650_32 *)(v59->f0x8_64)), (uint16_t)v101, v79);
                            do {
                                v102 = v99 + 1;
                                if ((uint16_t)v102 >= v98) goto L_b84;
                                v103 = VCALL(v59, 129)(v59, v102);
                                v99 = (uint32_t)v99 + 1;
                            } while ((uint16_t)v103 == 0xffff);
                        }
                    L_b84:
                        v94 = v94 + 1;
                    } while (v94 != (uint64_t)v93);
                continue_b85:
                    v71 = ((struct s_140040120_33 *)(*(ptr_u *)&local_dc[12]));
                    v73 = v73 + 1;
                } while (v73 < v71->f0x8_16);
            }
        }
        a1->f0x584_8 = a1->f0x584_8 & 0xfd;
        ((void (*)(FD_ANYARGS))sub_1401e1ed0)(a1,   &v58);
        v27 = 1;
    }
    return v27;
}

int8_t sub_143d0b5f0(int32_t a1, void *a2, void *a3)
{
    uint8_t v1;
    uint64_t v2, v3, v8, v9;
    float v4, v10;
    struct s_143d0b5f0_32 *v5;
    uint8_t v6;
    struct s_143d0b5f0_33 *v7;

    *(uint32_u *)a3 = 0;
    if (a1 < 1) {
        v1 = 1;
    } else {
        v2 = (uint32_t)a1;
        v3 = 0;
        v4 = 0.0f;
        v1 = 0;
        do {
            v5 = ((struct s_143d0b5f0_32 *)(*(ptr_u *)(((char *)(a2)) + (v3 << 3))));
            if (v5 == NULL || v5->f0x11ae_16 == 0xffff) goto continue_b8;
            v6 = v5->f0x11b3_8;
            if ((int64_t)v3 < v6) goto continue_b8;
            if (v6 > -1) {
                v7 = ((struct s_143d0b5f0_33 *)(*(ptr_u *)(((char *)(a2)) + ((int64_t)v6 << 3))));
                v8 = v5->f0x1190_64;
                if ((int32_t)v8 < 0) {
                    if (v7 == NULL) {
                        return v1 & 1;
                    }
                    if ((int8_t)v7->f0x1193_8 <= -1) {
                        return v1 & 1;
                    }
                }
                if ((v8 & 0x100000000) == 0 || (v7 != NULL && (v7->f0x1190_64 & 0x100000000) == 0)) goto continue_b8;
            } else {
                v9 = v5->f0x1190_64;
                if ((int32_t)v9 < 0) {
                    return v1 & 1;
                }
                if ((v9 & 0x100000000) == 0) goto continue_b8;
            }
            v10 = f32_min_x86(v4, v5->f0x1290_f32 - v5->f0x1284_f32);
            *(float_u *)a3 = v10;
            v4 = v10;
        continue_b8:
            v3 = v3 + 1;
            v1 = v3 >= v2;
        } while (v3 != v2);
    }
    return v1 & 1;
}

void sub_143d0b6b0(struct s_143d0b6b0_0 *a1, struct s_143d0b6b0_1 *a2, struct s_143d0b6b0_2 *a3, float a4, uint32_t a5, uint8_t a6)
{
    struct s_144e682e0_0 *v1;
    uint16_t v2, v15, v16, v31, v35, v37, v51, v74, v75, v93, v94, v107, v115;
    uint32_t v3, v4, v10, v54, v67, v89, v113, v117, v120;
    float v5;
    uint64_t v6, v9, v11, v13, v18, v20, v24, v25, v39, v42, v43, v50, v52, v68, v76, v90, v95, v105,
        v109, v110, v118, v119;
    uint128_t v7, v8, v44, v45, v46, v47, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66,
        v69, v70, v71, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v96, v97, v98, v100,
        v101, v102, v103, v104;
    struct s_143d0b6b0_35 *v12;
    struct s_143d0b6b0_37 *v14;
    struct s_140274ee0_0 *v17;
    struct s_143d0b6b0_39 *v19;
    struct s_143d0b6b0_40 *v21;
    void *v22, *v26, *v33, *v38, *v99, *v106, *v111, *v112, *v116;
    struct s_143d0b6b0_43 *v23, *v40, *v53;
    struct s_143d0b6b0_54 *v27;
    uint8_t v28, v36, v114;
    struct s_143d0b6b0_56 *v29;
    struct s_143d0b6b0_57 *v30;
    struct s_143d0b6b0_58 *v32;
    struct s_143d0b6b0_69 *v34;
    struct s_143d0b6b0_44 *v41;
    struct s_143d0b6b0_45 *v48;
    struct s_143d0b6b0_47 *v49;
    struct s_143d0b6b0_49 *v72;
    struct s_143d0b6b0_51 *v73;
    struct s_143d0b6b0_60 *v91;
    struct s_143d0b6b0_62 *v92;
    struct s_143d0b6b0_65 *v108;
    uint64_t local_1e0;
    uint64_t local_1d8;
    uint64_t local_1d0;
    uint8_t local_1c8[16];
    uint64_t local_1b0;
    uint8_t local_1a8[16];
    uint64_t local_198;
    uint8_t local_190[152];
    uint128_t local_f8;

    if (a6 != 0) {
        v1 = (struct s_144e682e0_0 *)sub_14544c450(((struct s_1400016d0_33 *)(a1->f0x8_64 & 0xfffffffffffffff0)), a2);
        if (v1 != NULL) {
            ((struct class_1463e2020 *)((struct class_1463e2020 *)local_190))->ctor_78();
            if ((uint8_t)sub_144e682e0(v1, ((struct s_144e68240_1 *)(local_190))) != 0) {
                if ((uint8_t)sub_1432eba50(((void *)(*(uint64_u *)&local_190[32]))) != 0) {
                    return;
                }
            }
        }
    }
    v2 = *(uint16_u *)(a2->f0x1a8_64 + 54);
    if (v2 == 0) {
        v3 = 0;
    } else {
        v3 = 0;
        for (;;) {
            if (((uint16_t (*)(FD_ANYARGS))VCALL(a2, 129))(a2, v3)   != 0xffff) break;
            v4 = v3 + 1;
            if (__builtin_expect(!!(v2 == (uint16_t)v4), 0)) {
                return;
            }
            v3 = v4;
        }
    }
    if ((uint16_t)v3 >= v2) {
        return;
    }
    v5 = as_f32(a5);
    v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
    local_1b0 = v6 + 4840;
    local_1e0 = v6 + 4976;
    local_1d0 = v6 + 4842;
    local_1d8 = v6 + 5176;
    v7 = (uint128_t)as_u32(a4 - v5);
    v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
    for (;;) {
        v9 = v3;
        sub_14032bdc0(a2->f0x10_32, ((struct s_1402c5990_0 *)(local_190)), (uint16_t)v3);
        v10 = *(uint32_u *)local_190;
        v11 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v10 << 4);
        if (*(uint16_u *)(v11 + 8) == (uint16_t)(v10 >> 16)) {
            v12 = ((struct s_143d0b6b0_35 *)(*(ptr_u *)v11));
            if (v12 != NULL) {
                v13 = v12->f0xf8_64;
                v14 = ((struct s_14012c050_35 *)(*(ptr_u *)(v12->f0x8_64 + 32)));
                if (v14->f0x10_8 == 6) {
                    v15 = *(uint16_u *)&local_190[4];
                    if (v15 != 0xfffe) {
                        if (v14->f0x88_64 != 0) {
                            v16 = (uint16_t)sub_1403dc2f0(v12, v15);
                            if (v16 == 0xffff) goto L_b18;
                            v13 = v13 & *(uint64_u *)(v14->f0x88_64 + ((uint32_t)v16 << 4));
                        }
                    }
                }
                if (((uint8_t)v13 & 0x40) != 0) goto L_b19;
            }
        }
    L_b18:
        if ((uint8_t)(*(uint8_t *)((a1->f0x8_64 & 0xfffffffffffffff0) + 250) - 7) <= 1) {
        L_b19:
            v17 = (struct s_140274ee0_0 *)a2->f0x170_64;
            v18 = VCALL(a2, 129)(a2, v9);
            sub_140274ee0(v17, (uint32_t)v18);
            v19 = ((struct s_14002eb40_35 *)(*(ptr_u *)(a2->f0x8_64 + 32)));
            v20 = VCALL(a2, 129)(a2, v9);
            v21 = ((struct s_140108a20_32 *)(*(ptr_u *)(v19->f0x70_64 + ((uint64_t)(uint16_t)v20 << 3))));
            if (v21->f0x10_8 == 4) {
                if (0.0f >= v5) {
                    VCALL(v21, 27)(v21);
                } else {
                    local_198 = (uint64_t)v21;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                    }
                    if (*(uint16_u *)local_1b0 == 0) {
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        if (*(uint16_u *)local_1e0 == 0) {
                            sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
                        }
                        *(ptr_u *)local_1c8 = a3;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v22 = (void *)local_1e0;
                        *(uint16_u *)v22 = *(uint16_u *)v22 + 1;
                        v23 = (struct s_143d0b6b0_43 *)a2->f0x38_64;
                        if (v23 == NULL) {
                            a3 = ((struct s_140005a50_0 *)(*(ptr_u *)local_1c8));
                            v24 = 0xffffffff;
                            goto L_b62;
                        }
                        *(ptr_u *)local_1a8 = v23;
                        v25 = v23->f0xa8_64;
                        v26 = (void *)*(uint64_t __seg_gs *)0x58;
                        v27 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v26)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        v28 = v27->f0x8_8;
                        v24 = 0;
                        v29 = (struct s_143d0b6b0_56 *)(*(uint64_u *)v26 + 4848);
                        for (;;) {
                            if (v28 == 0) {
                                sub_1455db994();
                                v30 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                                v28 = v30->f0x8_8;
                            }
                            v31 = *(uint16_u *)local_1d0;
                            if (v24 >= v31) break;
                            if (v28 == 0) {
                                sub_1455db994();
                                v32 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                                v28 = v32->f0x8_8;
                            }
                            if (v29->f0x0_64 == v25) {
                                v29->f0x8_16 = v29->f0x8_16 + 1;
                                a3 = ((struct s_140005a50_0 *)(*(ptr_u *)local_1c8));
                                goto L_b25;
                            }
                            v24 = v24 + 1;
                            v29 = ((struct s_140038110_0 *)(((char *)((void *)v29)) + 16));
                        }
                        if (v28 == 0) {
                            sub_1455db994();
                            v33 = (void *)local_1d0;
                            a3 = ((struct s_140005a50_0 *)(*(ptr_u *)local_1c8));
                            v34 = ((struct s_140096f50_160 *)(*(ptr_u *)local_1a8));
                            v35 = *(uint16_u *)v33;
                            v36 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                            *(uint16_u *)v33 = (uint32_t)v35 + 1;
                            if (v36 != 0) {
                                v37 = v35;
                            } else {
                                sub_1455db994();
                                v37 = v35;
                            }
                        } else {
                            a3 = ((struct s_140005a50_0 *)(*(ptr_u *)local_1c8));
                            v34 = ((struct s_140096f50_160 *)(*(ptr_u *)local_1a8));
                            *(uint16_u *)local_1d0 = v31 + 1;
                            v37 = v31;
                        }
                        v38 = (void *)v34->f0xa8_64;
                        v39 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v37 << 4);
                        *(ptr_u *)(v39 + 4848) = v38;
                        *(uint16_u *)(v39 + 4856) = 1;
                        sub_1400716e0(((struct s_1400716e0_0 *)(((char *)(v38)) + 8)));
                        v24 = v37;
                    } else {
                        v24 = 0xffffffff;
                    }
                L_b25:
                    v40 = (struct s_143d0b6b0_43 *)a2->f0x38_64;
                    if (__builtin_expect(!!(v40 != NULL && v40->f0x88_64 != 0), 0)) {
                        v41 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
                        v42 = v40->f0xb0_64;
                        *(uint128_t *)local_1a8 = v8;
                        *(uint128_t *)local_1c8 = 0;
                        v43 = v41->f0x28_64 + ((uint32_t)(uint16_t)v42 << 4);
                        if (__builtin_expect(!!(*(uint16_u *)(v43 + 8) != (uint16_t)(v42 >> 16)), 1)) {
                            v44 = 0;
                            v45 = 0x3f800000;
                            v46 = 0x3f80000000000000;
                            v47 = u128(0x3f800000, 0x0);
                        } else {
                            v48 = ((struct s_143d0b6b0_45 *)(*(ptr_u *)v43));
                            if (v48 == NULL) {
                                v44 = 0;
                                v45 = 0x3f800000;
                                v46 = 0x3f80000000000000;
                                v47 = u128(0x3f800000, 0x0);
                            } else {
                                v49 = ((struct s_140066dc0_40 *)(*(ptr_u *)(v48->f0x8_64 + 32)));
                                if (v49 == NULL) {
                                    v44 = 0;
                                    v45 = 0x3f800000;
                                    v46 = 0x3f80000000000000;
                                    v47 = u128(0x3f800000, 0x0);
                                } else {
                                    v50 = v42 >> 32;
                                    if ((uint16_t)(v42 >> 32) == 0xfffe) {
                                        v44 = 0;
                                        v45 = 0x3f800000;
                                        v46 = 0x3f80000000000000;
                                        v47 = u128(0x3f800000, 0x0);
                                    } else if (v49->f0x10_8 != 6) {
                                        v44 = 0;
                                        v45 = 0x3f800000;
                                        v46 = 0x3f80000000000000;
                                        v47 = u128(0x3f800000, 0x0);
                                    } else {
                                        v51 = (uint16_t)sub_1403dc2f0(v48, v50);
                                        if (v51 == 0xffff || v51 >= v49->f0x9a_16) {
                                            v44 = 0;
                                            v45 = 0x3f800000;
                                            v46 = 0x3f80000000000000;
                                            v47 = u128(0x3f800000, 0x0);
                                        } else {
                                            v52 = v49->f0x78_64 + ((uint32_t)v51 << 6);
                                            v44 = *(uint128_t *)(v52 + 48);
                                            v45 = *(uint128_t *)v52;
                                            v46 = *(uint128_t *)(v52 + 16);
                                            v47 = *(uint128_t *)(v52 + 32);
                                        }
                                    }
                                }
                            }
                        }
                        v53 = (struct s_143d0b6b0_43 *)a2->f0x38_64;
                        v54 = a2->f0x10_32;
                        *(uint128_t *)&local_190[136] = v44;
                        v55 = v53->f0x4_32;
                        v56 = v53->f0x10_32;
                        v57 = v53->f0x0_32;
                        v58 = v53->f0x8_32;
                        v59 = v53->f0x14_32;
                        v60 = v53->f0x18_32;
                        v61 = v53->f0x24_32;
                        v62 = v53->f0x28_32;
                        v63 = v53->f0x30_32;
                        v64 = v53->f0x34_32;
                        *(uint128_t *)&local_190[104] = v_shuffle32x4(v55, v55, 0, 0, 0, 0);
                        *(uint128_t *)&local_190[72] = v_shuffle32x4(v56, v56, 0, 0, 0, 0);
                        v65 = v53->f0x20_32;
                        v66 = v53->f0x38_32;
                        *(uint128_t *)&local_190[56] = v_shuffle32x4(v57, v57, 0, 0, 0, 0);
                        *(uint128_t *)&local_190[88] = v_shuffle32x4(v65, v65, 0, 0, 0, 0);
                        *(uint128_t *)&local_190[120] = v_shuffle32x4(v66, v66, 0, 0, 0, 0);
                        sub_14032bdc0(v54, ((struct s_1402c5990_0 *)(local_190)), (uint16_t)v3);
                        v67 = *(uint32_u *)local_190;
                        v68 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v67 << 4);
                        if (__builtin_expect(!!(*(uint16_u *)(v68 + 8) != (uint16_t)(v67 >> 16)), 0)) {
                            v69 = 0x3f80000000000000;
                            v70 = 0x3f800000;
                            v71 = u128(0x3f800000, 0x0);
                        } else {
                            v72 = ((struct s_143d0b6b0_49 *)(*(ptr_u *)v68));
                            if (__builtin_expect(!!(v72 == NULL), 0)) {
                                v69 = 0x3f80000000000000;
                                v70 = 0x3f800000;
                                v71 = u128(0x3f800000, 0x0);
                            } else {
                                v73 = ((struct s_140066dc0_40 *)(*(ptr_u *)(v72->f0x8_64 + 32)));
                                if (v73 == NULL) {
                                    v69 = 0x3f80000000000000;
                                    v70 = 0x3f800000;
                                    v71 = u128(0x3f800000, 0x0);
                                } else if (v73->f0x10_8 != 6) {
                                    v69 = 0x3f80000000000000;
                                    v70 = 0x3f800000;
                                    v71 = u128(0x3f800000, 0x0);
                                } else {
                                    v74 = *(uint16_u *)&local_190[4];
                                    if (v74 == 0xfffe) {
                                        v69 = 0x3f80000000000000;
                                        v70 = 0x3f800000;
                                        v71 = u128(0x3f800000, 0x0);
                                    } else {
                                        v75 = (uint16_t)sub_1403dc2f0(v72, v74);
                                        if (v75 == 0xffff) {
                                            v69 = 0x3f80000000000000;
                                            v70 = 0x3f800000;
                                            v71 = u128(0x3f800000, 0x0);
                                        } else if (v75 >= v73->f0x9a_16) {
                                            v69 = 0x3f80000000000000;
                                            v70 = 0x3f800000;
                                            v71 = u128(0x3f800000, 0x0);
                                        } else {
                                            v76 = v73->f0x78_64 + ((uint32_t)v75 << 6);
                                            v70 = *(uint128_t *)v76;
                                            v69 = *(uint128_t *)(v76 + 16);
                                            v71 = *(uint128_t *)(v76 + 32);
                                            *(uint128_t *)local_1c8 = *(uint128_t *)(v76 + 48);
                                        }
                                    }
                                }
                            }
                        }
                        v77 = v_fmuladd32x4(v47, v_shuffle32x4(v58, v58, 0, 0, 0, 0), v_fmuladd32x4(v46, *(uint128_t *)&local_190[104], v_fmul32x4(v45, *(uint128_u *)&local_190[56])));
                        v78 = v_fmuladd32x4(v47, v_shuffle32x4(v60, v60, 0, 0, 0, 0), v_fmuladd32x4(v46, v_shuffle32x4(v59, v59, 0, 0, 0, 0), v_fmul32x4(v45, *(uint128_u *)&local_190[72])));
                        v79 = (uint32_t)v70;
                        v80 = (uint32_t)v69;
                        v81 = v_fmuladd32x4(v47, v_shuffle32x4(v62, v62, 0, 0, 0, 0), v_fmuladd32x4(v46, v_shuffle32x4(v61, v61, 0, 0, 0, 0), v_fmul32x4(v45, *(uint128_u *)&local_190[88])));
                        v82 = (uint32_t)v71;
                        v83 = *(uint128_t *)local_1c8;
                        v84 = (uint32_t)v83;
                        v85 = v_fmuladd32x4(v81, v_shuffle32x4(v70, v70, 2, 2, 6, 6), v_fmuladd32x4(v78, v_shuffle32x4(v70, v70, 1, 1, 5, 5), v_fmul32x4(v77, v_shuffle32x4(v79, v79, 0, 0, 0, 0))));
                        v86 = v_fmuladd32x4(v81, v_shuffle32x4(v71, v71, 2, 2, 6, 6), v_fmuladd32x4(v78, v_shuffle32x4(v71, v71, 1, 1, 5, 5), v_fmul32x4(v77, v_shuffle32x4(v82, v82, 0, 0, 0, 0))));
                        v87 = v_fmuladd32x4(v81, v_shuffle32x4(v69, v69, 2, 2, 6, 6), v_fmuladd32x4(v78, v_shuffle32x4(v69, v69, 1, 1, 5, 5), v_fmul32x4(v77, v_shuffle32x4(v80, v80, 0, 0, 0, 0))));
                        v88 = v_fmuladd32x4(v81, v_shuffle32x4(v83, v83, 2, 2, 6, 6), v_fmuladd32x4(v78, v_shuffle32x4(v83, v83, 1, 1, 5, 5), v_fmuladd32x4(v77, v_shuffle32x4(v84, v84, 0, 0, 0, 0), v_fmuladd32x4(v47, *(uint128_t *)&local_190[120], v_fmuladd32x4(v46, v_shuffle32x4(v64, v64, 0, 0, 0, 0), v_fmuladd32x4(v45, v_shuffle32x4(v63, v63, 0, 0, 0, 0), *(uint128_u *)&local_190[136]))))));
                        v8 = *(uint128_t *)local_1a8;
                        v5 = as_f32(a5);
                        goto L_b71;
                    }
                L_b62:
                    sub_14032bdc0(a2->f0x10_32, ((struct s_1402c5990_0 *)(local_190)), (uint16_t)v3);
                    v89 = *(uint32_u *)local_190;
                    v90 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v89 << 4);
                    if (*(uint16_u *)(v90 + 8) != (uint16_t)(v89 >> 16)) {
                        v85 = 0x3f800000;
                        v86 = u128(0x3f800000, 0x0);
                        v87 = 0x3f80000000000000;
                        v88 = 0;
                    } else {
                        v91 = ((struct s_143d0b6b0_60 *)(*(ptr_u *)v90));
                        if (v91 == NULL) {
                            v85 = 0x3f800000;
                            v86 = u128(0x3f800000, 0x0);
                            v87 = 0x3f80000000000000;
                            v88 = 0;
                        } else {
                            v92 = ((struct s_140066dc0_40 *)(*(ptr_u *)(v91->f0x8_64 + 32)));
                            if (v92 == NULL) {
                                v85 = 0x3f800000;
                                v86 = u128(0x3f800000, 0x0);
                                v87 = 0x3f80000000000000;
                                v88 = 0;
                            } else if (v92->f0x10_8 != 6) {
                                v85 = 0x3f800000;
                                v86 = u128(0x3f800000, 0x0);
                                v87 = 0x3f80000000000000;
                                v88 = 0;
                            } else {
                                v93 = *(uint16_u *)&local_190[4];
                                if (v93 == 0xfffe) {
                                    v85 = 0x3f800000;
                                    v86 = u128(0x3f800000, 0x0);
                                    v87 = 0x3f80000000000000;
                                    v88 = 0;
                                } else {
                                    v94 = (uint16_t)sub_1403dc2f0(v91, v93);
                                    if (v94 == 0xffff) {
                                        v85 = 0x3f800000;
                                        v86 = u128(0x3f800000, 0x0);
                                        v87 = 0x3f80000000000000;
                                        v88 = 0;
                                    } else if (v94 >= v92->f0x9a_16) {
                                        v85 = 0x3f800000;
                                        v86 = u128(0x3f800000, 0x0);
                                        v87 = 0x3f80000000000000;
                                        v88 = 0;
                                    } else {
                                        v95 = v92->f0x78_64 + ((uint32_t)v94 << 6);
                                        v85 = *(uint128_t *)v95;
                                        v86 = *(uint128_t *)(v95 + 32);
                                        v87 = *(uint128_t *)(v95 + 16);
                                        v88 = *(uint128_t *)(v95 + 48);
                                    }
                                }
                            }
                        }
                    }
                L_b71:
                    v96 = v_shuffle32x4(v85, v86, 0, 4, 1, 5);
                    v97 = v_shuffle32x4(v87, 0, 0, 4, 1, 5);
                    v98 = a3->f0x4_32;
                    v99 = (void *)local_198;
                    v100 = a3->f0x0_32;
                    v101 = v_shuffle32x4(v_shuffle32x4(v85, v86, 2, 6, 3, 7), v_shuffle32x4(v87, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                    v102 = a3->f0x8_32;
                    v103 = v_shuffle32x4(v_fmul32x4(v88, *(uint128_u *)a3), 0, 0, 1, 2, 7);
                    v104 = v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7));
                    local_f8 = v_shuffle32x4(v_fmuladd32x4(v101, v_shuffle32x4(v102, v102, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v96, v97, 2, 6, 3, 7), v_shuffle32x4(v98, v98, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v100, v100, 0, 0, 0, 0), v_shuffle32x4(v96, v97, 0, 4, 1, 5)))), v_fsub32x4(v8, v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7))), 0, 1, 2, 7);
                    VCALL(v99, 26)(v99, &local_f8, v101, v85);
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    if (*(uint16_u *)local_1b0 == 0) {
                        if ((int32_t)v24 >= 0) {
                            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                                sub_1455db994();
                            }
                            v105 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v24 << 4);
                            v106 = (void *)(v105 + 4856);
                            v107 = *(uint16_u *)v106;
                            *(uint16_u *)v106 = v107 - 1;
                            if (v107 == 1) {
                                v108 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v105 + 4848)));
                                v109 = v108->f0x20_64;
                                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
                                    *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                                    v110 = sub_1400063f0();
                                    *(uint64_u *)local_1d8 = v110;
                                } else {
                                    v110 = *(uint64_u *)local_1d8;
                                }
                                if (v110 != v109) {
                                    sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v108)) + 8)));
                                }
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                }
                                v111 = (void *)local_1d0;
                                *(uint16_u *)v111 = *(uint16_u *)v111 - 1;
                            }
                        }
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                            v112 = (void *)local_1e0;
                            v113 = (uint32_t)*(uint16_u *)v112 - 1;
                            v114 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                            *(uint16_u *)v112 = v113;
                            if (v114 != 0) {
                                v115 = v113;
                            } else {
                                sub_1455db994();
                                v115 = *(uint16_u *)local_1e0;
                            }
                        } else {
                            v116 = (void *)local_1e0;
                            v117 = (uint32_t)*(uint16_u *)v116 - 1;
                            *(uint16_u *)v116 = v117;
                            v115 = v117;
                        }
                        if (v115 == 0) {
                            v118 = *(uint64_u *)&g_14a95ded0;
                            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
                                *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                                v119 = sub_1400063f0();
                                *(uint64_u *)local_1d8 = v119;
                            } else {
                                v119 = *(uint64_u *)local_1d8;
                            }
                            if (v119 != v118) {
                                sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8)));
                            }
                        }
                    }
                }
            }
        }
        for (;;) {
            v120 = v3 + 1;
            if ((uint16_t)v120 >= v2) {
                return;
            }
            if (((uint16_t (*)(FD_ANYARGS))VCALL(a2, 129))(a2, v120)   == 0xffff) {
                v3 = v120;
            } else {
                break;
            }
        }
        v3 = v120;
    }
}

void sub_143d0c290(uint64_t a1, struct s_143d0c290_1 *a2, void *a3, float a4, uint32_t a5)
{
    uint64_t rbp;
    struct s_144e682e0_0 *v1;
    struct s_143d0c290_33 *v2, *v13;
    int16_t v3, v4, v19, v30, v33, v35, v76, v93, v104, v112;
    uint64_t v5, v8, v9, v15, v16, v20, v24, v37, v40, v49, v51, v52, v77, v90, v94, v102, v106, v107,
        v115, v116;
    float v6;
    struct s_143d0c290_35 *v7;
    uint128_t v10, v11, v43, v44, v45, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66,
        v67, v70, v71, v72, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v95, v96, v97,
        v98, v99, v100, v101;
    uint32_t v12, v14, v110, v114;
    struct s_143d0c290_37 *v17;
    struct s_143d0c290_39 *v18;
    void *v21, *v25, *v32, *v36, *v41, *v42, *v68, *v69, *v103, *v108, *v109, *v113;
    struct s_143d0c290_58 *v22;
    struct s_143d0c290_59 *v23;
    struct s_143d0c290_60 *v26;
    uint8_t v27, v34, v50, v111;
    struct s_143d0c290_62 *v28;
    struct s_143d0c290_63 *v29;
    struct s_143d0c290_64 *v31;
    struct s_143d0c290_43 *v38;
    struct s_143d0c290_44 *v39;
    struct s_143d0c290_45 *v46;
    struct s_143d0c290_46 *v47;
    struct s_143d0c290_47 *v48;
    struct s_143d0c290_50 *v53;
    struct s_143d0c290_54 *v73;
    struct s_143d0c290_51 *v74;
    struct s_143d0c290_53 *v75;
    struct s_143d0c290_65 *v91;
    struct s_143d0c290_67 *v92;
    struct s_143d0c290_70 *v105;
    uint64_t local_1e8;
    uint64_t local_1e0;
    uint8_t local_1d8[16];
    uint64_t local_1c8;
    uint64_t local_1c0;
    uint8_t local_1b8[16];
    uint64_t local_1a0;
    uint8_t local_198[16];
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_120[40];

    v1 = (struct s_144e682e0_0 *)sub_1401e2320(((struct s_14000a690_32 *)(a1 & 0xfffffffffffffff0)), a2);
    if (v1 != NULL) {
        ((struct class_1463e2020 *)((struct class_1463e2020 *)local_120))->ctor_78();
        if ((uint8_t)sub_144e682e0(v1, ((struct s_144e68240_1 *)(local_120))) != 0) {
            if (__builtin_expect(!!((uint8_t)sub_1432eba50(((void *)(*(uint64_u *)&local_120[32]))) != 0), 0)) {
                return;
            }
        }
    }
    v2 = (struct s_143d0c290_33 *)a2->f0x0_64;
    local_1e8 = (uint64_t)a3;
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return;
    }
    if (v2->f0x10_32 == 0) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 22))(v2)   != 0) {
        return;
    }
    v3 = a2->f0x22_16;
    v4 = a2->f0x20_16;
    v5 = (uint16_t)(v3 - v4);
    if (v3 == v4) {
        return;
    }
    v6 = as_f32(a5);
    v7 = (struct s_143d0c290_35 *)(((uint32_t)((uint64_t)v4 * 5) << 4) + *(uint64_u *)(a2->f0x10_64 + 32));
    v8 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
    v9 = ((uint32_t)(v5 * 5) << 4) + (uint64_t)v7;
    local_1a0 = v8 + 4840;
    local_1e0 = v8 + 4976;
    local_1c0 = v8 + 4842;
    local_1c8 = v8 + 5176;
    v10 = (uint128_t)as_u32(a4 - v6);
    v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
    do {
        if (v7->f0x48_8 != 1) {
            v12 = 0;
            rbp = (rbp & 0xffffffffffff0000) | 0xffff;
        } else {
            rbp = v7->f0x42_16;
            v13 = (struct s_143d0c290_33 *)a2->f0x0_64;
            if (v13 == NULL) {
                v12 = 0;
            } else {
                v14 = v13->f0x10_32;
                v12 = v14 + (v14 == 0);
            }
        }
        v15 = (uint32_t)(uint16_t)v12 << 4;
        v16 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v15;
        if (*(uint16_u *)(v16 + 8) != (uint16_t)(v12 >> 16)) goto continue_b98;
        v17 = ((struct s_143d0c290_37 *)(*(ptr_u *)v16));
        if (v17 == NULL) goto continue_b98;
        v18 = ((struct s_140039400_35 *)(*(ptr_u *)(v17->f0x8_64 + 32)));
        if (v18 == NULL) goto continue_b98;
        if (v18->f0x10_8 == 6 && (uint16_t)rbp != 0xfffe) {
            v19 = (uint16_t)sub_1403dc2f0(v17, (uint16_t)rbp);
            if (v19 == 0xffff || v19 >= v18->f0x9a_16) goto continue_b98;
            v18 = ((struct s_140039400_35 *)(*(ptr_u *)(v18->f0x70_64 + ((uint64_t)v19 << 3))));
        }
        v20 = a2->f0x0_64;
        if (((v18 == NULL) | (v20 == 0)) != 0 || v18->f0x10_8 != 4) goto continue_b98;
        if (__builtin_expect(!!(0.0f >= v6), 0)) {
            sub_14269aba0(a2, *(uint32_u *)(v7->f0x28_64 + 24));
        } else {
            *(uint64_u *)local_1b8 = v20;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            }
            if (*(uint16_u *)local_1a0 == 0) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if (__builtin_expect(!!(*(uint16_u *)local_1e0 == 0), 1)) {
                    ((uint64_t (*)(FD_ANYARGS))sub_1400716e0)(&g_14a95deb8, 255);
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v21 = (void *)local_1e0;
                v22 = ((struct s_143d0c290_58 *)(*(ptr_u *)local_1b8));
                *(uint16_u *)v21 = *(uint16_u *)v21 + 1;
                v23 = (struct s_143d0c290_59 *)v22->f0x38_64;
                if (v23 == NULL) {
                    v24 = 0xffffffff;
                } else {
                    *(ptr_u *)local_198 = v23;
                    v25 = (void *)*(uint64_t __seg_gs *)0x58;
                    *(uint64_u *)local_1d8 = v23->f0xa8_64;
                    v26 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v25)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v27 = v26->f0x8_8;
                    v24 = 0;
                    v28 = (struct s_143d0c290_62 *)(*(uint64_u *)v25 + 4848);
                    for (;;) {
                        if (v27 == 0) {
                            sub_1455db994();
                            v29 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                            v27 = v29->f0x8_8;
                        }
                        v30 = *(uint16_u *)local_1c0;
                        if (v24 >= v30) break;
                        if (v27 == 0) {
                            sub_1455db994();
                            v31 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                            v27 = v31->f0x8_8;
                        }
                        if (v28->f0x0_64 == *(uint64_u *)local_1d8) {
                            v28->f0x8_16 = v28->f0x8_16 + 1;
                            goto L_b28;
                        }
                        v24 = v24 + 1;
                        v28 = ((struct s_140038110_0 *)(((char *)((void *)v28)) + 16));
                    }
                    if (__builtin_expect(!!(v27 == 0), 1)) {
                        sub_1455db994();
                        v32 = (void *)local_1c0;
                        v33 = *(uint16_u *)v32;
                        v34 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                        *(uint16_u *)v32 = (uint32_t)v33 + 1;
                        if (v34 != 0) {
                            v35 = v33;
                        } else {
                            sub_1455db994();
                            v35 = v33;
                        }
                    } else {
                        *(uint16_u *)local_1c0 = v30 + 1;
                        v35 = v30;
                    }
                    v36 = *(ptr_u *)(*(uint64_u *)local_198 + 168);
                    v37 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v35 << 4);
                    *(ptr_u *)(v37 + 4848) = v36;
                    *(uint16_u *)(v37 + 4856) = 1;
                    sub_1400716e0(((struct s_1400716e0_0 *)(((char *)(v36)) + 8)));
                    v24 = v35;
                }
            } else {
                v24 = 0xffffffff;
            }
        L_b28:
            v38 = ((struct s_143d0c290_43 *)(*(ptr_u *)(*(uint64_u *)local_1b8 + 56)));
            if (v38 == NULL) {
                v39 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
            } else {
                v39 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
                if (v38->f0x88_64 != 0) {
                    v40 = v38->f0xb0_64;
                    v41 = (void *)v39->f0x28_64;
                    local_148 = v11;
                    *(uint128_t *)local_198 = 0;
                    *(uint128_t *)local_1d8 = 0;
                    v42 = ((char *)(v41)) + ((uint32_t)(uint16_t)v40 << 4);
                    if (*(uint16_u *)(((char *)(v42)) + 8) != (uint16_t)(v40 >> 16)) {
                        v43 = 0x3f800000;
                        v44 = 0x3f80000000000000;
                        v45 = u128(0x3f800000, 0x0);
                    } else {
                        *(uint128_t *)local_1d8 = 0;
                        v46 = ((struct s_143d0c290_45 *)(*(ptr_u *)v42));
                        if (v46 == NULL) {
                            v43 = 0x3f800000;
                            v44 = 0x3f80000000000000;
                            v45 = u128(0x3f800000, 0x0);
                        } else {
                            v47 = (struct s_143d0c290_46 *)v46->f0x8_64;
                            *(uint128_t *)local_1d8 = 0;
                            v48 = (struct s_143d0c290_47 *)v47->f0x20_64;
                            if (v48 == NULL) {
                                v43 = 0x3f800000;
                                v44 = 0x3f80000000000000;
                                v45 = u128(0x3f800000, 0x0);
                            } else {
                                v49 = v40 >> 32;
                                *(uint128_t *)local_1d8 = 0;
                                if (__builtin_expect(!!((uint16_t)(v40 >> 32) == 0xfffe), 0)) {
                                    v43 = 0x3f800000;
                                    v44 = 0x3f80000000000000;
                                    v45 = u128(0x3f800000, 0x0);
                                } else {
                                    v50 = v48->f0x10_8;
                                    *(uint128_t *)local_1d8 = 0;
                                    if (v50 != 6) {
                                        v43 = 0x3f800000;
                                        v44 = 0x3f80000000000000;
                                        v45 = u128(0x3f800000, 0x0);
                                    } else {
                                        v51 = ((uint64_t)(sub_1403dc2f0(v46, v49)));
                                        *(uint128_t *)local_1d8 = 0;
                                        if (__builtin_expect(!!((uint16_t)v51 == 0xffff), 0)) {
                                            v43 = 0x3f800000;
                                            v44 = 0x3f80000000000000;
                                            v45 = u128(0x3f800000, 0x0);
                                        } else {
                                            *(uint128_t *)local_1d8 = 0;
                                            if ((uint16_t)v51 >= v48->f0x9a_16) {
                                                v43 = 0x3f800000;
                                                v44 = 0x3f80000000000000;
                                                v45 = u128(0x3f800000, 0x0);
                                            } else {
                                                v52 = v48->f0x78_64 + ((uint32_t)(uint16_t)v51 << 6);
                                                v43 = *(uint128_t *)v52;
                                                v44 = *(uint128_t *)(v52 + 16);
                                                v45 = *(uint128_t *)(v52 + 32);
                                                *(uint128_t *)local_1d8 = *(uint128_t *)(v52 + 48);
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                    v53 = ((struct s_14029a420_1 *)(*(ptr_u *)(*(uint64_u *)local_1b8 + 56)));
                    v54 = v53->f0x4_32;
                    v55 = v53->f0x10_32;
                    v56 = v53->f0x20_32;
                    v57 = v53->f0x0_32;
                    v58 = v_shuffle32x4(v57, v57, 0, 0, 0, 0);
                    v59 = v53->f0x8_32;
                    v60 = v53->f0x14_32;
                    v61 = v53->f0x18_32;
                    v62 = v53->f0x24_32;
                    v63 = v53->f0x28_32;
                    v64 = v53->f0x30_32;
                    v65 = v53->f0x34_32;
                    v66 = v53->f0x38_32;
                    v67 = v_shuffle32x4(v66, v66, 0, 0, 0, 0);
                    v68 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
                    *(uint128_t *)local_1b8 = v_shuffle32x4(v54, v54, 0, 0, 0, 0);
                    local_158 = v_shuffle32x4(v56, v56, 0, 0, 0, 0);
                    local_168 = v_shuffle32x4(v55, v55, 0, 0, 0, 0);
                    v69 = ((char *)(v68)) + v15;
                    if (*(uint16_u *)(((char *)(v69)) + 8) != (uint16_t)(v12 >> 16)) {
                        v70 = 0x3f800000;
                        v71 = 0x3f80000000000000;
                        v72 = u128(0x3f800000, 0x0);
                        v73 = (struct s_143d0c290_54 *)local_1e8;
                    } else {
                        v74 = ((struct s_143d0c290_51 *)(*(ptr_u *)v69));
                        if (__builtin_expect(!!(v74 == NULL), 0)) {
                            v70 = 0x3f800000;
                            v71 = 0x3f80000000000000;
                            v72 = u128(0x3f800000, 0x0);
                            v73 = (struct s_143d0c290_54 *)local_1e8;
                        } else {
                            v75 = ((struct s_140066dc0_40 *)(*(ptr_u *)(v74->f0x8_64 + 32)));
                            if (v75 == NULL) {
                                v70 = 0x3f800000;
                                v71 = 0x3f80000000000000;
                                v72 = u128(0x3f800000, 0x0);
                                v73 = (struct s_143d0c290_54 *)local_1e8;
                            } else if (v75->f0x10_8 != 6) {
                                v70 = 0x3f800000;
                                v71 = 0x3f80000000000000;
                                v72 = u128(0x3f800000, 0x0);
                                v73 = (struct s_143d0c290_54 *)local_1e8;
                            } else if ((uint16_t)rbp == 0xfffe) {
                                v70 = 0x3f800000;
                                v71 = 0x3f80000000000000;
                                v72 = u128(0x3f800000, 0x0);
                                v73 = (struct s_143d0c290_54 *)local_1e8;
                            } else {
                                local_188 = v58;
                                local_178 = v67;
                                v76 = (uint16_t)sub_1403dc2f0(v74, (uint16_t)rbp);
                                if (v76 == 0xffff) {
                                    v58 = local_188;
                                    v67 = local_178;
                                    v70 = 0x3f800000;
                                    v71 = 0x3f80000000000000;
                                    v72 = u128(0x3f800000, 0x0);
                                    v73 = (struct s_143d0c290_54 *)local_1e8;
                                } else {
                                    v67 = local_178;
                                    v58 = local_188;
                                    v73 = (struct s_143d0c290_54 *)local_1e8;
                                    if (v76 >= v75->f0x9a_16) {
                                        v70 = 0x3f800000;
                                        v71 = 0x3f80000000000000;
                                        v72 = u128(0x3f800000, 0x0);
                                    } else {
                                        v77 = v75->f0x78_64 + ((uint32_t)v76 << 6);
                                        v70 = *(uint128_t *)v77;
                                        v71 = *(uint128_t *)(v77 + 16);
                                        v72 = *(uint128_t *)(v77 + 32);
                                        *(uint128_t *)local_198 = *(uint128_t *)(v77 + 48);
                                    }
                                }
                            }
                        }
                    }
                    v78 = v_fmuladd32x4(v45, v_shuffle32x4(v59, v59, 0, 0, 0, 0), v_fmuladd32x4(v44, *(uint128_t *)local_1b8, v_fmul32x4(v43, v58)));
                    v79 = v_fmuladd32x4(v45, v_shuffle32x4(v61, v61, 0, 0, 0, 0), v_fmuladd32x4(v44, v_shuffle32x4(v60, v60, 0, 0, 0, 0), v_fmul32x4(v43, local_168)));
                    v80 = (uint32_t)v70;
                    v81 = (uint32_t)v71;
                    v82 = v_fmuladd32x4(v45, v_shuffle32x4(v63, v63, 0, 0, 0, 0), v_fmuladd32x4(v44, v_shuffle32x4(v62, v62, 0, 0, 0, 0), v_fmul32x4(v43, local_158)));
                    v83 = *(uint128_t *)local_198;
                    v84 = (uint32_t)v72;
                    v85 = (uint32_t)v83;
                    v86 = v_fmuladd32x4(v82, v_shuffle32x4(v70, v70, 2, 2, 6, 6), v_fmuladd32x4(v79, v_shuffle32x4(v70, v70, 1, 1, 5, 5), v_fmul32x4(v78, v_shuffle32x4(v80, v80, 0, 0, 0, 0))));
                    v87 = v_fmuladd32x4(v82, v_shuffle32x4(v72, v72, 2, 2, 6, 6), v_fmuladd32x4(v79, v_shuffle32x4(v72, v72, 1, 1, 5, 5), v_fmul32x4(v78, v_shuffle32x4(v84, v84, 0, 0, 0, 0))));
                    v88 = v_fmuladd32x4(v82, v_shuffle32x4(v71, v71, 2, 2, 6, 6), v_fmuladd32x4(v79, v_shuffle32x4(v71, v71, 1, 1, 5, 5), v_fmul32x4(v78, v_shuffle32x4(v81, v81, 0, 0, 0, 0))));
                    v89 = v_fmuladd32x4(v82, v_shuffle32x4(v83, v83, 2, 2, 6, 6), v_fmuladd32x4(v79, v_shuffle32x4(v83, v83, 1, 1, 5, 5), v_fmuladd32x4(v78, v_shuffle32x4(v85, v85, 0, 0, 0, 0), v_fmuladd32x4(v45, v67, v_fmuladd32x4(v44, v_shuffle32x4(v65, v65, 0, 0, 0, 0), v_fmuladd32x4(v43, v_shuffle32x4(v64, v64, 0, 0, 0, 0), *(uint128_u *)local_1d8))))));
                    v11 = local_148;
                    v6 = as_f32(a5);
                    goto L_b75;
                }
            }
            v90 = v39->f0x28_64 + v15;
            if (*(uint16_u *)(v90 + 8) != (uint16_t)(v12 >> 16)) {
                v86 = 0x3f800000;
                v87 = u128(0x3f800000, 0x0);
                v88 = 0x3f80000000000000;
                v73 = (struct s_143d0c290_54 *)local_1e8;
                v89 = 0;
            } else {
                v91 = ((struct s_143d0c290_65 *)(*(ptr_u *)v90));
                if (v91 == NULL) {
                    v86 = 0x3f800000;
                    v87 = u128(0x3f800000, 0x0);
                    v88 = 0x3f80000000000000;
                    v73 = (struct s_143d0c290_54 *)local_1e8;
                    v89 = 0;
                } else {
                    v92 = ((struct s_140066dc0_40 *)(*(ptr_u *)(v91->f0x8_64 + 32)));
                    if (v92 == NULL) {
                        v86 = 0x3f800000;
                        v87 = u128(0x3f800000, 0x0);
                        v88 = 0x3f80000000000000;
                        v73 = (struct s_143d0c290_54 *)local_1e8;
                        v89 = 0;
                    } else if (v92->f0x10_8 != 6) {
                        v86 = 0x3f800000;
                        v87 = u128(0x3f800000, 0x0);
                        v88 = 0x3f80000000000000;
                        v73 = (struct s_143d0c290_54 *)local_1e8;
                        v89 = 0;
                    } else if ((uint16_t)rbp == 0xfffe) {
                        v86 = 0x3f800000;
                        v87 = u128(0x3f800000, 0x0);
                        v88 = 0x3f80000000000000;
                        v73 = (struct s_143d0c290_54 *)local_1e8;
                        v89 = 0;
                    } else {
                        v93 = (uint16_t)sub_1403dc2f0(v91, (uint16_t)rbp);
                        if (v93 == 0xffff) {
                            v86 = 0x3f800000;
                            v87 = u128(0x3f800000, 0x0);
                            v88 = 0x3f80000000000000;
                            v73 = (struct s_143d0c290_54 *)local_1e8;
                            v89 = 0;
                        } else {
                            v73 = (struct s_143d0c290_54 *)local_1e8;
                            if (v93 >= v92->f0x9a_16) {
                                v86 = 0x3f800000;
                                v87 = u128(0x3f800000, 0x0);
                                v88 = 0x3f80000000000000;
                                v89 = 0;
                            } else {
                                v94 = v92->f0x78_64 + ((uint32_t)v93 << 6);
                                v86 = *(uint128_t *)v94;
                                v87 = *(uint128_t *)(v94 + 32);
                                v88 = *(uint128_t *)(v94 + 16);
                                v89 = *(uint128_t *)(v94 + 48);
                            }
                        }
                    }
                }
            }
        L_b75:
            v95 = v_shuffle32x4(v86, v87, 0, 4, 1, 5);
            v96 = v_shuffle32x4(v88, 0, 0, 4, 1, 5);
            v97 = v73->f0x4_32;
            v98 = v73->f0x0_32;
            v99 = v73->f0x8_32;
            v100 = v_shuffle32x4(v_fmul32x4(v89, *(uint128_u *)v73), 0, 0, 1, 2, 7);
            v101 = v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7));
            local_138 = v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v86, v87, 2, 6, 3, 7), v_shuffle32x4(v88, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v99, v99, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v95, v96, 2, 6, 3, 7), v_shuffle32x4(v97, v97, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v98, v98, 0, 0, 0, 0), v_shuffle32x4(v95, v96, 0, 4, 1, 5)))), v_fsub32x4(v11, v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7))), 0, 1, 2, 7);
            sub_14269aae0(a2, *(uint32_u *)(v7->f0x28_64 + 24), &local_138);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint16_u *)local_1a0 != 0) goto continue_b98;
            if ((int32_t)v24 >= 0) {
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 1)) {
                    sub_1455db994();
                }
                v102 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v24 << 4);
                v103 = (void *)(v102 + 4856);
                v104 = *(uint16_u *)v103;
                *(uint16_u *)v103 = v104 - 1;
                if (v104 == 1) {
                    v105 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v102 + 4848)));
                    v106 = v105->f0x20_64;
                    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
                        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                        v107 = sub_1400063f0();
                        *(uint64_u *)local_1c8 = v107;
                    } else {
                        v107 = *(uint64_u *)local_1c8;
                    }
                    if (v107 != v106) {
                        sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v105)) + 8)));
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v108 = (void *)local_1c0;
                    *(uint16_u *)v108 = *(uint16_u *)v108 - 1;
                }
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v109 = (void *)local_1e0;
                v110 = (uint32_t)*(uint16_u *)v109 - 1;
                v111 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint16_u *)v109 = v110;
                if (v111 != 0) {
                    v112 = v110;
                } else {
                    sub_1455db994();
                    v112 = *(uint16_u *)local_1e0;
                }
            } else {
                v113 = (void *)local_1e0;
                v114 = (uint32_t)*(uint16_u *)v113 - 1;
                *(uint16_u *)v113 = v114;
                v112 = v114;
            }
            if (v112 != 0) goto continue_b98;
            v115 = *(uint64_u *)&g_14a95ded0;
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
                *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                v116 = sub_1400063f0();
                *(uint64_u *)local_1c8 = v116;
            } else {
                v116 = *(uint64_u *)local_1c8;
            }
            if (v116 != v115) {
                sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8)));
            }
        }
    continue_b98:
        v7 = ((struct s_143d0c290_35 *)(((char *)((void *)v7)) + 80));
    } while ((uint64_t)v7 != v9);
    return;
}
