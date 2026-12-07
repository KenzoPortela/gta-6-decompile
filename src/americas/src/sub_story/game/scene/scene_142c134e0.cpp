#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142c134e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_140092640.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/physics/physics_14012c050.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_140152120.h"
#include "americas/src/sub_story/game/task/ai_140153f10.h"
#include "americas/src/sub_story/game/physics/physics_14017dc60.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/scene/scene_14031a940.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/scene/scene_14095e9b0.h"
#include "americas/src/sub_story/game/scene/scene_140a83f00.h"
#include "americas/src/sub_story/game/control/control_141219170.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/scene/scene_141fcf6d0.h"
#include "americas/src/sub_story/game/scene/scene_141fda050.h"
#include "americas/src/sub_story/game/streaming/streaming_142be5050.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e9af80.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/scene/scene_14506e3e0.h"
#include "americas/src/sub_story/game/network/network_1450879c0.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"
#include "americas/src/sub_story/game/scene/scene_1453511f0.h"
#include "americas/src/sub_story/game/scene/scene_14542c750.h"
#include "americas/src/sub_story/game/streaming/streaming_145506f50.h"
#include "americas/src/sub_story/game/network/network_14553bcc0.h"
#include "americas/src/sub_story/game/scene/scene_145570740.h"
#include "americas/src/sub_story/game/frontend/frontend_145805410.h"
#include "americas/src/sub_story/game/scene/scene_145cf4cb0.h"

void sub_142c134e0(void)
{
    struct s_142c134e0_32 *v1;
    uint32_t v2, v5, v6, v15, v17, v18, v19, v22, v27, v28, v29, v30, v31;
    uint64_t v3, v11, v14, v25;
    void *v4, *v7, *v8;
    struct s_142c13820_2 *v9;
    struct s_142c134e0_33 *v10;
    uint8_t v12, v13, v24, v26;
    struct s_142c134e0_34 *v16;
    uint128_t v20;
    bool v21, v23;
    uint32_t local_9c;
    uint8_t local_98[32];

    sub_141fda050();
    v1 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_1499aadf0));
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = (void *)v1->f0x28_64;
        v5 = v1->f0x30_32;
        v3 = 0;
        for (;;) {
            if ((~*(uint32_u *)(((char *)(v4)) + ((uint64_t)((uint32_t)v3 & 0x1ffff) << 2)) & v5) == 0) break;
            v6 = (uint32_t)v3 + 1;
            if (v2 == v6) {
                return;
            }
            v3 = v6;
        }
    }
    if ((uint32_t)v3 == v2) {
        return;
    }
    for (;;) {
        v7 = (void *)(v1->f0x0_64 + v1->f0x8_32 * (uint32_t)v3);
        sub_145506f50(((struct class_146528800 *)(v7)));
        v8 = ((char *)(v7)) + 8;
        v9 = (struct s_142c13820_2 *)sub_145310cd0(*(uint64_u *)v8);
        v10 = ((struct s_142c134e0_33 *)(*(ptr_u *)(((char *)(v7)) + 64)));
        if (v9 == NULL) {
            if (*(uint8_t *)(*(uint64_u *)(((char *)(v7)) + 80) + 13) != 1) goto L_b28;
            v11 = sub_14553bcc0(v10->f0x10_64);
        } else {
            if ((uint8_t)sub_1450879c0(*(uint8_t *)(((char *)(v7)) + 126)) != 0) {
                v12 = v10->f0x3c_8;
                v13 = (*(uint32_u *)(((char *)(v7)) + 100) >> 12) & 1;
                if (v13 != (uint8_t)sub_144e25430(v9, v12 == 255 ? 0xffffffff : (uint32_t)v12)) {
                    v14 = ((uint64_t)(sub_145310cd0(*(uint64_u *)v8)));
                    if (v14 == 0) {
                        v15 = 0x1ffff;
                    } else {
                        v16 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
                        v17 = (uint32_t)((v14 - v16->f0x0_64) / v16->f0x8_32) & 0x1ffff;
                        v15 = (*(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2)) & 0xfffe0000) | v17;
                    }
                    local_9c = v15;
                    *(ptr_u *)local_98 = &local_9c;
                    *(ptr_u *)&local_98[8] = (void *)sub_142c13780;
                    *(ptr_u *)&local_98[16] = (void *)sub_1413b41f0;
                    *(ptr_u *)&local_98[24] = (void *)sub_140004380;
                    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_98)));
                }
            }
            if (*(uint8_t *)(*(uint64_u *)(((char *)(v7)) + 80) + 13) != 1) goto L_b28;
            v18 = v10->f0x34_32;
            v19 = v18 & 0x280000;
            __unknown("unlifted vcvtph2ps",   v10->f0xea_16,   &v20);
            v21 = v19 == 0x80000;
            v22 = v18 & 0x300001;
            v23 = v22 != 1;
            if (0.0f > as_f32((uint32_t)v20)) {
                v20 = v20 ^ u128(0x8000000080000000, 0x8000000080000000);
            }
            if (!(0.005f > as_f32((uint32_t)v20))) {
                v24 = 0;
            } else {
                v24 = *(uint8_t *)(((char *)(v7)) + 128) == 0;
            }
            v25 = v10->f0x10_64;
            v26 = v23 | v21 | v24;
            v11 = sub_14553bcc0(v25);
            if (v26 == 0) {
                if ((int32_t)v11 > -1) goto L_b28;
                sub_142c13820(v10, v25, v9);
                goto L_b28;
            }
        }
        if ((int32_t)v11 >= 0) {
            sub_141fcf6d0((uint32_t)v11);
        }
    L_b28:
        sub_145570740(((struct s_145570740_0 *)(v7)));
        v27 = v1->f0xc_32;
        v28 = v3 + 1;
        v29 = v27 > v28 ? v27 : v28;
        v30 = v29 - 1;
        for (;;) {
            if (v30 == (uint32_t)v3) {
                v3 = v29;
                break;
            }
            v31 = (uint32_t)v3 + 1;
            if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(v31 & 0x1ffff) << 2)) & v1->f0x30_32) == 0) {
                v3 = v31;
                break;
            }
            v3 = v31;
        }
        if ((uint32_t)v3 == v2) {
            return;
        }
    }
}

