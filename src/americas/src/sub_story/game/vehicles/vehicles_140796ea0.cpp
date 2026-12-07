#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140796ea0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001bfc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/peds/peds_1400c8100.h"
#include "americas/src/sub_story/game/script/script_1401938d0.h"
#include "americas/src/sub_story/game/vfx/vfx_1401d89d0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1414fb130.h"
#include "americas/src/sub_story/game/network/network_14255ca20.h"
#include "americas/src/sub_story/game/camera/camera_142f791f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1443c13b0.h"
#include "americas/src/sub_story/game/physics/physics_144da5ae0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b40.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/audio/audio_144e62f00.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/system/system_144ebf810.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/script/script_144f626a0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/scene/scene_145007090.h"
#include "americas/src/sub_story/game/audio/audio_145026220.h"
#include "americas/src/sub_story/game/network/network_145097680.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451ce040.h"
#include "americas/src/sub_story/game/network/network_1452da600.h"
#include "americas/src/sub_story/game/script/script_1453c6aa0.h"
#include "americas/src/sub_story/game/script/script_1453c6d40.h"
#include "americas/src/sub_story/game/audio/audio_14540eb20.h"
#include "americas/src/sub_story/game/physics/physics_145444d00.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void class_1463d2150::vf2(struct s_140796ea0_1 *a2)
{
    int64_t rbp;
    struct s_140796ea0_33 *v1;
    struct s_140796ea0_34 *v2;
    int32_t v3, v5, v8, v10, v13, v14, v15;
    struct s_140796ea0_35 *v4;
    struct s_140796ea0_36 *v6;
    uint64_t v7, v16, v18, v21, v23, v24, v25, v26, v28, v29, v30, v31, v32, v33, v35, v37;
    uint8_t v9, v11, v12, v17, v19, v20, v22, v27, v38;
    void *v34, *v36;
    uint8_t local_99;
    uint8_t local_98[32];
    uint8_t local_60[16];
    uint8_t local_50[16];
    uint8_t local_40[16];

    ((struct class_14669fa10 *)((struct class_14669fa10 *)this))->vf2(a2);
    if (__builtin_expect(!!(a2->f0x14_8 != 1), 1)) {
        return;
    }
    v1 = (struct s_140796ea0_33 *)this->f0x30_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140796ea0_34 *)a2->f0x18_64;
    if (v2 == NULL) {
        return;
    }
    v1->f0x2b8_32 = 0x7f7fffff;
    v3 = v2->f0x9c_32;
    v4 = (struct s_140796ea0_35 *)sub_144fa1050(v3);
    if (v4 == NULL) {
        v5 = v3;
    } else {
        if ((uint8_t)sub_1451ce070(v4->f0x8_64, local_98) != 0) {
            v1->f0x2b8_32 = *(uint32_u *)local_98;
        }
        v5 = v2->f0x9c_32;
    }
    v6 = (struct s_140796ea0_36 *)sub_145007090(v5);
    if (v6 == NULL) {
        v1->f0x2ca_8 = v1->f0x2ca_8 & 0x9f;
        v7 = __clobbered_rdx;
    } else {
        v8 = v6->f0x660_32;
        if (v8 > 11) {
            v9 = 3;
            v7 = __clobbered_rdx;
            v1->f0x2c9_8 = v9;
        } else {
            v10 = v8 & 0x1f;
            if (lshr32(1691, v10) & 1) {
                v1->f0x2c9_8 = 0;
                if (v8 == 0) goto L_b12;
                v7 = __clobbered_rdx;
            } else if (lshr32(2148, v10) & 1) {
                v11 = 1;
                v7 = 2148;
                v1->f0x2c9_8 = v11;
            } else {
                v12 = 2;
                v7 = 2148;
                v1->f0x2c9_8 = v12;
            }
        }
        if (v6->f0x150_32 != 0 && v6->f0x154_32 != 0) {
            if (v6->f0x158_32 != 0) goto L_b16;
        }
    L_b12:
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 81))(v2)   == 0) {
            v7 = __clobbered_rdx;
        } else {
            sub_14006e840(((struct class_146699e40 *)(VCALL(v2, 21)(v2))), ((struct s_14002cac0_1 *)(local_98)), 0x3ec3bb37);
            if (*(uint8_t *)local_98 == 0) {
                v7 = __clobbered_rdx;
            } else {
                v13 = *(uint32_u *)&local_98[4];
                if (v13 == -1) {
                    v7 = __clobbered_rdx;
                    rbp = v13;
                } else {
                    sub_140797890(((struct class_146699e40 *)(class_1462e6510__vf21((struct class_1462e6510 *)v2))), v13, local_98);
                    *(v256_u *)v1 = *(v256_u *)local_98;
                    v1->f0x2ca_8 = v1->f0x2ca_8 | 0x20;
                    v7 = __clobbered_rdx;
                    rbp = v13;
                }
            }
        }
    L_b16:
        if (v6->f0x660_32 == 0 || v6->f0x1e0_32 == 0 || v6->f0x1e4_32 == 0 || v6->f0x1e8_32 == 0) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 81))(v2)   == 0) {
                v7 = __clobbered_rdx;
            } else {
                sub_14006e840(((struct class_146699e40 *)(VCALL(v2, 21)(v2))), ((struct s_14002cac0_1 *)(local_98)), 0xafce3373);
                if (*(uint8_t *)local_98 == 0) {
                    v7 = __clobbered_rdx;
                } else {
                    v14 = *(uint32_u *)&local_98[4];
                    if (v14 == -1) {
                        v7 = __clobbered_rdx;
                    } else {
                        sub_140797890(((struct class_146699e40 *)(class_1462e6510__vf21((struct class_1462e6510 *)v2))), v14, local_98);
                        *(v256_u *)(((char *)((void *)v1)) + 32) = *(v256_u *)local_98;
                        v1->f0x2ca_8 = v1->f0x2ca_8 | 0x40;
                        v7 = __clobbered_rdx;
                    }
                }
            }
        }
    }
    v15 = v2->f0x9c_32;
    if (v1->f0xd8_8 != 0) {
        if ((uint8_t)sub_144e238f0(v15) != 0) {
            v16 = sub_144db7b40(v15);
            v7 = __clobbered_rdx;
            v17 = (uint8_t)v16 ^ 1;
        } else if ((uint8_t)sub_144e72580(v15) != 0) {
            v18 = sub_144db7b40(v15);
            v7 = __clobbered_rdx;
            v17 = (uint8_t)v18 ^ 1;
        } else {
            v17 = 0;
        }
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v7 = __clobbered_rdx;
        }
        if (v1->f0xd9_8 != 1) {
            v19 = 25;
        } else {
            v19 = 26;
        }
        *(uint8_t *)local_98 = v19;
        v20 = v1->f0xd8_8;
        if (v20 != 3) {
            if (v20 != 1) {
                if (__builtin_expect(!!(v20 != 2), 0)) {
                    v21 = v2->f0x9c_32;
                    goto L_b22;
                }
                if (v1->f0xc4_32 == 0) {
                    v21 = v2->f0x9c_32;
                    goto L_b22;
                }
                if (v17 != 0) {
                    *(uint32_u *)local_60 = 0x1010000;
                    *(uint16_u *)&local_60[4] = 0;
                    *(uint64_u *)&local_60[8] = 0x400000000;
                    v22 = v1->f0xdc_8;
                    v23 = (v7 & 0xffffffffffffff00) | v22;
                    v24 = ((uint64_t)(uint32_t)v23 & 0xffffffffffffff00) | (v22 ^ 1);
                    v25 = (uint64_t)local_60;
                    sub_140798df0(v2->f0x9c_32, v23, v24, ((void *)(v25)));
                    v21 = v2->f0x9c_32;
                    goto L_b22;
                }
                v26 = (uint32_t)v1->f0xdc_8 ^ 1;
            } else {
                if (v1->f0xc0_32 == 0) {
                    v21 = v2->f0x9c_32;
                    goto L_b22;
                }
                if (v17 != 0) {
                    *(uint32_u *)local_50 = 0x1010000;
                    *(uint16_u *)&local_50[4] = 0;
                    *(uint64_u *)&local_50[8] = 0x400000000;
                    v27 = v1->f0xdc_8;
                    v28 = (__clobbered_r8 & 0xffffffffffffff00) | v27;
                    v29 = ((uint64_t)(uint32_t)v28 & 0xffffffffffffff00) | (v27 ^ 1);
                    v30 = (uint64_t)local_50;
                    sub_140798df0(v2->f0x9c_32, v29, v28, ((void *)(v30)));
                    v21 = v2->f0x9c_32;
                    goto L_b22;
                }
                v26 = v1->f0xdc_8;
            }
            sub_1443c13b0(v2, v26, local_98, __noarg);
            v21 = v2->f0x9c_32;
        } else if (v1->f0xc0_32 != 0 || v1->f0xc4_32 != 0) {
            if (v17 != 0) {
                *(uint32_u *)local_40 = 0x1010000;
                *(uint16_u *)&local_40[4] = 0;
                *(uint64_u *)&local_40[8] = 0x400000000;
                v31 = (v7 & 0xffffffffffffff00) | 1;
                v32 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
                v33 = (uint64_t)local_40;
                sub_140798df0(v2->f0x9c_32, v31, v32, ((void *)(v33)));
                v21 = v2->f0x9c_32;
            } else {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                local_99 = v19;
                sub_1414fd320(v2, &local_99);
                v21 = v2->f0x9c_32;
            }
        } else {
            v21 = v2->f0x9c_32;
        }
    } else {
        v21 = v15;
    }
