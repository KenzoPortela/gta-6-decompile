#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1426efc30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/audio/audio_1400177a0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/audio/audio_1400882c0.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/peds/peds_1401e84d0.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/peds/peds_14044cb70.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/frontend/frontend_1405902f0.h"
#include "americas/src/sub_story/game/audio/audio_1406d8330.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/audio/audio_140acc3f0.h"
#include "americas/src/sub_story/game/camera/camera_140bc0b90.h"
#include "americas/src/sub_story/game/control/control_140df2510.h"
#include "americas/src/sub_story/game/physics/physics_14139f6b0.h"
#include "americas/src/sub_story/game/script/script_1414a32c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415c30d0.h"
#include "americas/src/sub_story/game/peds/peds_1417b13a0.h"
#include "americas/src/sub_story/game/network/network_141929080.h"
#include "americas/src/sub_story/game/network/network_141a96350.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf4540.h"
#include "americas/src/sub_story/game/task/ai_1426e3a30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1426e4de0.h"
#include "americas/src/sub_story/game/audio/audio_1426efba0.h"
#include "americas/src/sub_story/game/task/ai_1434f27b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143545e40.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/system/system_144dee9d0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144e3f9a0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/system/system_144e9c050.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/audio/audio_144ee9d60.h"
#include "americas/src/sub_story/game/audio/audio_144ee9de0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/scene/scene_1451f53e0.h"
#include "americas/src/sub_story/game/scene/scene_1451f5410.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfc40.h"
#include "americas/src/sub_story/game/physics/physics_145419b90.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"
#include "americas/src/sub_story/game/network/network_1456ca910.h"

