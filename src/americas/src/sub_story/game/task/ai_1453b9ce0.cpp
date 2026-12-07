#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1453b9ce0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/script/script_1400c69e0.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/audio/audio_140129c60.h"
#include "americas/src/sub_story/game/camera/camera_140602480.h"
#include "americas/src/sub_story/game/audio/audio_140765e40.h"
#include "americas/src/sub_story/game/renderer/renderer_1424e5c40.h"
#include "americas/src/sub_story/game/physics/physics_1424e5cb0.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145a2faf0.h"

void sub_1453b9ce0(struct s_1453b9ce0_0 *a1, void *a2, struct s_1453b9ce0_2 *a3, struct s_1453b9ce0_3 *a4, uint64_t a5)
{
    uint64_t v1, v18, v19, v22, v37;
    uint32_t v2, v3, v4, v5, v6, v7, v10, v11, v14, v15, v16, v17, v20, v21, v25, v28, v35, v36, v50,
        v53;
    void *v8, *v12, *v23, *v38;
    uint128_t v9, v13, v51;
    int32_t v24, v26;
    struct s_1453b9ce0_35 *v27, *v29, *v31, *v33, *v42;
    struct s_1453b9ce0_37 *v30;
    struct s_1453b9ce0_39 *v32;
    struct s_1453b9ce0_41 *v34;
    float v39, v40, v41, v43, v44, v45, v46, v47, v48, v49, v52;
    uint8_t local_f8[16];
    uint32_t local_e4;
    uint32_t local_e0;
    uint8_t local_dc[4];
    uint8_t local_d8[8];

    if (a2 != NULL) {
        if (VCALL(a2, 21)(a2)   != 0) {
            sub_1400746e0(((struct class_146699e40 *)(VCALL(a2, 21)(a2))), 0x383414af, a1);
            sub_1400746e0(((struct class_146699e40 *)(VCALL(a2, 21)(a2))), 0x45edb022, ((char *)((void *)a1)) + 4);
            sub_1400746e0(((struct class_146699e40 *)(VCALL(a2, 21)(a2))), 0x5397cb76, ((char *)((void *)a1)) + 8);
            sub_1400746e0(((struct class_146699e40 *)(VCALL(a2, 21)(a2))), 0x6958f6f8, ((char *)((void *)a1)) + 12);
        }
    }
    v1 = a5;
    v2 = a3->f0x20_32;
    if (v2 != 0) {
        v3 = v2 - 1;
        v4 = *(uint32_u *)(*(uint64_u *)&g_146d7a268 + 104);
        v5 = ((v4 >> 16) ^ v4) * 0x85ebca6b;
        v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
        v7 = (v6 >> 16) ^ v6;
        v8 = (void *)a3->f0x28_64;
        v9 = (uint8_t)v7 & 0x7f;
        v10 = v7 >> 7;
        for (;;) {
            v11 = v10 & v3;
            v12 = ((char *)(v8)) + (uint64_t)v11 * 144;
            v13 = *(uint128_t *)v12;
            v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v14 != 0) {
                v15 = (uint16_t)v14;
                do {
                    v16 = ctz32(v15);
                    if (*(uint32_u *)(((char *)(v12)) + ((uint64_t)v16 << 3) + 16) != v4) goto continue_1453b9e5f;
                    v17 = (v11 << 4) | v16;
                    if (v17 == -1) goto break_1453b9e78;
                    v18 = *(uint64_u *)(a3->f0x18_64 + ((uint64_t)*(uint32_u *)(((char *)(v8)) + (uint64_t)(v17 >> 4) * 144 + ((uint64_t)(v16 & 0xf) << 3) + 20) << 3));
                    a1->f0x10_64 = v18;
                    a1->f0x18_64 = v1;
                    if (v18 == 0) goto L_1453b9e84;
                    if (a4 != NULL && a4->f0x8_32 != 0) {
                        v19 = a4->f0x0_64;
                        v20 = a1->f0x54_32;
                        if (v20 == a1->f0x50_32) {
                            v21 = v20 >> 1;
                            ((void (*)(FD_ANYARGS))sub_1424e5c40)(((char *)((void *)a1)) + 80, (v20 > 1 ? v21 : 1) + v20, (uint8_t)v21);
                            v22 = a1->f0x54_32;
                        } else {
                            v22 = v20;
                        }
                        v23 = (void *)a1->f0x58_64;
                        a1->f0x54_32 = v22 + 1;
                        *(uint64_u *)(((char *)(v23)) + ((uint64_t)(uint32_t)v22 << 3)) = v19;
                    }
                    a1->f0xbc_64 = 0;
                    v24 = *(uint32_u *)&g_1492e32b8;
                    if (v24 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                        sub_1455db8cc(&g_1492e32b8);
                        v25 = *(uint32_u *)&g_1492e32b8;
                        if (v25 != -1) {
                            v26 = v25;
                        } else {
                            ((struct class_146559500 *)((struct class_146559500 *)&g_1492e3158))->ctor();
                            atexit(sub_1424e5cb0);
                            sub_1455db934(&g_1492e32b8);
                            v26 = *(uint32_u *)&g_1492e32b8;
                        }
                    } else {
                        v26 = v24;
                    }
                    v27 = (struct s_1453b9ce0_35 *)a1->f0x10_64;
                    v28 = *(uint32_u *)((v27 == NULL ? (uint64_t)&g_1492e3158 : (uint64_t)v27) + 72);
                    a1->f0xdc_32 = v28;
                    a1->f0xd8_32 = v28;
                    if (v26 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                        sub_1455db8cc(&g_1492e32b8);
                        if (*(uint32_u *)&g_1492e32b8 == -1) {
                            ((struct class_146559500 *)((struct class_146559500 *)&g_1492e3158))->ctor();
                            atexit(sub_1424e5cb0);
                            sub_1455db934(&g_1492e32b8);
                        }
                    }
                    v29 = (struct s_1453b9ce0_35 *)a1->f0x10_64;
                    v30 = (struct s_1453b9ce0_37 *)a1->f0x20_64;
                    a1->f0x104_8 = *(uint8_t *)((v29 == NULL ? (uint64_t)&g_1492e3158 : (uint64_t)v29) + 301);
                    if (v30 == NULL) {
                        if (*(int32_u *)&g_1492e32b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                            sub_1455db8cc(&g_1492e32b8);
                            if (*(uint32_u *)&g_1492e32b8 == -1) {
                                ((struct class_146559500 *)((struct class_146559500 *)&g_1492e3158))->ctor();
                                atexit(sub_1424e5cb0);
                                sub_1455db934(&g_1492e32b8);
                            }
                        }
                        v31 = (struct s_1453b9ce0_35 *)a1->f0x10_64;
                        v32 = ((struct s_1400c69e0_33 *)(*(ptr_u *)((v31 == NULL ? (uint64_t)&g_1492e3158 : (uint64_t)v31) + 16)));
                        if (v32 != NULL && v32->f0x28_16 != 0) {
                            if (*(int32_u *)&g_1492e32b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                                sub_1455db8cc(&g_1492e32b8);
                                if (*(uint32_u *)&g_1492e32b8 == -1) {
                                    ((struct class_146559500 *)((struct class_146559500 *)&g_1492e3158))->ctor();
                                    atexit(sub_1424e5cb0);
                                    sub_1455db934(&g_1492e32b8);
                                }
                            }
                            v33 = (struct s_1453b9ce0_35 *)a1->f0x10_64;
                            sub_1407674c0(((struct s_1407674c0_0 *)(local_f8)), ((struct s_140481920_32 *)(*(uint64_u *)((v33 == NULL ? (uint64_t)&g_1492e3158 : (uint64_t)v33) + 16))));
                            v34 = (struct s_1453b9ce0_41 *)a1->f0x28_64;
                            if (v34 != NULL) {
                                v35 = atomic_add32((uint64_t)&v34->f0x8_32, 0xffffffff);
                                if (v35 == 1) {
                                    VCALL(v34, 1)(v34);
                                    v36 = atomic_add32((uint64_t)&v34->f0xc_32, 0xffffffff);
                                    if (v36 == 1) {
                                        VCALL(v34, 2)(v34);
                                    }
                                }
                            }
                            *(uint128_u *)&a1->f0x20_64 = *(uint128_t *)local_f8;
                        }
                        v30 = (struct s_1453b9ce0_37 *)a1->f0x20_64;
                        if (v30 == NULL) {
                            a1->f0x70_64 = 0x429d1463441d1463;
                            *(uint64_u *)(((char *)((void *)a1)) + 120) = 0x4416000044160000;
                            a1->f0x80_32 = 0x43d17084;
                            return;
                        }
                    }
                    local_e0 = 0;
                    local_e4 = 0;
                    v37 = VCALL(v30, 3)(v30);
                    v38 = (void *)v30->f0x18_64;
                    sub_140767480(v30->f0x14_32, v38, (uint32_t)(v37 - 1), &local_e0, ((uint64_t)(local_dc)));
                    sub_140767480(v30->f0x14_32, v38, 1, &local_e4, ((uint64_t)(local_dc)));
                    v39 = as_f32(local_e0);
                    v40 = as_f32(local_e4);
                    a1->f0x70_64 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v39), (uint128_t)as_u32(v40), 0, 4, 2, 3), u128(0x3dd677503dd67750, 0x3dd677503dd67750));
                    VCALL(v30, 4)(v30, local_f8, local_d8, &local_e4);
                    v41 = *(float_u *)&local_d8[4];
                    if (*(int32_u *)&g_1492e32b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                        sub_1455db8cc(&g_1492e32b8);
                        if (*(uint32_u *)&g_1492e32b8 == -1) {
                            ((struct class_146559500 *)((struct class_146559500 *)&g_1492e3158))->ctor();
                            atexit(sub_1424e5cb0);
                            sub_1455db934(&g_1492e32b8);
                        }
                    }
                    v42 = (struct s_1453b9ce0_35 *)a1->f0x10_64;
                    v43 = v41 * *(float_u *)((v42 != NULL ? (uint64_t)v42 : (uint64_t)&g_1492e3158) + 32);
                    a1->f0x78_f32 = v43;
                    a1->f0x7c_f32 = v43;
                    v44 = *(float_u *)local_d8;
                    v45 = *(float_u *)local_f8;
                    v46 = (v44 - v45) * 0.05f;
                    v47 = v44;
                    v48 = v45;
                    v49 = 0.0f;
                    v50 = 20;
                    do {
                        v51 = sub_14519d240(a1, v48 * 0.10471976f);
                        v52 = a1->f0x78_f32;
                        if (f32_lessgreater(as_f32((uint32_t)v51), v52) || f32_unordered(as_f32((uint32_t)v51), v52)) {
                            if (as_f32((uint32_t)v51) > v49) {
                                v47 = v48;
                                v49 = as_f32((uint32_t)v51);
                            }
                        } else {
                            v47 = v48;
                            v49 = v52;
                        }
                        if (as_f32((uint32_t)v51) > 0.0f && v48 >= v40 && v39 >= v48) {
                            a1->f0x7c_f32 = f32_min_x86(a1->f0x7c_f32, as_f32((uint32_t)v51));
                        }
                        v48 = v48 + v46;
                        v50 = v50 - 1;
                    } while (v50 != 0);
                    a1->f0x80_f32 = v47 * 0.10471976f;
                    return;
                continue_1453b9e5f:
                    v53 = (v15 - 1) & v15;
                    v15 = v53;
                } while (v15 != 0);
            }
            if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
            v10 = v11 + 1;
        }
    }
break_1453b9e78:
    a1->f0x10_64 = 0;
    a1->f0x18_64 = v1;
L_1453b9e84:
    a1->f0x70_64 = 0x429d1463441d1463;
    *(uint64_u *)(((char *)((void *)a1)) + 120) = 0x43c8000043c80000;
    a1->f0x80_32 = 0x43d17084;
    a1->f0xd8_32 = 0x3f800000;
    return;
}