L_b22:
    v34 = ((char *)((void *)v1)) + 64;
    v35 = ((uint64_t)(sub_1451cada0(v21)));
    if (v1->f0xde_8 != 1) {
        sub_140797d70(((struct class_146696f80 *)(a2->f0x8_64)), ((struct s_140797d70_1 *)(v34)), (__clobbered_r8 & 0xffffffffffffff00) | 1); return;
    }
    if (v35 != 0) {
        v36 = (void *)(v35 + 5136);
        if ((uint8_t)sub_140798d60(((struct s_140798d60_0 *)(v36)), 4) != 0) {
            v37 = sub_142562fe0(((struct s_140407090_0 *)(v36)), 0, 0xffffffff, 0, 0, 4);
            v38 = (uint8_t)v37 ^ 1;
            v1->f0xde_8 = v38;
            sub_140797d70(((struct class_146696f80 *)(a2->f0x8_64)), ((struct s_140797d70_1 *)(v34)), (__clobbered_r8 & 0xffffffffffffff00) | 1); return;
        }
    }
    v38 = 0;
    v1->f0xde_8 = v38;
    sub_140797d70(((struct class_146696f80 *)(a2->f0x8_64)), ((struct s_140797d70_1 *)(v34)), (__clobbered_r8 & 0xffffffffffffff00) | 1); return;
}

void class_14669fa10::vf2(struct s_140796ea0_1 *a2)
{
    uint8_t v1, v7, v8;
    struct s_140797360_33 *v2, *v3, *v4, *v9;
    float v5, v45;
    bool v6;
    struct s_144f62a80_2 *v10;
    struct s_140797360_36 *v11;
    uint32_t v12, v46;
    uint128_t v13, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31,
        v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44;
    uint64_t v14;
    uint128_t local_3c68;
    uint128_t local_3c58;
    uint128_t local_3c48;
    uint8_t local_3c38[12];
    uint8_t local_3c28[48];
    uint64_t local_3be8;
    uint8_t local_3bd8[15144];

    __chkstk();
    v1 = a2->f0x14_8;
    if (!(v1 == 3)) {
        if (v1 != 0) {
            return;
        }
        v3 = (struct s_140797360_33 *)this->f0x30_64;
        if (__builtin_expect(!!(v3 == NULL), 0)) {
            return;
        }
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        }
        v3->f0x1e0_32 = v3->f0x1e0_32 & 0x10;
        sub_140797870(((struct s_14004a9e0_33 *)(this->f0x30_64 + 336)));
        v4 = (struct s_140797360_33 *)this->f0x30_64;
        v5 = v4->f0x2c4_f32;
        v6 = f32_unordered(v5, 3.4028235e38f);
        if (__builtin_expect(!!(f32_lessgreater(v5, 3.4028235e38f) || v6), 0)) {
            v7 = v4->f0x2ca_8;
            if ((v7 & 1) != 0) {
                v4->f0x2c4_32 = 0x7f7fffff;
            } else {
                v4->f0x2ca_8 = v7 | 1;
                v4 = (struct s_140797360_33 *)this->f0x30_64;
            }
        }
        v8 = v4->f0x2c8_8;
        if ((v8 & 1) != 0) {
            v4->f0x2c8_8 = (v8 & 2) != 0 ? 0 : (uint32_t)(v8 | 2);
            v4 = (struct s_140797360_33 *)this->f0x30_64;
        }
        v4->f0x2cb_8 = 0;
        v9 = (struct s_140797360_33 *)this->f0x30_64;
        v9->f0x2bc_64 = 0x7f7fffff7f7fffff;
        if (!(a2->f0x10_f32 > 0.0f)) {
            return;
        }
        v10 = (struct s_144f62a80_2 *)sub_1400c8100(((struct s_1400c7c00_0 *)(sub_144e62f40(((void *)(*(uint64_u *)(a2->f0x8_64 + 16)))))));
        ((struct class_146699460 *)((struct class_146699460 *)&local_3be8))->ctor_2(((struct class_146696f80 *)(a2->f0x8_64)), v10);
        sub_14540f110(((struct class_146696f80 *)(&local_3be8)), ((struct s_14001cf40_32 *)(local_3c38)), 0);
        v11 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_3c38));
        v12 = *(uint32_u *)&local_3c38[8];
        if (__builtin_expect(!!(v12 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v11->f0x8_64)))), 0)) {
            v13 = u128(0x3f80000000000000, 0x0);
        } else {
            v14 = VCALL(v11, 30)(v11, v12);
            VCALL(v11, 33)(v11, (uint32_t)v14, local_3c28);
            v13 = *(uint128_t *)local_3c28;
        }
        VCALL(v11, 17)(v11, local_3c28);
        v15 = *(uint128_t *)local_3c28;
        v16 = *(uint128_t *)&local_3c28[16];
        v17 = *(uint128_t *)&local_3c28[32];
        v18 = *(uint32_u *)local_3c28;
        v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
        v20 = *(uint32_u *)&local_3c28[20];
        v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
        v22 = *(uint32_u *)&local_3c28[40];
        v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
        v24 = v_shuffle32x4(v17, v_shuffle32x4(v15, v16, 0, 5, 2, 3), 4, 5, 2, 3);
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 2, 0, 5, 6), v_shuffle32x4(v24, v24, 1, 2, 4, 5));
        v26 = v_fadd32x4(v25, v_shuffle32x4(v24, v24, 0, 1, 6, 4));
        v27 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v24, v25), v26, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v28 = rsqrtps(v27);
        v29 = v_shuffle32x4(v_shuffle32x4(v16, v17, 4, 5, 2, 3), v15, 2, 0, 5, 4);
        v30 = v_shuffle32x4(v_shuffle32x4(v15, v16, 4, 5, 2, 3), v17, 0, 5, 2, 3);
        v31 = v_shuffle32x4(v30, v30, 1, 2, 4, 4);
        v32 = v_fadd32x4(v29, v31);
        v33 = v_fsub32x4(v29, v31);
        v34 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v35 = v_shuffle32x4(v32, v33, 4, 1, 2, 3);
        v36 = v_shuffle32x4(v32, v33, 0, 5, 2, 3);
        v37 = (uint32_t)v34;
        v38 = (uint32_t)v_fcmp_olt32x4(0, v26);
        v39 = v_select32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v34, v34, 3, 3, 7, 7), v_shuffle32x4(v33, v27, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v19, v23) & v_fcmp_olt32x4(v21, v23), v_fmul32x4(v_shuffle32x4(v34, v34, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v32, v33, 1, 0, 6, 6), v27, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v19, v21), v_fmul32x4(v_shuffle32x4(v34, v34, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v36, v36, 1, 2), v27, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v35, v35, 0, 2, 5, 4), v27, 4, 1, 2, 3)))));
        v40 = (uint32_t)v39;
        v41 = v13 ^ u128(0x8000000080000000, 0x8000000080000000);
        v42 = v_shuffle32x4(v41, v13, 0, 5, 2, 7);
        v43 = v_shuffle32x4(v41, v13, 4, 1, 2, 7);
        v44 = v_fmuladd32x4(v_shuffle32x4(v39, v39, 2, 2, 6, 6), v_shuffle32x4(v43, v43, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v39, v39, 1, 1, 5, 5), v_shuffle64x2(v13, v41, 1, 2), v_fmuladd32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), v_shuffle32x4(v42, v42, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v39, v39, 3, 3, 7, 7), v13))));
        v45 = 1.0f / a2->f0x10_f32;
        local_3c48 = *(uint128_t *)(this->f0x30_64 + 352);
        local_3c58 = v44;
        local_3c68 = v_shuffle32x4((uint128_t)as_u32(v45), (uint128_t)as_u32(v45), 0, 0, 0, 0);
        sub_1453c6aa0(local_3c28, &local_3c58, &local_3c48, &local_3c68);
        *(uint128_t *)(((char *)((void *)v9)) + 416) = *(uint128_t *)local_3c28;
        if (*(uint8_t *)(sub_144e62f00(((void *)(*(uint64_u *)(*(uint64_u *)&local_3bd8[15136] + 16)))) + 342) == 2) {
            v46 = 0;
        } else {
            v46 = v9->f0x1b4_32 + 1;
        }
        v9->f0x1b4_32 = v46;
        *(uint128_t *)(((char *)((void *)v9)) + 352) = v44;
        v9->f0x1be_8 = 1;
        v9->f0x1bd_8 = v9->f0x1be_8;
        local_3be8 = (uint64_t)&g_146696f80;
        sub_144e2aa90(local_3bd8);
    } else {
        v2 = (struct s_140797360_33 *)this->f0x30_64;
        if (v2 == NULL) {
            return;
        }
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        }
        v2->f0x1e0_32 = v2->f0x1e0_32 & 0x10;
    }
    return;
}

