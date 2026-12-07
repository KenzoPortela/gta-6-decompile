#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1412953c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400686d0.h"
#include "americas/src/sub_story/game/audio/audio_1400f68b0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/scene/scene_140315ab0.h"
#include "americas/src/sub_story/game/task/ai_14045ca60.h"
#include "americas/src/sub_story/game/vfx/vfx_1404ab560.h"
#include "americas/src/sub_story/game/task/ai_1405777f0.h"
#include "americas/src/sub_story/game/camera/camera_1405f3290.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/system/system_14077ae70.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/peds/peds_140be28f0.h"
#include "americas/src/sub_story/game/network/network_140d38760.h"
#include "americas/src/sub_story/game/network/network_140e18c40.h"
#include "americas/src/sub_story/game/task/ai_140e50bb0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/peds/peds_142075240.h"
#include "americas/src/sub_story/game/network/network_142e8ffa0.h"
#include "americas/src/sub_story/game/peds/peds_1439a0340.h"
#include "americas/src/sub_story/game/peds/peds_143ada930.h"
#include "americas/src/sub_story/game/stats/stats_143ddc150.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/task/ai_144efb370.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/audio/audio_145024b40.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"
#include "americas/src/sub_story/game/task/ai_1452445a0.h"
#include "americas/src/sub_story/game/physics/physics_1453c07d0.h"
#include "americas/src/sub_story/game/script/script_1453d3cd0.h"
#include "americas/src/sub_story/game/physics/physics_145454950.h"
#include "americas/src/sub_story/game/renderer/renderer_145544a50.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1412953c0(struct s_1412953c0_0 *a1, struct s_14077b0f0_1 *a2)
{
    uint32_t v1;
    uint32_t v2, v3;
    int8_t v4;
    int16_t v5;

    v1 = a1->f0x30468_32;
    v2 = (mulhi_s32((uint32_t)v1, 0x55555556) + (uint32_t)((uint64_t)((int64_t)v1 * 1431655766) >> 63)) * 3;
    v3 = v1 - v2;
    if ((uint32_t)v1 == v2) {
        sub_141295470(((struct s_141295470_0 *)(a1)), a2);
        sub_141295490(((struct s_141295470_0 *)(a1)), a2);
        sub_1412961e0(a2);
    } else if (v3 != 1) {
        if (__builtin_expect(!!(v3 == 2), 1)) {
            sub_141295730(((struct s_141295730_0 *)(a1)), a2);
            sub_141295560(((struct s_141295560_0 *)(a1)), a2);
        }
    } else {
        sub_1412954b0(((struct s_1405f3730_0 *)(a1)), a2);
    }
    v4 = (uint8_t)v3 + 1;
    v5 = (int32_t)v4 * 86;
    a1->f0x30468_32 = (int8_t)(v4 - ((uint8_t)((uint32_t)v5 >> 15) + (uint8_t)(v5 >> 8)) * 3);
    return;
}

void sub_141295470(struct s_141295470_0 *a1, struct s_144fe0120_1 *a2)
{
    sub_141296710(((void *)(a1->f0x15318_64)), a1->f0x15320_16, a2, ((char *)((void *)a1)) + 0x15340); return;
}

void sub_141295490(struct s_141295490_0 *a1, void *a2)
{
    sub_141295930(((void *)(a1->f0x15318_64)), a1->f0x15320_16, ((uint64_t)(a2)), ((struct s_140231120_60 *)(((char *)((void *)a1)) + 0x158f0))); return;
}

void sub_1412954b0(struct s_1405f3730_0 *a1, void *a2)
{
    sub_1412954e0(a1);
    sub_141295500(a1, ((uint64_t)(a2))); return;
}

void sub_1412954e0(struct s_1405f3730_0 *a1)
{
    sub_141295d80(((struct s_140001550_33 *)(sub_1405f3730(a1)))); return;
}

void sub_141295500(struct s_1405f3780_0 *a1, uint64_t a2)
{
    struct s_142075240_1 *v1;
    struct s_142075240_0 *v2;
    uint64_t local_48;
    uint8_t local_40[16];
    uint8_t local_30[32];

    local_48 = a2;
    *(ptr_u *)local_40 = a1;
    *(ptr_u *)&local_40[8] = &local_48;
    v1 = (struct s_142075240_1 *)sub_1405f3780(a1);
    *(ptr_u *)local_30 = local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_143add410;
    v2 = (struct s_142075240_0 *)local_48;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    sub_142075240(v2, v1, ((struct s_140007b80_0 *)(local_30)));
    return;
}