uint64_t class_14621bee0__vf50(uint64_t a1, struct s_1426efc30_1 *a2, struct s_1426efc30_2 *a3)
{
    uint32_t v1, v3, v8, v22, v27, v28, v30, v43, v56;
    uint64_t v2, v4, v7, v21, v25, v32, v34, v38, v39, v40, v41, v44, v47, v51, v52, v53, v54, v57;
    struct s_1426efc30_32 *v5;
    struct s_1426efc30_33 *v6;
    struct s_1426efc30_34 *v9;
    uint8_t v10, v14, v17, v19, v20, v48, v49;
    struct s_1426efc30_36 *v11;
    struct s_1426efc30_37 *v12;
    bool v13, v42, v55;
    struct s_1426efc30_38 *v15;
    struct s_1426efc30_39 *v16;
    struct s_1426efc30_41 *v18;
    struct s_1426efc30_42 *v23;
    uint128_t v24, v31, v33;
    struct s_145419b90_0 *v26;
    struct s_1426efc30_43 *v29;
    struct s_1426efc30_45 *v35;
    struct s_144e2d5a0_0 *v36;
    struct s_1426efc30_46 *v37;
    void *v45, *v46, *v58, *v59;
    struct s_1426efc30_44 *v50;
    uint8_t local_73c[4];
    uint128_t local_738;
    uint128_t local_728;
    uint128_t local_718;
    uint128_t local_708;
    uint128_t local_6f8;
    uint128_t local_6e8;
    uint128_t local_6d8;
    uint128_t local_6c8;
    uint8_t local_6b8[16];
    uint64_t local_6a8;
    uint8_t local_638[168];
    uint8_t local_578[92];

    v1 = a2->f0x9c_32;
    v2 = sub_144f3aef0(v1);
    if (v2 == 0) {
        v3 = v1;
    } else {
        sub_145478af0(((void *)(v2 + 16)), 49, *(uint32_u *)&g_14abbef40);
        v3 = a2->f0x9c_32;
    }
    v4 = ((uint64_t)(sub_144fdf400(v3)));
    if (v4 != 0) {
        sub_141a96bc0(((struct s_141a96bc0_0 *)(v4 + 0x6080)));
        v3 = a2->f0x9c_32;
    }
    v5 = (struct s_1426efc30_32 *)sub_144ef6280(v3);
    if (__builtin_expect(!!(v5 == NULL), 0)) {
        v6 = (struct s_1426efc30_33 *)sub_144e371c0(v3);
    } else {
        if ((v5->f0x5e_8 & 0x10) != 0) {
            v7 = 0;
            return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
        }
        v8 = v5->f0xe8_32;
        v6 = (struct s_1426efc30_33 *)sub_144e371c0(v3);
        if ((v8 >> 20) & 1) {
            v7 = 0;
            return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
        }
    }
    if ((uint8_t)sub_144def740(v6->f0x10_32, 4) != 0) {
        v7 = 0;
        return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
    }
    v9 = (struct s_1426efc30_34 *)((uint64_t (*)(FD_ANYARGS))sub_144da10f0)(v3, 4);
    if (v9 == NULL) {
        v10 = 1;
    } else {
        v10 = (*(uint8_t *)(v9->f0x580_64 + 197) & 2) == 0;
    }
    v11 = (struct s_1426efc30_36 *)((uint64_t (*)(FD_ANYARGS))sub_144ef6280)(v3, 4);
    if (v11 != NULL) {
        if (__builtin_expect(!!((v11->f0x38_8 & 8) != 0 || ((uint8_t)v11->f0xc4_32 & 8) != 0), 1)) {
            v10 = 0;
        }
    }
    v12 = (struct s_1426efc30_37 *)((uint64_t (*)(FD_ANYARGS))sub_144dd79f0)(v3, 4);
    v13 = v12 == NULL;
    if (__builtin_expect(!!(v13), 0)) {
        v14 = 0;
        v15 = NULL;
    } else {
        v15 = (struct s_1426efc30_38 *)v12->f0x11e8_64;
        if (v15 == NULL) {
            v14 = 0;
            v15 = NULL;
        } else {
            ((struct class_1461bf888 *)((struct class_1461bf888 *)local_578))->ctor_5((uint64_t)(4));
            if (__builtin_expect(!!((uint8_t)sub_145156580(v15->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v15->f0x2760_8, *(uint32_u *)&local_578[64], *(uint32_u *)&local_578[88]) == 0), 1)) {
                v14 = 1;
            } else {
                v14 = v15->f0x18_64 != 0;
            }
        }
    }
    v16 = (struct s_1426efc30_39 *)sub_1426f02e0(v3);
    if (v16 == NULL || (v16->f0xd0_32 & 0x1fc0000) != 0x1c0000) {
        v17 = 0;
    } else {
        v17 = (v14 ^ 1) & v10;
    }
    v18 = ((struct s_140088aa0_34 *)(*(ptr_u *)(sub_144e63d10(v3) + 2344)));
    v19 = (*(uint32_u *)&g_14abbef40 - *(uint32_u *)&g_1477b1a50 > 999) & v17 & ((v18 != NULL) & ((uint8_t)(v18->f0xc_8 - 1) < 2));
    v20 = v19;
    sub_144ee9d60(((struct s_144ee9d60_0 *)(local_578)), a2);
    v21 = *(uint64_u *)local_578;
    if (v21 != 0) {
        if ((uint8_t)sub_144ee9de0(v21, *(uint32_u *)&local_578[20]) != 0) {
            sub_140acc3f0(((struct s_140acc3f0_0 *)(local_578)), ((struct s_1404610f0_1 *)(&local_6a8)), 0);
            v22 = *(uint32_u *)&local_638[164];
            if (((v22 != 0) & (*(uint32_u *)&local_638[160] != 0)) == 1) {
                v23 = (struct s_1426efc30_42 *)sub_1451f53e0(v22);
                if (v23 != NULL) {
                    v20 = v19 & (v23->f0x30_8 != 3);
                }
            }
            sub_1451f5440(((struct s_1404610f0_1 *)(&local_6a8)));
        }
    }
    v24 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    local_718 = v24;
    sub_144dc3790(&local_718, &local_738);
    if (__builtin_expect(!!(v13), 1)) {
        v25 = (uint64_t)&local_718;
    } else {
        v26 = (struct s_145419b90_0 *)v12->f0x13b0_64;
        local_6c8 = local_738;
        v27 = (uint32_t)sub_145419b90(v26, ((struct s_140642130_1 *)(&local_6c8)), 0, &local_6a8, ((uint64_t)(local_6b8)), ((uint64_t)(local_73c)), 4, 0);
        local_728 = v24;
        sub_144dc3790(&local_728, &local_6d8);
        *(uint128_t *)(((char *)((void *)v12)) + 5584) = local_6d8;
        v28 = *(uint32_u *)&g_14abbef40;
        v12->f0x161c_32 = v28;
        v29 = (struct s_1426efc30_43 *)sub_144e371c0(a2->f0x9c_32);
        if (v29 != NULL) {
            v29->f0x14_8 = v29->f0x14_8 | 4;
        }
        if (((v27 == 0) & v20) != 1) {
            v25 = __clobbered_rcx;
        } else {
            *(uint32_u *)&g_1477b1a50 = v28;
            if ((uint8_t)sub_1426f0320(a2) != 0) {
                v30 = a2->f0x9c_32;
                v31 = sub_1406d8a90(v30);
                v32 = ((uint64_t)(sub_1426f0700(v30)));
                v33 = local_738;
                v34 = v15->f0x18_64;
                local_6e8 = v33;
                local_6f8 = v33;
                local_708 = v33;
                v35 = (struct s_1426efc30_45 *)sub_144d9f7c0(v30);
                v36 = (struct s_144e2d5a0_0 *)sub_144edcaf0(v35);
                ((struct class_1465f6260 *)((struct class_1465f6260 *)&local_6a8))->ctor(sub_144e2d5a0(v36, ((struct s_1400016d0_33 *)(v35->f0x8_64 & 0xfffffffffffffff0)), &local_6a8, 0, 0), &local_708, v31, ((uint64_t)(&local_6f8)), v34, 0xffffffff, ((uint64_t)(&local_6e8)), v32 != 0, 0, 0, 0);
                v37 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v38 = v37->f0x20_64;
                for (;;) {
                    if ((uint32_t)v38 == 0x1fffe) break;
                    v39 = (uint64_t)(uint32_t)v38 << 2;
                    v40 = (*(uint32_u *)(v37->f0x28_64 + v39) & 0x1ffff) | (v38 & 0xffffffff00000000);
                    v41 = atomic_cas64((uint64_t)&v37->f0x20_64, v38, v40);
                    v42 = v38 == v41;
                    if (__builtin_expect(!!(v38 == v41), 1)) {
                        v43 = atomic_add32((uint64_t)&v37->f0x10_32, 1);
                        v44 = v37->f0x28_64 + v39;
                        *(uint32_u *)v44 = *(uint32_u *)v44 | v37->f0x30_32;
                        v45 = (void *)v37->f0x0_64;
                        if (v45 == NULL) break;
                        v46 = ((char *)(v45)) + v37->f0x8_32 * (uint32_t)v38;
                        if (v37->f0x18_64 != 0) {
                            sub_14004c030(v37, v46);
                        }
                        ((struct class_146414ec0 *)((struct class_146414ec0 *)v46))->ctor_18(((struct s_1434f27b0_1 *)(&local_6a8)));
                        sub_1452dfc40(a3, ((struct class_1463ca1c0 *)(v46)));
                        a3->f0x15_8 = 0;
                        local_6a8 = (uint64_t)&g_1465f6260;
                        a3->f0x10_32 = 437;
                        v25 = *(uint64_u *)local_638;
                        if (v25 == 0) goto L_b37;
                        sub_1450cb0e0(((struct s_1400016d0_33 *)(v25)), local_638);
                        v25 = __clobbered_rcx;
                        goto L_b37;
                    }
                    v38 = v42 ? v38 : v41;
                }
                __trap("bp");
            }
            v25 = __clobbered_rcx;
        }
    }
L_b37:
    v47 = a3->f0x0_64;
    v48 = a3->f0x18_8;
    if ((((v47 != 0) | v48) & 1) != 0) {
        v49 = v48;
        v7 = (v47 & 0xffffffffffffff00) | ((v47 != 0) | v49);
        return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
    }
    v50 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v51 = v50->f0x20_64;
    for (;;) {
        if ((uint32_t)v51 == 0x1fffe) break;
        v52 = (uint64_t)(uint32_t)v51 << 2;
        v53 = (*(uint32_u *)(v50->f0x28_64 + v52) & 0x1ffff) | (v51 & 0xffffffff00000000);
        v54 = atomic_cas64((uint64_t)&v50->f0x20_64, v51, v53);
        v55 = v51 == v54;
        if (v51 == v54) {
            v56 = atomic_add32((uint64_t)&v50->f0x10_32, 1);
            v57 = v50->f0x28_64 + v52;
            *(uint32_u *)v57 = *(uint32_u *)v57 | v50->f0x30_32;
            v58 = (void *)v50->f0x0_64;
            if (v58 == NULL) break;
            v59 = ((char *)(v58)) + v50->f0x8_32 * (uint32_t)v51;
            if (v50->f0x18_64 != 0) {
                sub_14004c030(v50, v59);
            }
            ((struct class_1463bbf80 *)((struct class_1463bbf80 *)v59))->ctor(500, 0, 1, 0);
            sub_1452dfc40(a3, ((struct class_1463ca1c0 *)(v59)));
            a3->f0x15_8 = 0;
            a3->f0x10_32 = 437;
            v47 = a3->f0x0_64;
            v49 = a3->f0x18_8;
            v7 = (v47 & 0xffffffffffffff00) | ((v47 != 0) | v49);
            return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
        }
        v51 = v55 ? v51 : v54;
    }
    __trap("bp");
}

