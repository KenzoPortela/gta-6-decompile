#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140e68dc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140080b90.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/physics/physics_14016a500.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/peds/peds_140218100.h"
#include "americas/src/sub_story/game/peds/peds_1402648b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14034ba60.h"
#include "americas/src/sub_story/game/peds/peds_1404339b0.h"
#include "americas/src/sub_story/game/peds/peds_140437550.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/network/network_1407a03d0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/peds/peds_140e7d7f0.h"
#include "americas/src/sub_story/game/animation/animation_1418d2cc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ac8ea0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/system/system_144dee9d0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/peds/peds_144edcc30.h"
#include "americas/src/sub_story/game/camera/camera_144edd090.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/task/ai_144f01400.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3aa30.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/scene/scene_144f81f90.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/task/ai_14501bab0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/task/ai_145226d60.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"
#include "americas/src/sub_story/game/physics/physics_145454950.h"

void sub_140e68dc0(struct s_140e68dc0_0 *a1, uint64_t a2)
{
    void *v1, *v2, *v16, *v17, *v23, *v38;
    uint32_t v3, v5, v6, v18, v21, v22, v25, v26, v29, v32, v33, v36, v37;
    struct s_140e68dc0_32 *v4;
    int32_t v7;
    uint8_t v8, v27;
    uint128_t v9, v10, v11, v12, v13, v14, v28;
    struct s_145454950_0 *v15;
    uint64_t v19, v30, v34;
    struct s_140e68dc0_34 *v20;
    struct s_140e68dc0_35 *v24;
    struct s_140e68dc0_37 *v31;
    struct s_140e68dc0_38 *v35;
    uint8_t local_205;
    uint8_t local_204[12];
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint8_t local_1c0[24];
    uint128_t local_1a8;
    uint8_t local_198[109];
    uint8_t local_124[96];
    uint8_t local_c4[92];

    v1 = (void *)(a2 & 0xfffffffffffffff0);
    if ((*(uint8_t *)(((char *)(v1)) + 49) & 2) == 0) {
        return;
    }
    v2 = ((char *)(v1)) + 156;
    v3 = *(uint32_u *)v2;
    v4 = (struct s_140e68dc0_32 *)sub_144dd7540(v3);
    if (v4 != NULL && (v4->f0x11_8 & 8) != 0 && v4->f0x8e8_64 != 0) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_140e69360(((struct s_1400016d0_33 *)(v1)), ((struct s_140001440_32 *)(sub_140e692b0(v3)))) == 0), 1)) {
        return;
    }
    if (a1->f0x8_8 == 0) {
        a1->f0x0_32 = *(uint32_u *)&g_14abbef40;
        a1->f0x4_32 = 0;
        a1->f0x8_8 = 1;
    }
    if (a1->f0x9_8 != 0) {
        v5 = *(uint32_u *)&g_14abbef40;
        a1->f0x0_32 = v5;
        a1->f0x9_8 = 0;
        v6 = v5;
        v7 = v5;
    } else {
        v7 = *(uint32_u *)&g_14abbef40;
        v6 = a1->f0x0_32;
    }
    if ((int32_t)(v6 + a1->f0x4_32) > v7) {
        return;
    }
    a1->f0x0_32 = v7;
    a1->f0x4_32 = 100;
    a1->f0x8_8 = 1;
    local_1a8 = *(uint128_t *)(((char *)(v1)) + 112);
    sub_144dc3790(&local_1a8, &local_1d8);
    v8 = *(uint8_t *)(((char *)(v1)) + 48);
    if ((uint8_t)sub_144dd12a0(v8, *(uint32_u *)v2, local_198) == 0) {
        v9 = 0;
    } else {
        v9 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v8 << 3)) + 8) + ((uint64_t)*(uint32_u *)local_198 << 4));
    }
    v10 = local_1d8;
    local_1f8 = v_fadd32x4(v10, v9);
    v11 = v_fmul32x4(v9, v9);
    v12 = (uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
    v14 = rsqrtps(v13);
    if (((v_fcmp_ole32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v13), u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd)) | v_fcmp_ugt32x4(u128(0x80000000800000, 0x80000000800000), v13)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        return;
    }
    sub_140e7df20(((struct s_140e7e080_0 *)(local_c4)));
    sub_140e698f0(((struct s_1400016d0_33 *)(v1)), ((struct s_140e7e080_0 *)(local_c4)));
    *(v256_u *)&local_198[77] = v256(0, 0, 0, 0);
    *(v256_u *)&local_198[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_198[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_198 = v256(0, 0, 0, 0);
    sub_140e7df20(((struct s_140e7e080_0 *)(local_124)));
    sub_140e7f9a0(((struct s_1400016d0_33 *)(v1)), ((struct s_140e7f9a0_1 *)(local_c4)), ((struct s_140e7f9a0_2 *)(local_198)));
    v15 = (struct s_145454950_0 *)sub_144f20050(*(uint32_u *)v2);
    if (v15 == NULL) {
        return;
    }
    sub_145454950(v15, ((struct s_140cac2c0_32 *)(local_1c0)));
    v16 = *(ptr_u *)&local_1c0[16];
    v17 = *(ptr_u *)&local_1c0[8];
    *(ptr_u *)&local_204[4] = v16;
    if (v17 == v16) {
        return;
    }
    do {
        v18 = *(uint32_u *)v17;
        v19 = (uint64_t)v18 & 0x1ffff;
        if (v19 == 0x1ffff) goto continue_140e6921f;
        v20 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v18 >> 17) & 0x1f) << 3))));
        if (v20 == NULL) goto continue_140e6921f;
        v21 = *(uint32_u *)(v20->f0x28_64 + (v19 << 2));
        if (((v21 >> 17) & 0x3ff) != v18 >> 22 || (v22 = v20->f0x30_32, (v21 & v22) != v22)) goto continue_140e6921f;
        v23 = (void *)v20->f0x0_64;
        if (v23 == NULL) goto continue_140e6921f;
        *(ptr_u *)local_1c0 = v17;
        v24 = ((struct s_1400016d0_33 *)(((char *)(v23)) + (uint32_t)v19 * v20->f0x8_32));
        do {
            v25 = v24->f0x9c_32;
            if (sub_144fa1860(v25) != 0) {
                if ((*(uint8_t *)(sub_144e59150(v25) + 43) & 2) == 0) {
                    if (__builtin_expect(!!((uint8_t)sub_144e23920(v25) == 0 && (v24->f0x31_8 & 2) != 0), 0)) {
                        if ((uint8_t)sub_140e69590(((struct s_140001440_32 *)(v1)), v24) != 0) {
                            local_1e8 = *(uint128_t *)(((char *)((void *)v24)) + 112);
                            if ((uint8_t)sub_140e7f1a0(((struct s_1400016d0_33 *)(v1)), &local_1e8, ((struct s_140e7f1a0_2 *)(local_198)), 1, 0) != 0) {
                                if (__builtin_expect(!!((*(uint8_t *)(sub_144e63d10(*(uint32_u *)v2) + 566) & 0x10) != 0), 0)) {
                                    v26 = v24->f0x9c_32;
                                    if ((*(uint8_t *)(sub_144e63d10(v26) + 566) & 0x10) != 0) {
                                        v27 = v24->f0x30_8;
                                        local_205 = v27;
                                        if ((uint8_t)sub_144dd12a0(v27, v26, local_204) == 0) {
                                            v28 = 0;
                                        } else {
                                            v28 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)local_205 << 3)) + 8) + ((uint64_t)*(uint32_u *)local_204 << 4));
                                        }
                                        local_1f8 = v_fadd32x4(v_fsub32x4(v9, v28), v10);
                                    }
                                }
                                sub_140e69a60(v24, ((struct s_1400016d0_33 *)(v1)), &local_1f8);
                            }
                        }
                    }
                }
            }
            v17 = ((char *)(v17)) + 4;
            for (;;) {
                if ((uint64_t)v17 == *(uint64_u *)&local_204[4]) {
                    return;
                }
                v29 = *(uint32_u *)v17;
                v30 = (uint64_t)v29 & 0x1ffff;
                if (v30 != 0x1ffff) {
                    v31 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v29 >> 17) & 0x1f) << 3))));
                    if (v31 != NULL) {
                        v32 = *(uint32_u *)(v31->f0x28_64 + (v30 << 2));
                        if (((v32 >> 17) & 0x3ff) == v29 >> 22) {
                            v33 = v31->f0x30_32;
                            if ((v32 & v33) != v33) {
                                v34 = 0;
                                goto continue_b33;
                            }
                            v34 = v31->f0x8_32 * (uint32_t)v30 + v31->f0x0_64;
                            goto continue_b33;
                        }
                    }
                }
                v34 = 0;
            continue_b33:
                if (v34 == 0) {
                    v17 = ((char *)(v17)) + 4;
                } else {
                    break;
                }
            }
            if ((uint32_t)v30 == 0x1ffff) {
                return;
            }
            v35 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v29 >> 17) & 0x1f) << 3))));
            if (v35 == NULL) {
                return;
            }
            v36 = *(uint32_u *)(v35->f0x28_64 + (v30 << 2));
            if (((v36 >> 17) & 0x3ff) != v29 >> 22) {
                return;
            }
            v37 = v35->f0x30_32;
            if ((v36 & v37) != v37) {
                return;
            }
            v38 = (void *)v35->f0x0_64;
            v24 = ((struct s_1400016d0_33 *)(((char *)(v38)) + v35->f0x8_32 * (uint32_t)v30));
        } while (v38 != NULL);
        return;
    continue_140e6921f:
        v17 = ((char *)(v17)) + 4;
    } while ((uint64_t)v17 != *(uint64_u *)&local_204[4]);
    return;
}