void sub_141295560(struct s_141295560_0 *a1, struct s_14077b0f0_1 *a2)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v4, v8, v9, v10;
    struct s_141295560_33 *v5;
    struct s_141295560_34 *v6;
    float v7;
    uint64_t local_3a0;
    uint128_t local_398;
    uint8_t local_388[32];
    uint8_t local_360[32];
    uint64_t local_340;
    uint8_t local_329[89];
    uint8_t local_2c1[89];
    uint8_t local_268[32];
    uint8_t local_248[72];

    v1 = a1->f0x15320_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x15318_64;
    v3 = (uint32_t)v1 << 3;
    v4 = 0;
    do {
        v5 = ((struct s_14077b0f0_0 *)(*(ptr_u *)(((char *)(v2)) + v4)));
        v6 = (struct s_141295560_34 *)v5->f0x8_64;
        if (v6->f0x2e_8 != 1) goto continue_b3;
        if ((uint8_t)sub_1404ab560(v5, a2) == 0) goto continue_b3;
        v7 = v6->f0xa0_f32;
        a1->f0x15ac4_32 = 0;
        local_398 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_398, local_248);
        *(v256_u *)local_268 = v256(0, 0, 0, 0);
        *(float_u *)&local_248[16] = v7;
        *(uint32_u *)&local_248[20] = !(0.0f >= v7);
        *(uint8_t *)&local_248[24] = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v8 = *(uint64_u *)&g_14ab77364;
        local_3a0 = (uint64_t)a1;
        *(ptr_u *)local_360 = &local_3a0;
        *(ptr_u *)&local_360[8] = (void *)sub_143add320;
        *(uint32_u *)&local_248[56] = 109;
        *(uint128_u *)&local_248[40] = 0;
        *(uint128_u *)&local_248[28] = 0;
        *(uint32_u *)&local_248[44] = 8;
        *(uint32_u *)&local_248[60] = 2;
        *(ptr_u *)&local_360[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_360[24] = (void *)sub_140004380;
        *(v256_u *)local_388 = v256(0, 0, 0, 0);
        *(uint64_u *)&local_248[64] = v8;
        ((struct class_1466dea50 *)((struct class_1466dea50 *)&local_340))->ctor(((struct s_1400548c0_2 *)(local_360)), ((struct s_1400548c0_2 *)(local_388)));
        sub_145024b40(((struct s_140004850_16 *)(local_268)), &local_340);
        local_340 = (uint64_t)&g_1466dea50;
        v9 = *(uint64_u *)&local_2c1[81];
        if (v9 != 0) {
            ((fn_t)v9)((uint64_t)local_2c1 & 0xfffffffffffffff0);
        }
        v10 = *(uint64_u *)&local_329[81];
        if (v10 == 0) {
            return;
        }
        ((fn_t)v10)((uint64_t)local_329 & 0xfffffffffffffff0);
        return;
    continue_b3:
        v4 = v4 + 8;
    } while (v3 != v4);
    return;
}

void sub_141295730(struct s_141295730_0 *a1, struct s_141295730_1 *a2)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v4, v8, v9, v10, v11;
    struct s_141295730_33 *v5;
    struct s_141295730_34 *v6;
    float v7;
    uint8_t local_3c5;
    uint8_t local_3c4[12];
    uint128_t local_3b8;
    uint8_t local_3a0[24];
    uint8_t local_388[32];
    uint8_t local_360[32];
    uint64_t local_340;
    uint8_t local_329[89];
    uint8_t local_2c1[89];
    uint8_t local_268[32];
    uint8_t local_248[72];

    v1 = a1->f0x15320_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x15318_64;
    v3 = (uint32_t)v1 << 3;
    v4 = 0;
    do {
        v5 = ((struct s_14077b0f0_0 *)(*(ptr_u *)(((char *)(v2)) + v4)));
        v6 = (struct s_141295730_34 *)v5->f0x8_64;
        if (v6->f0x3f_8 != 1) goto continue_b4;
        if ((uint8_t)sub_1404ab560(v5, a2) == 0) goto continue_b4;
        v7 = v6->f0x9c_f32;
        a1->f0x15a80_32 = 0;
        local_3b8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_3b8, local_248);
        *(v256_u *)local_268 = v256(0, 0, 0, 0);
        *(float_u *)&local_248[16] = v7;
        *(uint32_u *)&local_248[20] = !(0.0f >= v7);
        *(uint8_t *)&local_248[24] = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v8 = *(uint64_u *)&g_14ab773d0;
        *(uint32_u *)&local_248[56] = 109;
        *(uint128_u *)&local_248[40] = 0;
        *(uint128_u *)&local_248[28] = 0;
        *(uint32_u *)&local_248[44] = 4096;
        *(uint32_u *)&local_248[60] = 2;
        *(uint64_u *)&local_248[64] = v8;
        sub_1453c07d0(((struct s_14001b020_1 *)(local_3c4)));
        v9 = sub_144efb370(a2->f0x9c_32);
        *(ptr_u *)&local_3a0[8] = &local_3c5;
        *(ptr_u *)local_3a0 = a1;
        local_3c5 = v9;
        *(ptr_u *)local_360 = local_3a0;
        *(ptr_u *)&local_3a0[16] = local_3c4;
        *(v256_u *)local_388 = v256(0, 0, 0, 0);
        *(ptr_u *)&local_360[8] = (void *)sub_143add350;
        *(ptr_u *)&local_360[16] = (void *)sub_141b7b630;
        *(ptr_u *)&local_360[24] = (void *)sub_140004380;
        ((struct class_1466dea50 *)((struct class_1466dea50 *)&local_340))->ctor(((struct s_1400548c0_2 *)(local_360)), ((struct s_1400548c0_2 *)(local_388)));
        sub_145024b40(((struct s_140004850_16 *)(local_268)), &local_340);
        local_340 = (uint64_t)&g_1466dea50;
        v10 = *(uint64_u *)&local_2c1[81];
        if (v10 != 0) {
            ((fn_t)v10)((uint64_t)local_2c1 & 0xfffffffffffffff0);
        }
        v11 = *(uint64_u *)&local_329[81];
        if (v11 == 0) break;
        ((fn_t)v11)((uint64_t)local_329 & 0xfffffffffffffff0);
        break;
    continue_b4:
        v4 = v4 + 8;
    } while (v3 != v4);
    return;
}

