#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14074d170.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140008c80.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/audio/audio_14007a7f0.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/camera/camera_140092750.h"
#include "americas/src/sub_story/game/audio/audio_140094770.h"
#include "americas/src/sub_story/game/camera/camera_1401162b0.h"
#include "americas/src/sub_story/game/peds/peds_1401b3540.h"
#include "americas/src/sub_story/game/peds/peds_140340410.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_140458660.h"
#include "americas/src/sub_story/game/renderer/renderer_14045c620.h"
#include "americas/src/sub_story/game/audio/audio_140e07810.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/system/system_141d6ba10.h"
#include "americas/src/sub_story/game/audio/audio_1420cc5e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1424e5c40.h"
#include "americas/src/sub_story/game/audio/GoalRotationOffsetsKeyedArray.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/system/system_144deb740.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/audio/audio_144e96700.h"
#include "americas/src/sub_story/game/audio/audio_144eb7c30.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/task/ai_145074600.h"
#include "americas/src/sub_story/game/renderer/renderer_145076f90.h"
#include "americas/src/sub_story/game/renderer/renderer_145076fb0.h"
#include "americas/src/sub_story/game/renderer/renderer_145076fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_145077030.h"
#include "americas/src/sub_story/game/renderer/renderer_1450770c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145077110.h"
#include "americas/src/sub_story/game/renderer/renderer_145077190.h"
#include "americas/src/sub_story/game/renderer/renderer_1450778a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450778b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145077c30.h"
#include "americas/src/sub_story/game/renderer/renderer_145077c80.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_14074d170(struct s_14074d170_0 *a1, struct s_14074d2a0_0 *a2)
{
    struct s_14045a6c0_1 *v1;
    uint32_t v2, v4, v7, v8, v10;
    uint64_t v3, v5, v11, v12, v13;
    struct s_14074d170_32 *v6;
    void *v9;
    uint8_t local_50[16];
    uint8_t local_40[8];

    *(ptr_u *)&local_50[8] = local_40;
    *(uint64_u *)local_50 = 1;
    v1 = (struct s_14045a6c0_1 *)a1->f0x8_64;
    sub_14074d2a0(a2, ((uint64_t)(sub_144df8430(((void *)(a1->f0x0_64))))), v1, ((struct s_140003fc0_0 *)(local_50)));
    v2 = *(uint32_u *)&local_50[4];
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = 0;
        v4 = v2;
        do {
            v5 = *(uint64_u *)(*(uint64_u *)&local_50[8] + (v3 << 3));
            if (v5 == 0) goto continue_b6;
            v6 = (struct s_14074d170_32 *)a1->f0x0_64;
            v7 = v6->f0xc_32;
            if (__builtin_expect(!!(v7 == v6->f0x8_32), 0)) {
                v8 = (v7 > 1 ? v7 >> 1 : 1) + v7;
                v9 = (void *)sub_144d9c140(8, (uint64_t)v8 << 3);
                v10 = v6->f0xc_32;
                if (v10 != 0) {
                    memcpy(v9, ((void *)(v6->f0x10_64)), (uint64_t)v10 << 3);
                }
                v11 = v6->f0x10_64;
                if (v11 != 0) {
                    sub_144d9c130(v11);
                }
                v6->f0x10_64 = (uint64_t)v9;
                v6->f0x8_32 = v8;
                v12 = v6->f0xc_32;
            } else {
                v12 = v7;
                v9 = (void *)v6->f0x10_64;
            }
            v6->f0xc_32 = v12 + 1;
            *(uint64_u *)(((char *)(v9)) + ((uint64_t)(uint32_t)v12 << 3)) = v5;
            v4 = *(uint32_u *)&local_50[4];
        continue_b6:
            v3 = v3 + 1;
        } while (v3 < v4);
    }
    *(uint32_u *)&local_50[4] = 0;
    v13 = *(uint64_u *)&local_50[8];
    if (__builtin_expect(!!((uint64_t)local_40 != v13 && v13 != 0), 0)) {
        sub_144d9c130(v13);
    }
    return 0;
}