int32_t class_14621bee0::vf86(struct s_1400016d0_33 *a2)
{
    uint32_t v1, v6;
    struct s_1426f01e0_32 *v2;
    struct s_1426f01e0_34 *v3;
    uint64_t v4;
    struct s_1426f01e0_35 *v5;
    struct s_1426f01e0_36 *v7;
    struct s_1426f01e0_37 *v8;

    v1 = a2->f0x9c_32;
    v2 = (struct s_1426f01e0_32 *)sub_1450f21c0(v1);
    if (v2 != NULL) {
        if ((uint8_t)sub_144ead4e0(v2->f0x8_64, ((void *)(v2->f0x28_64))) != 0) {
            return 21;
        }
    }
    if ((*(uint8_t *)(sub_144fa1860(v1) + 3679) & 0x40) != 0) {
        return 286;
    }
    v3 = (struct s_1426f01e0_34 *)sub_144fdf400(v1);
    if (v3 != NULL) {
        v4 = sub_1406d87b0(v3->f0x6080_16);
        if ((int32_t)v4 < (int32_t)this->f0xa4_32) {
            return 288;
        }
    }
    v5 = (struct s_1426f01e0_35 *)sub_144fa1860(v1);
    if (v5 == NULL) {
        v6 = v1;
    } else {
        if ((v5->f0xe40_64 & 0x40000000030) != 0) {
            return 287;
        }
        if ((uint8_t)sub_1401e84d0(a2, 1) != 0) {
            return 287;
        }
        v6 = a2->f0x9c_32;
    }
    v7 = (struct s_1426f01e0_36 *)sub_144dd79f0(v6);
    if (v7 == NULL) {
        return 1;
    }
    v8 = (struct s_1426f01e0_37 *)v7->f0x11e8_64;
    if (v8 != NULL) {
        if (v8->f0x150_8 != 0) {
            return 287;
        }
    }
    return 1;
}

