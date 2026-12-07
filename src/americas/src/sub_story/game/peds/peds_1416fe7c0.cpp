#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1416fe7c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140051960.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/audio/audio_1400c6b50.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140216b30.h"
#include "americas/src/sub_story/game/frontend/frontend_1402956d0.h"
#include "americas/src/sub_story/game/animation/animation_1403d5620.h"
#include "americas/src/sub_story/game/vfx/vfx_1404184a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f6bd0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408faca0.h"
#include "americas/src/sub_story/game/peds/peds_140a34c60.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/system/system_140af4eb0.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/peds/peds_14111d360.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141416b90.h"
#include "americas/src/sub_story/game/system/system_14146d650.h"
#include "americas/src/sub_story/game/control/control_141828030.h"
#include "americas/src/sub_story/game/peds/peds_141934090.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf2860.h"
#include "americas/src/sub_story/game/camera/camera_1433e6f50.h"
#include "americas/src/sub_story/game/audio/audio_1433ea1e0.h"
#include "americas/src/sub_story/game/peds/peds_144629110.h"
#include "americas/src/sub_story/game/peds/peds_144629a60.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b40.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e71090.h"
#include "americas/src/sub_story/game/peds/peds_144eb1320.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/script/script_144f62380.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/scene/scene_145307e30.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/animation/animation_1457522a0.h"
#include "americas/src/sub_story/game/system/system_145b37d70.h"
#include "americas/src/sub_story/game/vfx/vfx_145d98150.h"
#include "americas/src/sub_story/game/animation/animation_145e69b70.h"
#include "americas/src/sub_story/game/audio/audio_145e69c40.h"

int32_t sub_1416fe7c0(struct class_146655fc0 *a1)
{
    uint8_t v1;
    uint64_t v2;
    uint32_t v3, v5;
    struct s_1416fe7c0_33 *v4;

    if (a1->f0x5de_8 == 0) {
        sub_1416fe8e0(((struct s_1400016d0_33 *)(a1->f0x10_64)), (uint32_t)((int32_t)(a1->f0xd0_32 << 7) >> 25));
    }
    sub_1416fec20(a1);
    sub_1416ff040(a1);
    v1 = a1->f0x5de_8;
    v2 = a1->f0x10_64 + 156;
    if ((uint8_t)sub_1416fe8c0(*(uint32_u *)v2, v1) != 0) {
        a1->f0xca_8 = a1->f0xca_8 | 2;
        a1->f0xc4_8 = a1->f0xc4_8 | 0x80;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 3);
        v3 = 0;
    } else {
        if ((uint8_t)sub_140eccea0(((struct class_1463ca1c0 *)(a1)), 0) == 0) {
            return 0;
        }
        if (a1->f0x68_32 == 0) {
            v3 = 1;
        } else {
            v4 = (struct s_1416fe7c0_33 *)a1->f0x20_64;
            if (v4 == NULL) {
                v3 = 1;
            } else {
                a1->f0x5d0_32 = v4->f0x630_32;
                a1->f0x5dc_8 = v4->f0x658_8 & 1;
                v5 = v4->f0x638_32;
                a1->f0x5d8_32 = v5;
                if ((v1 & 1) == 0) {
                    v3 = 1;
                } else {
                    *(uint32_u *)(sub_1411b34c0(*(uint32_u *)v2) + 8040) = v5;
                    v3 = 1;
                }
            }
        }
    }
    return v3;
}

int8_t sub_1416fe8c0(uint32_t a1, uint8_t a2)
{
    uint8_t v1;

    v1 = (uint8_t)sub_144db7b40(a1) & (a2 ^ 1);
    return v1;
}