void *sub_140e692b0(uint32_t a1)
{
    struct s_140e692b0_32 *v1;
    uint32_t v2, v3, v6, v7;
    uint64_t v4;
    struct s_140e692b0_34 *v5;

    v1 = (struct s_140e692b0_32 *)sub_144f20050(a1);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = *(uint32_u *)(((char *)(sub_144e371c0(a1))) + 16);
    if (__builtin_expect(!!((uint8_t)sub_144def740(v2, 16) == 0 && (int32_t)v1->f0x3e8_32 >= 1), 1)) {
        v3 = v1->f0x388_32;
        v4 = (uint64_t)v3 & 0x1ffff;
        if (v4 != 0x1ffff) {
            v5 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
            if (v5 != NULL) {
                v6 = v5->f0x30_32;
                v7 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
                return (void *)((((v3 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v5->f0x8_32 * (uint32_t)v4 + v5->f0x0_64 : 0);
            }
        }
    }
    return NULL;
}

int8_t sub_140e69360(struct s_140e69360_0 *a1, struct s_140e69360_1 *a2)
{
    uint32_t v1, v3, v6, v8, v9, v16, v17;
    struct s_140e69360_32 *v2;
    struct s_140e69360_0 *v4, *v5, *v10;
    struct s_140e69360_39 *v7;
    struct s_140e69360_33 *v11;
    struct s_140e69360_34 *v12;
    struct s_140e69360_35 *v13;
    struct s_140e69360_36 *v14;
    uint16_t v15;
    struct s_140e69360_37 *v18;
    struct s_140e69360_38 *v19;
    uint128_t v20, v21, v22;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if (a2 == NULL) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_140e69360_32 *)sub_144f03110(v1);
    if (v2 != NULL) {
        v3 = v2->f0x50_32;
        if (v3 == 0x1ffff) {
            v4 = NULL;
            v5 = v4 == NULL ? a1 : v4;
            v6 = v5->f0x9c_32;
        } else {
            v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v8 = v3 & 0x1ffff;
            v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
            if ((~v9 & v7->f0x30_32) != 0) {
                v10 = NULL;
            } else if ((v9 & 0x7fe0000) != (v3 & 0xfffe0000)) {
                v10 = NULL;
            } else {
                v10 = (struct s_140e69360_0 *)(v8 * v7->f0x8_32 + v7->f0x0_64);
            }
            v5 = v10 == NULL ? a1 : v10;
            v6 = v5->f0x9c_32;
        }
    } else {
        v6 = v1;
        v5 = a1;
    }
    v11 = (struct s_140e69360_33 *)sub_144da6540(v6);
    if (v11 == NULL) {
        return 0;
    }
    v12 = (struct s_140e69360_34 *)v11->f0x1078_64;
    if (v12 == NULL) {
        return 0;
    }
    if (__builtin_expect(!!(v12->f0x1bc_32 != 0), 0)) {
        v13 = (struct s_140e69360_35 *)sub_144fa1860(a2->f0x9c_32);
        if (__builtin_expect(!!(v13 != NULL && (v13->f0xe58_8 & 0x40) != 0), 1)) {
            return 0;
        }
        v12 = (struct s_140e69360_34 *)sub_144edcc30(v5, 0);
        if (v12 != NULL) {
            v14 = (struct s_140e69360_36 *)v12->f0x10_64;
            v15 = v14->f0x350_32;
            if (v15 >= 0) {
                v16 = v14->f0x34c_32;
                if (!((v16 >> 29) & 1)) {
                    if (v12->f0x118_16 != 0) {
                        v12 = ((struct s_140e69360_34 *)(*(ptr_u *)v12->f0x110_64));
                        if (v12 != NULL) {
                            v17 = *(uint32_u *)(v12->f0x10_64 + 28) & 0xfffffffe;
                            if (__builtin_expect(!!(v17 == 2), 0)) {
                                if (__builtin_expect(!!(((uint8_t)v15 & 0x20) == 0), 1)) {
                                    v12 = (struct s_140e69360_34 *)(uint64_t)v17;
                                    goto L_b5;
                                }
                                if ((v16 & 0x1000) == 0) goto L_140e694b1;
                                v12 = (struct s_140e69360_34 *)(uint64_t)v17;
                                goto L_b5;
                            }
                            v12 = (struct s_140e69360_34 *)(uint64_t)v17;
                        }
                    }
                    if ((v16 >> 12) & 1) goto L_b5;
                L_140e694b1:
                    v18 = (struct s_140e69360_37 *)sub_144da6540(v5->f0x9c_32);
                    if (v18 != NULL) {
                        v19 = (struct s_140e69360_38 *)v18->f0x10d0_64;
                        if (v19 != NULL) {
                            if (__builtin_expect(!!((uint32_t)f32_to_i64_trunc(v19->f0x38_f32 * 1000.0f) > 499), 1)) {
                                return 0;
                            }
                        }
                    }
                    v12 = (struct s_140e69360_34 *)sub_14527f5c0(v5, 0, 0, 1);
                    if ((uint8_t)(uint64_t)v12 != 0) {
                        v12 = (struct s_140e69360_34 *)sub_144edd090(v5, (__clobbered_rdx & 0xffffffffffffff00) | 1, 1);
                        if ((uint8_t)(uint64_t)v12 != 0) {
                            return 0;
                        }
                    }
                }
            }
        }
    }
L_b5:
    local_58 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_58, &local_38);
    local_68 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_68, &local_48);
    v20 = v_fsub32x4(local_38, local_48);
    v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    return (v_fcmp_uge32x4(u128(0x4461000044610000, 0x4461000044610000), v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
}

int8_t sub_140e69590(struct s_140e69590_0 *a1, struct s_140e69590_1 *a2)
{
    uint32_t v1, v12, v14, v17;
    struct s_140e69590_32 *v2;
    struct s_140e69590_33 *v3;
    struct s_144f3ea40_0 *v4;
    struct s_140e69590_35 *v5;
    uint64_t v6, v13, v15, v18;
    struct s_144f3add0_0 *v7;
    struct s_140e69590_36 *v8;
    struct s_14014da20_0 *v9;
    struct s_140e69590_38 *v10;
    struct s_140e69590_39 *v11;
    struct s_140e69590_37 *v16;

    if ((uint8_t)sub_140e7df60(a2->f0x9c_32) != 0) {
        return 0;
    }
    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v1) != 0) {
        return 0;
    }
    v2 = (struct s_140e69590_32 *)sub_144fa1860(v1);
    v3 = (struct s_140e69590_33 *)sub_144da10f0(v1);
    v4 = (struct s_144f3ea40_0 *)v3->f0x650_64;
    if (sub_14034ba60(v4, ((void *)(v3->f0x660_64))) != 0) {
        return 0;
    }
    if (sub_144f3ea40(v4, 366) != 0 || (v2->f0xe4a_8 & 0x40) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144ed25d0(v1) != 0 || (*(uint8_t *)(v3->f0x580_64 + 197) & 8) != 0) {
        return 0;
    }
    v5 = (struct s_140e69590_35 *)sub_144ef6110(v1);
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        if (sub_144f81f90(v5->f0x128_32) != 0) {
            v6 = ((uint64_t)(sub_144f01400(a1->f0x9c_32)));
            if (v6 != 0) {
                v7 = (struct s_144f3add0_0 *)sub_144f01450(((struct s_1402112f0_0 *)(v6 + 16)));
                if (v7 != NULL) {
                    if ((uint8_t)sub_144f3ad40(v7) != 0) {
                        return 0;
                    }
                }
            }
        }
    }
    v8 = (struct s_140e69590_36 *)sub_144da6540(a1->f0x9c_32);
    if (__builtin_expect(!!(v8 != NULL), 0)) {
        v9 = (struct s_14014da20_0 *)v8->f0x10e8_64;
        if (v9 != NULL) {
            if ((uint8_t)sub_14501bab0(v9, 0, 0) != 0) {
                v10 = (struct s_140e69590_38 *)sub_144da6540(a1->f0x9c_32);
                if (v10 != NULL) {
                    v11 = (struct s_140e69590_39 *)v10->f0x10c8_64;
                    if (v11 != NULL) {
                        if (sub_144de7c70(v11->f0x14f0_32) == (uint64_t)a2) {
                            return 0;
                        }
                    }
                }
            }
        }
    }
    v12 = a2->f0x9c_32;
    v13 = sub_144f3aef0(v12);
    if (v13 == 0) {
        v14 = v12;
    } else {
        v15 = sub_1450e52e0(((void *)(v13 + 16)), 141);
        if (__builtin_expect(!!(*(uint32_u *)&g_14abbef40 - (uint32_t)v15 < *(uint32_u *)&g_14a9511f0), 0)) {
            return 0;
        }
        v14 = a2->f0x9c_32;
    }
    v16 = (struct s_140e69590_37 *)sub_144d9f7c0(v14);
    if (v16 != NULL) {
        v17 = v16->f0xf04_32;
        if (__builtin_expect(!!((uint8_t)sub_144dc2170(v17) == 0), 0)) {
            if ((uint8_t)sub_140e698c0(v17) == 0) {
                return 0;
            }
        }
    }
    v18 = sub_140e697b0(a1->f0x9c_32, a2);
    return (uint8_t)v18 ^ 1;
}