void sub_140797870(struct s_140797870_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x68_32;
    a1->f0x68_32 = (v1 & 0xffffff84) + ((uint64_t)(v1 & 1) << 1);
    return;
}

struct s_140797890_16 *sub_140797890(struct s_140797890_0 *a1, int32_t a2, void *a3)
{
    uint64_t v1, v16, v28;
    v256_t v2, v4, v6, v7, v18, v20, v21, v22;
    void *v3, *v14, *v17, *v19;
    uint128_t v5, v8, v9, v10, v11, v12, v23, v25, v26, v27, v29, v30, v31, v32, v33, v34, v35, v36, v37,
        v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56,
        v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71;
    uint32_t v13;
    int16_t v15;
    struct s_140797890_16 *v24;
    uint8_t local_158[48];
    uint8_t local_128[64];
    uint8_t local_e8[48];

    if (__builtin_expect(!!(a2 == -1), 0)) {
        v1 = a1->f0x0_64 + (uint64_t)a1->f0x1d8_32 * 48;
        v2 = *(v256_u *)v1;
        v3 = (void *)(v1 + 16);
        *(v256_u *)&local_128[16] = *(v256_u *)v3;
        *(v256_u *)local_128 = v2;
        v4 = *(v256_u *)v1;
        *(v256_u *)&local_158[16] = *(v256_u *)v3;
        v5 = *(uint128_t *)&local_128[32];
        *(v256_u *)local_158 = v4;
        v6 = *(v256_u *)v1;
        v7 = *(v256_u *)v3;
        v8 = trunc128_256(v7);
        v9 = extract128_256(v7, 128);
        v10 = trunc128_256(v6);
        v11 = extract128_256(v6, 128);
        v12 = *(uint128_t *)&local_158[16];
    } else {
        v14 = (void *)a1->f0x0_64;
        v13 = a1->f0x1d8_32;
        v15 = *(uint16_u *)(((char *)(v14)) + (int64_t)v13 * 96 + ((int64_t)a2 << 1) + 48);
        if (__builtin_expect(!!(v15 == -1), 0)) {
            sub_144da5ae0(a1, local_128, (uint32_t)a2);
            v5 = *(uint128_t *)&local_128[32];
            sub_144da5ae0(a1, local_158, (uint32_t)a2);
            v12 = *(uint128_t *)&local_158[16];
            sub_144da5ae0(a1, local_e8, (uint32_t)a2);
            goto L_b4;
        }
        v16 = (int64_t)v15 * 48 + ((uint64_t)v14 + (uint64_t)(uint32_t)v13 * 48);
        v17 = (void *)(v16 + 48);
        v18 = *(v256_u *)v17;
        v19 = (void *)(v16 + 64);
        *(v256_u *)&local_128[16] = *(v256_u *)v19;
        *(v256_u *)local_128 = v18;
        v20 = *(v256_u *)v17;
        v5 = *(uint128_t *)&local_128[32];
        *(v256_u *)&local_158[16] = *(v256_u *)v19;
        *(v256_u *)local_158 = v20;
        v21 = *(v256_u *)v17;
        v22 = *(v256_u *)v19;
        v8 = trunc128_256(v22);
        v9 = extract128_256(v22, 128);
        v10 = trunc128_256(v21);
        v11 = extract128_256(v21, 128);
        v12 = *(uint128_t *)&local_158[16];
    }
    *(v256_u *)&local_e8[16] = concat256_128(v9, v8);
    *(v256_u *)local_e8 = concat256_128(v11, v10);
L_b4:
    v23 = *(uint128_t *)local_e8;
    v24 = (struct s_140797890_16 *)a1->f0x8_64;
    v25 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v26 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v25), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v25, v25);
    v27 = v_fround_rtz32x4(v_fmul32x4(v26, v12));
    v28 = v_truncsats32to16x4(v_ftosi_rtz32x4(v27));
    v29 = v_shuffle32x4(v_shuffle32x4(v12, v_fmuladd32x4(v_fneg32x4(v27), u128(0x4200000042000000, 0x4200000042000000), v12), 4, 5, 2, 3), ((uint128_t)v28 << 64) | v28, 0, 1, 2, 4);
    if (v24 == NULL) {
        v30 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    } else {
        v31 = *(uint128_t *)v24;
        v32 = *(uint128_t *)(((char *)((void *)v24)) + 16);
        v33 = *(uint128_t *)(((char *)((void *)v24)) + 32);
        v34 = *(uint128_t *)(((char *)((void *)v24)) + 48);
        v35 = v_shuffle32x4(v33, v_shuffle32x4(v31, v32, 0, 5, 2, 3), 4, 5, 2, 3);
        v36 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v32, v_shuffle32x4(v33, v32, 3, 0, 7, 4), 3, 3, 4, 6));
        v37 = v_fadd32x4(v_shuffle32x4(v35, v35, 2, 0, 5, 6), v_shuffle32x4(v35, v35, 1, 2, 4, 5));
        v38 = v_fadd32x4(v37, v_shuffle32x4(v35, v35, 0, 1, 6, 4));
        v39 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v35, v37), v38, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v40 = rsqrtps(v39);
        v41 = v_shuffle32x4(v_shuffle32x4(v32, v33, 4, 5, 2, 3), v31, 2, 0, 5, 4);
        v42 = v_shuffle32x4(v_shuffle32x4(v31, v32, 4, 5, 2, 3), v33, 0, 5, 2, 3);
        v43 = v_shuffle32x4(v42, v42, 1, 2, 4, 4);
        v44 = v_fadd32x4(v41, v43);
        v45 = v_fsub32x4(v41, v43);
        v46 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v40, v40), v39), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v47 = v24->f0x28_32;
        v48 = v_shuffle32x4(v47, v47, 0, 0, 0, 0);
        v49 = v_shuffle32x4(v44, v45, 4, 1, 2, 3);
        v50 = v_shuffle32x4(v44, v45, 0, 5, 2, 3);
        v51 = (uint32_t)v46;
        v52 = v24->f0x0_32;
        v53 = v_shuffle32x4(v52, v52, 0, 0, 0, 0);
        v54 = v24->f0x14_32;
        v55 = v_shuffle32x4(v54, v54, 0, 0, 0, 0);
        *(uint128_t *)&local_128[48] = v34;
        v56 = (uint32_t)v_fcmp_olt32x4(0, v38);
        v57 = v_select32x4(v_shuffle32x4(v56, v56, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v46, v46, 3, 3, 7, 7), v_shuffle32x4(v45, v39, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v53, v48) & v_fcmp_olt32x4(v55, v48), v_fmul32x4(v_shuffle32x4(v46, v46, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v44, v45, 1, 0, 6, 6), v39, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v53, v55), v_fmul32x4(v_shuffle32x4(v46, v46, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v50, v50, 1, 2), v39, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v49, v49, 0, 2, 5, 4), v39, 4, 1, 2, 3)))));
        v58 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v29, v29, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v59 = v_fmul32x4(v36, v_fmuladd32x4(v_shuffle64x2(v58, v58, 1, 3), 0x4200000042000000, v29));
        v60 = v_shuffle32x4(v57, v57, 1, 2, 4, 7);
        v61 = v_fneg32x4(v_shuffle32x4(v57, v57, 2, 0, 5, 7));
        v62 = v_fmuladd32x4(v61, v_shuffle32x4(v59, v59, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v59, v59, 2, 0, 5, 7), v60));
        v63 = v_fadd32x4(v62, v62);
        v64 = v_shuffle32x4(v57, v57, 3, 3, 7, 7);
        v65 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v64, v63, v_fadd32x4(v59, v34)), v_fmuladd32x4(v61, v_shuffle32x4(v63, v63, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v63, v63, 2, 0, 5, 7), v60))), *(uint128_u *)&local_128[48], 0, 1, 2, 7);
        v66 = v_fround_rtz32x4(v_fmul32x4(v65, v26));
        v67 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v66));
        v68 = (uint32_t)v57;
        v69 = v23 ^ u128(0x8000000080000000, 0x8000000080000000);
        v70 = v_shuffle32x4(v69, v23, 0, 5, 2, 7);
        v71 = v_shuffle32x4(v69, v23, 4, 1, 2, 7);
        v23 = v_fmuladd32x4(v_shuffle32x4(v57, v57, 2, 2, 6, 6), v_shuffle32x4(v71, v71, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v57, v57, 1, 1, 5, 5), v_shuffle64x2(v23, v69, 1, 2), v_fmuladd32x4(v_shuffle32x4(v68, v68, 0, 0, 0, 0), v_shuffle32x4(v70, v70, 3, 2, 5, 4), v_fmul32x4(v64, v23))));
        v29 = v_shuffle32x4(v_shuffle32x4(v65, v_fmuladd32x4(v66, u128(0xc2000000c2000000, 0xc2000000c2000000), v65), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v67, v67, 0, 0, 0, 0), v65), 0, 1, 2, 7);
        v30 = v_fmul32x4(v36, v5);
    }
    *(uint128_t *)a3 = v23;
    *(uint128_t *)(((char *)(a3)) + 16) = v29;
    *(uint128_t *)(((char *)(a3)) + 32) = v30;
    return v24;
}