void sub_1416fe8e0(struct s_1416fe8e0_0 *a1, uint32_t a2)
{
    uint32_t v1, v4, v5, v8, v17, v21, v30, v40;
    struct s_1416fe8e0_32 *v2;
    struct s_1416fe8e0_33 *v3;
    struct s_1416fe8e0_34 *v6, *v43;
    int32_t v7, v45;
    void *v9, *v19, *v32, *v42, *v46;
    uint64_t v10, v12, v13, v14, v15, v18, v25, v26, v27, v28, v31, v35, v36, v37, v38, v41;
    struct s_1416fe8e0_35 *v11;
    bool v16, v29, v39;
    struct class_146516590 *v20;
    struct s_1416fe8e0_38 *v22;
    struct s_145d98150_1 *v23;
    struct s_1416fe8e0_39 *v24;
    uint128_t v33;
    struct s_1416fe8e0_36 *v34;
    struct s_1416fe8e0_37 *v44;
    uint8_t local_60[24];
    uint8_t local_48[24];

    v1 = a1->f0x9c_32;
    v2 = (struct s_1416fe8e0_32 *)sub_144da10f0(v1);
    v3 = (struct s_1416fe8e0_33 *)sub_144d9f7c0(v1);
    if (((v3 == NULL) | (v2 == NULL)) != 0) {
        return;
    }
    v4 = v3->f0x1f40_32;
    v5 = ((a2 ^ 3) | (v4 ^ 0x12)) != 0 ? v4 : 19;
    v6 = (struct s_1416fe8e0_34 *)v2->f0x650_64;
    v7 = v6->f0x10_32;
    if (v7 < 0) {
        v8 = v1;
    } else {
        v9 = *(ptr_u *)(((char *)((void *)v6)) + ((int64_t)v7 << 3) + 32);
        if (v9 == NULL) {
            v8 = v1;
        } else {
            if (v5 == 18) {
                return;
            }
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 78))(v9, v5)   != 0) goto L_b27;
            v8 = a1->f0x9c_32;
        }
    }
    if ((uint8_t)sub_144db7b40(v8) != 0) {
        v10 = sub_144e71090(v8);
        v11 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v12 = v11->f0x20_64;
        for (;;) {
            if ((uint32_t)v12 == 0x1fffe) break;
            v13 = (uint64_t)(uint32_t)v12 << 2;
            v14 = (*(uint32_u *)(v11->f0x28_64 + v13) & 0x1ffff) | (v12 & 0xffffffff00000000);
            v15 = atomic_cas64((uint64_t)&v11->f0x20_64, v12, v14);
            v16 = v12 == v15;
            if (v12 == v15) {
                v17 = atomic_add32((uint64_t)&v11->f0x10_32, 1);
                v18 = v11->f0x28_64 + v13;
                *(uint32_u *)v18 = *(uint32_u *)v18 | v11->f0x30_32;
                v19 = (void *)v11->f0x0_64;
                if (v19 == NULL) break;
                v20 = ((struct class_146516590 *)(((char *)(v19)) + v11->f0x8_32 * (uint32_t)v12));
                if (v11->f0x18_64 != 0) {
                    sub_14004c030(v11, v20);
                }
                ((struct class_14665cbc0 *)((struct class_14665cbc0 *)v20))->ctor((uint64_t)((uint32_t)((uint8_t)v10 ^ 1) << 7) + 128, 0);
                v21 = 2;
                goto L_b26;
            }
            v12 = v16 ? v12 : v15;
        }
        __trap("bp");
    }
    if ((uint8_t)sub_144eb1320(v8) != 0) {
        if ((uint8_t)sub_144e238f0(v8) == 0) {
            v22 = (struct s_1416fe8e0_38 *)sub_14111dc50(v8);
            if (v22 == NULL) {
                sub_140295de0(local_60);
                v23 = NULL;
            } else {
                sub_14146d8a0(((struct s_140160640_32 *)(v22->f0x10_64)), ((struct s_140001830_35 *)(local_60)));
                v23 = (struct s_145d98150_1 *)sub_14146d7d0(((struct s_140160640_32 *)(v22->f0x10_64)));
            }
            v24 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v25 = v24->f0x20_64;
            for (;;) {
                if ((uint32_t)v25 == 0x1fffe) break;
                v26 = (uint64_t)(uint32_t)v25 << 2;
                v27 = (*(uint32_u *)(v24->f0x28_64 + v26) & 0x1ffff) | (v25 & 0xffffffff00000000);
                v28 = atomic_cas64((uint64_t)&v24->f0x20_64, v25, v27);
                v29 = v25 == v28;
                if (v25 == v28) {
                    v30 = atomic_add32((uint64_t)&v24->f0x10_32, 1);
                    v31 = v24->f0x28_64 + v26;
                    *(uint32_u *)v31 = *(uint32_u *)v31 | v24->f0x30_32;
                    v32 = (void *)v24->f0x0_64;
                    if (v32 == NULL) break;
                    v20 = ((struct class_146516590 *)(((char *)(v32)) + v24->f0x8_32 * (uint32_t)v25));
                    if (v24->f0x18_64 != 0) {
                        sub_14004c030(v24, v20);
                    }
                    v33 = *(uint128_u *)local_60;
                    *(uint64_u *)&local_48[16] = *(uint64_u *)&local_60[16];
                    *(uint128_t *)local_48 = v33;
                    ((struct class_146516590 *)(v20))->ctor(v23, ((struct s_140001830_35 *)(local_48)));
                    v21 = 2;
                    goto L_b26;
                }
                v25 = v29 ? v25 : v28;
            }
            __trap("bp");
        }
    }
    v34 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v35 = v34->f0x20_64;
    for (;;) {
        if ((uint32_t)v35 == 0x1fffe) break;
        v36 = (uint64_t)(uint32_t)v35 << 2;
        v37 = (*(uint32_u *)(v34->f0x28_64 + v36) & 0x1ffff) | (v35 & 0xffffffff00000000);
        v38 = atomic_cas64((uint64_t)&v34->f0x20_64, v35, v37);
        v39 = v35 == v38;
        if (v35 == v38) {
            v40 = atomic_add32((uint64_t)&v34->f0x10_32, 1);
            v41 = v34->f0x28_64 + v36;
            *(uint32_u *)v41 = *(uint32_u *)v41 | v34->f0x30_32;
            v42 = (void *)v34->f0x0_64;
            if (v42 == NULL) break;
            v20 = ((struct class_146516590 *)(((char *)(v42)) + v34->f0x8_32 * (uint32_t)v35));
            if (v34->f0x18_64 != 0) {
                sub_14004c030(v34, v20);
            }
            ((struct class_1466d57e0 *)((struct class_1466d57e0 *)v20))->ctor(3, 0);
            v21 = 0;
            goto L_b26;
        }
        v35 = v39 ? v35 : v38;
    }
    __trap("bp");
