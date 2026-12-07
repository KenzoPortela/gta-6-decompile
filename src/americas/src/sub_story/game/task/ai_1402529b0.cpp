#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1402529b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/audio/audio_140013e80.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/control/control_14006e940.h"
#include "americas/src/sub_story/game/task/ai_1400708d0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/animation/animation_1411c7bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/task/ai_141f660d0.h"
#include "americas/src/sub_story/game/animation/animation_142b7cd10.h"
#include "americas/src/sub_story/game/text/text_142b7cd50.h"
#include "americas/src/sub_story/game/animation/animation_142b7eb00.h"
#include "americas/src/sub_story/game/task/ai_144dd4a00.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/scene/scene_144f7c510.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb4770.h"
#include "americas/src/sub_story/game/network/network_14502fd00.h"
#include "americas/src/sub_story/game/network/network_14502fd60.h"
#include "americas/src/sub_story/game/network/network_14502fd80.h"
#include "americas/src/sub_story/game/network/network_14502fdc0.h"
#include "americas/src/sub_story/game/scene/scene_1450467f0.h"
#include "americas/src/sub_story/game/audio/audio_145104ea0.h"
#include "americas/src/sub_story/game/network/network_1452c83d0.h"
#include "americas/src/sub_story/game/physics/physics_1452c84d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452f6e20.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1402529b0(struct s_145104fc0_0 *a1, float a2, struct s_1402529b0_2 *a3, struct s_1402529b0_3 *a4, uint64_t a5)
{
    struct s_1402529b0_38 *v1;
    struct s_1402529b0_33 *v2;
    float v3;
    uint128_t v4;
    uint8_t v5;
    struct s_1402529b0_36 *v6, *v8, *v10, *v11;
    bool v7, v9;
    void *v12;

    v1 = (struct s_1402529b0_38 *)a5;
    v2 = (struct s_1402529b0_33 *)sub_145105480(a4);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v3 = a3->f0x1800_f32;
    v4 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f != a3->f0x1804_f32), (uint128_t)as_u32(v3 * a2), (uint128_t)as_u32(v3));
    v5 = a3->f0x1814_32;
    if (__builtin_expect(!!((v5 & 4) != 0), 0)) {
        v6 = (struct s_1402529b0_36 *)v2->f0x8_64;
        if (v6 == NULL) {
            v6 = (struct s_1402529b0_36 *)(*(uint64_u *)(v2->f0x0_64 + 16) + 8);
        }
        v4 = insert128(v4, as_u32(as_f32((uint32_t)v4) * v6->f0x0_f32), 0, 32);
    }
    v1->f0x0_32 = v4;
    if ((v5 & 1) != 0) {
        if (as_f32((uint32_t)v4) >= 0.0f) {
            sub_140252ba0(a1, v2, a3, v1, ((uint64_t)(a4)));
            v4 = v1->f0x0_32;
        }
    }
    v7 = v1->f0x4_8 != 0;
    if (!v7) {
        if (as_f32((uint32_t)v4) > 0.0f) {
            v8 = (struct s_1402529b0_36 *)v2->f0x8_64;
            v9 = v8 != NULL;
            if (v9) {
                v10 = v8;
            } else {
                v10 = (struct s_1402529b0_36 *)(*(uint64_u *)(v2->f0x0_64 + 16) + 8);
            }
            if (v10->f0xc_32 != 0 || (*(uint8_t *)(a4->f0x20_64 + 688) & 1) == 0) {
                if (v9) {
                    v11 = v8;
                } else {
                    v11 = (struct s_1402529b0_36 *)(*(uint64_u *)(v2->f0x0_64 + 16) + 8);
                }
                if (__builtin_expect(!!(v11->f0xc_32 != 1 || (*(uint8_t *)(a4->f0x20_64 + 688) & 2) == 0), 0)) {
                    if (!v9) {
                        v8 = (struct s_1402529b0_36 *)(*(uint64_u *)(v2->f0x0_64 + 16) + 8);
                    }
                    if (v8->f0xc_32 != 2 || (*(uint8_t *)(a4->f0x20_64 + 688) & 4) == 0) goto L_b22;
                }
            }
            v1->f0x4_8 = 1;
            v1->f0x0_32 = 0;
            v4 = 0;
            goto L_b22;
        }
    }
    if (!v7) {
        if (0.0f > as_f32((uint32_t)v4)) goto L_b22;
    }
    v1->f0x0_32 = 0;
    goto L_b10;
L_b22:
    sub_1402532c0(v2, v4);
    sub_140252b90(((struct s_140252b90_0 *)(a4->f0x20_64)));
    if (!(v1->f0x0_f32 >= 0.0f)) {
        return;
    }