int8_t sub_140e697b0(uint32_t a1, struct s_140e697b0_1 *a2)
{
    uint64_t v1, v2, v3, v4;

    if (__builtin_expect(!!((uint8_t)sub_140e69830(a1, a2) != 0), 0)) {
        v1 = sub_144e6ea40(a1);
        if (v1 != 0) {
            v2 = sub_144e6ea40(a2->f0x9c_32);
            if (v2 != 0) {
                v3 = sub_1402648b0(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v1))))), 0xc303d231);
                v4 = sub_1402648b0(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v2))))), 0xc303d231);
                return ((int32_t)v4 < 4) & ((int32_t)v3 < 4);
            }
        }
    }
    return 0;
}

int8_t sub_140e69830(uint32_t a1, struct s_140e69830_1 *a2)
{
    struct s_140e69830_32 *v1;
    uint64_t v2;
    uint8_t v3;

    if (__builtin_expect(!!((uint8_t)sub_140e69890(a1) == 0), 1)) {
        return 0;
    }
    if ((uint8_t)sub_140e69890(a2->f0x9c_32) != 0) {
        v1 = (struct s_140e69830_32 *)sub_144d9f7c0(a1);
        if (v1 != NULL) {
            v2 = sub_1418d2cc0(((struct s_1409c33f0_0 *)(v1->f0x1db8_64)), a2, 0);
            v3 = 1;
            if ((uint8_t)v2 != 0) {
                return v3;
            }
        }
    }
    return 0;
}