void sub_14074d2a0(struct s_14074d2a0_0 *a1, uint64_t a2, struct s_14045a6c0_1 *a3, struct s_14074d2a0_3 *a4)
{
    uint32_t v1, v6, v15, v17, v18;
    void *v2, *v20;
    uint64_t v3, v4, v5, v7, v8, v9, v11, v12, v16, v19, v21;
    struct s_14074d2a0_32 *v10;
    uint128_t v13, v14;
    uint8_t local_a8[16];
    uint8_t local_98[16];

    *(uint64_u *)&local_98[8] = a2;
    *(ptr_u *)&local_a8[8] = local_98;
    *(uint64_u *)local_a8 = 1;
    v1 = a1->f0x25c_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v3 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 5);
        v2 = (void *)a1->f0x260_64;
        v4 = 0;
        do {
            v5 = *(uint64_u *)(((char *)(v2)) + v4);
            v6 = *(uint32_u *)&local_a8[4];
            if (v6 == *(uint32_u *)local_a8) {
                sub_1424e5c40(((struct s_140003fc0_0 *)(local_a8)), (v6 > 1 ? v6 >> 1 : 1) + v6);
                v7 = *(uint32_u *)&local_a8[4];
            } else {
                v7 = v6;
            }
            v8 = *(uint64_u *)&local_a8[8];
            v4 = v4 + 48;
            *(uint32_u *)&local_a8[4] = v7 + 1;
            *(uint64_u *)(v8 + ((uint64_t)(uint32_t)v7 << 3)) = v5;
        } while (v3 != v4);
        if (*(uint32_u *)&local_a8[4] != 0) {
            v9 = 0;
            do {
                v10 = ((struct s_1401b6170_1 *)(*(ptr_u *)(*(uint64_u *)&local_a8[8] + (v9 << 3))));
                if (v10 == NULL) {
                    v11 = sub_14074d580(a1, (uint32_t)v9, *(uint64_u *)&local_98[8], a3);
                } else {
                    if (__builtin_expect(!!((uint8_t)sub_144da4370((v8 & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)&g_14ab7ef10 + 562)) != 0), 1)) {
                        if ((uint8_t)sub_145074f70(a1, a3) == 0) {
                            v10->f0x10_32 = 0;
                        } else {
                            v12 = (uint32_t)v9;
                            v13 = sub_144eb7db0(a1, v12);
                            if (0.001f >= as_f32((uint32_t)v13)) {
                                if (__builtin_expect(!!((uint8_t)sub_1401b4dc0(a1->f0x1c_32, a1->f0x3f_8) == 0), 1)) {
                                    v10->f0x10_32 = 0;
                                    goto L_b18;
                                }
                            }
                            v10->f0x10_32 = ~insert128(v13, (uint32_t)-(int32_t)(as_f32((uint32_t)v13) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v13))), 0, 32);
                            v14 = VCALL(a1, 5)(a1, v12);
                            v10->f0x14_32 = ~insert128(v14, (uint32_t)-(int32_t)(as_f32((uint32_t)v14) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v14))), 0, 32);
                            v11 = sub_14074d570(((void *)(a1->f0x260_64)), (uint32_t)v9);
                            if (v11 != 0) goto L_b11;
                            sub_145076fe0(a1);
                        }
                    L_b18:
                        v15 = a4->f0x4_32;
                        if (__builtin_expect(!!(v15 == a4->f0x0_32), 0)) {
                            sub_1424e5c40(a4, (v15 > 1 ? v15 >> 1 : 1) + v15);
                            v16 = a4->f0x4_32;
                        } else {
                            v16 = v15;
                        }
                        v8 = a4->f0x8_64;
                        a4->f0x4_32 = v16 + 1;
                        *(uint64_u *)(v8 + ((uint64_t)(uint32_t)v16 << 3)) = 0;
                        goto continue_b13;
                    }
                    v10->f0x10_32 = 0;
                    v11 = sub_14074d580(a1, (uint32_t)v9, *(uint64_u *)&local_98[8], a3);
                }
            L_b11:
                v17 = a4->f0x4_32;
                if (v17 == a4->f0x0_32) {
                    v18 = v17 >> 1;
                    ((void (*)(FD_ANYARGS))sub_1424e5c40)(a4, (v17 > 1 ? v18 : 1) + v17, (uint8_t)v18);
                    v19 = a4->f0x4_32;
                } else {
                    v19 = v17;
                }
                v8 = (uint32_t)v19;
                v20 = (void *)a4->f0x8_64;
                a4->f0x4_32 = v19 + 1;
                *(uint64_u *)(((char *)(v20)) + (v8 << 3)) = v11;
            continue_b13:
                v9 = v9 + 1;
            } while (v9 < *(uint32_u *)&local_a8[4]);
        }
    }
    *(uint32_u *)&local_a8[4] = 0;
    v21 = *(uint64_u *)&local_a8[8];
    if (__builtin_expect(!!((uint64_t)local_98 != v21 && v21 != 0), 1)) {
        sub_144d9c130(v21);
    }
    return;
}