L_b10:
    v12 = *(ptr_u *)(a4->f0x20_64 + 32);
    VCALL(v12, 15)(v12, v2, a4, v1, a3);
    return;
}

void sub_140252b90(struct s_140252b90_0 *a1)
{
    (void)(atomic_xchg8((uint64_t)&a1->f0x2ad_8, 1));
    return;
}

void sub_140252ba0(struct s_145104fc0_0 *a1, void *a2, struct s_140252ba0_2 *a3, void *a4, uint64_t a5)
{
    uint64_t v1;
    uint32_t local_2c;

    v1 = a5;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    local_2c = a3->f0x1814_32;
    sub_145104ea0(a1, ((struct s_145104ea0_1 *)(*(uint64_u *)(*(uint64_u *)a2 + 16) + 56)), ((struct s_145105d00_1 *)(a3)), ((struct s_140031a00_38 *)(&local_2c)), ((uint64_t)(a4)), v1);
    return;
}

void *sub_140252c30(struct s_140252c30_0 *a1, uint32_t a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;
    struct s_140252c30_32 *v5;
    struct s_140252c30_33 *v6;

    v1 = a1->f0x15c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x160_64;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        do {
            v5 = ((struct s_140014c20_0 *)(*(ptr_u *)(((char *)(v2)) + v4)));
            if (v5->f0x8_32 == a2) {
                return (void *)v5;
            }
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    v6 = (struct s_140252c30_33 *)sub_144f7c720(a1->f0x8_64);
    if (v6 == NULL) {
        return NULL;
    }
    return ((void *)(sub_142b7eb00(v6->f0x8_32, ((void *)(v6->f0x10_64)), a2)));
}

int8_t sub_140252c90(uint64_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v2, v4, v5, v8, v10, v11, v12, v16, v17, v18;
    uint128_t v3, v7;
    void *v6, *v9;
    uint64_t v13, v14;
    uint8_t v15;

    if (__builtin_expect(!!((uint32_t)a1 == 0), 0)) {
        v1 = (uint32_t)a1 << 4;
    } else {
        v2 = a1 - 1;
        v3 = (uint8_t)a3 & 0x7f;
        v4 = a3 >> 7;
        for (;;) {
            v5 = v4 & v2;
            v6 = ((char *)(a2)) + (uint64_t)v5 * 2064;
            v7 = *(uint128_t *)v6;
            v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v8 != 0) {
                v9 = ((char *)(v6)) + 16;
                v10 = (uint16_t)v8;
                do {
                    v11 = ctz32(v10);
                    if (*(uint32_u *)(((char *)(v9)) + (v11 << 7)) != a3) goto continue_140252ce8;
                    v12 = v11 | (v5 << 4);
                    if (v12 == -1) {
                        v1 = (uint32_t)a1 << 4;
                        v13 = (uint64_t)(v1 >> 4) * 2064 + ((v1 & 0xf) << 7);
                        if (v13 != (uint64_t)((uint32_t)a1 & 0xfffffff) * 2064) {
                            v14 = v13 + 16;
                            v15 = *(uint8_t *)(((char *)(a2)) + v14 + 120);
                        } else {
                            v15 = 0;
                        }
                        return v15;
                    }
                    v16 = (uint32_t)a1 << 4;
                    if (v12 == v16) {
                        v1 = v12;
                        v13 = (uint64_t)(v1 >> 4) * 2064 + ((v1 & 0xf) << 7);
                        if (v13 != (uint64_t)((uint32_t)a1 & 0xfffffff) * 2064) {
                            v14 = v13 + 16;
                            v15 = *(uint8_t *)(((char *)(a2)) + v14 + 120);
                        } else {
                            v15 = 0;
                        }
                        return v15;
                    }
                    v1 = v12;
                    do {
                        if (sub_overflow_s8(0, *(uint8_t *)(((char *)(a2)) + (uint64_t)(v1 >> 4) * 2064 + (v1 & 0xf)))) goto continue_140252d3a;
                        v13 = (uint64_t)(v1 >> 4) * 2064 + ((v1 & 0xf) << 7);
                        if (v13 != (uint64_t)((uint32_t)a1 & 0xfffffff) * 2064) {
                            v14 = v13 + 16;
                            v15 = *(uint8_t *)(((char *)(a2)) + v14 + 120);
                        } else {
                            v15 = 0;
                        }
                        return v15;
                    continue_140252d3a:
                        v17 = v1 + 1;
                        v1 = v17;
                    } while (v16 != v1);
                    v1 = v16;
                    v13 = (uint64_t)(v1 >> 4) * 2064 + ((v1 & 0xf) << 7);
                    if (v13 != (uint64_t)((uint32_t)a1 & 0xfffffff) * 2064) {
                        v14 = v13 + 16;
                        v15 = *(uint8_t *)(((char *)(a2)) + v14 + 120);
                    } else {
                        v15 = 0;
                    }
                    return v15;
                continue_140252ce8:
                    v18 = (v10 - 1) & v10;
                    v10 = v18;
                } while (v10 != 0);
            }
            if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) {
                v1 = (uint32_t)a1 << 4;
                break;
            }
            v4 = v5 + 1;
        }
    }
    v13 = (uint64_t)(v1 >> 4) * 2064 + ((v1 & 0xf) << 7);
    if (v13 != (uint64_t)((uint32_t)a1 & 0xfffffff) * 2064) {
        v14 = v13 + 16;
        v15 = *(uint8_t *)(((char *)(a2)) + v14 + 120);
    } else {
        v15 = 0;
    }
    return v15;
}