uint64_t sub_140797d70(struct s_140797d70_0 *a1, struct s_140797d70_1 *a2, uint32_t a3)
{
    struct s_140797d70_33 *v1;
    uint32_t v2;
    void *v3, *v9, *v16, *v26, *v27, *v30, *v34, *v35;
    struct s_140797d70_34 *v4;
    uint8_t v5, v6;
    struct s_140797d70_35 *v7;
    struct s_1401d89d0_1 *v8;
    struct s_140797d70_42 *v10;
    struct s_140797d70_43 *v11;
    struct s_140797d70_44 *v12;
    struct s_140797d70_46 *v13;
    struct s_140797d70_36 *v14;
    struct s_1401d89d0_1 *v15;
    struct s_140797d70_37 *v17;
    struct s_140797d70_38 *v18;
    struct s_140797d70_39 *v19;
    struct s_140797d70_41 *v20;
    uint64_t v21, v23, v25, v31;
    struct s_140797d70_47 *v22;
    struct s_140798200_3 *v24, *v33;
    int64_t v28, v36;
    struct s_140798200_3 *v29;
    struct s_140797d70_48 *v32;
    uint8_t local_98[80];

    sub_145444d00(a2);
    v1 = (struct s_140797d70_33 *)sub_1453c6d40(((struct s_1415f42b0_0 *)(*(uint64_u *)(((char *)(sub_144e62f40(((void *)(a1->f0x10_64))))) + 136))));
    if (__builtin_expect(!!(v1->f0x30_8 != 3), 1)) {
        return (uint64_t)v1;
    }
    v2 = v1->f0x9c_32;
    v1 = (struct s_140797d70_33 *)sub_144f3a1d0(v2);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return (uint64_t)v1;
    }
    v3 = ((char *)((void *)v1)) + 5136;
    v4 = (struct s_140797d70_34 *)sub_144eda820(v2);
    if (v4 == NULL) {
        v5 = 0;
    } else {
        v5 = (v4->f0x10_8 & 0x40) >> 6;
    }
    v6 = v5 ^ 1;
    *(uint32_u *)(local_98 + ((uint64_t)v5 << 2) + 48) = 0;
    *(ptr_u *)&local_98[56] = ((char *)((void *)a2)) + 144;
    *(uint32_u *)(local_98 + ((uint64_t)v6 << 2) + 48) = 1;
    a2->f0x9c_8 = v6;
    *(uint128_t *)&local_98[64] = 0;
    v7 = (struct s_140797d70_35 *)sub_145097680(((struct s_140407090_0 *)(v3)), 0);
    if (v7 != NULL) {
        v8 = (struct s_1401d89d0_1 *)v7->f0x0_64;
        if (v8 != NULL) {
            v9 = ((char *)((void *)v7)) + 128;
            if (sub_1401d89d0(((struct s_1401eb240_34 *)(v9)), v8) != 0) {
                v10 = (struct s_140797d70_42 *)v7->f0x20_64;
                if (v10 == NULL) {
                    v10 = (struct s_140797d70_42 *)v7->f0x70_64;
                }
                if (v10 != NULL) {
                    v11 = (struct s_140797d70_43 *)v10->f0x28_64;
                    if (v11 != NULL) {
                        v12 = (struct s_140797d70_44 *)v11->f0x10_64;
                        if ((v12->f0x348_8 & 0x10) != 0 || (v12->f0x34c_8 & 0x20) != 0) {
                            *(ptr_u *)&local_98[64] = v7;
                            v13 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)(sub_1401d89d0(((struct s_1401eb240_34 *)(v9)), ((struct s_1400016d0_33 *)(v7->f0x0_64))))) + 56)));
                            if (v13 != NULL) {
                                a2->f0x80_32 = v13->f0x10_32;
                            }
                            if ((~*(uint32_u *)(v11->f0x10_64 + 840) & 0x410) == 0) {
                                a2->f0x9d_8 = 1;
                                goto L_b29;
                            }
                            *(uint32_u *)*(uint64_u *)&local_98[56] = v7->f0xb0_32;
                        }
                    }
                }
            }
        }
    }
    v14 = (struct s_140797d70_36 *)sub_145097680(((struct s_140407090_0 *)(v3)), 1);
    if (v14 != NULL) {
        v15 = (struct s_1401d89d0_1 *)v14->f0x0_64;
        if (v15 != NULL) {
            v16 = ((char *)((void *)v14)) + 128;
            if (sub_1401d89d0(((struct s_1401eb240_34 *)(v16)), v15) != 0) {
                v17 = (struct s_140797d70_37 *)v14->f0x20_64;
                if (v17 == NULL) {
                    v17 = (struct s_140797d70_37 *)v14->f0x70_64;
                }
                if (v17 != NULL) {
                    v18 = (struct s_140797d70_38 *)v17->f0x28_64;
                    if (v18 != NULL) {
                        v19 = (struct s_140797d70_39 *)v18->f0x10_64;
                        if ((v19->f0x348_8 & 0x10) != 0 || (v19->f0x34c_8 & 0x20) != 0) {
                            *(ptr_u *)&local_98[72] = v14;
                            v20 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)(sub_1401d89d0(((struct s_1401eb240_34 *)(v16)), ((struct s_1400016d0_33 *)(v14->f0x0_64))))) + 56)));
                            if (v20 != NULL) {
                                a2->f0x84_32 = v20->f0x10_32;
                            }
                            if ((~*(uint32_u *)(v18->f0x10_64 + 840) & 0x410) == 0) {
                                a2->f0x9d_8 = 1;
                            } else {
                                a2->f0x94_32 = v14->f0xb0_32;
                            }
                        }
                    }
                }
            }
        }
    }