int8_t sub_140e69890(uint32_t a1)
{
    struct s_140e69890_32 *v1;
    uint8_t v2;

    v1 = (struct s_140e69890_32 *)sub_144d9f7c0(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = v1->f0x1db8_64 != 0;
    }
    return v2;
}

uint64_t sub_140e698c0(uint128_t a1)
{
    int32_t v1;

    v1 = v_fcmp_ole32x4(0x3dced917, a1) & v_fcmp_olt32x4(a1, 0x3f8020c5);
    return ((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

void sub_140e698f0(struct s_140e698f0_0 *a1, struct s_140e7e080_0 *a2)
{
    uint8_t v1, v4;
    struct s_140e808a0_0 *v2;
    uint64_t v3, v5, v8;
    struct s_140e7e080_1 *v6;
    uint32_t v7;
    uint8_t local_38;
    uint8_t local_30;
    uint8_t local_28;

    v1 = a1->f0x30_8;
    if (__builtin_expect(!!(v1 != 3), 0)) {
        if (v1 != 2) {
            return;
        }
        v2 = (struct s_140e808a0_0 *)a1->f0x20_64;
        v3 = sub_140e808a0(v2, a1->f0xfa_8);
        v4 = (uint8_t)sub_140e699e0(a1);
        v5 = sub_140e69a20(2, a1->f0x9c_32);
        if ((uint8_t)v3 != 0) {
            local_28 = 0;
            local_30 = 0;
            local_38 = 0;
            v6 = (struct s_140e7e080_1 *)&g_14a951388;
        } else {
            local_28 = 0;
            local_30 = 0;
            local_38 = 0;
            v6 = (struct s_140e7e080_1 *)&g_14a95130c;
        }
    } else {
        v7 = a1->f0x9c_32;
        v8 = sub_144ed25d0(v7);
        v4 = (uint8_t)sub_140e699e0(a1);
        v5 = sub_140e69a20(3, v7);
        if ((uint8_t)v8 != 0) {
            local_28 = 0;
            local_30 = 0;
            local_38 = 0;
            v6 = (struct s_140e7e080_1 *)&g_14a951290;
        } else {
            local_28 = 0;
            local_30 = 0;
            local_38 = 0;
            v6 = (struct s_140e7e080_1 *)&g_14a951214;
        }
    }
    sub_140e7e080(a2, v6, (uint8_t)v5, v4, local_38, local_30, local_28);
    return;
}

int32_t sub_140e699e0(struct s_140e699e0_0 *a1)
{
    uint8_t v1;

    v1 = a1->f0x30_8;
    if (v1 != 2) {
        if (v1 == 3) {
            return sub_145226d60(a1->f0x9c_32);
        }
    } else {
        a1 = (struct s_140e699e0_0 *)sub_144eb3750(a1->f0x9c_32);
        if (a1 != NULL) {
            return sub_145226d60(a1->f0x9c_32);
        }
    }
    return 0;
}

int32_t sub_140e69a20(uint8_t a1, uint32_t a2)
{
    struct s_140e69a20_32 *v1;

    if (__builtin_expect(!!(a1 != 2), 0)) {
        if (a1 == 3) {
            return sub_1450db1b0(a2);
        }
    } else {
        v1 = (struct s_140e69a20_32 *)sub_144eb3750(a2);
        if (v1 != NULL) {
            return sub_144e238f0(v1->f0x9c_32);
        }
    }
    return 0;
}

void sub_140e69a60(struct s_140e69a60_0 *a1, struct s_140e69a60_1 *a2, void *a3)
{
    struct s_140e69a60_32 *v1;
    void *v2, *v4;
    int32_t v3;
    uint64_t v5;
    uint8_t v6;
    struct s_140e69a60_33 *v7;
    struct s_140e69a60_34 *v8;
    float v9, v12;
    uint128_t v10, v13;
    struct s_140e69a60_35 *v11;
    struct class_14620bbf0 *v14;
    uint128_t local_68;

    v1 = (struct s_140e69a60_32 *)sub_144fdf400(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = ((char *)((void *)v1)) + 768;
    sub_140004b40(((struct s_140004b40_0 *)(v2)));
    v3 = v1->f0x2fc_32;
    if (v3 < 1) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v2)));
    } else {
        v4 = ((char *)((void *)v1)) + 440;
        v5 = 0;
        v6 = 1;
        do {
            v7 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)(v4)) + ((uint32_t)*(uint16_u *)(((char *)((void *)v1)) + (v5 << 1) + 732) << 4) + 8)));
            if (v7 != NULL && v7->f0x10_32 == 113) break;
            v5 = v5 + 1;
            v6 = v5 < (uint64_t)v3;
        } while (v5 != (uint64_t)v3);
        sub_144d9dab0(((struct s_140004b40_0 *)(v2)));
        if ((v6 & 1) != 0) {
            return;
        }
    }
    v8 = (struct s_140e69a60_34 *)sub_144d9f7c0(a1->f0x9c_32);
    if (v8 == NULL) {
        v9 = 0.0f;
    } else {
        v10 = cosf(v8->f0xf30_32);
        v9 = as_f32((uint32_t)v10) * v8->f0xf04_f32;
    }
    v11 = (struct s_140e69a60_35 *)sub_144d9f7c0(a2->f0x9c_32);
    if (v11 == NULL) {
        v12 = 0.0f;
    } else {
        v13 = cosf(v11->f0xf30_32);
        v12 = as_f32((uint32_t)v13) * v11->f0xf04_f32;
    }
    v14 = (struct class_14620bbf0 *)sub_140871a00();
    if (v14 != NULL) {
        local_68 = *(uint128_t *)a3;
        ((struct class_14620bbf0 *)(v14))->ctor(a1, a2, &local_68, v9, v12);
        sub_140871790(a1->f0x9c_32, v14); return;
    }
    return;
}