void *sub_1426f02e0(uint32_t a1)
{
    struct s_144f3ea40_0 *v1;
    void *v2;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)(sub_144da10f0(a1) + 1632)));
    v2 = (void *)sub_144f3ea40(v1, 239);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return ((void *)(sub_144f3ea40(v1, 238)));
    }
    return v2;
}

int32_t sub_1426f0320(struct s_1426f0320_0 *a1)
{
    uint32_t v1, v12, v15, v17, v18, v20, v21;
    struct s_1426f0320_32 *v2;
    uint128_t v3, v5, v22, v23, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35;
    void *v4, *v19;
    float v6, v24;
    struct s_140bc1710_0 *v7;
    struct s_1426f0320_33 *v8;
    v256_t v9;
    struct s_1426f0320_34 *v10;
    uint64_t v11, v13, v16;
    struct s_1426f0320_35 *v14;
    uint8_t local_1d8[16];
    uint8_t local_1c8[16];
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint8_t local_150[56];
    uint8_t local_118[172];

    v1 = a1->f0x9c_32;
    v2 = (struct s_1426f0320_32 *)sub_144dd79f0(v1);
    if (v2 == NULL) {
        local_198 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        sub_144dc3790(&local_198, local_1c8);
        v3 = 0;
    } else {
        v4 = (void *)v2->f0x11e8_64;
        local_188 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        sub_144dc3790(&local_188, local_1c8);
        if (v4 == NULL) {
            v3 = 0;
        } else {
            v3 = *(uint128_t *)(((char *)(v4)) + 0x27b0);
        }
    }
    v5 = *(uint128_t *)local_1c8;
    v6 = *(float_u *)&local_1c8[8];
    v7 = (struct s_140bc1710_0 *)sub_144d9f7c0(v1);
    if (v7 == NULL) {
        return 0;
    }
    v8 = (struct s_1426f0320_33 *)sub_140bc1710(v7);
    if (v8 == NULL) {
        return 0;
    }
    v9 = *(v256_t *)&g_1461618e0;
    *(uint64_u *)local_118 = 0xffffffff;
    *(v256_u *)&local_118[48] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[16] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[68] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[100] = v9;
    *(uint64_u *)&local_118[132] = 0xbf80000000000000;
    *(uint64_u *)&local_118[140] = 0;
    *(uint64_u *)&local_118[148] = 0xbf800000ff7fffff;
    *(uint32_u *)&local_118[156] = 0xbf800000;
    *(uint64_u *)&local_118[160] = 0;
    *(uint8_t *)&local_118[168] = 0;
    *(uint16_u *)&local_118[169] = 6272;
    *(uint8_t *)&local_118[171] = 0;
    sub_143545e40(a1, ((struct s_143545e40_1 *)(local_118)));
    *(uint8_t *)&local_118[169] = *(uint8_t *)&local_118[169] | 8;
    *(uint16_u *)local_150 = 1;
    *(uint64_u *)&local_150[48] = 0;
    *(v256_u *)&local_150[8] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_150[40] = 0;
    *(ptr_u *)&local_150[16] = local_118;
    sub_1415c3660(v8, ((struct s_1415c3660_1 *)(local_150)));
    v10 = (struct s_1426f0320_34 *)sub_140df34e0(((struct s_141a2d710_0 *)(v8->f0x18_64)));
    if (v10 == NULL) {
        v11 = 0;
    } else {
        v12 = v10->f0x328_32;
        v13 = (uint64_t)v12 & 0x1ffff;
        if (v13 == 0x1ffff) {
            *(uint128_t *)local_1d8 = *(uint128_t *)(((char *)((void *)v10)) + 48);
        } else {
            v14 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3))));
            if (v14 == NULL) {
                *(uint128_t *)local_1d8 = *(uint128_t *)(((char *)((void *)v10)) + 48);
            } else {
                v15 = v12 >> 22;
                v16 = v13 << 2;
                v17 = *(uint32_u *)(v14->f0x28_64 + v16);
                if (((v17 >> 17) & 0x3ff) == v15 && (v18 = v14->f0x30_32, (v17 & v18) == v18)) {
                    v19 = (void *)v14->f0x0_64;
                    if (v19 != NULL) {
                        if ((uint8_t)sub_1426f0740(a1, ((struct s_1400016d0_33 *)(((char *)(v19)) + v14->f0x8_32 * (uint32_t)v13))) == 0) {
                            v11 = ((uint64_t)v12 & 0xffffffffffffff00) | 1;
                            v10 = NULL;
                            return (v11 & 0xffffffffffffff00) | ((uint8_t)v11 & (uint8_t)(uint64_t)v10);
                        }
                    }
                }
                v20 = *(uint32_u *)(v14->f0x28_64 + v16);
                if (((v20 >> 17) & 0x3ff) != v15) {
                    *(uint128_t *)local_1d8 = *(uint128_t *)(((char *)((void *)v10)) + 48);
                } else {
                    v21 = v14->f0x30_32;
                    if ((v20 & v21) != v21) {
                        *(uint128_t *)local_1d8 = *(uint128_t *)(((char *)((void *)v10)) + 48);
                    } else if (v14->f0x0_64 == 0) {
                        *(uint128_t *)local_1d8 = *(uint128_t *)(((char *)((void *)v10)) + 48);
                    } else {
                        local_168 = *(uint128_t *)(((char *)((void *)v10)) + 96);
                        sub_1417b1710(v12, v10->f0x330_64, ((struct s_140005a50_0 *)(local_1d8)), &local_168);
                    }
                }
            }
        }
        v11 = ((uint64_t)v12 & 0xffffffffffffff00) | 1;
        if (*(float_u *)&local_1d8[8] - v6 > 1.0f) {
            v10 = NULL;
        } else {
            v22 = *(uint128_t *)local_1d8;
            v23 = v_fsub32x4(v3, v5);
            local_178 = v23;
            local_1b8 = v22;
            local_1a8 = v5;
            v24 = as_f32((uint32_t)sub_144e9cad0(&local_1a8, &local_178, &local_1b8));
            if (0.0f > v24 || v24 > 1.0f) {
                v10 = NULL;
            } else {
                v25 = v_fsub32x4(v22, v5);
                v26 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
                v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                v28 = v_shuffle32x4(v_fmul32x4(v25, v23), 0, 0, 1, 2, 7);
                v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                v30 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                v31 = rcpps(v30);
                v32 = v_fadd32x4(v22, v_fmuladd32x4(v_fneg32x4(v23), v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v30) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v30, v31, u128(0xbf800000bf800000, 0xbf800000bf800000))), v31, v31), v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fneg32x4(v5)));
                v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
                v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
                if (4.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7)))) {
                    v35 = v_fmul32x4(v25, v25);
                    if (__builtin_expect(!!(36.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7)))), 0)) {
                        v10 = (struct s_1426f0320_34 *)1;
                        return (v11 & 0xffffffffffffff00) | ((uint8_t)v11 & (uint8_t)(uint64_t)v10);
                    }
                }
                v11 = 0;
                v10 = NULL;
            }
        }
    }
    return (v11 & 0xffffffffffffff00) | ((uint8_t)v11 & (uint8_t)(uint64_t)v10);
}