L_b29:
    a2->f0x9b_8 = (uint8_t)sub_1452da600(v1, 0);
    a2->f0x9a_8 = (uint8_t)sub_1452da600(v1, 1);
    if (__builtin_expect(!!((uint8_t)a3 != 0), 0)) {
        v21 = *(int32_u *)&local_98[48];
        v22 = ((struct s_140797d70_47 *)(*(ptr_u *)(local_98 + (v21 << 3) + 64)));
        if (a2->f0x9d_8 == 1) {
            if (v22 != NULL) {
                v23 = *(int32_u *)&local_98[52];
                v24 = (struct s_140798200_3 *)sub_1401d89d0(((struct s_1401eb240_34 *)(((char *)((void *)v22)) + 128)), ((struct s_1400016d0_33 *)(v22->f0x0_64)));
                v25 = (uint64_t)a2 + (v21 << 2) + 128;
                v26 = ((char *)((void *)a2)) + (v21 << 5);
                sub_140798200(v26, local_98 + v21 + 46, v22->f0xbc_32, v24, *(uint32_u *)v25);
                sub_140798200(((char *)((void *)a2)) + (v23 << 5), local_98 + v23 + 46, v22->f0xc0_32, v24, *(uint32_u *)v25);
                v27 = ((char *)(v26)) + 64;
                v28 = v22->f0xbc_32;
                sub_140798810(v27, v24, v28);
                goto L_b30;
            }
        } else if (v22 != NULL) {
            v29 = (struct s_140798200_3 *)sub_1401d89d0(((struct s_1401eb240_34 *)(((char *)((void *)v22)) + 128)), ((struct s_1400016d0_33 *)(v22->f0x0_64)));
            v30 = ((char *)((void *)a2)) + (v21 << 5);
            sub_140798200(v30, local_98 + v21 + 46, v22->f0xbc_32, v29, *(uint32_u *)(((char *)((void *)a2)) + (v21 << 2) + 128));
            sub_140798810(((char *)(v30)) + 64, v29, v22->f0xbc_32);
        }
        v31 = *(int32_u *)&local_98[52];
        v32 = ((struct s_140797d70_48 *)(*(ptr_u *)(local_98 + (v31 << 3) + 64)));
        if (v32 != NULL) {
            v33 = (struct s_140798200_3 *)sub_1401d89d0(((struct s_1401eb240_34 *)(((char *)((void *)v32)) + 128)), ((struct s_1400016d0_33 *)(v32->f0x0_64)));
            v34 = ((char *)((void *)a2)) + (v31 << 5);
            sub_140798200(v34, local_98 + v31 + 46, v32->f0xbc_32, v33, *(uint32_u *)(((char *)((void *)a2)) + (v31 << 2) + 128));
            v35 = ((char *)(v34)) + 64;
            v36 = v32->f0xbc_32;
            sub_140798810(v35, v33, v36);
        }
    }
L_b30:
    sub_1407981d0(a2, ((char *)((void *)a2)) + 32);
    sub_1407981d0(((char *)((void *)a2)) + 64, ((char *)((void *)a2)) + 96);
    sub_1407981c0(((char *)((void *)a2)) + 128, ((char *)((void *)a2)) + 132);
    sub_1407981c0(((void *)(*(uint64_u *)&local_98[56])), ((char *)((void *)a2)) + 148);
    v1 = (struct s_140797d70_33 *)sub_1407981c0(((char *)((void *)a2)) + 136, ((char *)((void *)a2)) + 140);
    return (uint64_t)v1;
}

int32_t sub_1407981c0(void *a1, void *a2)
{
    uint32_t v1;

    v1 = *(uint32_u *)a1;
    *(uint32_u *)a1 = *(uint32_u *)a2;
    *(uint32_u *)a2 = v1;
    return v1;
}

void sub_1407981d0(void *a1, void *a2)
{
    v256_t v1;

    *(v256_u *)a1 = *(v256_u *)a2;
    v1 = *(v256_u *)a1;
    *(v256_u *)a2 = v1;
    return;
}