struct class_14620bbf0 *class_14620bbf0::ctor(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3, void *a4, uint32_t a5, uint32_t a6)
{
    float v1;
    uint32_t v2, v4, v6, v7;
    bool v3;
    struct s_140e69be0_32 *v5;
    uint128_t v8, v9, v10;
    uint64_t v11;
    uint8_t v12;
    uint128_t local_58;

    v1 = as_f32(a6);
    v2 = a5;
    ((struct class_14620ae90 *)((struct class_14620ae90 *)this))->ctor();
    this->vt = ((struct class_14620bbf0_vtbl *)((void *)&g_14620bbf0));
    this->f0xb8_32 = 0x1ffff;
    v3 = a3 == NULL;
    if (__builtin_expect(!!(v3), 0)) {
        v4 = 0x1ffff;
    } else {
        v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v6 = (uint32_t)(((uint64_t)a3 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
        v4 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
    }
    this->f0xb8_32 = v4;
    *(uint128_t *)(((char *)((void *)this)) + 192) = *(uint128_t *)a4;
    this->f0xd0_32 = v2;
    this->f0xd4_f32 = v1;
    this->f0x10_32 = 113;
    if (a2 == NULL) {
        v7 = 0;
    } else {
        sub_141ac8ea0(((struct class_14653e240 *)(sub_144e63d10(a2->f0x9c_32))), &local_58, a3);
        v8 = local_58;
        v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v7 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    }
    this->f0xd8_32 = v7;
    if (!v3) {
        v11 = sub_144eb3780(a3->f0x9c_32);
        if (__builtin_expect(!!(v11 != 0 && v1 >= 1.501f), 0)) {
            v12 = 1;
            this->f0xdc_8 = v12;
            return this;
        }
    }
    v12 = 0;
    this->f0xdc_8 = v12;
    return this;
}