void sub_141295930(void *a1, uint16_t a2, uint64_t a3, struct s_141295930_3 *a4)
{
    uint64_t v1, v2, v9, v33, v37, v39;
    struct s_145454950_0 *v3;
    float v4, v15, v25;
    void *v5, *v6, *v13, *v19, *v31;
    struct s_141295930_36 *v7;
    uint32_t v8, v11, v12, v16, v26, v32, v35, v36, v38, v41, v42;
    struct s_141295930_35 *v10;
    uint128_t v14, v20, v21, v22, v24, v28;
    struct s_141295930_39 *v17;
    struct s_141295930_40 *v18;
    struct s_141295930_44 *v23;
    struct s_141295930_45 *v27;
    struct s_141295930_46 *v29;
    int32_t v30;
    struct s_141295930_41 *v34;
    struct s_141295930_42 *v40;
    uint64_t local_100;
    uint64_t local_f8;
    uint8_t local_f0[24];
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    local_100 = a3;
    local_f8 = (uint64_t)a4;
    a4->f0x140_32 = 0;
    if (a2 == 0) {
        return;
    }
    v1 = (uint32_t)a2 << 3;
    v2 = 0;
    for (;;) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_u *)(((char *)(a1)) + v2) + 8) + 45) == 1) break;
        v2 = v2 + 8;
        if (v1 == v2) {
            return;
        }
    }
    v3 = (struct s_145454950_0 *)sub_144f20050(*(uint32_u *)(local_100 + 156));
    if (v3 == NULL) {
        return;
    }
    local_98 = *(uint128_t *)(local_100 + 112);
    sub_144dc3790(&local_98, &local_c8);
    v4 = *(float_u *)&g_149a62884;
    sub_145454950(v3, ((struct s_140cac2c0_32 *)(local_f0)));
    v5 = *(ptr_u *)&local_f0[8];
    v6 = *(ptr_u *)&local_f0[16];
    if (v5 == v6) {
        *(ptr_u *)local_f0 = v5;
        v7 = NULL;
    } else {
        do {
            v8 = *(uint32_u *)v5;
            v9 = (uint64_t)v8 & 0x1ffff;
            if (v9 == 0x1ffff) goto continue_141295c0f;
            v10 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
            if (v10 == NULL) goto continue_141295c0f;
            v11 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
            if (((v11 >> 17) & 0x3ff) != v8 >> 22 || (v12 = v10->f0x30_32, (v11 & v12) != v12)) goto continue_141295c0f;
            v13 = (void *)v10->f0x0_64;
            if (__builtin_expect(!!(v13 != NULL), 1)) {
                *(ptr_u *)local_f0 = v5;
                v7 = ((struct s_141295930_36 *)(((char *)(v13)) + (uint32_t)v9 * v10->f0x8_32));
                goto L_b12;
            }
        continue_141295c0f:
            v5 = ((char *)(v5)) + 4;
        } while (v5 != v6);
        *(ptr_u *)local_f0 = v5;
        v7 = NULL;
    }
L_b12:
    if (v7 == NULL) {
        if (*(int32_u *)(local_f8 + 320) < 10) {
            return;
        }
    }
    v15 = v4 * v4;
    v14 = local_c8;
    for (;;) {
        if ((uint64_t)v7 != local_100) {
            if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v7->f0x20_64 + 612)) != 0) {
                v16 = v7->f0x9c_32;
                v17 = (struct s_141295930_39 *)sub_144dd7540(v16);
                if (__builtin_expect(!!(v17 == NULL || (v17->f0x10_8 & 0x20) == 0 || v17->f0x898_64 == 0), 1)) {
                    v18 = (struct s_141295930_40 *)sub_145226dc0(v16);
                    if (v18 != NULL) {
                        if ((uint8_t)sub_1439a4d80(v18->f0x8_64, v18->f0x680_32, ((struct s_1400016d0_33 *)(local_100))) != 0) {
                            v19 = ((char *)((void *)v7)) + 112;
                            local_a8 = *(uint128_t *)v19;
                            sub_144dc3790(&local_a8, &local_88);
                            v20 = v_fsub32x4(v14, local_88);
                            v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
                            v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7))) > v15)) {
                                v23 = (struct s_141295930_44 *)sub_144e63d10(v7->f0x9c_32);
                                if (v23 == NULL) {
                                    local_b8 = *(uint128_t *)v19;
                                    sub_144dc3790(&local_b8, &local_d8);
                                    v24 = local_d8;
                                    v25 = 1.0f;
                                    v26 = 0;
                                } else {
                                    v27 = (struct s_141295930_45 *)v23->f0x928_64;
                                    sub_1406e5a30(((struct s_1406e5a30_0 *)(((char *)((void *)v23)) + 1600)), &local_d8);
                                    v24 = local_d8;
                                    if (v27 == NULL) {
                                        v25 = 1.0f;
                                        v26 = 0;
                                    } else {
                                        v28 = VCALL(v27, 5)(v27);
                                        v25 = as_f32((uint32_t)v28) + as_f32((uint32_t)v28);
                                        v26 = v27->f0x28_32 ^ 0x80000000;
                                    }
                                }
                                v29 = (struct s_141295930_46 *)local_f8;
                                v30 = v29->f0x140_32;
                                v29->f0x140_32 = v30 + 1;
                                v31 = ((char *)((void *)v29)) + ((int64_t)v30 << 5);
                                *(uint128_t *)v31 = v24;
                                *(float_u *)(((char *)(v31)) + 16) = v25;
                                *(uint32_u *)(((char *)(v31)) + 20) = v26;
                            }
                        }
                    }
                }
            }
        }
        v5 = ((char *)(v5)) + 4;
        for (;;) {
            if (v5 == v6) {
                *(ptr_u *)local_f0 = v5;
                v7 = NULL;
                break;
            }
            v32 = *(uint32_u *)v5;
            v33 = (uint64_t)v32 & 0x1ffff;
            if (v33 != 0x1ffff) {
                v34 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v32 >> 17) & 0x1f) << 3))));
                if (v34 != NULL) {
                    v35 = *(uint32_u *)(v34->f0x28_64 + (v33 << 2));
                    if (((v35 >> 17) & 0x3ff) == v32 >> 22) {
                        v36 = v34->f0x30_32;
                        if ((v35 & v36) != v36) {
                            v37 = 0;
                            goto continue_b26;
                        }
                        v37 = (uint32_t)v33 * v34->f0x8_32 + v34->f0x0_64;
                        goto continue_b26;
                    }
                }
            }
            v37 = 0;
        continue_b26:
            if (v37 != 0) {
                *(ptr_u *)local_f0 = v5;
                v38 = *(uint32_u *)v5;
                v39 = (uint64_t)v38 & 0x1ffff;
                if (v39 == 0x1ffff) {
                    v7 = NULL;
                    break;
                }
                v40 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v38 >> 17) & 0x1f) << 3))));
                if (v40 == NULL) {
                    v7 = NULL;
                    break;
                }
                v41 = v40->f0x30_32;
                v42 = *(uint32_u *)(v40->f0x28_64 + (v39 << 2));
                v7 = (struct s_141295930_36 *)((((v38 >> 22) ^ ((v42 >> 17) & 0x3ff)) | ((v42 & v41) ^ v41)) != 0 ? 0 : v40->f0x8_32 * (uint32_t)v39 + v40->f0x0_64);
                break;
            }
            v5 = ((char *)(v5)) + 4;
        }
        if (v7 != NULL) continue;
        if (*(int32_u *)(local_f8 + 320) <= 9) break;
    }
    return;
}