void sub_140798200(void *a1, void *a2, int32_t a3, struct s_140798200_3 *a4, uint32_t a5)
{
    uint32_t v1, v4;
    uint64_t v2, v5, v18, v27;
    struct s_140798200_32 *v3;
    uint128_t v6, v7, v8, v9, v12, v13, v14, v15, v19, v20, v21, v22, v23, v24, v25, v26, v28, v29, v30,
        v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49,
        v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68,
        v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87,
        v88, v89, v90, v91, v92, v93, v94, v95;
    struct s_140798200_35 *v10;
    struct s_140798200_37 *v11;
    uint16_t v16, v17;
    uint8_t local_120[6];
    uint8_t local_118[64];

    v1 = a5;
    v2 = ((uint64_t)(sub_144eaa5a0(a4->f0x9c_32)));
    v3 = (struct s_140798200_32 *)class_1462e6510__vf21((struct class_1462e6510 *)a4);
    if (((v1 == 0) | (v3 == NULL) | (v2 == 0)) != 0) {
        return;
    }
    sub_1451986d0(((struct s_14002cd70_0 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((v1 & 0xffff) << 4)))), ((struct s_1402c5990_0 *)(local_120)));
    v4 = *(uint32_u *)local_120;
    v5 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((v4 & 0xffff) << 4);
    if (__builtin_expect(!!(*(uint16_u *)(v5 + 8) != (uint16_t)(v4 >> 16)), 0)) {
        v6 = 0;
        v7 = 0x3f800000;
        v8 = 0x3f80000000000000;
        v9 = u128(0x3f800000, 0x0);
    } else {
        v10 = ((struct s_140798200_35 *)(*(ptr_u *)v5));
        if (v10 == NULL) {
            v6 = 0;
            v7 = 0x3f800000;
            v8 = 0x3f80000000000000;
            v9 = u128(0x3f800000, 0x0);
        } else {
            v11 = ((struct s_140066dc0_40 *)(*(ptr_u *)(v10->f0x8_64 + 32)));
            if (v11 == NULL) {
                v12 = 0x3f800000;
                v13 = u128(0x3f800000, 0x0);
                v14 = 0x3f80000000000000;
                v15 = 0;
            } else if (v11->f0x10_8 != 6) {
                v12 = 0x3f800000;
                v13 = u128(0x3f800000, 0x0);
                v14 = 0x3f80000000000000;
                v15 = 0;
            } else {
                v16 = *(uint16_u *)&local_120[4];
                if (__builtin_expect(!!(v16 == 0xfffe), 0)) {
                    v12 = 0x3f800000;
                    v13 = u128(0x3f800000, 0x0);
                    v14 = 0x3f80000000000000;
                    v15 = 0;
                } else {
                    v17 = (uint16_t)sub_1403dc2f0(v10, v16);
                    if (__builtin_expect(!!(v17 == 0xffff || v17 >= v11->f0x9a_16), 0)) {
                        v12 = 0x3f800000;
                        v13 = u128(0x3f800000, 0x0);
                        v14 = 0x3f80000000000000;
                        v15 = 0;
                    } else {
                        v18 = v11->f0x78_64 + ((uint32_t)v17 << 6);
                        v12 = *(uint128_t *)v18;
                        v13 = *(uint128_t *)(v18 + 32);
                        v14 = *(uint128_t *)(v18 + 16);
                        v15 = *(uint128_t *)(v18 + 48);
                    }
                }
            }
            v19 = *(uint128_t *)(((char *)((void *)v10)) + 128);
            v20 = *(uint128_t *)(((char *)((void *)v10)) + 80);
            v21 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v10)) + 112), 4, 5, 6, 3);
            v22 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v19, v19, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v23 = v_fmuladd32x4(v_shuffle64x2(v22, v22, 1, 3), 0x4200000042000000, v19);
            v24 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v25 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v24), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v24, v24);
            v26 = v_fround_rtz32x4(v_fmul32x4(v23, v25));
            v27 = v_truncsats32to16x4(v_ftosi_rtz32x4(v26));
            v28 = ((uint128_t)v27 << 64) | v27;
            v29 = v_shuffle32x4(v_shuffle32x4(v23, v_fmuladd32x4(v_fneg32x4(v26), u128(0x4200000042000000, 0x4200000042000000), v23), 4, 5, 2, 3), v28, 0, 1, 2, 4);
            v30 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
            v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
            v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
            v33 = rsqrtps(v32);
            v34 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v10)) + 96), 4, 5, 6, 3);
            v35 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v32) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33), v32);
            v36 = rcpps(v35);
            v37 = v_select32x4(v_fcmp_oeq32x4(v35, v35 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v35, v36, u128(0xbf800000bf800000, 0xbf800000bf800000))), v36, v36));
            v38 = v_fmul32x4(v37, v12);
            v39 = v_fmul32x4(v37, v13);
            v40 = v_fmul32x4(v37, v14);
            v41 = (uint32_t)v38;
            v42 = (uint32_t)v40;
            v43 = (uint32_t)v39;
            v44 = (uint32_t)v15;
            v45 = v_fmuladd32x4(v21, v_shuffle32x4(v15, v15, 2, 2, 2, 2), v_fmuladd32x4(v34, v_shuffle32x4(v15, v15, 1, 1, 1, 1), v_fmuladd32x4(v20, v_shuffle32x4(v44, v44, 0, 0, 0, 0), v29)));
            v46 = v_shuffle32x4(v45, v28, 0, 1, 2, 4);
            v47 = v_fround_rtz32x4(v_fmul32x4(v46, v25));
            v48 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v47));
            v6 = v_shuffle32x4(v_shuffle32x4(v45, v_fmuladd32x4(v_fneg32x4(v47), u128(0x4200000042000000, 0x4200000042000000), v46), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v48, v48, 0, 0, 0, 0), v29), 0, 1, 2, 7);
            v7 = v_fmuladd32x4(v21, v_shuffle32x4(v38, v38, 2, 2, 6, 6), v_fmuladd32x4(v34, v_shuffle32x4(v38, v38, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), v20)));
            v8 = v_shuffle32x4(v_fmuladd32x4(v21, v_shuffle32x4(v40, v40, 2, 2, 6, 6), v_fmuladd32x4(v34, v_shuffle32x4(v40, v40, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0), v20))), 0, 0, 1, 2, 7);
            v9 = v_shuffle32x4(v_fmuladd32x4(v21, v_shuffle32x4(v39, v39, 2, 2, 6, 6), v_fmuladd32x4(v34, v_shuffle32x4(v39, v39, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), v20))), 0, 0, 1, 2, 7);
        }
    }
    if (a3 < 0 || (int32_t)v3->f0x1d4_32 <= a3) {
        *(uint8_t *)a2 = 0;
    } else {
        v49 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        sub_145026220(v3, (uint32_t)a3, local_118);
        v50 = *(uint128_t *)local_118;
        *(uint8_t *)a2 = 1;
        v51 = *(uint128_t *)&local_118[16];
        v52 = *(uint128_t *)&local_118[32];
        v53 = v_fsub32x4(*(uint128_t *)&local_118[48], v_fmuladd32x4(v_shuffle64x2(v49, v49, 1, 3), 0x4200000042000000, v6));
        v54 = v_shuffle32x4(v_fmul32x4(v50, v9), 0, 0, 1, 2, 7);
        v55 = v_shuffle32x4(v_fmul32x4(v8, v50), 0, 0, 1, 2, 7);
        v56 = v_shuffle32x4(v_fmul32x4(v50, v7), 0, 0, 1, 2, 7);
        v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
        v58 = v_shuffle32x4(v_fmul32x4(v51, v7), 0, 0, 1, 2, 7);
        v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
        v60 = v_shuffle32x4(v_fmul32x4(v51, v9), 0, 0, 1, 2, 7);
        v61 = v_shuffle32x4(v_fmul32x4(v8, v51), 0, 0, 1, 2, 7);
        v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
        v63 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
        v64 = v_shuffle32x4(v_fmul32x4(v52, v7), 0, 0, 1, 2, 7);
        v65 = v_shuffle32x4(v_fmul32x4(v53, v7), 0, 0, 1, 2, 7);
        v66 = v_shuffle32x4(v_fmul32x4(v8, v52), 0, 0, 1, 2, 7);
        v67 = v_shuffle32x4(v_fmul32x4(v53, v8), 0, 0, 1, 2, 7);
        v68 = v_fadd32x4(v_shuffle32x4(v66, v54, 0, 2, 4, 6), v_shuffle32x4(v66, v54, 1, 3, 5, 7));
        v69 = v_fadd32x4(v_shuffle32x4(v56, v55, 0, 2, 4, 6), v_shuffle32x4(v56, v55, 1, 3, 5, 7));
        v70 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
        v71 = v_shuffle32x4(v_fmul32x4(v52, v9), 0, 0, 1, 2, 7);
        v72 = v_shuffle32x4(v_fmul32x4(v53, v9), 0, 0, 1, 2, 7);
        v73 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
        v74 = v_fadd32x4(v_shuffle32x4(v64, v71, 0, 2, 4, 6), v_shuffle32x4(v64, v71, 1, 3, 5, 7));
        v75 = v_fadd32x4(v_shuffle32x4(v72, v67, 0, 2, 4, 6), v_shuffle32x4(v72, v67, 1, 3, 5, 7));
        v76 = v_fadd32x4(v_shuffle32x4(v65, v67, 0, 2, 4, 6), v_shuffle32x4(v65, v67, 1, 3, 5, 7));
        v77 = v_fadd32x4(v_shuffle32x4(v68, v59, 0, 2, 4, 6), v_shuffle32x4(v68, v59, 1, 3, 5, 7));
        v78 = v_fadd32x4(v_shuffle32x4(v56, v61, 0, 2, 4, 6), v_shuffle32x4(v56, v61, 1, 3, 5, 7));
        v79 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
        v80 = v_fadd32x4(v_shuffle32x4(v78, v74, 0, 2, 4, 6), v_shuffle32x4(v78, v74, 1, 3, 5, 7));
        v81 = v_fadd32x4(v_shuffle32x4(v74, v78, 0, 2, 4, 6), v_shuffle32x4(v74, v78, 1, 3, 5, 7));
        v82 = v_shuffle32x4(v80, v80, 0, 1, 7, 4);
        v83 = v_fadd32x4(v_shuffle32x4(v81, v81, 1, 2, 7, 5), v_shuffle32x4(v80, v80, 1, 3, 4, 5));
        v84 = v_fadd32x4(v82, v83);
        v85 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v82, v83), v84, 0, 1, 2, 7));
        v86 = rsqrtps(v85);
        v87 = v_fadd32x4(v_shuffle32x4(v60, 0, 0, 2, 4, 6), v_shuffle32x4(v60, 0, 1, 3, 5, 7));
        v88 = (uint32_t)v_fcmp_olt32x4(0, v84);
        v89 = v_shuffle32x4(v_fadd32x4(v_shuffle32x4(v74, v87, 0, 2, 4, 6), v_shuffle32x4(v74, v87, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v69, 0, 0, 2, 4, 6), v_shuffle32x4(v69, 0, 1, 3, 5, 7)), 2, 0, 5, 4);
        v90 = v_fadd32x4(v89, v77);
        v91 = v_fsub32x4(v89, v77);
        v92 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v86, v86), v85), u128(0x3f0000003f000000, 0x3f0000003f000000)), v86, v86), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v93 = v_shuffle32x4(v90, v91, 4, 1, 2, 3);
        v94 = v_shuffle32x4(v90, v91, 0, 5, 2, 3);
        v95 = (uint32_t)v92;
        *(uint128_t *)a1 = v_select32x4(v_shuffle32x4(v88, v88, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v92, v92, 3, 3, 7, 7), v_shuffle32x4(v91, v85, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v63, v79) & v_fcmp_olt32x4(v70, v79), v_fmul32x4(v_shuffle32x4(v92, v92, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v90, v91, 1, 0, 6, 6), v85, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v63, v70), v_fmul32x4(v_shuffle32x4(v92, v92, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v94, v94, 1, 2), v85, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v93, v93, 0, 2, 5, 4), v85, 4, 1, 2, 3), v_shuffle32x4(v95, v95, 0, 0, 0, 0)))));
        *(uint128_t *)(((char *)(a1)) + 16) = v_fadd32x4(v_shuffle32x4(v76, v75, 0, 2, 4, 6), v_shuffle32x4(v76, v75, 1, 3, 5, 7));
    }
    return;
}

