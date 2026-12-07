#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_141221fe0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/task/ai_140140130.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/frontend/frontend_14026bca0.h"
#include "americas/src/sub_story/game/vfx/vfx_140275050.h"
#include "americas/src/sub_story/game/audio/audio_14027f120.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cd5d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14061b860.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/control/control_140df2510.h"
#include "americas/src/sub_story/game/audio/audio_140e0f5a0.h"
#include "americas/src/sub_story/game/task/ai_140fdf4b0.h"
#include "americas/src/sub_story/game/audio/audio_14127ae20.h"
#include "americas/src/sub_story/game/animation/animation_141375c80.h"
#include "americas/src/sub_story/game/scene/scene_1414d92f0.h"
#include "americas/src/sub_story/game/stats/stats_143546180.h"
#include "americas/src/sub_story/game/camera/camera_1440f7960.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/task/ai_144fe15b0.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/peds/peds_145047db0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/task/ai_1451289a0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae870.h"
#include "americas/src/sub_story/game/audio/audio_1451db8e0.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/frontend/frontend_145430cf0.h"

uint64_t class_1465c7310::vf4(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3)
{
    struct class_1465c7310 *self = this;
    uint32_t v1, v6, v11, v13, v25, v36, v42;
    struct s_141221fe0_32 *v2;
    uint64_t v3, v5, v7, v8, v10, v12, v19, v20, v21, v26, v33;
    uint128_t v4, v28, v29, v30, v31, v32, v35, v40, v43, v44, v45, v46;
    struct s_14004d4a0_0 *v9;
    struct s_141221fe0_34 *v14;
    uint8_t v15, v18, v23, v24, v34, v37, v41;
    float v16, v22, v39, v47, v48, v49, v51;
    bool v17, v50;
    struct s_144e409c0_0 *v27;
    struct s_140140130_0 *v38;
    uint64_t local_b8;
    uint8_t local_ae;
    uint8_t local_ad;
    uint8_t local_ac;
    uint8_t local_ab;
    uint8_t local_aa;
    uint8_t local_a9[5];
    uint8_t local_a2;
    uint8_t local_a1[25];
    uint8_t local_84[12];
    uint8_t local_78[32];

    v1 = a3->f0x9c_32;
    v2 = (struct s_141221fe0_32 *)sub_144ec2d10(v1);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    if ((int32_t)v2->f0xe8_32 < 2) {
        local_b8 = 0;
        v3 = 0xfd3c3275;
        v4 = 0x3f800000;
    } else {
        v5 = ((uint64_t)(sub_144db7a10(v1)));
        if (v5 == 0) {
            return v5;
        }
        v6 = a2->f0x9c_32;
        v7 = ((uint64_t)(sub_144d9f7c0(v6)));
        *(uint64_u *)&local_84[4] = v7;
        if (v7 == 0) {
            return v7;
        }
        v8 = sub_144e6ea40(v6);
        if (v8 == 0) {
            return v8;
        }
        *(uint64_u *)&local_78[24] = v5;
        *(ptr_u *)&local_a1[9] = self;
        v9 = (struct s_14004d4a0_0 *)sub_144e6e9f0(((void *)(v8)));
        *(uint8_t *)local_a1 = 0;
        local_a2 = 0;
        local_ab = (uint8_t)sub_141222680(a2, a3, local_a1, &local_a2);
        v10 = sub_145430cf0(a3, 4);
        v11 = a2->f0x9c_32;
        local_ad = v10;
        v12 = sub_1452cd3a0(v11);
        *(uint32_u *)local_84 = 0;
        sub_14027f120(v9, 0xc822bf3b, local_84);
        *(uint8_t *)local_a9 = 0;
        sub_14004d4a0(v9, 0x3be535048, local_a9);
        *(ptr_u *)&local_a1[1] = v9;
        local_aa = 0;
        sub_14004d4a0(v9, 0x3d993ca5b, &local_aa);
        if ((uint8_t)v12 != 0) {
            v13 = a2->f0x9c_32;
            v14 = (struct s_141221fe0_34 *)sub_144da6540(v13);
            if (v14 == NULL) {
                v15 = 0;
            } else if (v14->f0x10b8_64 == 0) {
                v15 = 0;
            } else {
                v15 = (uint8_t)sub_1440f7b60(((struct s_140bb08f0_32 *)(*(uint64_u *)(((char *)(sub_144da6540(v13))) + 4280))), 250, 0xffffffff);
            }
        } else {
            v15 = (uint8_t)sub_141222ae0(a3->f0x9c_32, 1000);
        }
        v16 = as_f32((uint32_t)sub_144ec2f00(((struct s_14006d010_1 *)(v2))));
        v17 = f32_unordered(v16, 0.0f);
        if (f32_lessgreater(v16, 0.0f) || v17) {
            v18 = 1;
        } else {
            v18 = as_f32((uint32_t)sub_145048740(((struct s_14006d010_1 *)(v2)))) != 0.0f;
        }
        v19 = sub_14127b3b0(a3->f0x30_8, a3->f0x9c_32);
        *(ptr_u *)&local_a1[17] = a2;
        if ((uint8_t)v19 == 0) {
            v20 = sub_1414d92f0(a3, 0.1f);
            if ((uint8_t)v20 != 0) {
                v21 = (v20 & 0xffffffffffffff00) | 1;
            } else {
                v21 = sub_140fe1490(a3, 0.1f);
            }
            *(uint32_u *)&local_a9[1] = v21;
        } else {
            *(uint32_u *)&local_a9[1] = 0;
        }
        v22 = *(float_u *)local_84;
        v23 = (v22 >= 0.08726646f) & (uint8_t)v19;
        local_ac = -0.08726646f >= v22;
        if (v15 == 0) {
            v24 = local_aa | *(uint8_t *)local_a9;
        } else {
            v24 = 0;
        }
        v25 = *(uint32_u *)(*(uint64_u *)&local_84[4] + 5276);
        v26 = sub_14127b350(a3->f0x9c_32);
        v27 = ((struct class_14653e240 *)(*(ptr_u *)&local_78[24]));
        local_ae = v26;
        sub_144e409c0(v27, local_78);
        v28 = *(uint128_t *)local_78;
        v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
        v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        v32 = ((uint128_t (*)(FD_ANYARGS))sub_144ec2d60)(v2,   &v33);
        if (((v24 | v18 | v23) & 1) != 0 || v25 <= 1) {
            a2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_a1[17]));
            v34 = v25 > 1;
            if ((v15 | v34) != 1) {
                v35 = v_select32x4(insert128(v31, (uint32_t)-(int32_t)(as_f32((uint32_t)v31) < 0.0f), 0, 32), u128(0x3f19999a3f19999a, 0x3f19999a3f19999a), insert128(0x3a05bf34, as_u32(f32_fma(f32_min_x86(196.0f, as_f32((uint32_t)v31)), 0.0005102039f, 0.6f)), 0, 32));
                v36 = 0x3a423fe8;
                v37 = local_ae;
                v38 = ((struct s_14004d4a0_0 *)(*(ptr_u *)&local_a1[1]));
                self = ((struct class_1465c7310 *)(*(ptr_u *)&local_a1[9]));
            } else if (v18 == 1) {
                v35 = v_select32x4(insert128(v31, (uint32_t)-(int32_t)(as_f32((uint32_t)v31) < 0.0f), 0, 32), u128(0x3f19999a3f19999a, 0x3f19999a3f19999a), insert128(0x3a05bf34, as_u32(f32_fma(f32_min_x86(196.0f, as_f32((uint32_t)v31)), 0.0005102039f, 0.6f)), 0, 32));
                v36 = 0x3a423fe8;
                v37 = local_ae;
                v38 = ((struct s_14004d4a0_0 *)(*(ptr_u *)&local_a1[1]));
                self = ((struct class_1465c7310 *)(*(ptr_u *)&local_a1[9]));
            } else {
                self = ((struct class_1465c7310 *)(*(ptr_u *)&local_a1[9]));
                v38 = ((struct s_14004d4a0_0 *)(*(ptr_u *)&local_a1[1]));
                v37 = local_ae;
                if (*(uint8_t *)&local_a9[1] != 0) {
                    v35 = 0x3f800000;
                    v36 = 0x3a423fe8;
                } else {
                    if (local_ab != 0) {
                        v39 = 0.8f;
                    } else {
                        v39 = 0.6f;
                    }
                    v40 = ~insert128(v31, (uint32_t)-(int32_t)(as_f32((uint32_t)v31) < 0.0f), 0, 32) & insert128(0x43440000, as_u32(f32_min_x86(196.0f, as_f32((uint32_t)v31)) * 0.0010204081f), 0, 32);
                    v35 = insert128(v40, as_u32(as_f32((uint32_t)v40) + v39), 0, 32);
                    v36 = 0x3a423fe8;
                }
            }
        } else {
            v41 = (uint8_t)v19 & local_ac;
            if ((((uint8_t)(v_fcmp_olt32x4(0x3ecccccd, v32) & v_fcmp_olt32x4(0x42800000, v31)) & (196.0f > as_f32((uint32_t)v31))) | v41) == 0) {
                v42 = (uint32_t)v_fcmp_olt32x4(v31, 0x42290000) | (uint32_t)v_fcmp_ole32x4(v32, 0x3ecccccd);
                if (((uint8_t)v42 & 1) == 0) {
                    a2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_a1[17]));
                    v35 = v_select32x4(insert128(0x42800000, (uint32_t)-(int32_t)(64.0f < as_f32((uint32_t)v31)), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3c16a84f, as_u32(f32_fma(as_f32((uint32_t)v31), 0.009195401f, 0.41149428f)), 0, 32));
                    v36 = 0x3a423fe8;
                    v37 = local_ae;
                    v38 = ((struct s_14004d4a0_0 *)(*(ptr_u *)&local_a1[1]));
                    self = ((struct class_1465c7310 *)(*(ptr_u *)&local_a1[9]));
                } else {
                    a2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_a1[17]));
                    self = ((struct class_1465c7310 *)(*(ptr_u *)&local_a1[9]));
                    v38 = ((struct s_14004d4a0_0 *)(*(ptr_u *)&local_a1[1]));
                    v37 = local_ae;
                    v35 = v_select32x4(insert128(v31, (uint32_t)-(int32_t)(as_f32((uint32_t)v31) < 0.0f), 0, 32), u128(0x3f4ccccd3f4ccccd, 0x3f4ccccd3f4ccccd), insert128(0x3b9b1d63, as_u32(f32_fma(f32_min_x86(42.25f, as_f32((uint32_t)v31)), 0.004733728f, 0.8f)), 0, 32));
                    if (local_ad == 0) {
                        v36 = 0x3a423fe8;
                    } else {
                        v35 = v_select32x4(insert128(v35, (uint32_t)-(int32_t)(as_f32((uint32_t)v35) < 0.7f), 0, 32), u128(0x3f3333333f333333, 0x3f3333333f333333), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v35))), 0, 32));
                        v36 = 0xc801d6c;
                    }
                }
            } else {
                a2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_a1[17]));
                self = ((struct class_1465c7310 *)(*(ptr_u *)&local_a1[9]));
                v38 = ((struct s_14004d4a0_0 *)(*(ptr_u *)&local_a1[1]));
                v37 = local_ae;
                if ((local_ad & (v41 ^ 1)) != 1) {
                    v35 = 0x3f800000;
                    v36 = 0x3a423fe8;
                } else {
                    v43 = 0x3f800000;
                    v35 = v_select32x4(insert128(v43, (uint32_t)-(int32_t)(as_f32((uint32_t)v43) < 0.7f), 0, 32), u128(0x3f3333333f333333, 0x3f3333333f333333), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v43))), 0, 32));
                    v36 = 0xc801d6c;
                }
            }
        }
        if (v37 != 0) {
            ((float (*)(FD_ANYARGS))sub_1451289a0)(*(uint64_u *)&local_84[4] + 5264, a2, 0,   &v44);
            v35 = v_select32x4(insert128(v44, (uint32_t)-(int32_t)(as_f32((uint32_t)v44) < 0.0f), 0, 32), u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), insert128(0x3eb33333, as_u32(f32_fma(f32_min_x86(3.0f, as_f32((uint32_t)v44)), 0.35f, 0.1f)), 0, 32));
        }
        v45 = ((fn_t)sub_14061b860(3, 1))(v35, 1);
        *(uint32_u *)local_78 = 0;
        v46 = v_select32x4(insert128(v45, (uint32_t)-(int32_t)(as_f32((uint32_t)v45) < 0.6f), 0, 32), u128(0x3f19999a3f19999a, 0x3f19999a3f19999a), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v45))), 0, 32));
        if ((uint8_t)sub_140140130(v38, 0xed9a9404, local_78) != 0 && *(uint32_u *)local_78 == 1) {
            *(uint32_u *)local_78 = v36;
            sub_1404b8950(v38, 0xd2d7ad91, local_78, 2);
        }
        v47 = self->f0x28_f32;
        v48 = *(float_u *)&g_14abbef4c;
        if (as_f32((uint32_t)v46) > v47) {
            v49 = f32_fma(v48, 0.5f, v47);
            v4 = (uint128_t)as_u32(v49);
            v50 = !(v49 > as_f32((uint32_t)v46));
        } else {
            if (!(v47 > as_f32((uint32_t)v46))) {
                v4 = (uint128_t)as_u32(v47);
                local_b8 = 0;
                v3 = 0xfd3c3275;
                v2 = (struct s_141221fe0_32 *)sub_1451db8e0(((struct class_1465c7450 *)(self)), v3, v4, a2, local_b8);
                return (uint64_t)v2;
            }
            v51 = f32_fma(v48, -0.5f, v47);
            v4 = (uint128_t)as_u32(v51);
            v50 = !(as_f32((uint32_t)v46) > v51);
        }
        self->f0x28_32 = v4;
        if (v50) {
            local_b8 = 0;
            v3 = 0xfd3c3275;
        } else {
            self->f0x28_32 = v46;
            local_b8 = 0;
            v3 = 0xfd3c3275;
            v4 = v46;
        }
    }
    v2 = (struct s_141221fe0_32 *)sub_1451db8e0(((struct class_1465c7450 *)(self)), v3, v4, a2, local_b8);
    return (uint64_t)v2;
}