uint64_t sub_14074d570(void *a1, uint32_t a2)
{
    return *(uint64_u *)(((char *)(a1)) + (uint64_t)a2 * 48);
}

uint64_t sub_14074d580(struct s_14074d580_0 *a1, uint32_t a2, uint64_t a3, struct s_14045a6c0_1 *a4)
{
    uint64_t v1, v3;
    struct s_14074d580_32 *v2;
    uint8_t local_68[64];

    sub_145076fe0(a1);
    if ((uint8_t)sub_14045a6b0(a1, a4) != 0) {
        sub_1450770c0(a1);
        sub_145077030(((struct s_1400525e0_35 *)(a1->f0x20_64)), ((struct s_14445ca30_32 *)(local_68)));
        v1 = a2;
        sub_145077190(a1, ((void *)(a1->f0x50_64 + (v1 << 4) + 8)), ((struct s_14445ca30_32 *)(local_68)), a2);
        sub_145076fb0(((struct s_1400525e0_35 *)(a1->f0x20_64)), ((struct s_14445ca30_32 *)(local_68)));
        sub_145077190(a1, ((char *)((void *)a1)) + 8, ((struct s_14445ca30_32 *)(local_68)), a2);
        sub_145076f90(((struct s_145076f90_0 *)(local_68)), a1, a2, a3);
        v2 = (struct s_14074d580_32 *)sub_14074d680(((struct class_1465e86f0 *)(((char *)((void *)a1)) + 592)), ((struct class_14639df50 *)(local_68)));
        if (v2 != NULL) {
            v3 = sub_145077110(a1, v1, ((struct s_1400947e0_0 *)(sub_144e3bfa0(v2))));
            sub_145074f70(a1, a4);
            *(uint32_u *)(v2->f0x8_64 + 16) = 0;
            return (uint8_t)v3 != 0 ? (uint64_t)v2 : 0;
        }
    }
    return 0;
}