L_b26:
    v43 = (struct s_1416fe8e0_34 *)v2->f0x650_64;
    VCALL(v43, 8)(v43, v20, v21);
    VCALL(&v2->f0x640_64, 5)(((char *)((void *)v2)) + 1600);
    if (v5 == 18) {
        return;
    }
L_b27:
    v44 = (struct s_1416fe8e0_37 *)v2->f0x658_64;
    v45 = v44->f0x10_32;
    if (v45 >= 0) {
        v46 = *(ptr_u *)(((char *)((void *)v44)) + ((int64_t)v45 << 3) + 32);
        if (v46 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v46, 78))(v46, v5)   == 0) {
                sub_145b37df0(((char *)((void *)v2)) + 1600, 1);
            }
        }
    }
    return;
}

void sub_1416fec20(struct class_146655fc0 *a1)
{
    struct class_1462e6510 *v1;
    void *v2, *v8, *v10;
    uint32_t v3, v5, v6, v7, v12, v19, v24, v28;
    struct s_1416fec20_33 *v4;
    struct class_146400e18 *v9;
    struct s_1416fec20_34 *v11;
    uint128_t v13, v14, v15, v17, v18, v23, v29;
    uint64_t v16, v21, v22, v25;
    uint8_t v20, v30;
    struct s_1416fec20_36 *v26;
    struct s_1416fec20_37 *v27;
    bool v31;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[16];
    uint128_t local_c8;

    if ((uint8_t)sub_141828030(a1) != 0) {
        v1 = (struct class_1462e6510 *)a1->f0x10_64;
        if (a1->f0x5e0_8 == 0) {
            sub_145e69c40(a1);
            a1->f0x5e0_8 = 1;
            a1->f0x5e2_8 = 1;
        }
        v2 = ((char *)((void *)a1)) + 688;
        if (a1->f0x4e8_8 == 1) {
            sub_1453085a0(((struct s_14012eab0_0 *)(v2)));
        }
        v3 = a1->f0x2d0_32;
        if (v3 == 0x1ffff) {
            return;
        }
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
        v5 = v3 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((v3 ^ v6) > 0x1ffff || (v7 = v4->f0x30_32, (v6 & v7) != v7)) {
            return;
        }
        v8 = (void *)v4->f0x0_64;
        if (v8 == NULL) {
            return;
        }
        v9 = ((struct class_146400e18 *)(*(ptr_u *)&g_14ab83d78));
        v10 = ((char *)(v8)) + v5 * v4->f0x8_32;
        v11 = (struct s_1416fec20_34 *)sub_144f1ba00(v9->f0xc_32, ((void *)(v9->f0x10_64)), a1->f0x4e0_16);
        v12 = v11->f0xdc_32;
        local_e8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_e8, local_d8);
        sub_1433ea1e0(((struct s_1401a1ca0_37 *)(&local_c8)), ((struct s_140090fb0_0 *)(v10)), local_d8, 0);
        v13 = local_c8;
        v14 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v15 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v14), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v14, v14), v13));
        v16 = v_truncsats32to16x4(v_ftosi_rtz32x4(v15));
        v17 = v_shuffle32x4(v_shuffle32x4(v13, v_fmuladd32x4(v_fneg32x4(v15), u128(0x4200000042000000, 0x4200000042000000), v13), 4, 5, 2, 3), ((uint128_t)v16 << 64) | v16, 0, 1, 2, 4);
        v18 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v17, v17, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        local_f8 = *(uint128_t *)(a1->f0x10_64 + 112);
        local_108 = v_fmuladd32x4(v_shuffle64x2(v18, v18, 1, 3), 0x4200000042000000, v17);
        if ((uint8_t)sub_144629a60(&local_f8, &local_108, v12) == 0) {
            sub_140af4eb0(((struct s_14012eab0_0 *)(v2)), __noarg, __noarg, __noarg); return;
        }
        sub_1433ea160(&local_118, ((struct s_140090fb0_0 *)(v10)));
        v19 = v11->f0xd0_32;
        if (v19 > 5) {
            v20 = 255;
            v21 = 0;
            v22 = 0;
            v23 = 0;
            v24 = 0x3f800000;
        } else {
            switch ((uint64_t)v19) {
            case 0:
                v21 = ((uint64_t)v10 & 0xffffffffffffff00) | 1;
                v22 = 0x400000003f000000;
                v23 = 0;
                v24 = 0x3f000000;
                v20 = 1;
                break;
            case 1:
                v20 = 2;
                v21 = 0;
                v22 = 0;
                v23 = 0;
                v24 = 0x3f800000;
                break;
            case 2:
                v20 = 0;
                v21 = 0;
                v22 = 0;
                v23 = 0;
                v24 = 0x3f800000;
                break;
            case 3:
                v20 = 3;
                v21 = 0;
                v22 = 0;
                v23 = 0;
                v24 = 0x3f800000;
                break;
            case 4:
                v20 = 4;
                v21 = 0;
                v22 = 0;
                v23 = 0;
                v24 = 0x3f800000;
                break;
            case 5:
                v21 = 0;
                v22 = 0;
                v23 = *(uint128_u *)&g_149e39420;
                v24 = 0x3f800000;
                v20 = 5;
                break;
            default:
                __unreachable();
            }
        }
        v25 = ((uint64_t)(class_1462e6510__vf36(v1)));
        v26 = (struct s_1416fec20_36 *)sub_144f62380(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(v25 + ((uint64_t)*(uint8_t *)(v25 + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 40))));
        v27 = (struct s_1416fec20_37 *)v26->f0x90_64;
        if (v27 == NULL) {
            sub_140af4eb0(((struct s_14012eab0_0 *)(v2)), __noarg, __noarg, __noarg); return;
        }
        v28 = *(uint32_u *)&g_149e39430;
        v29 = local_118;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v30 = v21 << 3;
        v31 = (uint8_t)v21 != 0;
        if (!v31) {
            v24 = 0x3f800000;
        }
        if (!v31) {
            v22 = 0;
        }
        *(uint128_t *)(((char *)((void *)v27)) + 1696) = v17;
        *(uint128_t *)(((char *)((void *)v27)) + 1712) = v29;
        *(uint128_t *)(((char *)((void *)v27)) + 1728) = v23;
        v27->f0x6d0_64 = v22;
        v27->f0x6d8_32 = v24;
        v27->f0x6dc_32 = 0x3f800000;
        v27->f0x6e0_32 = v12;
        v27->f0x6e4_32 = v28;
        v27->f0x6e8_32 = 0;
        v27->f0x6ec_8 = v20;
        v27->f0x6ed_8 = 0;
        v27->f0x6ee_8 = v30;
        a1->f0x5e1_8 = 1;
        sub_140af4eb0(((struct s_14012eab0_0 *)(v2)), __noarg, __noarg, __noarg); return;
    }
    sub_140af4eb0(((struct s_14012eab0_0 *)(((char *)((void *)a1)) + 688)), __noarg, __noarg, __noarg);
    a1->f0x5e0_8 = 0;
    return;
}