int32_t sub_141222680(struct s_141222680_0 *a1, struct s_141222680_1 *a2, void *a3, void *a4)
{
    uint64_t v1, v14, v15, v16, v18;
    uint32_t v2, v10, v13, v17, v20, v21, v24, v25, v26, v27, v28, v29, v32, v33, v36, v37, v38, v39,
        v40;
    struct s_141222680_32 *v3;
    struct s_141222680_33 *v4;
    bool v5, v11;
    float v6, v7, v42, v46, v47, v48;
    uint128_t v8, v9, v31, v35, v43, v45, v49;
    struct s_141222680_38 *v12;
    uint8_t v19, v44;
    struct s_141222680_34 *v22;
    struct s_141222680_36 *v23;
    void *v30, *v34;
    struct s_141222680_37 *v41;
    uint8_t local_8e;
    uint8_t local_8d;
    uint32_t local_8c;
    uint128_t local_88;

    *(uint8_t *)a4 = 0;
    *(uint8_t *)a3 = 0;
    if (a2->f0x30_8 != 2) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    if (sub_144eb3750(a2->f0x9c_32) != (uint64_t)a1) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 144))(a2, 1)   != 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v2 = a2->f0x9c_32;
    v3 = (struct s_141222680_32 *)sub_144db7a10(v2);
    if (v3 != NULL && (int8_t)v3->f0x4d1_8 < 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v4 = (struct s_141222680_33 *)sub_144ec2d10(v2);
    v5 = v4 == NULL;
    if (v5) {
        v6 = 0.0f;
    } else {
        v6 = as_f32((uint32_t)sub_144ec2d60(v4));
    }
    local_8c = 0;
    if ((uint8_t)sub_141222be0(a1->f0x9c_32, a2, &local_8c) != 0) {
        if ((uint32_t)sub_143546180(local_8c) == 0) {
            v1 = 0;
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
    }
    local_8d = 1;
    local_8e = 1;
    sub_141222b40(a2->f0x9c_32, &local_8d, &local_8e);
    if (!v5) {
        if ((local_8d & local_8e) != 0) {
            v7 = 0.1f;
        } else {
            v7 = 0.75f;
        }
        v8 = sub_144ec2f00(v4);
        v9 = sub_145048740(v4);
        if (as_f32((uint32_t)v8) >= v7 || as_f32((uint32_t)v9) >= v7) {
            v1 = 0;
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
    }
    v10 = a1->f0x9c_32;
    if ((uint8_t)sub_144da28f0(v10) != 0) {
        v11 = f32_unordered(v6, 0.0f);
        if (!f32_lessgreater(v6, 0.0f) && !v11 && v4->f0xe8_32 == 2) {
            v1 = 0;
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
        v12 = (struct s_141222680_38 *)sub_144da6540(v10);
        v13 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
        v14 = ((uint64_t)v10 & 0xffffffffffffff00) | 1;
        *(uint8_t *)a3 = v12->f0xba4_32 != 0;
        if (v12->f0xb9c_32 == 0 && v12->f0xb98_32 == 0) {
            v14 = ((uint64_t)v10 & 0xffffffffffffff00) | (uint8_t)(v12->f0xba8_32 != 0);
        }
        *(uint8_t *)a4 = v14;
        v15 = sub_1450486f0(v4->f0x1c_32, ((void *)(v4->f0x20_64)), 0xea0151dc00000000);
        if (!(v6 > 0.0f)) {
            v1 = (v14 & 0xffffffffffffff00) | ((uint8_t)v14 | *(uint8_t *)a3);
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
        if ((uint8_t)v15 != 0) {
            v1 = (v14 & 0xffffffffffffff00) | ((uint8_t)v14 | *(uint8_t *)a3);
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
    } else {
        v16 = ((uint64_t)(sub_144eb3550(a2->f0x9c_32)));
        if (v16 != 0) {
            a1 = (struct s_141222680_0 *)(v16 + 128);
            v17 = (uint32_t)sub_144eb3520(a1, 4);
            v18 = sub_144eb3520(a1, 2);
            if (v17 > 250 || (uint32_t)v18 > 250) {
                v1 = 0;
                return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
            }
            v4 = (struct s_141222680_33 *)(uint64_t)v17;
        }
        v19 = v6 > 0.0f;
        *(uint8_t *)a3 = v19;
        v20 = ((uint64_t)v4 & 0xffffffffffffff00) | v19;
        if ((uint8_t)sub_141222ae0(a2->f0x9c_32, 0) != 0) {
            v13 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
            *(uint8_t *)a4 = v13;
            v14 = v13;
            v1 = (v14 & 0xffffffffffffff00) | ((uint8_t)v14 | *(uint8_t *)a3);
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
        v21 = a2->f0x9c_32;
        v22 = (struct s_141222680_34 *)sub_144fe37f0(v21);
        if (v22 == NULL) {
            v23 = NULL;
        } else {
            v24 = v22->f0x30_32;
            if (v24 == 0) {
                v23 = NULL;
            } else {
                v25 = v24 - 1;
                v26 = *(uint32_u *)(*(uint64_u *)&g_146cd9680 + 104);
                v27 = ((v26 >> 16) ^ v26) * 0x85ebca6b;
                v28 = ((v27 >> 13) ^ v27) * 0xc2b2ae35;
                v29 = (v28 >> 16) ^ v28;
                v30 = (void *)v22->f0x38_64;
                v31 = (uint8_t)v29 & 0x7f;
                v32 = v29 >> 7;
                for (;;) {
                    v33 = v32 & v25;
                    v34 = ((char *)(v30)) + (uint64_t)v33 * 144;
                    v35 = *(uint128_t *)v34;
                    v36 = movemask8x16(v_eq8x16(v35, v_shuffle8x16(v31, v31, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v36 != 0) {
                        v37 = (uint16_t)v36;
                        do {
                            v38 = ctz32(v37);
                            if (*(uint32_u *)(((char *)(v34)) + ((uint64_t)v38 << 3) + 16) != v26) goto continue_14122290b;
                            v39 = (v33 << 4) | v38;
                            if (v39 == -1) {
                                v23 = NULL;
                                goto break_b33;
                            }
                            v23 = ((struct s_140275060_33 *)(*(ptr_u *)(v22->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v30)) + (uint64_t)(v39 >> 4) * 144 + ((uint64_t)(v38 & 0xf) << 3) + 20) << 3))));
                            goto break_b33;
                        continue_14122290b:
                            v40 = (v37 - 1) & v37;
                            v37 = v40;
                        } while (v37 != 0);
                    }
                    if (movemask8x16(v_select8x16(v35, v_neg8x16(v35), v35) & v_ne8x16(v35, 0)) != 0) {
                        v23 = NULL;
                        break;
                    }
                    v32 = v33 + 1;
                }
            }
        }
    break_b33:
        v41 = (struct s_141222680_37 *)sub_144e24670(v21);
        if (v41 == NULL) {
            v42 = 0.0f;
        } else {
            v42 = v41->f0x10a8_f32;
        }
        sub_144e40a00(v3, &local_88);
        v43 = local_88;
        v44 = v20;
        v45 = v_fmul32x4(v43, v43);
        v46 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7)));
        v47 = as_f32(rsqrtss(as_u32(v46)));
        v48 = v42 - as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v46) & as_u32(f32_fma(f32_fma(v47 * v47 * v46, -0.5f, 0.5f), v47, v47) * v46));
        if (v23 != NULL) {
            v20 = ((uint64_t)v4 & 0xffffffffffffff00) | (uint8_t)(v6 > v23->f0x24_f32);
            v44 = v6 > v23->f0x20_f32;
        }
        *(uint8_t *)a4 = ((v48 > 0.9f) & v44) | ((v48 > 1.5f) | (uint8_t)v20);
        ((__regs_t (*)(FD_ANYARGS))sub_140e0f5a0)(a2, __noarg,   &v49);
        if (!(0.01f > as_f32((uint32_t)v49))) {
            v14 = ((uint64_t)v21 & 0xffffffffffffff00) | *(uint8_t *)a4;
            v1 = (v14 & 0xffffffffffffff00) | ((uint8_t)v14 | *(uint8_t *)a3);
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
        v13 = 0;
    }
    *(uint8_t *)a4 = v13;
    v14 = v13;
    v1 = (v14 & 0xffffffffffffff00) | ((uint8_t)v14 | *(uint8_t *)a3);
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

int32_t sub_141222ae0(uint32_t a1, uint32_t a2)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)sub_144e24670(a1);
    if (v1 == NULL) {
        v2 = (uint64_t)v1;
    } else {
        v2 = sub_141222b20(((struct s_14138a660_0 *)(((char *)(v1)) + 3840)), a2 != 0 ? a2 : 250);
    }
    return (__clobbered_rcx & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)v2);
}