int32_t sub_140252d90(struct s_140252d90_0 *a1)
{
    uint8_t v1;

    v1 = *(uint8_t *)((a1->f0x8_64 & 0xfffffffffffffff0) + 48);
    if (v1 == 3) {
        return sub_141f660d0(a1);
    }
    if (v1 != 2) {
        return v1;
    }
    return sub_1411c7bc0(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 2128))), a1);
}

void *sub_140252dd0(void *a1, struct s_140252dd0_1 *a2)
{
    void *v1, *v12;
    struct s_140252dd0_32 *v2;
    uint64_t v3, v9;
    uint32_t v4, v6, v8;
    struct s_144fb4770_0 *v5;
    bool v7;
    uint8_t v10;
    struct s_140252dd0_33 *v11;
    struct s_140252dd0_34 *v13;

    v1 = (void *)a2->f0x20_64;
    v2 = ((struct s_140252dd0_32 *)(*(ptr_u *)a1));
    if (((v1 != NULL) & ((a2->f0x18_64 != 0) & (a2->f0x0_64 != 0))) != 1) {
        return ((char *)((void *)v2)) + 20;
    }
    if (v2->f0x8_32 == 0x8451f94f) {
        return ((char *)((void *)v2)) + 20;
    }
    v3 = ((uint64_t)(sub_14502fdc0(a2)));
    v4 = *(uint32_u *)*(uint64_u *)a2->f0x28_64;
    v5 = (struct s_144fb4770_0 *)sub_14502fd00(v1);
    v6 = v2->f0x24_32;
    v7 = v3 == 0;
    if (v7) {
        v8 = v2->f0xc_32;
        v9 = sub_14502fd80(v1, v6, 0);
        v10 = 0;
    } else {
        v8 = v2->f0xc_32;
        v9 = sub_14502fd80(v1, v6, *(uint32_u *)(*(uint64_u *)(*(uint64_u *)v3 + 16) + 4));
        v11 = ((struct s_140252dd0_33 *)(*(ptr_u *)v3));
        v10 = v11->f0x0_32 != *(uint32_u *)v11->f0x10_64;
    }
    if ((uint8_t)v9 != 0 || v8 == 1 || v10 != 0) {
        v12 = (void *)sub_144fb4770(v5, ((struct s_140252dd0_32 *)(*(uint64_u *)a1)), v4);
        if (v12 != NULL) {
            return v12;
        }
    }
    if (v7) {
        v13 = NULL;
    } else {
        v13 = ((struct s_140005030_32 *)(*(ptr_u *)(*(uint64_u *)v3 + 16)));
    }
    return sub_1406d6370(((struct s_140252dd0_32 *)(*(uint64_u *)a1)), ((void *)(a2->f0x8_64)), v13);
}