void sub_1416ff040(struct class_146655fc0 *a1)
{
    uint64_t rbp;
    struct s_1416ff040_33 *v1;
    struct s_1416ff040_34 *v2;
    uint64_t v3, v9, v11, v12, v22, v28, v32, v36, v38, v67, v70;
    void *v4, *v23;
    uint128_t v5, v6, v7, v8, v10, v14, v17, v18, v19, v24, v25, v27, v34, v35, v39, v40, v41, v42, v44,
        v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v61, v62, v64, v65,
        v69;
    float v13, v20, v43, v60, v63;
    uint32_t v15, v16, v21;
    struct s_1446292f0_0 *v26;
    uint8_t v29;
    struct class_146400e18 *v30;
    bool v31;
    struct s_1416ff040_37 *v33;
    struct s_1416ff040_36 *v37;
    struct class_146400e18 *v66;
    struct s_1416ff040_38 *v68;
    uint64_t local_4a0;
    uint128_t local_498;
    uint8_t local_488[16];
    uint128_t local_478;
    uint128_t local_468;
    uint8_t local_458[36];
    uint128_t local_428;
    uint128_t local_418;
    uint128_t local_408;
    uint128_t local_3f8;
    uint128_t local_3e8;
    uint128_t local_3d8;
    uint128_t local_3c8;
    uint128_t local_3b8;
    uint128_t local_3a8;
    uint8_t local_398[664];

    if (a1->f0x5df_8 != 0 || a1->f0x5e1_8 != 0) {
        a1->f0x5df_8 = 1;
        return;
    }
    v1 = (struct s_1416ff040_33 *)a1->f0x10_64;
    v2 = (struct s_1416ff040_34 *)sub_1411b34c0(v1->f0x9c_32);
    if ((uint8_t)sub_141828030(a1) == 0) {
        a1->f0x5df_8 = 1;
        return;
    }
    if ((uint8_t)sub_140051a10(v2->f0x8_64) == 0) {
        a1->f0x5df_8 = 1;
        return;
    }
    v3 = ((uint64_t)(sub_1457522a0(v1)));
    if (v3 == 0) {
        a1->f0x5df_8 = 1;
        return;
    }
    v4 = ((char *)((void *)v1)) + 112;
    v5 = *(uint128_t *)v4;
    local_4a0 = v3;
    local_3b8 = v5;
    sub_144dc3790(&local_3b8, local_488);
    sub_145e69b70(*(uint32_u *)(a1->f0x10_64 + 156), ((struct s_140014c20_0 *)(&local_498)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v6 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v7 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v6), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v6, v6);
    v8 = v_fround_rtz32x4(v_fmul32x4(v7, 0));
    v9 = v_truncsats32to16x4(v_ftosi_rtz32x4(v8));
    v10 = v_shuffle32x4(v_fmul32x4(u128(0xc2000000c2000000, 0xc2000000c2000000), v8), ((uint128_t)v9 << 64) | v9, 0, 1, -1, 4);
    v11 = sub_144dc06c0(v2->f0x1200_32);
    v12 = (rbp & 0xffffffffffffff00) | 255;
    if ((uint32_t)v11 > 1200) {
        v13 = 3.4028235e38f;
        v14 = 0;
        v15 = 0;
        v16 = 0;
    } else {
        v17 = v_fsub32x4(*(uint128_t *)local_488, *(uint128_u *)(((char *)((void *)v2)) + 4576));
        v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        if (0.25f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)))) {
            v20 = *(float_u *)&local_488[8];
            sub_144629110(((struct s_144629110_0 *)(local_398)));
            v21 = v2->f0xfc4_32;
            if (v21 != 0) {
                v12 = ((uint64_t)v21 << 4) + ((uint64_t)v21 << 5);
                v22 = 0;
                do {
                    v23 = ((char *)((void *)v2)) + v22;
                    v24 = *(uint128_t *)(((char *)(v23)) + 4048);
                    local_478 = *(uint128_t *)(((char *)(v23)) + 4064);
                    v25 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v24, v24, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    local_468 = v_fmuladd32x4(v_shuffle64x2(v25, v25, 1, 3), 0x4200000042000000, v24);
                    sub_1446295e0(((struct s_1446295e0_0 *)(local_398)), &local_468, &local_478);
                    v22 = v22 + 48;
                } while (v12 != v22);
            }
            sub_1446291e0(((struct s_1446291e0_0 *)(local_398)), *(uint32_u *)&g_149e39434, *(uint32_u *)&g_149e39438);
            v26 = ((struct s_1446292f0_0 *)(*(ptr_u *)&local_398[656]));
            *(v256_u *)local_458 = v256(0, 0, 0, 0);
            v27 = local_498;
            *(uint32_u *)&local_458[32] = 0xbf800000;
            local_3a8 = v27;
            local_3c8 = *(uint128_t *)v4;
            v28 = sub_1446292f0(v26, &local_3c8, v20 + -0.2f, v20 + -1.3f, ((uint64_t)(&local_3a8)), ((uint64_t)(local_458)));
            v29 = 255;
            if ((uint8_t)v28 == 0) {
                v12 = v29;
                v13 = 3.4028235e38f;
                v14 = 0;
                v15 = 0;
                v16 = 0;
            } else {
                v13 = *(float_u *)&local_458[32];
                if (!(1.0f > v13)) {
                    v12 = v29;
                    v13 = 3.4028235e38f;
                    v14 = 0;
                    v15 = 0;
                    v16 = 0;
                } else {
                    v30 = ((struct class_146400e18 *)(*(ptr_u *)&g_14ab83d78));
                    v31 = *(float_u *)&local_458[8] - v20 > -0.5f;
                    v32 = sub_1403d5620(((struct s_1403d5620_0 *)(v30)), v31 ? (uint32_t)0xaf494357 : 0x8523d583, 1);
                    v33 = (struct s_1416ff040_37 *)sub_144f1ba00(v30->f0xc_32, ((void *)(v30->f0x10_64)), (uint16_t)v32);
                    if (v33 == NULL) {
                        v12 = v29;
                        v13 = 3.4028235e38f;
                        v14 = 0;
                        v15 = 0;
                        v16 = 0;
                    } else {
                        v34 = *(uint128_t *)local_458;
                        v35 = v_fround_rtz32x4(v_fmul32x4(v7, v34));
                        v36 = v_truncsats32to16x4(v_ftosi_rtz32x4(v35));
                        v12 = (v12 & 0xffffffffffffff00) | (uint8_t)v31;
                        v10 = v_shuffle32x4(v_shuffle32x4(v34, v_fmuladd32x4(v35, u128(0xc2000000c2000000, 0xc2000000c2000000), v34), 4, 5, 2, 3), ((uint128_t)v36 << 64) | v36, 0, 1, 2, 4);
                        v14 = *(uint128_t *)&local_458[16];
                        v15 = v33->f0xdc_32;
                        v16 = *(uint32_u *)&g_149e39430;
                    }
                }
            }
        } else {
            v13 = 3.4028235e38f;
            v14 = 0;
            v15 = 0;
            v16 = 0;
        }
    }
    if (v2->f0x11d4_8 != 1) {
        v37 = (struct s_1416ff040_36 *)local_4a0;
    } else {
        v38 = sub_144dc06c0(v2->f0x1204_32);
        v37 = (struct s_1416ff040_36 *)local_4a0;
        if ((uint32_t)v38 <= 1200) {
            v39 = *(uint128_t *)local_488;
            v40 = v_fsub32x4(v39, *(uint128_u *)(((char *)((void *)v2)) + 4592));
            v41 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
            v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
            if (0.25f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7)))) {
                v43 = v2->f0x11d0_f32;
                if (!(v43 > 1e-6f)) {
                    v44 = *(uint128_t *)(((char *)((void *)v2)) + 4528);
                    v45 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v44, v44, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v46 = v_fmuladd32x4(v_shuffle64x2(v45, v45, 1, 3), 0x4200000042000000, v44);
                } else {
                    v47 = *(uint128_t *)(((char *)((void *)v2)) + 4544);
                    v48 = v2->f0x11c4_32;
                    v49 = *(uint128_t *)(((char *)((void *)v2)) + 4528);
                    v50 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v49, v49, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v51 = v_fmuladd32x4(v_shuffle64x2(v50, v50, 1, 3), 0x4200000042000000, v49);
                    v52 = (uint128_t)as_u32(v43 * 0.5f);
                    v53 = v_fmul32x4(v_shuffle32x4(v52, v52, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), v47 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v47, 0, 1, 6, 5));
                    v54 = local_498;
                    local_3f8 = v39;
                    local_408 = v54;
                    local_3e8 = v_fsub32x4(v51, v53);
                    local_3d8 = v_fadd32x4(v51, v53);
                    sub_144629630(local_398, &local_3d8, &local_3e8, &local_3f8, ((uint64_t)(&local_408)));
                    v46 = *(uint128_t *)local_398;
                }
                v55 = v_shuffle32x4(v_fsub32x4(v46, v39), 0, 0, 1, 6, 3);
                v56 = v_shuffle32x4(v_fmul32x4(v55, v55), 0, 0, 1, 2, 7);
                v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
                v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v58) > 1e-6f)) {
                    v59 = 0;
                    v60 = 0.0f;
                } else {
                    v61 = rsqrtps(v58);
                    v62 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v61, v61), v58), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v61, v61);
                    v59 = v_fmul32x4(v62, v55);
                    v60 = 1.0f / as_f32((uint32_t)v62);
                }
                local_428 = local_498;
                local_418 = v59;
                v63 = as_f32((uint32_t)sub_144629810(&local_418, &local_428)) * v60;
                if ((uint8_t)v12 == 255) {
                    if (!(1.0f > v63)) {
                        a1->f0x5df_8 = 1;
                        return;
                    }
                    v37 = (struct s_1416ff040_36 *)local_4a0;
                } else {
                    if (!(v13 > v63)) {
                        v37 = (struct s_1416ff040_36 *)local_4a0;
                        goto L_b15;
                    }
                    v37 = (struct s_1416ff040_36 *)local_4a0;
                    if (!(1.0f > v63)) goto L_b15;
                }
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v59, 0)) & 7) != 0) {
                    v64 = v_shuffle32x4(v_fmul32x4(v59, *(uint128_u *)(((char *)((void *)v2)) + 4544)), 0, 0, 1, 2, 7);
                    v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
                    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7))) > 0.3f)) goto L_b14;
                }
                v66 = ((struct class_146400e18 *)(*(ptr_u *)&g_14ab83d78));
                v67 = sub_1403d5620(((struct s_1403d5620_0 *)(v66)), 0xfbcff4a7, 1);
                v68 = (struct s_1416ff040_38 *)sub_144f1ba00(v66->f0xc_32, ((void *)(v66->f0x10_64)), (uint16_t)v67);
                v37 = (struct s_1416ff040_36 *)local_4a0;
                if (v68 != NULL) {
                    v69 = v_fround_rtz32x4(v_fmul32x4(v46, v7));
                    v70 = v_truncsats32to16x4(v_ftosi_rtz32x4(v69));
                    v10 = v_shuffle32x4(v_shuffle32x4(v46, v_fmuladd32x4(v69, u128(0xc2000000c2000000, 0xc2000000c2000000), v46), 4, 5, 2, 3), ((uint128_t)v70 << 64) | v70, 0, 1, 2, 4);
                    v14 = *(uint128_t *)(((char *)((void *)v2)) + 4544);
                    v15 = v68->f0xdc_32;
                    v16 = *(uint32_u *)&g_149e39430;
                    v12 = (v12 & 0xffffffffffffff00) | 2;
                    goto L_b15;
                }
            }
        }
    }
L_b14:
    if ((uint8_t)v12 == 255) {
        a1->f0x5df_8 = 1;
        return;
    }
L_b15:
    *(uint128_t *)(((char *)((void *)v37)) + 1696) = v10;
    *(uint128_t *)(((char *)((void *)v37)) + 1712) = v14;
    v37->f0x6d0_64 = 0;
    *(uint128_t *)(((char *)((void *)v37)) + 1728) = 0;
    v37->f0x6d8_64 = 0x3f8000003f800000;
    v37->f0x6e0_32 = v15;
    v37->f0x6e4_32 = v16;
    v37->f0x6e8_32 = 0;
    v37->f0x6ec_8 = v12;
    v37->f0x6ed_16 = 1024;
    a1->f0x5df_8 = 1;
    return;
}