void sub_140798810(void *a1, struct s_140798810_1 *a2, int32_t a3)
{
    struct s_140798810_32 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61,
        v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80,
        v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99,
        v100;
    uint32_t v8;
    struct s_140798810_33 *v34;
    uint64_t v35;
    uint8_t local_1cc[132];
    uint8_t local_148[64];
    uint8_t local_108[64];

    *(uint32_u *)local_1cc = 0xffffffff;
    v1 = (struct s_140798810_32 *)class_1462e6510__vf21((struct class_1462e6510 *)a2);
    if (a3 < 1) {
        return;
    }
    if (v1 == NULL || (int32_t)v1->f0x1d4_32 <= a3) {
        return;
    }
    if ((uint8_t)sub_1400746e0(v1, 0x7a7963d8, local_1cc) == 0) {
        return;
    }
    sub_144ec0a70(v1, (uint32_t)a3, local_108);
    sub_144ec0a70(v1, *(uint32_u *)local_1cc, local_148);
    v2 = *(uint128_t *)local_148;
    v3 = *(uint128_t *)local_108;
    v4 = *(uint128_t *)&local_108[16];
    v5 = *(uint128_t *)&local_108[32];
    v6 = *(uint128_t *)&local_148[16];
    v7 = *(uint128_t *)&local_148[32];
    v8 = a2->f0x9c_32;
    v9 = v_fsub32x4(*(uint128_t *)&local_148[48], *(uint128_u *)&local_108[48]);
    v10 = v_shuffle32x4(v_fmul32x4(v3, v2), 0, 0, 1, 2, 7);
    *(uint128_t *)&local_1cc[20] = v10;
    v11 = v_shuffle32x4(v_fmul32x4(v5, v2), 0, 0, 1, 2, 7);
    v12 = v_shuffle32x4(v_fmul32x4(v4, v2), 0, 0, 1, 2, 7);
    *(uint128_t *)&local_1cc[116] = v11;
    v13 = v_shuffle32x4(v_fmul32x4(v3, v6), 0, 0, 1, 2, 7);
    *(uint128_t *)&local_1cc[36] = v13;
    v14 = v_shuffle32x4(v_fmul32x4(v4, v6), 0, 0, 1, 2, 7);
    v15 = v_shuffle32x4(v_fmul32x4(v5, v6), 0, 0, 1, 2, 7);
    *(uint128_t *)&local_1cc[100] = v15;
    v16 = v_shuffle32x4(v_fmul32x4(v3, v7), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v10, v12, 0, 2, 4, 6), v_shuffle32x4(v10, v12, 1, 3, 5, 7));
    *(uint128_t *)&local_1cc[52] = v16;
    v18 = v_shuffle32x4(v_fmul32x4(v4, v7), 0, 0, 1, 2, 7);
    v19 = v_shuffle32x4(v_fmul32x4(v5, v7), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v11, v12, 0, 2, 4, 6), v_shuffle32x4(v11, v12, 1, 3, 5, 7));
    v21 = v_fadd32x4(v_shuffle32x4(v13, v14, 0, 2, 4, 6), v_shuffle32x4(v13, v14, 1, 3, 5, 7));
    *(uint128_t *)&local_1cc[84] = v19;
    v22 = v_shuffle32x4(v_fmul32x4(v3, v9), 0, 0, 1, 2, 7);
    v23 = v_shuffle32x4(v_fmul32x4(v9, v5), 0, 0, 1, 2, 7);
    *(uint128_t *)&local_1cc[68] = v23;
    v24 = v_fadd32x4(v_shuffle32x4(v17, v20, 0, 2, 4, 6), v_shuffle32x4(v17, v20, 1, 3, 5, 7));
    v25 = v_fadd32x4(v_shuffle32x4(v15, v14, 0, 2, 4, 6), v_shuffle32x4(v15, v14, 1, 3, 5, 7));
    v26 = v_fadd32x4(v_shuffle32x4(v16, v18, 0, 2, 4, 6), v_shuffle32x4(v16, v18, 1, 3, 5, 7));
    v27 = v_fadd32x4(v_shuffle32x4(v21, v25, 0, 2, 4, 6), v_shuffle32x4(v21, v25, 1, 3, 5, 7));
    v28 = v_shuffle32x4(v_fmul32x4(v4, v9), 0, 0, 1, 2, 7);
    v29 = v_fadd32x4(v_shuffle32x4(v19, v18, 0, 2, 4, 6), v_shuffle32x4(v19, v18, 1, 3, 5, 7));
    v30 = v_fadd32x4(v_shuffle32x4(v23, v28, 0, 2, 4, 6), v_shuffle32x4(v23, v28, 1, 3, 5, 7));
    v31 = v_fadd32x4(v_shuffle32x4(v22, v28, 0, 2, 4, 6), v_shuffle32x4(v22, v28, 1, 3, 5, 7));
    v32 = v_fadd32x4(v_shuffle32x4(v26, v29, 0, 2, 4, 6), v_shuffle32x4(v26, v29, 1, 3, 5, 7));
    v33 = v_fadd32x4(v_shuffle32x4(v31, v30, 0, 2, 4, 6), v_shuffle32x4(v31, v30, 1, 3, 5, 7));
    v34 = (struct s_140798810_33 *)sub_1450ed6c0(v8);
    if (__builtin_expect(!!(v34 != NULL && v34->f0x14c_8 == 2), 1)) {
        v35 = v34->f0x10_64;
        *(uint128_t *)&local_1cc[4] = v22;
        if (__builtin_expect(!!(v35 != 0), 1)) {
            v36 = *(uint128_t *)(((char *)((void *)v34)) + 96);
            v37 = v34->f0x6c_32;
            v38 = v_shuffle32x4(v37, v37, 0, 0, 0, 0);
            v39 = v_fadd32x4(v36, v36);
            v40 = v_shuffle32x4(v36, v36, 1, 2, 4, 7);
            v41 = v_shuffle32x4(v36, v36, 2, 0, 5, 7);
            v42 = v_shuffle32x4(v39, v39, 1, 2, 4, 7);
            v43 = v_fmuladd32x4(v41, v39, v_fmul32x4(v42, v38));
            v44 = v_shuffle32x4(v39, v39, 2, 0, 5, 7);
            v45 = v_fmuladd32x4(v_fneg32x4(v38), v44, v_fmul32x4(v40, v39));
            v46 = v_fmuladd32x4(v_fneg32x4(v44), v41, v_fneg32x4(v_fmuladd32x4(v40, v42, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            v47 = *(uint128_t *)&local_1cc[20];
            v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
            v49 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v50 = (uint32_t)v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
            v51 = v_shuffle32x4(v45, v_shuffle32x4(v46, v43, 0, 5, 2, 3), 4, 5, 2, 3);
            v52 = v_shuffle32x4(v43, v_shuffle32x4(v45, v46, 0, 5, 2, 3), 4, 5, 2, 3);
            v53 = v_shuffle32x4(v46, v_shuffle32x4(v43, v45, 0, 5, 2, 3), 4, 5, 2, 3);
            v54 = *(uint128_t *)&local_1cc[116];
            v55 = (uint32_t)v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
            v56 = *(uint128_t *)&local_1cc[36];
            v57 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            v58 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            v59 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
            v60 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
            v61 = (uint32_t)v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
            v62 = (uint32_t)v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
            v63 = (uint32_t)v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
            v64 = *(uint128_t *)&local_1cc[100];
            v65 = (uint32_t)v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
            v66 = *(uint128_t *)&local_1cc[52];
            v67 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
            v68 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
            v69 = (uint32_t)v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
            v70 = *(uint128_t *)&local_1cc[84];
            v71 = (uint32_t)v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
            v72 = *(uint128_t *)&local_1cc[4];
            v73 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
            v74 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
            v75 = (uint32_t)v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
            v76 = *(uint128_t *)&local_1cc[68];
            v77 = (uint32_t)v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
            v78 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
            v79 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
            v80 = (uint32_t)v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
            v81 = (uint32_t)v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
            v24 = v_fmuladd32x4(v53, v_shuffle32x4(v63, v63, 0, 0, 0, 0), v_fmuladd32x4(v52, v_shuffle32x4(v55, v55, 0, 0, 0, 0), v_fmul32x4(v51, v_shuffle32x4(v50, v50, 0, 0, 0, 0))));
            v27 = v_fmuladd32x4(v53, v_shuffle32x4(v69, v69, 0, 0, 0, 0), v_fmuladd32x4(v52, v_shuffle32x4(v61, v61, 0, 0, 0, 0), v_fmul32x4(v51, v_shuffle32x4(v65, v65, 0, 0, 0, 0))));
            v32 = v_fmuladd32x4(v53, v_shuffle32x4(v75, v75, 0, 0, 0, 0), v_fmuladd32x4(v52, v_shuffle32x4(v62, v62, 0, 0, 0, 0), v_fmul32x4(v51, v_shuffle32x4(v71, v71, 0, 0, 0, 0))));
            v33 = v_fmuladd32x4(v53, v_shuffle32x4(v81, v81, 0, 0, 0, 0), v_fmuladd32x4(v52, v_shuffle32x4(v80, v80, 0, 0, 0, 0), v_fmuladd32x4(v51, v_shuffle32x4(v77, v77, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v34)) + 80))));
        }
    }
    v82 = v_shuffle32x4(v32, v_shuffle32x4(v24, v27, 0, 5, 2, 3), 4, 5, 2, 3);
    v83 = v_shuffle32x4(v_shuffle32x4(v24, v27, 4, 5, 2, 3), v32, 0, 5, 2, 3);
    v84 = v_shuffle32x4(v83, v83, 1, 2, 4, 4);
    v85 = v_fadd32x4(v_shuffle32x4(v82, v82, 2, 0, 5, 6), v_shuffle32x4(v82, v82, 1, 2, 4, 5));
    v86 = v_fadd32x4(v85, v_shuffle32x4(v82, v82, 0, 1, 6, 4));
    v87 = (uint32_t)v_fcmp_olt32x4(0, v86);
    v88 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v82, v85), v86, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v89 = rsqrtps(v88);
    v90 = v_shuffle32x4(v_shuffle32x4(v27, v32, 4, 5, 2, 3), v24, 2, 0, 5, 4);
    v91 = v_fadd32x4(v90, v84);
    v92 = v_fsub32x4(v90, v84);
    v93 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v89, v89), v88), u128(0x3f0000003f000000, 0x3f0000003f000000)), v89, v89), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v94 = v_shuffle32x4(v91, v92, 4, 1, 2, 3);
    v95 = v_shuffle32x4(v91, v92, 0, 5, 2, 3);
    v96 = (uint32_t)v93;
    v97 = (uint32_t)v24;
    v98 = v_shuffle32x4(v97, v97, 0, 0, 0, 0);
    v99 = v_shuffle32x4(v27, v27, 1, 1, 5, 5);
    v100 = v_shuffle32x4(v32, v32, 2, 2, 6, 6);
    *(uint128_t *)a1 = v_select32x4(v_shuffle32x4(v87, v87, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v93, v93, 3, 3, 7, 7), v_shuffle32x4(v92, v88, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v98, v100) & v_fcmp_olt32x4(v99, v100), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v91, v92, 1, 0, 6, 6), v88, 0, 1, 6, 3), v_shuffle32x4(v93, v93, 2, 2, 6, 6)), v_select32x4(v_fcmp_olt32x4(v98, v99), v_fmul32x4(v_shuffle32x4(v93, v93, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v95, v95, 1, 2), v88, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v96, v96, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v94, v94, 0, 2, 5, 4), v88, 4, 1, 2, 3)))));
    *(uint128_t *)(((char *)(a1)) + 16) = v33;
    return;
}