uint64_t sub_140252ef0(struct s_140252ef0_0 *a1, uint64_t a2, uint32_t a3)
{
    struct s_140252ef0_32 *v1;
    struct class_146334660 *v2;
    uint32_t v3, v5, v6, v7, v14;
    void *v4, *v12, *v13;
    uint64_t v8, v9, v10, v11;
    bool v15;
    struct s_140252ef0_33 *v16;
    uint8_t local_94[12];
    uint8_t local_88[16];
    uint8_t local_78[24];
    uint8_t local_60[32];

    *(uint32_u *)local_94 = a3;
    *(ptr_u *)&local_88[8] = a1;
    *(uint64_u *)&local_94[4] = a2;
    v1 = (struct s_140252ef0_32 *)a1->f0x8_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = (struct class_146334660 *)((struct class_146334660 *)((struct class_146334660 *)*(uint64_u *)&local_94[4]))->ctor_3(((struct s_1404184a0_37 *)(&g_147bdcb10)));
        return (uint64_t)v2;
    }
    v3 = v1->f0x8_32;
    v4 = (void *)v1->f0x10_64;
    v5 = v3 << 4;
    if (v5 == 0) {
        v6 = 0;
    } else {
        v6 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v6 >> 4) * 1680 + (v6 & 0xf)))) break;
            v7 = v6 + 1;
            if (v5 == v7) {
                v6 = v5;
                break;
            }
            v6 = v7;
        }
    }
    v8 = (uint64_t)(v3 & 0xfffffff) * 1680;
    v9 = (uint64_t)(v6 >> 4) * 1680 + (v6 & 0xf) * 104;
    if (v9 == v8) {
        v2 = (struct class_146334660 *)((struct class_146334660 *)((struct class_146334660 *)*(uint64_u *)&local_94[4]))->ctor_3(((struct s_1404184a0_37 *)(&g_147bdcb10)));
        return (uint64_t)v2;
    }
    v10 = v8 + 16;
    v11 = v9 + 16;
    for (;;) {
        v12 = ((char *)(v4)) + v11;
        *(uint64_u *)local_88 = 0;
        *(ptr_u *)local_78 = local_94;
        *(ptr_u *)&local_78[8] = v12;
        *(ptr_u *)&local_78[16] = local_88;
        *(ptr_u *)local_60 = local_78;
        *(ptr_u *)&local_60[8] = (void *)sub_142b7cd10;
        *(ptr_u *)&local_60[16] = (void *)sub_141b7b630;
        *(ptr_u *)&local_60[24] = (void *)sub_140004380;
        sub_142b7cd50(((struct s_141896810_32 *)(((char *)(v12)) + 8)), local_60);
        v13 = *(ptr_u *)local_88;
        if (v13 != NULL) break;
        if (v6 == v5) {
            v14 = v5;
            goto continue_b18;
        }
        v14 = v6 + 1;
        for (;;) {
            v15 = v14 == v5;
            if (v14 >= v5) {
                if (v15) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v14 >> 4) * 1680 + (v14 & 0xf)))) goto continue_b18;
            v14 = v14 + 1;
        }
        v14 = v5;
    continue_b18:
        v11 = (uint64_t)(v14 >> 4) * 1680 + (v14 & 0xf) * 104 + 16;
        if (v11 == v10) {
            v2 = (struct class_146334660 *)((struct class_146334660 *)((struct class_146334660 *)*(uint64_u *)&local_94[4]))->ctor_3(((struct s_1404184a0_37 *)(&g_147bdcb10)));
            return (uint64_t)v2;
        }
        v6 = v14;
    }
    v16 = ((struct s_14018fb70_0 *)(*(ptr_u *)&local_88[8]));
    v2 = (struct class_146334660 *)sub_1452c84d0(v16->f0x10_64, ((struct s_1400262f0_0 *)(v16->f0x18_64)), ((struct class_146334660 *)(*(uint64_u *)&local_94[4])), v13);
    return (uint64_t)v2;
}