void sub_141295d80(struct s_141295d80_0 *a1)
{
    struct s_141295d80_32 *v1;
    uint128_t v2, v3, v4, v8, v9, v10, v11, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62,
        v63, v64, v65, v66, v67, v68, v69, v70, v71, v72;
    uint32_t v5;
    uint64_t v6;
    v256_t v7;
    float v13;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_138[64];
    uint128_t local_f8;
    uint8_t local_e8[48];

    v1 = (struct s_141295d80_32 *)sub_140be2d00(((uint32_t)(a1)));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        sub_14520bd90(local_138);
        v2 = sub_143ddc150();
        v3 = sub_1453d3cd0();
        v4 = *(uint128_t *)&local_138[48];
        v5 = v2;
    } else {
        v6 = (v1->f0x29c_8 & 2) != 0 ? (uint64_t)v1 + 208 : (uint64_t)v1 + 32;
        v7 = *(v256_u *)v6;
        *(v256_u *)&local_138[16] = *(v256_u *)(v6 + 16);
        *(v256_u *)local_138 = v7;
        v8 = *(uint128_t *)(v6 + 48);
        v9 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v8, v8, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v3 = *(uint32_u *)(v6 + 80);
        v4 = v_fmuladd32x4(v_shuffle64x2(v9, v9, 1, 3), 0x4200000042000000, v8);
        v5 = *(uint32_u *)(v6 + 84);
    }
    v10 = sub_14073c0d0();
    v11 = *(uint128_t *)&local_138[16];
    v12 = tanf(as_f32((uint32_t)v3) * 0.008726646f);
    v13 = as_f32((uint32_t)v10) * as_f32((uint32_t)v12);
    v14 = atanf(v12);
    v15 = atanf(v13);
    v16 = tanf(as_f32((uint32_t)v14) * 0.99999994f);
    v17 = tanf(0.99999994f * as_f32((uint32_t)v15));
    v18 = (uint32_t)v16;
    v19 = v_fmul32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), *(uint128_u *)&local_138[32]);
    v20 = (uint32_t)v17;
    v21 = v_fmul32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), *(uint128_u *)local_138);
    local_188 = v11;
    *(uint128_t *)(((char *)((void *)a1)) + 528) = v4;
    v22 = v_fadd32x4(v11, v19);
    v23 = v_shuffle32x4((uint128_t)v5, (uint128_t)v5, 0, 0, 0, 0);
    local_148 = v22;
    v24 = v_fmul32x4(v23, v_fsub32x4(v22, v21));
    v25 = v_fsub32x4(v11, v19);
    v26 = v_fmul32x4(v23, v_fadd32x4(v22, v21));
    v27 = v_shuffle32x4(v24, v24, 1, 2, 4, 7);
    v28 = v_shuffle32x4(v24, v24, 2, 0, 5, 7);
    v29 = v_shuffle32x4(v26, v26, 1, 2, 4, 7);
    local_178 = v25;
    v30 = v_fmul32x4(v23, v_fsub32x4(v25, v21));
    v31 = v_shuffle32x4(v26, v26, 2, 0, 5, 7);
    v32 = v_fmul32x4(v23, v_fadd32x4(v25, v21));
    v33 = v_fmuladd32x4(v_fneg32x4(v29), v28, v_fmul32x4(v27, v31));
    v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
    v37 = rsqrtps(v36);
    v38 = v_shuffle32x4(v30, v30, 1, 2, 4, 7);
    v39 = v_shuffle32x4(v30, v30, 2, 0, 5, 7);
    local_158 = v_fmul32x4(v33, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v37, v37), v36), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37));
    v40 = v_fmuladd32x4(v_fneg32x4(v39), v27, v_fmul32x4(v28, v38));
    v41 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
    v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
    v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
    v44 = rsqrtps(v43);
    local_168 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v44, v44), v43), u128(0x3f0000003f000000, 0x3f0000003f000000)), v44, v44), v40);
    v45 = v_shuffle32x4(v32, v32, 2, 0, 5, 7);
    v46 = v_shuffle32x4(v32, v32, 1, 2, 4, 7);
    v47 = v_fmuladd32x4(v_fneg32x4(v46), v31, v_fmul32x4(v29, v45));
    v48 = v_fmuladd32x4(v_fneg32x4(v38), v45, v_fmul32x4(v39, v46));
    v49 = v_shuffle32x4(v_fmul32x4(v47, v47), 0, 0, 1, 2, 7);
    v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
    v51 = v_shuffle32x4(v_fmul32x4(v48, v48), 0, 0, 1, 2, 7);
    v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
    v53 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
    v54 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
    v55 = rsqrtps(v53);
    v56 = rsqrtps(v54);
    v57 = v_fadd32x4(v4, v26);
    v58 = local_188;
    *(uint128_t *)(((char *)((void *)a1)) + 544) = v58;
    v59 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v57, v_fadd32x4(v4, v30)));
    *(uint128_t *)(((char *)((void *)a1)) + 560) = v59;
    local_f8 = v58;
    sub_1452445a0(local_e8, &local_f8);
    v60 = *(uint128_t *)local_e8;
    v61 = *(uint128_t *)&local_e8[32];
    v62 = v_shuffle32x4(v60, v61, 0, 4, 1, 5);
    v63 = *(uint128_t *)&local_e8[16];
    v64 = v_shuffle32x4(v63, 0, 0, 4, 1, 5);
    v65 = v_shuffle32x4(v_shuffle32x4(v60, v61, 2, 6, 3, 7), v_shuffle32x4(v63, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v66 = v_shuffle32x4(v62, v64, 0, 4, 1, 5);
    v67 = v_shuffle32x4(v62, v64, 2, 6, 3, 7);
    v68 = (uint32_t)v59;
    v69 = (uint32_t)v57;
    v70 = local_158;
    v71 = v_fadd32x4(local_178, local_148);
    *(uint128_t *)(((char *)((void *)a1)) + 576) = v_fmuladd32x4(v65, v_shuffle32x4(v57, v57, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v67), v_shuffle32x4(v57, v57, 1, 1, 5, 5), v_fmuladd32x4(v_fneg32x4(v66), v_shuffle32x4(v69, v69, 0, 0, 0, 0), v_fmuladd32x4(v65, v_shuffle32x4(v59, v59, 2, 2, 6, 6), v_fmuladd32x4(v67, v_shuffle32x4(v59, v59, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v68, v68, 0, 0, 0, 0), v66)))))));
    v72 = local_168;
    *(uint128_t *)(((char *)((void *)a1)) + 16) = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v23, v71, v_fadd32x4(v4, v4)));
    *(uint128_t *)(((char *)((void *)a1)) + 32) = v58;
    *(uint128_t *)(((char *)((void *)a1)) + 48) = v4;
    *(uint128_t *)(((char *)((void *)a1)) + 64) = v70;
    *(uint128_t *)(((char *)((void *)a1)) + 80) = v4;
    *(uint128_t *)(((char *)((void *)a1)) + 96) = v72;
    *(uint128_t *)(((char *)((void *)a1)) + 112) = v4;
    *(uint128_t *)(((char *)((void *)a1)) + 128) = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v55, v55), v53), u128(0x3f0000003f000000, 0x3f0000003f000000)), v55, v55), v47);
    a1->f0x4_32 = 5;
    *(uint128_t *)(((char *)((void *)a1)) + 144) = v4;
    *(uint128_t *)(((char *)((void *)a1)) + 160) = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v56, v56), v54), u128(0x3f0000003f000000, 0x3f0000003f000000)), v56, v56), v48);
    return;
}