int8_t sub_141222b20(struct s_1451afb10_0 *a1, uint32_t a2)
{
    bool v1;

    v1 = as_f32((uint32_t)sub_1451af9e0(a1, a2, a2)) > 0.0f;
    return v1;
}

void sub_141222b40(uint32_t a1, void *a2, void *a3)
{
    struct s_144e409c0_0 *v1;
    uint8_t v2, v3;
    uint128_t v4, v5, v6, v7, v8;
    uint128_t local_48;

    v1 = (struct s_144e409c0_0 *)sub_1450bb780(a1);
    if (v1 == NULL) {
        v2 = 1;
        v3 = 1;
    } else {
        sub_144e409c0(v1, &local_48);
        v4 = local_48;
        v5 = v_fmul32x4(v4, v4);
        v2 = 0.25f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
        sub_144e409c0(v1, &local_48);
        v6 = local_48;
        v7 = v_fmul32x4(v6, v6);
        v8 = v_shuffle32x4(v7, v7, 1, 2, 5, 6);
        v3 = 0.25f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
    }
    *(uint8_t *)a2 = v2;
    *(uint8_t *)a3 = v3;
    return;
}

int8_t sub_141222be0(uint32_t a1, struct s_141222be0_1 *a2, void *a3)
{
    uint64_t v1, v6, v9;
    uint32_t v2, v3;
    struct s_144ec2da0_0 *v4;
    struct s_141222be0_32 *v5;
    uint8_t v7;
    uint128_t v8, v10, v12;
    bool v11;

    v1 = sub_144da28f0(a1);
    v2 = a2->f0x9c_32;
    v3 = a2->f0xe8_32 & 0x380000;
    v4 = (struct s_144ec2da0_0 *)sub_144ec2d10(v2);
    v5 = (struct s_141222be0_32 *)sub_144fe39f0(v2);
    if (v4 == NULL) {
        v6 = (uint64_t)a3;
        v7 = 0;
    } else {
        v8 = sub_144ec2d60(v4);
        v6 = __clobbered_r8;
        v7 = 0.0f > as_f32((uint32_t)v8);
    }
    if (v5 == NULL) {
        v9 = 0;
    } else {
        v9 = (v6 & 0xffffffffffffff00) | ((v5->f0x60_8 & 2) >> 1);
    }
    v10 = sub_144fe15b0(a2, v3 == 0x180000, v9, (uint8_t)v1, v7, 0);
    v11 = 3.4028235e38f > as_f32((uint32_t)v10);
    if (v11) {
        ((void (*)(FD_ANYARGS))sub_140924f90)(a2, v10,   &v12);
        *(uint32_u *)a3 = v12;
    }
    return v11;
}