void *sub_14074d680(struct s_14074d680_0 *a1, struct s_14074d680_1 *a2)
{
    struct s_144d9e2f0_0 *v1, *v22;
    void *v2, *v20, *v21, *v23;
    struct class_14669ff50 *v3, *v17, *v18, *v19;
    struct s_14074d680_33 *v4;
    uint32_t v5, v27, v28, v29, v31, v32, v35, v36, v37, v39;
    uint64_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v24, v26, v33, v38;
    struct s_14074d680_34 *v25;
    uint128_t v30, v34;
    uint32_t local_ac;
    uint128_t local_a8;
    uint8_t local_98[16];

    v1 = ((struct s_1400525e0_35 *)(*(ptr_u *)(a2->f0x0_64 + 32)));
    local_ac = 4;
    sub_145077c30(v1, &local_ac);
    sub_1450778a0(a2, local_ac);
    v2 = (void *)a1->f0x10_64;
    v3 = ((struct class_14669ff50 *)(*(ptr_u *)v2));
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        sub_140008c80(v1, ((struct s_140008c80_1 *)(local_98)));
        v4 = ((struct s_140072420_39 *)(*(ptr_u *)&local_98[8]));
        if (v4 == NULL) {
            v5 = 26;
        } else {
            v6 = v4->f0x8_64;
            v7 = v6 != 1 ? v6 + (uint64_t)v4 + 8 : 0;
            v8 = (uint64_t)v4->f0x4_32 & 0x7fffffff;
            if (v8 == 0) {
                v5 = 26;
            } else {
                v9 = v8 << 2;
                v10 = 0;
                for (;;) {
                    if (__builtin_expect(!!(*(uint32_u *)(v7 + v10) == 0xda37237a), 1)) {
                        v5 = 0;
                        break;
                    }
                    v10 = v10 + 4;
                    if (v9 == v10) {
                        v11 = 0;
                        do {
                            if (__builtin_expect(!!(*(uint32_u *)(v7 + v11) == 0xb6277e99), 1)) {
                                v5 = 1;
                                goto break_b23;
                            }
                            v11 = v11 + 4;
                        } while (v9 != v11);
                        v12 = 0;
                        do {
                            if (*(uint32_u *)(v7 + v12) == 0x92c3d102) {
                                v5 = 2;
                                goto break_b23;
                            }
                            v12 = v12 + 4;
                        } while (v9 != v12);
                        v13 = 0;
                        do {
                            if (*(uint32_u *)(v7 + v13) == 0xa85e2766) {
                                v5 = 3;
                                goto break_b23;
                            }
                            v13 = v13 + 4;
                        } while (v9 != v13);
                        v14 = 0;
                        do {
                            if (*(uint32_u *)(v7 + v14) == 0xe68ee588) {
                                v5 = 4;
                                goto break_b23;
                            }
                            v14 = v14 + 4;
                        } while (v9 != v14);
                        v15 = 0;
                        for (;;) {
                            if (__builtin_expect(!!(*(uint32_u *)(v7 + v15) == 0xabbfcba7), 0)) {
                                v5 = 5;
                                goto break_b23;
                            }
                            v15 = v15 + 4;
                            if (v9 == v15) {
                                v5 = 26;
                                goto break_b23;
                            }
                        }
                    }
                }
            }
        }
    break_b23:
        v16 = sub_144debc60(v1);
        v17 = (struct class_14669ff50 *)sub_144e96700(((struct s_141035750_0 *)(&g_149fee2c0)));
        if (__builtin_expect(!!(v17 == NULL), 0)) {
            v17 = (struct class_14669ff50 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 208, 16);
            if (v17 == NULL) {
                v18 = ((struct class_14669ff50 *)(*(ptr_u *)v2));
                if (v18 == NULL) goto L_b26;
                *(uint64_u *)v2 = 0;
                v18->vt->vf0_deleting_dtor(v18, 1);
                goto L_b26;
            }
        }
        ((struct class_14669af40 *)((struct class_14669af40 *)v17))->ctor(v5, (uint8_t)v16);
        v19 = ((struct class_14669ff50 *)(*(ptr_u *)v2));
        if (__builtin_expect(!!(v19 == v17), 0)) {
            v17->vt = ((struct class_14669ff50_vtbl *)((void *)&g_14669ff50));
            v20 = (void *)v17->f0x38_64;
            if (v20 != NULL) {
                VCALL(v20, 0)(v20, 1);
            }
            v21 = (void *)v17->f0x8_64;
            if (v21 != NULL) {
                VCALL(v21, 2)(v21, 1);
            }
            ((struct class_14669ff50 *)(v17))->sub_1420cc5e0();
        } else {
            *(ptr_u *)v2 = v17;
            if (__builtin_expect(!!(v19 != NULL), 0)) {
                v19->vt->vf0_deleting_dtor(v19, 1);
            }
        }
    L_b26:
        sub_1450778b0(((struct class_14669ff50 *)(*(uint64_u *)v2)), ((void *)(a2->f0x0_64)), 0);
        v22 = ((struct s_1400525e0_35 *)(*(ptr_u *)(a2->f0x0_64 + 32)));
        ((void (*)(FD_ANYARGS))sub_145077c80)(sub_144e3bfa0(((void *)(*(uint64_u *)v2))), v22, 0);
        v3 = ((struct class_14669ff50 *)(*(ptr_u *)v2));
    }
    v23 = (void *)v3->f0x8_64;
    if ((int32_t)sub_144debc60(v1) < 1) {
        return *(ptr_u *)v2;
    }
    v24 = 0;
    do {
        if (sub_14074daa0(v1, 0x82c50e65) == 0) {
            return NULL;
        }
        sub_140092750(local_98, sub_140e07b30(v1, 0x82c50e65));
        v25 = (struct s_14074d680_34 *)sub_140088ee0(((struct s_140088f00_0 *)(*(uint64_u *)local_98)));
        if (v25 == NULL || v24 >= (v25->f0x14_32 & 0x7fffffff)) {
            return NULL;
        }
        v26 = v25->f0x18_64;
        v27 = *(uint32_u *)((v26 == 1 ? 0 : v26 + (uint64_t)v25 + 24) + (v24 << 2));
        if (v27 == 0) {
            return NULL;
        }
        v28 = *(uint32_u *)&g_149fee010;
        if (v28 == 0) {
            return NULL;
        }
        v29 = v28 - 1;
        v30 = (uint8_t)v27 & 0x7f;
        v31 = v27 >> 7;
        for (;;) {
            v32 = v31 & v29;
            v33 = (uint64_t)v32 * 144 + (uint64_t)g_149fee020;
            v34 = *(uint128_t *)v33;
            v35 = movemask8x16(v_eq8x16(v34, v_shuffle8x16(v30, v30, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v35 != 0) {
                v36 = (uint16_t)v35;
                do {
                    v37 = ctz32(v36);
                    if (*(uint32_u *)(v33 + ((uint64_t)v37 << 3) + 16) != v27) goto continue_14074d928;
                    if ((v37 | (v32 << 4)) != -1) {
                        local_a8 = u128(0x3f80000000000000, 0x0);
                        v38 = sub_14074dd80(v23, v27, &local_a8);
                        if (v38 != 0) goto break_14074d97b;
                    }
                    return NULL;
                continue_14074d928:
                    v39 = (v36 - 1) & v36;
                    v36 = v39;
                } while (v36 != 0);
            }
            if (movemask8x16(v_select8x16(v34, v_neg8x16(v34), v34) & v_ne8x16(v34, 0)) != 0) {
                return NULL;
            }
            v31 = v32 + 1;
        }
    break_14074d97b:
        sub_145076f90(((struct s_145076f90_0 *)(local_98)), ((void *)(a2->f0x0_64)), (uint32_t)v24, a2->f0x10_64);
        sub_14074dab0(((struct class_14639df50 *)(local_98)), v38);
        v24 = v24 + 1;
    } while ((int64_t)v24 < (int32_t)sub_144debc60(v1));
    return *(ptr_u *)v2;
}

uint64_t sub_14074daa0(struct s_144d9e2f0_0 *a1, uint32_t a2)
{
    return sub_144d9e2f0(a1, a2);
}

void sub_14074dab0(struct s_14074dab0_0 *a1, uint64_t a2)
{
    uint32_t v1;
    uint32_t local_24;
    uint8_t local_20[32];

    v1 = a1->f0x8_32;
    *(ptr_u *)local_20 = &local_24;
    local_24 = v1;
    *(ptr_u *)&local_20[8] = (void *)sub_144391850;
    *(ptr_u *)&local_20[16] = (void *)sub_1413b41f0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_140459690(a1, ((void *)(a2)), ((struct s_140007b80_0 *)(local_20)));
    return;
}

struct class_14669af40 *class_14669af40::ctor(uint32_t a2, uint8_t a3)
{
    uint64_t v1, v2;
    struct s_14074db00_38 *v3, *v4;

    this->vt = ((struct class_14669af40_vtbl *)((void *)&g_14669ff50));
    this->f0x8_64 = 0;
    sub_144e08970(((struct s_144dec7b0_1 *)(((char *)((void *)this)) + 16)));
    this->f0x38_64 = 0;
    this->f0x40_32 = 3;
    this->f0x44_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 101) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 118) = v256(0, 0, 0, 0);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        this->f0xa0_64 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0xa8_64 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (__builtin_expect(!!(v2 == 0), 0)) {
        this->f0xb0_64 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0xb8_64 = 0;
    }
    this->f0xc0_64 = 0;
    this->f0xc8_32 = 0;
    this->vt = ((struct class_14669af40_vtbl *)((void *)&g_14669af40));
    v3 = (struct s_14074db00_38 *)sub_144e96700(((struct s_141035750_0 *)(&g_149fee338)));
    if (v3 == NULL) {
        v3 = (struct s_14074db00_38 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 192, 16);
        if (v3 != NULL) {
            ((struct class_14669ae90 *)((struct class_14669ae90 *)v3))->ctor(a2, a3);
        }
    } else {
        ((struct class_14669ae90 *)((struct class_14669ae90 *)v3))->ctor(a2, a3);
    }
    v4 = (struct s_14074db00_38 *)this->f0x8_64;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        VCALL(v4, 2)(v4, 1);
    }
    this->f0x8_64 = (uint64_t)v3;
    return this;
}