void sub_1412961e0(struct s_1412961e0_0 *a1)
{
    struct s_1412961e0_32 *v1;
    struct s_1412961e0_33 *v2;
    uint128_t v3, v5, v25, v26, v27, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60,
        v61, v62, v63, v64, v65, v66;
    uint8_t v4;
    uint32_t v6, v12, v13, v16, v17, v67, v68, v71;
    uint64_t v7, v8, v11, v14, v28, v70;
    void *v9, *v10, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v69;
    struct s_1412961e0_34 *v15;
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = (struct s_1412961e0_32 *)sub_1450bd950(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = (struct s_1412961e0_33 *)v1->f0x2148_64;
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return;
    }
    local_c8 = *(uint128_t *)(((char *)((void *)v2)) + 0x30560);
    v3 = local_c8;
    v4 = v2->f0x30510_8;
    if ((v4 & 2) != 0) {
        if ((v2->f0x3072c_8 & 0x20) != 0) {
            local_b8 = u128(0x7f8000007f800000, 0x7f8000007f800000);
            sub_140e1ab80(a1, &local_c8, &local_b8, 0);
            v5 = local_b8;
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v5 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                v5 = v3;
            }
            v3 = v5;
        }
    } else if ((v4 & 4) != 0) {
        v3 = *(uint128_t *)(((char *)((void *)v2)) + 0x306f0);
    }
    if (__builtin_expect(!!(v2->f0x35aec_32 == 0), 0)) {
        return;
    }
    v6 = 0;
    for (;;) {
        v7 = (uint64_t)v6 * 272;
        v8 = v2->f0x35af0_64 + v7;
        if (*(uint8_t *)(v8 + 148) == 3) {
            v9 = (void *)v2->f0x35b10_64;
            v10 = (void *)(v8 + 150);
            v11 = *(uint16_u *)v10;
            v12 = (uint32_t)sub_143add5b0(v2->f0x35b08_32, v9, v11);
            if (__builtin_expect(!!(v12 != -1), 0)) {
                v13 = *(uint32_u *)(v8 + 156);
                v14 = (uint64_t)v13 & 0x1ffff;
                if (v14 != 0x1ffff) {
                    v15 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3))));
                    if (v15 != NULL) {
                        v16 = *(uint32_u *)(v15->f0x28_64 + (v14 << 2));
                        if (((v16 >> 17) & 0x3ff) == v13 >> 22) {
                            v17 = v15->f0x30_32;
                            if ((v16 & v17) == v17) {
                                v18 = (void *)v15->f0x0_64;
                                if (v18 != NULL) {
                                    v19 = ((char *)(v18)) + (uint32_t)v14 * v15->f0x8_32;
                                    v20 = *(ptr_u *)(((char *)(v19)) + 56);
                                    if (!(v20 == NULL)) {
                                        v21 = ((char *)(v20)) + 128;
                                        v22 = ((char *)(v20)) + 80;
                                        v23 = ((char *)(v20)) + 96;
                                        v24 = ((char *)(v20)) + 112;
                                    } else {
                                        v21 = ((char *)(v19)) + 112;
                                        v22 = ((char *)(v19)) + 64;
                                        v23 = ((char *)(v19)) + 80;
                                        v24 = ((char *)(v19)) + 96;
                                    }
                                    v25 = *(uint128_t *)v21;
                                    v26 = *(uint128_t *)v22;
                                    v27 = *(uint128_t *)v23;
                                    v28 = (v12 & 0xf) * 80 + ((uint64_t)v9 + (uint64_t)(v12 >> 4) * 1296);
                                    v29 = *(uint32_u *)(v28 + 68);
                                    v30 = *(uint32_u *)(v28 + 72);
                                    v31 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v25, v25, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                    v32 = *(uint32_u *)(v28 + 64);
                                    v33 = v_fmuladd32x4(v_shuffle64x2(v31, v31, 1, 3), 0x4200000042000000, v25);
                                    v34 = *(uint128_t *)v24;
                                    *(uint128_t *)(v8 + 64) = v_fmuladd32x4(v34, v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fmuladd32x4(v27, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmuladd32x4(v26, v_shuffle32x4(v32, v32, 0, 0, 0, 0), v33)));
                                    v35 = *(uint32_u *)(v28 + 80);
                                    v36 = *(uint32_u *)(v28 + 84);
                                    v37 = *(uint32_u *)(v28 + 88);
                                    *(uint128_t *)(v8 + 80) = v_fmuladd32x4(v34, v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_fmuladd32x4(v27, v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_fmuladd32x4(v26, v_shuffle32x4(v35, v35, 0, 0, 0, 0), v33)));
                                    v38 = *(uint32_u *)(v28 + 32);
                                    v39 = *(uint32_u *)(v28 + 36);
                                    v40 = *(uint32_u *)(v28 + 40);
                                    v41 = v_fmuladd32x4(v34, v_shuffle32x4(v40, v40, 0, 0, 0, 0), v_fmuladd32x4(v27, v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_fmuladd32x4(v26, v_shuffle32x4(v38, v38, 0, 0, 0, 0), v33)));
                                    *(uint128_t *)v8 = v41;
                                    v42 = *(uint32_u *)(v28 + 48);
                                    v43 = *(uint32_u *)(v28 + 52);
                                    v44 = *(uint32_u *)(v28 + 56);
                                    v45 = v_fmuladd32x4(v34, v_shuffle32x4(v44, v44, 0, 0, 0, 0), v_fmuladd32x4(v27, v_shuffle32x4(v43, v43, 0, 0, 0, 0), v_fmuladd32x4(v26, v_shuffle32x4(v42, v42, 0, 0, 0, 0), v33)));
                                    v46 = v_fsub32x4(v41, v3);
                                    *(uint128_t *)(v8 + 16) = v45;
                                    v47 = v_shuffle32x4(v_fmul32x4(v46, v46), 0, 0, 1, 2, 7);
                                    v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
                                    v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
                                    if (as_f32((uint32_t)v49) > 6.25f || (v50 = v_fsub32x4(v45, v3), v51 = v_shuffle32x4(v_fmul32x4(v50, v50), 0, 0, 1, 2, 7), v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7)), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7))) > 6.25f)) {
                                        v53 = v_fsub32x4(v45, v41);
                                        v54 = v_shuffle32x4(v_fmul32x4(v53, v53), 0, 0, 1, 2, 7);
                                        v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
                                        v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
                                        if ((v_fcmp_uge32x4(0, v56) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                                            v57 = v_shuffle32x4(v_fmul32x4(v53, v46), 0, 0, 1, 2, 7);
                                            v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
                                            v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
                                            v60 = v_fmuladd32x4(v59, v59, v_fmul32x4(v56, v_fsub32x4(u128(0x40c8000040c80000, 0x40c8000040c80000), v49)));
                                            if ((v_fcmp_uge32x4(v60, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                                                if ((v_fcmp_uge32x4(u128(0x40c8000040c80000, 0x40c8000040c80000), v49) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                                                    v61 = rcpps(v56);
                                                    v62 = rsqrtps(v60);
                                                    v63 = v_fmul32x4(v_fadd32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v60) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v62, v62), v60), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v62, v62), v60), v59), v_fmuladd32x4(v_fmuladd32x4(v61, v56, u128(0xbf800000bf800000, 0xbf800000bf800000)), v61, v_fneg32x4(v61)));
                                                    if ((v_fcmp_uge32x4(v63, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                                                        if ((uint8_t)movemask32x4(v_fcmp_uge32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v63)) != 0) goto L_b15;
                                                    }
                                                } else if ((v_fcmp_uge32x4(v56, u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                                                    v64 = v_fadd32x4(v53, v46);
                                                    v65 = v_shuffle32x4(v_fmul32x4(v64, v64), 0, 0, 1, 2, 7);
                                                    v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
                                                    if ((uint8_t)movemask32x4(v_fcmp_uge32x4(u128(0x40c8000040c80000, 0x40c8000040c80000), v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7)))) == 0) goto L_b15;
                                                }
                                            }
                                        }
                                        v67 = v2->f0x35aec_32 - 1;
                                        if (v67 <= v6) {
                                            v68 = v67;
                                        } else {
                                            v69 = (void *)v2->f0x35af0_64;
                                            memcpy(((char *)(v69)) + v7, ((char *)(v69)) + (uint64_t)v67 * 272, 272);
                                            v68 = v2->f0x35aec_32 - 1;
                                            v11 = *(uint16_u *)v10;
                                        }
                                        v2->f0x35aec_32 = v68;
                                        v70 = sub_143add5b0(v2->f0x35b08_32, ((void *)(v2->f0x35b10_64)), v11);
                                        if ((uint32_t)v70 != -1) {
                                            sub_143add670(((struct s_140003fc0_0 *)(((char *)((void *)v2)) + 0x35b08)), (uint32_t)v70);
                                        }
                                        v6 = v6 - 1;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    L_b15:
        v71 = v6 + 1;
        if (v71 >= v2->f0x35aec_32) break;
        v6 = v71;
    }
    return;
}