void sub_142c13780(void *a1)
{
    uint32_t v1, v3, v4;
    struct s_142c13780_32 *v2;
    void *v5, *v6;
    struct s_142c13780_33 *v7;

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
    if ((uint8_t)sub_144e9b250(((struct s_1400016d0_33 *)(v6))) == 0 && *(uint64_u *)(((char *)(v6)) + 56) != 0) {
        v7 = (struct s_142c13780_33 *)sub_144fbbe70(*(uint32_u *)(((char *)(v6)) + 156));
        if (v7 != NULL) {
            sub_141219850(((struct s_1400016d0_33 *)(v6)), v7, (uint8_t)((v7->f0x64_32 >> 12) & 1)); return;
        }
    }
    return;
}

void sub_142c13820(struct s_142c13820_0 *a1, uint64_t a2, struct s_142c13820_2 *a3)
{
    void *v1, *v25, *v46, *v47;
    struct class_14667b090 *v2;
    uint128_t v3, v27, v28, v29, v30, v31, v32, v34, v38, v39, v40, v41, v42;
    struct s_144e25a70_0 *v4;
    uint64_t v5, v6, v9, v10, v11, v16, v18, v20, v33, v35, v36, v37, v43, v45;
    uint8_t v7;
    uint32_t v8;
    struct s_142c13820_33 *v12;
    struct s_142c13820_35 *v13;
    uint16_t v14, v15, v21, v22, v44;
    struct s_142c13820_37 *v17;
    struct s_142c13820_39 *v19;
    struct class_1466e1f70 *v23;
    struct class_14651ccc0 *v24;
    struct s_142c13820_40 *v26;
    uint8_t local_c8[32];
    uint8_t local_a8[64];
    uint128_t local_68;
    uint128_t local_58;

    if ((uint8_t)sub_145805410(a2) != 0) {
        return;
    }
    v1 = (void *)a3->f0x20_64;
    if (v1 == NULL) {
        class_1462e68f0__vf71((struct class_1462e68f0 *)a3, local_c8);
    } else {
        *(uint128_t *)local_c8 = *(uint128_t *)(((char *)(v1)) + 48);
        *(uint128_t *)&local_c8[16] = *(uint128_t *)(((char *)(v1)) + 64);
    }
    v2 = (struct class_14667b090 *)sub_144f97130(112);
    if (v2 != NULL) {
        v3 = *(uint128_t *)local_c8;
        local_58 = *(uint128_t *)&local_c8[16];
        local_68 = v3;
        ((struct class_14667b090 *)(v2))->ctor_2(&local_68, &local_58);
    }
    v4 = (struct s_144e25a70_0 *)sub_144e258f0(a3);
    if (v4 == NULL) {
        v5 = 0x2000ac0;
        v6 = 4;
    } else {
        v7 = a1->f0x3c_8;
        if (v7 == 255) {
            v5 = 0x2000ac0;
            v6 = 4;
        } else {
            sub_144e25ab0(v4, ((struct s_1402c5990_0 *)(local_a8)), v7);
            v8 = *(uint32_u *)local_a8;
            v9 = (uint32_t)(uint16_t)v8 << 4;
            v10 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v9;
            if (*(uint16_u *)(v10 + 8) != (uint16_t)(v8 >> 16)) {
                v11 = 0;
            } else {
                v12 = ((struct s_142c13820_33 *)(*(ptr_u *)v10));
                if (v12 == NULL) {
                    v11 = 0;
                } else {
                    v11 = v12->f0xf8_64;
                    v13 = ((struct s_14012c050_35 *)(*(ptr_u *)(v12->f0x8_64 + 32)));
                    if (v13->f0x10_8 == 6) {
                        v14 = *(uint16_u *)&local_a8[4];
                        if (v14 != 0xfffe) {
                            if (v13->f0x88_64 != 0) {
                                v15 = (uint16_t)sub_1403dc2f0(v12, v14);
                                if (v15 == 0xffff) {
                                    v11 = 0;
                                } else {
                                    v11 = v11 & *(uint64_u *)(v13->f0x88_64 + ((uint32_t)v15 << 4));
                                }
                            }
                        }
                    }
                }
            }
            v16 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v9;
            if (*(uint16_u *)(v16 + 8) != (uint16_t)(v8 >> 16)) {
                v5 = 0x2000ac0;
            } else {
                v17 = ((struct s_142c13820_37 *)(*(ptr_u *)v16));
                if (v17 == NULL) {
                    v5 = 0x2000ac0;
                } else {
                    v18 = v17->f0x100_64;
                    v19 = ((struct s_14012c050_35 *)(*(ptr_u *)(v17->f0x8_64 + 32)));
                    if (v19->f0x10_8 != 6) {
                        v20 = 0xffffffffffffffff;
                    } else {
                        v21 = *(uint16_u *)&local_a8[4];
                        if (v21 == 0xfffe) {
                            v20 = 0xffffffffffffffff;
                        } else if (v19->f0x88_64 == 0) {
                            v20 = 0xffffffffffffffff;
                        } else {
                            v22 = (uint16_t)sub_1403dc2f0(v17, v21);
                            if (v22 == 0xffff) {
                                v20 = 0;
                            } else {
                                v20 = *(uint64_u *)(v19->f0x88_64 + ((uint32_t)v22 << 4) + 8);
                            }
                        }
                    }
                    v5 = (v20 & v18) | 0x2000ac0;
                }
            }
            v6 = v11 | 4;
        }
    }
    v23 = (struct class_1466e1f70 *)sub_144f97130(64);
    ((struct class_1466e1f70 *)(v23))->ctor_2();
    sub_14542c750(((struct s_140007c20_0 *)(v23)), ((struct s_14002eb40_35 *)(v2)));
    sub_14017dc60(((struct s_14002eb40_35 *)(v23->f0x20_64)), 1);
    v23->f0x28_64 = v6;
    v23->f0x30_64 = v5;
    v24 = (struct class_14651ccc0 *)sub_144f97130(352);
    ((struct class_14651ccc0 *)(v24))->ctor();
    sub_1451f3770(((struct s_14002cd70_0 *)(v24)), ((struct class_146622850 *)(v23)), (__clobbered_r8 & 0xffffffffffffff00) | 1);
    v25 = (void *)sub_144e3bfa0(a3);
    v26 = (struct s_142c13820_40 *)sub_144e8f430(v25, *(uint32_u *)&g_14925497c);
    if (v26 == NULL) {
        v27 = *(uint128_t *)(((char *)((void *)a3)) + 112);
        v28 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v27, v27, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v29 = *(uint128_t *)(((char *)((void *)a3)) + 64);
        v30 = v_fmuladd32x4(v_shuffle64x2(v28, v28, 1, 3), 0x4200000042000000, v27);
        v31 = *(uint128_t *)(((char *)((void *)a3)) + 80);
        v32 = *(uint128_t *)(((char *)((void *)a3)) + 96);
    } else {
        v33 = v26->f0xc_64;
        v34 = v26->f0x8_32;
        v35 = v26->f0x18_64;
        v36 = v26->f0x24_64;
        v37 = v26->f0x30_64;
        v38 = v26->f0x14_32;
        v39 = v26->f0x20_32;
        v40 = v26->f0x2c_32;
        v29 = v_shuffle32x4(v_shuffle32x4(insert128(v34, v33, 64, 64), (uint128_t)v33, 0, 2, 5, 7), v34, 0, 1, 2, 4);
        v30 = v_shuffle32x4(v_shuffle32x4(insert128(v40, v37, 64, 64), (uint128_t)v37, 0, 2, 5, 7), v40, 0, 1, 2, 4);
        v31 = v_shuffle32x4(v_shuffle32x4(insert128(v38, v35, 64, 64), (uint128_t)v35, 0, 2, 5, 7), v38, 0, 1, 2, 4);
        v32 = v_shuffle32x4(v_shuffle32x4(insert128(v39, v36, 64, 64), (uint128_t)v36, 0, 2, 5, 7), v39, 0, 1, 2, 4);
    }
    *(uint128_t *)local_a8 = v29;
    v41 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v42 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v41), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v41, v41), v30));
    v43 = v_truncsats32to16x4(v_ftosi_rtz32x4(v42));
    *(uint128_t *)&local_a8[48] = v_shuffle32x4(v_shuffle32x4(v30, v_fmuladd32x4(v_fneg32x4(v42), u128(0x4200000042000000, 0x4200000042000000), v30), 4, 5, 2, 3), ((uint128_t)v43 << 64) | v43, 0, 1, 2, 4);
    *(uint128_t *)&local_a8[16] = v_shuffle32x4(v31, 0, 0, 1, 2, 7);
    *(uint128_t *)&local_a8[32] = v_shuffle32x4(v32, 0, 0, 1, 2, 7);
    sub_14506e3e0(((struct s_14002cd70_0 *)(v24)), local_a8);
    sub_140a846c0(local_a8, ((struct s_14002cd70_0 *)(v24)));
    v44 = *(uint16_u *)&g_147c228c8;
    if (v44 != *(uint16_u *)&g_147c228d0) {
        v45 = v44;
    } else {
        sub_145cf4cb0((uint64_t)v44 + 16, v44);
        v45 = *(uint16_u *)&g_147c228c8;
    }
    v46 = *(ptr_u *)&g_147c228c0;
    *(uint16_u *)&g_147c228c8 = v45 + 1;
    v47 = ((char *)(v46)) + ((uint32_t)(uint16_t)v45 << 4);
    *(uint64_u *)v47 = a2;
    *(ptr_u *)(((char *)(v47)) + 8) = v24;
    return;
}