struct class_14669ae90 *class_14669ae90::ctor(uint64_t a2, uint8_t a3)
{
    uint32_t v1;
    uint64_t v2;

    this->f0x8_64 = 0;
    this->f0x14_32 = 4;
    this->vt = ((struct class_14669ae90_vtbl *)((void *)&g_14669ae90));
    this->f0x20_64 = 8;
    this->f0xb5_8 = a3;
    this->sub_14074dd70((uint32_t)a2);
    v1 = this->f0x24_32;
    if (v1 <= 7) {
        v2 = (uint64_t)v1 << 4;
        memset(((char *)((void *)this)) + v2 + 48, (a2 & 0xffffffffffffff00) | 255, 128 - v2);
    }
    this->f0x24_32 = 8;
    return this;
}

void class_14669ae90::sub_14074dd70(uint32_t a2)
{
    this->f0xb0_32 = a2;
    this->f0xb4_8 = 255;
    return;
}

uint64_t sub_14074dd80(void *a1, uint32_t a2, void *a3)
{
    int32_t v1, v2, v4, v5, v8, v9, v10, v11, v16;
    uint128_t v3, v7;
    uint64_t v6, v12, v14;
    void *v13, *v15;
    uint32_t local_3c;
    uint8_t local_38[17];

    v1 = *(uint32_u *)&g_149fee010;
    local_3c = a2;
    if (v1 == 0) {
        return 0;
    }
    v2 = v1 - 1;
    v3 = (uint8_t)a2 & 0x7f;
    v4 = a2 >> 7;
    for (;;) {
        v5 = v4 & v2;
        v6 = (uint64_t)v5 * 144 + (uint64_t)g_149fee020;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (__builtin_expect(!!(v8 != 0), 0)) {
            v9 = (uint16_t)v8;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(v6 + ((uint64_t)v10 << 3) + 16) != a2) goto continue_14074ddec;
                if ((v10 | (v5 << 4)) == -1) {
                    return 0;
                }
                sub_141d6ba10(((struct s_1402ab5e0_0 *)(local_38)), &local_3c);
                v11 = *(uint32_u *)&local_38[12];
                if (*(uint8_t *)&local_38[16] == 0) {
                    v13 = *(ptr_u *)local_38;
                    v12 = v11 >> 4;
                    v14 = v11 & 0xf;
                } else {
                    v13 = *(ptr_u *)local_38;
                    v14 = v11 & 0xf;
                    v12 = v11 >> 4;
                    *(uint32_u *)(((char *)(v13)) + v12 * 144 + (v14 << 3) + 16) = a2;
                }
                v15 = ((char *)(a1)) + ((uint32_t)*(uint8_t *)(((char *)(v13)) + v12 * 144 + (v14 << 3) + 20) << 4) + 48;
                *(uint128_t *)v15 = *(uint128_t *)a3;
                return (uint64_t)v15;
            continue_14074ddec:
                v16 = (v9 - 1) & v9;
                v9 = v16;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
        v4 = v5 + 1;
    }
    return 0;
}