void sub_141296710(void *a1, uint16_t a2, struct s_144fe0120_1 *a3, void *a4)
{
    void *v1, *v23, *v28, *v39, *v40, *v41, *v45, *v62, *v72, *v73;
    uint64_t v2, v3, v10, v11, v31, v38, v53, v54, v58;
    struct s_141296710_35 *v4;
    float v5, v6, v25, v27, v65, v70;
    struct s_141296710_36 *v7, *v13;
    uint32_t v8, v63, v71;
    uint128_t v9, v12, v14, v15, v16, v17, v32, v33, v34, v35, v36, v44, v46, v47, v48, v49, v50, v51,
        v52, v55, v56, v57, v59, v60, v61, v67, v68, v69;
    bool v18;
    struct s_141296710_37 *v19;
    int32_t v20, v21, v22, v26, v30, v37, v42, v43, v66;
    struct s_141296710_38 *v24;
    int64_t v29, v64;
    uint8_t local_1d8[48];
    uint8_t local_1a8[32];
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[116];
    uint128_t local_98;

    v1 = ((char *)(a4)) + 1440;
    *(uint32_u *)v1 = 0;
    if (__builtin_expect(!!(a2 == 0), 1)) {
        return;
    }
    v2 = (uint32_t)a2 << 3;
    v3 = 0;
    for (;;) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_u *)(((char *)(a1)) + v3) + 8) + 42) == 1) break;
        v3 = v3 + 8;
        if (v2 == v3) {
            return;
        }
    }
    v4 = ((struct s_140014c20_0 *)(*(ptr_u *)(*(uint64_u *)&g_14a9ec5b0 + 24)));
    if (v4 == NULL) {
        return;
    }
    v5 = *(float_u *)&g_149a62870;
    v6 = v5 * v5;
    v7 = (struct s_141296710_36 *)sub_142e8ffa0(v4, a3, 0x80080, v5);
    if (__builtin_expect(!!(v7 == NULL), 0)) {
        local_128 = *(uint128_t *)(((char *)((void *)a3)) + 112);
        sub_144dc3790(&local_128, local_118);
        v8 = v4->f0x8_32;
        if (v8 == 0) {
            return;
        }
        v9 = *(uint128_t *)local_118;
        v10 = (v8 < 64 ? v8 : 64) << 4;
        v11 = 0;
        v12 = 0x4cbebc20;
        v7 = NULL;
        do {
            v13 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)((void *)v4)) + v11 + 24)));
            if (v13 == NULL) goto continue_b44;
            if ((uint8_t)sub_144fe0120(v13, a3, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1) != 0) goto continue_b44;
            local_178 = *(uint128_t *)(((char *)((void *)v13)) + 112);
            sub_144dc3790(&local_178, &local_158);
            v14 = v_fsub32x4(v9, local_158);
            v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            v18 = ((uint8_t)(v_fcmp_olt32x4(v17, v12) & v_fcmp_olt32x4(v17, (uint128_t)as_u32(v6))) & 1) != 0;
            if (__builtin_expect(!!(!v18), 0)) {
                v17 = v12;
            }
            v12 = v17;
            v7 = v18 ? v13 : v7;
        continue_b44:
            v11 = v11 + 16;
        } while (v10 != v11);
        if (v7 == NULL) {
            return;
        }
    }
    v19 = (struct s_141296710_37 *)sub_144edb790(v7->f0x9c_32);
    if (v19 == NULL) {
        return;
    }
    *(uint32_u *)&local_118[112] = 0;
    local_98 = 0;
    local_138 = *(uint128_t *)(((char *)((void *)v7)) + 112);
    sub_144dc3790(&local_138, &local_98);
    v20 = *(uint32_u *)&local_118[112];
    *(uint32_u *)&local_118[112] = v20 + 1;
    *(uint128_t *)(local_1d8 + ((int64_t)v20 << 4) + 192) = local_98;
    v21 = *(uint32_u *)v1;
    *(uint32_u *)v1 = v21 + 1;
    v22 = *(uint32_u *)&local_118[112];
    v23 = ((char *)(a4)) + (int64_t)v21 * 144;
    *(uint32_u *)(((char *)(v23)) + 112) = v22;
    if (v22 != 0) {
        memcpy(v23, local_118, (int64_t)v22 << 4);
    }
    *(uint128_t *)(((char *)(v23)) + 128) = local_98;
    v24 = (struct s_141296710_38 *)v19->f0x1888_64;
    if (v24 == NULL) {
        return;
    }
    v25 = *(float_u *)&g_149a62874;
    local_148 = *(uint128_t *)(((char *)((void *)a3)) + 112);
    sub_144dc3790(&local_148, &local_168);
    v26 = v24->f0x1c98_32;
    if (v26 < 1) {
        return;
    }
    v27 = v25 * v25;
    v28 = ((char *)((void *)v24)) + 5320;
    *(ptr_u *)&local_1a8[24] = ((char *)(a4)) + 272;
    v29 = 0;
    v30 = v26;
    do {
        v31 = ((uint64_t)(sub_144f3a220(*(uint32_u *)(((char *)(v28)) + v29 * 40 + 16))));
        if (v31 == 0 || v31 == (uint64_t)v7) goto continue_b17;
        local_188 = *(uint128_t *)(v31 + 112);
        sub_144dc3790(&local_188, local_1a8);
        v32 = *(uint128_t *)local_1a8;
        v33 = local_168;
        v34 = v_fsub32x4(v33, v32);
        v35 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
        v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7))) > v6)) {
            v37 = *(uint32_u *)v1;
            if (v37 >= 1) {
                v38 = 0;
                v39 = a4;
                do {
                    v40 = ((char *)(a4)) + v38 * 144;
                    v41 = ((char *)(v40)) + 112;
                    v42 = *(uint32_u *)v41;
                    if (v42 == 7) goto continue_b23;
                    v43 = v42 + 1;
                    v44 = (uint128_t)as_u32((float)v42);
                    v45 = ((char *)(v40)) + 128;
                    v46 = (uint128_t)as_u32((float)v43);
                    v47 = v_shuffle32x4(v46, v46, 0, 0, 0, 0);
                    v48 = rcpps(v47);
                    v49 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v48, v47, u128(0xbf800000bf800000, 0xbf800000bf800000))), v48, v48), v_fmuladd32x4(v_shuffle32x4(v44, v44, 0, 0, 0, 0), *(uint128_u *)v45, v32));
                    v50 = v_fsub32x4(v49, v32);
                    v51 = v_shuffle32x4(v_fmul32x4(v50, v50), 0, 0, 1, 2, 7);
                    v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7))) > v27) goto continue_b23;
                    if (v42 >= 1) {
                        v53 = (uint64_t)(uint32_t)v42 << 4;
                        v54 = 0;
                        do {
                            v55 = v_fsub32x4(v49, *(uint128_u *)(((char *)(v39)) + v54));
                            v56 = v_shuffle32x4(v_fmul32x4(v55, v55), 0, 0, 1, 2, 7);
                            v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
                            if (!(v27 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7))))) goto continue_b23;
                            v54 = v54 + 16;
                        } while (v53 != v54);
                    }
                    *(uint128_t *)v45 = v49;
                    *(uint32_u *)v41 = v43;
                    v58 = ((int64_t)v42 << 4) + (uint64_t)v40;
                    *(uint128_t *)v58 = *(uint128_t *)local_1a8;
                    goto L_b47;
                continue_b23:
                    v38 = v38 + 1;
                    v39 = ((char *)(v39)) + 144;
                } while (v38 != (uint64_t)v37);
                if (v37 == 10) {
                    v59 = v_fsub32x4(v32, v33);
                    v60 = v_shuffle32x4(v_fmul32x4(v59, v59), 0, 0, 1, 2, 7);
                    v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
                    v62 = *(ptr_u *)&local_1a8[24];
                    v63 = 0xffffffff;
                    v64 = 1;
                    v65 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7)));
                    v66 = 10;
                    do {
                        v67 = v_fsub32x4(*(uint128_t *)v62, v33);
                        v68 = v_shuffle32x4(v_fmul32x4(v67, v67), 0, 0, 1, 2, 7);
                        v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
                        v70 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7)));
                        v71 = !(v70 > v65) ? v63 : (uint32_t)v64;
                        if (v71 != -1) {
                            *(uint32_u *)(((char *)(v62)) - 16) = 1;
                            *(uint128_t *)(((char *)(v62)) - 128) = *(uint128_t *)local_1a8;
                            *(uint128_t *)v62 = *(uint128_t *)local_1a8;
                            v66 = *(uint32_u *)v1;
                        }
                        v64 = v64 + 1;
                        v62 = ((char *)(v62)) + 144;
                        v63 = v71;
                        v65 = f32_max_x86(v70, v65);
                    } while (v64 < v66);
                    v30 = v24->f0x1c98_32;
                    goto continue_b17;
                }
            }
            *(uint32_u *)v1 = v37 + 1;
            v72 = ((char *)(a4)) + (int64_t)v37 * 144;
            *(uint32_u *)(((char *)(v72)) + 112) = 1;
            *(uint128_t *)v72 = *(uint128_t *)local_1a8;
            v73 = ((char *)(v72)) + 128;
            *(uint128_t *)v73 = *(uint128_t *)local_1a8;
        L_b47:
            v30 = v24->f0x1c98_32;
        } else {
            v30 = v24->f0x1c98_32;
        }
    continue_b17:
        v29 = v29 + 1;
    } while (v29 < v30);
    return;
}