uint64_t class_146336270::vf5(struct s_1402530a0_1 *a2, uint64_t a3, struct s_1402530a0_3 *a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v3, v4, v5, v12;
    uint8_t v2;
    struct s_1450467f0_0 *v6;
    int32_t v7, v8;
    void *v9, *v10, *v13;
    uint128_t v11;
    uint8_t local_b8[24];
    uint8_t local_98[24];
    uint8_t local_78[32];
    uint8_t local_58[48];

    v1 = sub_1452c83d0(a2->f0x15f0_8);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = a2->f0x15e9_8;
    if (v2 != 2) {
        return (v1 & 0xffffffffffffff00) | v2;
    }
    sub_1450467f0(((struct s_140013e80_0 *)(a4->f0x20_64)), ((struct class_146334668 *)(local_78)));
    v3 = a4->f0x0_64;
    v4 = a4->f0x8_64;
    v5 = a4->f0x28_64;
    v6 = (struct s_1450467f0_0 *)a4->f0x20_64;
    *(uint128_t *)local_58 = 0;
    *(uint32_u *)&local_58[16] = 0;
    *(uint128_u *)&local_58[24] = 0;
    *(uint64_u *)&local_58[40] = 0;
    sub_1452f6e20(((struct s_1452f6e20_0 *)(local_58)), v3, v6, ((void *)(v5)), v4);
    v7 = *(uint32_u *)sub_140252dd0(&g_149e48570, ((struct s_140252dd0_1 *)(local_58)));
    v1 = sub_140252ef0(((struct class_146334668 *)(local_78)), ((uint64_t)(local_b8)), v7);
    if (*(uint64_u *)&local_b8[8] == 0 || *(uint64_u *)&local_b8[16] == 0) {
        return v1;
    }
    v1 = sub_144e258f0(((struct s_1400016d0_33 *)(a4->f0x18_64)));
    if (v1 == 0) {
        return v1;
    }
    ((struct class_146334660 *)((struct class_146334660 *)local_98))->ctor_3(((struct s_1404184a0_37 *)(local_b8)));
    v8 = a2->f0x44_32;
    v9 = ((char *)((void *)a2)) + 72;
    if (v8 == 0) {
        v10 = v9;
    } else {
        v11 = *(uint128_u *)&local_98[8];
        v12 = (uint64_t)v8 << 5;
        v13 = ((char *)((void *)a2)) + v12 + 72;
        v10 = v9;
        while (v11 != *(uint128_u *)(((char *)(v10)) + 8)) {
            if (v12 == 32) {
                v10 = v13;
                break;
            }
            v10 = ((char *)(v10)) + 32;
            v12 = v12 - 32;
        }
    }
    v1 = (uint64_t)v9 + ((uint64_t)a2->f0x44_32 << 5);
    if (__builtin_expect(!!((uint64_t)v10 != v1), 0)) {
        v1 = a6;
        *(uint8_t *)v1 = 1;
    }
    return v1;
}

uint64_t sub_1402531e0(struct s_1402531e0_0 *a1)
{
    int32_t v1;
    struct s_144dd4ec0_0 *v2;
    uint32_t v3, v4, v5, v7, v8, v9, v10, v14;
    uint64_t v6, v12, v13;
    bool v11;

    v1 = (uint32_t)sub_14502fd60();
    if (__builtin_expect(!!(v1 == -1), 0)) {
        v2 = NULL;
    } else {
        v2 = (struct s_144dd4ec0_0 *)sub_144f97130(32);
        if (v2 != NULL) {
            *(v256_u *)v2 = v256(0, 0, 0, 0);
        }
        *(ptr_u *)(((char *)((void *)a1)) + ((int64_t)v1 << 3) + 392) = v2;
        sub_144dd4ec0(v2, ((struct s_142779fc0_1 *)(((char *)((void *)a1)) + 360)));
        v3 = a1->f0x1c8_32;
        if (a1->f0x1d0_32 - a1->f0x1cc_32 >= v3) {
            return (uint64_t)v2;
        }
        v4 = v3;
        do {
            v5 = v4 - 1;
            v6 = a1->f0x1d0_32;
            for (;;) {
                v7 = *(uint32_u *)(a1->f0x1d8_64 + ((uint64_t)((uint32_t)v6 & v5) << 2));
                if (v7 != (uint32_t)v6) {
                    v8 = a1->f0x1d0_32;
                    if (v7 < (uint32_t)v6) break;
                    v6 = v8;
                } else {
                    v9 = v6 + 1;
                    v10 = atomic_cas32((uint64_t)&a1->f0x1d0_32, (uint32_t)v6, v9);
                    v11 = (uint32_t)v6 == v10;
                    v12 = v11 ? v6 : (uint64_t)v10;
                    if ((uint32_t)v6 == v10) {
                        v13 = (uint32_t)v12 & v5;
                        *(ptr_u *)(a1->f0x1e0_64 + (v13 << 3)) = v2;
                        *(uint32_u *)(a1->f0x1d8_64 + (v13 << 2)) = v9;
                        return (uint64_t)v2;
                    }
                    v6 = v12;
                }
            }
            v14 = a1->f0x1c8_32;
            v4 = v14;
        } while (v8 - a1->f0x1cc_32 < v4);
    }
    return (uint64_t)v2;
}

void *sub_1402532c0(struct s_1402532c0_0 *a1, float a2)
{
    float v1, v3;
    void *v2;

    a1->f0x14_32 = *(uint32_u *)&g_14a943768;
    v1 = a1->f0x10_f32;
    v2 = (void *)a1->f0x8_64;
    if (v2 == NULL) {
        v2 = (void *)(*(uint64_u *)(a1->f0x0_64 + 16) + 8);
    }
    v3 = v1 + a2;
    a1->f0x10_32 = ~(uint128_t)(uint32_t)-(int32_t)(v3 < 0.0f) & (uint128_t)as_u32(f32_min_x86(*(float_u *)v2, v3));
    return v2;
}
