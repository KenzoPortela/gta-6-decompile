#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14042c020.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/physics/physics_140055b30.h"
#include "americas/src/sub_story/game/physics/physics_140055d70.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/script/script_1407e7e40.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/peds/peds_1411cd990.h"
#include "americas/src/sub_story/game/audio/audio_142432340.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_144e63040.h"
#include "americas/src/sub_story/game/text/text_144fd45b0.h"
#include "americas/src/sub_story/game/scene/scene_14501fbc0.h"
#include "americas/src/sub_story/game/system/system_145125260.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd90.h"
#include "americas/src/sub_story/game/scene/scene_1451fcdb0.h"
#include "americas/src/sub_story/game/scene/scene_145213f90.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"

void sub_14042c020(struct class_1461d96f0 *a1)
{
    uint32_t v1, v4, v5, v12, v15, v16, v20, v23, v24, v43, v45, v47;
    uint8_t v2;
    uint64_t v3, v13, v14, v21, v22, v42;
    bool v6, v44, v49, v53;
    struct s_144da31b0_0 *v7;
    float v8, v25, v29, v30, v35, v36;
    uint128_t v9, v26, v31, v32, v34, v37, v38;
    struct s_14042c020_33 *v10;
    struct s_1451fcd90_0 *v11;
    void *v17, *v41;
    struct s_14042c020_34 *v18;
    struct s_1451fcd90_0 *v19;
    struct s_14042c020_36 *v27;
    struct s_14042c020_37 *v28;
    struct s_14042c020_38 *v33;
    struct s_14042c020_39 *v39;
    struct s_14042c020_40 *v40;
    int64_t v46, v48, v50, v51, v52;
    uint64_t local_458;
    uint64_t local_450;
    uint8_t local_448[16];
    uint128_t local_438;
    uint128_t local_428;
    uint128_t local_418;
    uint8_t local_408[780];
    uint8_t local_8e[38];

    v1 = a1->f0x38c_32;
    v2 = *(uint8_t *)(*(uint64_u *)&g_14ab5cdf8 + 3208);
    v3 = a1->vt->vf28__purecall(a1);
    if (v3 != 0) {
        if (v2 == 0 && v1 == 3) {
            local_458 = v3;
            v4 = a1->f0x320_32;
            for (;;) {
                if ((v4 & 0x10000ff) == 0) {
                    v5 = atomic_cas32((uint64_t)&a1->f0x320_32, v4, v4 | 0x1000000);
                    v6 = v4 == v5;
                    if (v4 != v5) {
                        v4 = v6 ? (uint64_t)v4 : (uint64_t)v5;
                        continue;
                    }
                    if (a1->f0x3e0_8 != 1) {
                        if (a1->f0x3e1_8 == 1) {
                            v7 = ((struct s_140837590_37 *)(((char *)((void *)a1)) + 848));
                            if (sub_144da31b0(v7) == 0) {
                                sub_1452b3070(((struct s_1402232b0_2 *)(local_408)));
                                *(uint32_u *)&local_408[776] = 2;
                                *(uint32_u *)&local_408[676] = 0;
                                *(uint64_u *)&local_408[680] = a1->vt->vf32(a1);
                                v8 = a1->f0x3a0_f32;
                                ((__regs_t (*)(FD_ANYARGS))sub_142433840)(a1->f0x3b8_32,   &v9);
                                *(float_u *)&local_408[332] = as_f32((uint32_t)v9) + v8;
                                a1->vt->vf8(a1, &local_418);
                                *(uint128_t *)local_408 = local_418;
                                ((struct class_1461d8dd0 *)(a1))->sub_140055d70(((struct s_140055d70_1 *)(local_408)));
                                v10 = ((struct s_140055c30_32 *)(*(ptr_u *)&g_14ab5cdf8));
                                v11 = (struct s_1451fcd90_0 *)v10->f0xc70_64;
                                v12 = (uint32_t)sub_1451fcdb0(v11);
                                if (v12 != 0 && v11 != NULL) {
                                    v13 = 0;
                                    v14 = v12 - 1;
                                    do {
                                        v15 = (uint32_t)(v13 + v14) >> 1;
                                        v16 = (uint32_t)sub_1451fcd90(v11, v15);
                                        if (v16 < 0x741ce6e) {
                                            v13 = v15 + 1;
                                        } else {
                                            if (v16 == 0x741ce6e) {
                                                sub_145213f90(((struct s_140196350_32 *)(local_448)), v11, v10->f0xc7c_32, v15);
                                                goto L_14042c2a3;
                                            }
                                            v14 = v15 - 1;
                                        }
                                    } while ((int32_t)v13 <= (int32_t)v14);
                                }
                                *(uint64_u *)local_448 = 0xffffffffffffffff;
                            L_14042c2a3:
                                sub_1404a75b0(((struct class_1465fb480 *)(local_458)), *(uint64_u *)local_448, ((struct s_1409d8bb0_32 *)(v7)), ((uint64_t)(local_408)));
                                sub_144de1380(local_8e);
                            }
                            v17 = ((char *)((void *)a1)) + 856;
                            if (sub_144da31b0(((struct s_140837590_37 *)(v17))) == 0) {
                                *(ptr_u *)&local_448[8] = v7;
                                sub_1452b3070(((struct s_1402232b0_2 *)(local_408)));
                                *(uint32_u *)&local_408[776] = 2;
                                *(uint32_u *)&local_408[676] = 0;
                                ((struct class_1461d8dd0 *)(a1))->sub_140055d70(((struct s_140055d70_1 *)(local_408)));
                                v18 = ((struct s_140055c30_32 *)(*(ptr_u *)&g_14ab5cdf8));
                                v19 = (struct s_1451fcd90_0 *)v18->f0xc70_64;
                                v20 = (uint32_t)sub_1451fcdb0(v19);
                                if (v20 != 0 && v19 != NULL) {
                                    v21 = 0;
                                    v22 = v20 - 1;
                                    do {
                                        v23 = (uint32_t)(v21 + v22) >> 1;
                                        v24 = (uint32_t)sub_1451fcd90(v19, v23);
                                        if (v24 < 0x86868b61) {
                                            v21 = v23 + 1;
                                        } else {
                                            if (v24 == 0x86868b61) {
                                                sub_145213f90(((struct s_140196350_32 *)(&local_450)), v19, v18->f0xc7c_32, v23);
                                                goto L_14042c38e;
                                            }
                                            v22 = v23 - 1;
                                        }
                                    } while ((int32_t)v21 <= (int32_t)v22);
                                }
                                local_450 = 0xffffffffffffffff;
                            L_14042c38e:
                                sub_1404a75b0(((struct class_1465fb480 *)(local_458)), local_450, ((struct s_1409d8bb0_32 *)(v17)), ((uint64_t)(local_408)));
                                sub_144de1380(local_8e);
                                v7 = ((struct s_140837590_37 *)(*(ptr_u *)&local_448[8]));
                            }
                            v25 = *(float_u *)(*(uint64_u *)&g_14ab5cdf8 + 4044);
                            if (sub_144da31b0(v7) != 0) {
                                if (((uint8_t (*)(FD_ANYARGS))a1->vt->vf4)(a1)   == 0) {
                                    v26 = 0xc2c80000;
                                } else {
                                    v27 = ((struct s_14042c020_36 *)(*(ptr_u *)&g_14ab5cdf8));
                                    v28 = (struct s_14042c020_37 *)sub_144fd45b0(v27->f0xfa0_32, ((void *)(v27->f0xfa8_64)));
                                    if (v28 != NULL) {
                                        if (v28->f0x3d7_8 != 0) {
                                            v26 = 0;
                                            goto L_b54;
                                        }
                                    }
                                    v29 = as_f32((uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(((char *)((void *)v27)) + 3240)), v25));
                                    v30 = as_f32((as_u32(v29) & 0x7fffff) | 0x3f800000);
                                    v31 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v29 + -1e-5f), insert128(__clobbered_xmm4, as_u32(f32_fma(v30, f32_fma(v30, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v29) >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000));
                                    ((__regs_t (*)(FD_ANYARGS))sub_142433840)(a1->f0x3b8_32,   &v32);
                                    v26 = insert128(v31, as_u32(as_f32((uint32_t)v31) + as_f32((uint32_t)v32)), 0, 32);
                                }
                            L_b54:
                                v33 = (struct s_14042c020_38 *)sub_144da31b0(v7);
                                sub_144e63040(((void *)(v33->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v33->f0x7e_8 * 0x8ad0 + 0x8ac0))), v26);
                            }
                            if (sub_144da31b0(((struct s_140837590_37 *)(v17))) != 0) {
                                if (((uint8_t (*)(FD_ANYARGS))a1->vt->vf4)(a1)   == 0) {
                                    v34 = 0;
                                } else {
                                    v35 = as_f32((uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(*(uint64_u *)&g_14ab5cdf8 + 3240)), insert128(0x3f800000, as_u32(1.0f - v25), 0, 32)));
                                    v36 = as_f32((as_u32(v35) & 0x7fffff) | 0x3f800000);
                                    v37 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v35 + -1e-5f), insert128(__clobbered_xmm4, as_u32(f32_fma(v36, f32_fma(v36, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v35) >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000));
                                    ((__regs_t (*)(FD_ANYARGS))sub_142433840)(a1->f0x3b8_32,   &v38);
                                    v34 = insert128(v37, as_u32(as_f32((uint32_t)v37) + as_f32((uint32_t)v38)), 0, 32);
                                }
                                v39 = (struct s_14042c020_39 *)sub_144da31b0(((struct s_140837590_37 *)(v17)));
                                sub_144e63040(((void *)(v39->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v39->f0x7e_8 * 0x8ad0 + 0x8ac0))), v34);
                                v40 = (struct s_14042c020_40 *)sub_144da31b0(((struct s_140837590_37 *)(v17)));
                                a1->vt->vf8(a1, &local_428);
                                v41 = (void *)(v40->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v40->f0x7e_8 * 0x8ad0 + 0x8ac0));
                                local_438 = local_428;
                                sub_145020110(((struct s_14501fd90_1 *)(v41)), &local_438, 1);
                            }
                        }
                    } else {
                        ((struct class_1461d8dd0 *)(a1))->sub_1424338b0(2);
                    }
                    sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 800)));
                    a1->f0x3e0_8 = 0;
                    return;
                }
                v42 = v4;
                v43 = atomic_cas32((uint64_t)&a1->f0x320_32, v4, v4 + 0x10000);
                v44 = v4 == v43;
                if (v4 != v43) {
                    v4 = v44 ? v42 : (uint64_t)v43;
                    continue;
                }
                v45 = ((uint32_t)a1->f0x330_64 >> 7) & 0xffffff;
                if (v45 != 0) {
                    v46 = a1->f0x330_64;
                    v47 = v45;
                    for (;;) {
                        if (v46 < 4294967296) {
                            pause();
                            v46 = a1->f0x330_64;
                        } else {
                            v48 = atomic_cas64((uint64_t)&a1->f0x330_64, (uint64_t)v46, (uint64_t)(v46 + -4294967296));
                            v49 = v46 == v48;
                            v50 = v49 ? v46 : v48;
                            if (v46 == v50) goto L_b20;
                            v46 = v50;
                        }
                        if (v47 == 1) break;
                        v47 = v47 - 1;
                    }
                }
                v51 = a1->f0x330_64;
                do {
                    *(uint64_u *)local_408 = v51;
                    for (; v51 <= 4294967295; v51 = *(uint64_u *)local_408) {
                        if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 816, 1, local_408) != 0) goto L_b20;
                    }
                    v52 = atomic_cas64((uint64_t)&a1->f0x330_64, (uint64_t)v51, (uint64_t)(v51 + -4294967296));
                    v53 = v51 == v52;
                    v51 = v53 ? v51 : v52;
                } while (*(uint64_u *)local_408 != (uint64_t)v51);
            L_b20:
                v4 = v42;
            }
        }
    }
    sub_145125260(((struct class_1461d94a0 *)(a1)), 0xffffffff);
    a1->f0x3e0_8 = 0;
    return;
}