int8_t sub_140798d60(struct s_140798d60_0 *a1, uint32_t a2)
{
    uint8_t v1, v2;
    uint32_t v3, v4;

    v1 = (a1->f0xc0_64 != 0) & (a1->f0xb8_64 != 0);
    if (__builtin_expect(!!(a2 == 0), 1)) {
        if (__builtin_expect(!!(v1 != 0), 0)) {
            v2 = 1;
        } else {
            v2 = (a1->f0xd8_64 != 0) & (a1->f0xd0_64 != 0);
        }
    } else {
        if (v1 != 0) {
            v3 = a1->f0xc8_32;
            v2 = 1;
            if (((v3 == a2) | (v3 == 0)) != 0) {
                return v2;
            }
        }
        if (a1->f0xd0_64 != 0 && a1->f0xd8_64 != 0) {
            v4 = a1->f0xe0_32;
            v2 = 1;
            if (((v4 == a2) | (v4 == 0)) != 0) {
                return v2;
            }
        }
        v2 = 0;
    }
    return v2;
}

void sub_140798df0(uint32_t a1, uint8_t a2, uint8_t a3, void *a4)
{
    uint64_t v1;
    uint128_t v2;
    uint8_t local_58[28];
    uint8_t local_38[32];

    if ((a2 | a3) == 1) {
        v1 = ((uint64_t)(sub_1451cada0(a1)));
        if (v1 != 0) {
            *(uint64_u *)local_58 = v1;
            *(uint8_t *)&local_58[8] = a2;
            *(uint8_t *)&local_58[9] = a3;
            v2 = *(uint128_u *)a4;
            *(ptr_u *)local_38 = local_58;
            *(ptr_u *)&local_38[8] = (void *)sub_142f79f90;
            *(ptr_u *)&local_38[16] = (void *)sub_1403a85f0;
            *(ptr_u *)&local_38[24] = (void *)sub_140004380;
            *(uint128_u *)&local_58[12] = v2;
            sub_1402e5b80(17, ((struct s_140007b80_0 *)(local_38)));
        }
    }
    return;
}