void *sub_1426f0700(uint32_t a1)
{
    struct s_1426f0700_32 *v1;
    void *v2;

    v1 = (struct s_1426f0700_32 *)sub_144e63d10(a1);
    if (v1 != NULL) {
        v2 = (void *)sub_1450021b0(v1->f0x688_64);
        if (v2 != NULL) {
            if (*(uint8_t *)(((char *)(v2)) + 48) == 2 && (uint8_t)(*(uint8_t *)(((char *)(v2)) + 250) - 12) > 2) {
                return v2;
            }
        }
    }
    return NULL;
}

int32_t sub_1426f0740(struct s_1426f0740_0 *a1, struct s_1426f0740_1 *a2)
{
    uint64_t rsi;
    uint32_t v1;
    struct s_1426f0740_33 *v2;
    uint64_t v3;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if ((a2->f0x36_8 & 6) != 0 || (a2->f0x31_8 & 0x41) != 0 || (*(uint8_t *)(a2->f0x20_64 + 83) & 8) != 0) {
        return v1;
    }
    if (((uint64_t)(sub_1426f0700(a1->f0x9c_32))) == (uint64_t)a2) {
        return v1;
    }
    v2 = (struct s_1426f0740_33 *)sub_144e258f0(a2);
    if (v2 == NULL) {
        return 0;
    }
    if (v2->f0x1a8_64 != 0) {
        if (*(float_u *)(*(uint64_u *)(sub_144e258f0(a2) + 424) + 188) > 0.0f && a2->f0x30_8 == 4) {
            v3 = sub_144e3f9a0(a2->f0x9c_32);
            return ((uint64_t)(uint32_t)v3 & 0xffffffffffffff00) | ((uint8_t)v3 ^ 1);
        }
    }
    return 0;
}
