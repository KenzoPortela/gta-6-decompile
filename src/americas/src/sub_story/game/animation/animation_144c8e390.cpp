#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144c8e390.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_1400050a0.h"
#include "americas/src/sub_story/game/audio/audio_14000a690.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140057af0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_140133020.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/audio/audio_140879e70.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/system/system_140ac0700.h"
#include "americas/src/sub_story/game/streaming/streaming_140f458b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141784450.h"
#include "americas/src/sub_story/game/animation/animation_142b89010.h"
#include "americas/src/sub_story/game/animation/animation_143160e00.h"
#include "americas/src/sub_story/game/audio/audio_143be2d60.h"
#include "americas/src/sub_story/game/animation/animation_144c8ea00.h"
#include "americas/src/sub_story/game/animation/animation_144c8ea50.h"
#include "americas/src/sub_story/game/animation/animation_144c8ea60.h"
#include "americas/src/sub_story/game/animation/animation_144c8eb00.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e3f970.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_144c8e390(struct s_144c8e3a0_0 *a1)
{
    sub_144c8e3a0(a1); return;
}

void sub_144c8e3a0(struct s_144c8e3a0_0 *a1)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm6;
    struct s_144c8e3a0_32 *v1;
    uint64_t v2, v9, v10, v24, v25, v26, v27, v29, v33;
    struct s_144c8e3a0_35 *v3;
    uint32_t v4, v7, v8, v12, v13, v15, v17, v28, v30, v32;
    void *v5, *v6, *v18;
    struct s_144c8e3a0_33 *v11, *v19;
    struct s_143be2d60_0 *v14;
    uint8_t v16, v20, v21;
    struct s_144c8e3a0_39 *v22;
    int16_t v23;
    struct s_144c8e3a0_41 *v31;
    uint128_t v34;
    uint8_t local_138[32];
    uint8_t local_118[32];
    uint8_t local_f8[32];
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b0[40];
    uint8_t local_88[40];
    uint8_t local_59[1];
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm6;
    v1 = (struct s_144c8e3a0_32 *)a1->f0x0_64;
    v1->f0x98_8 = 1;
    *(ptr_u *)&local_88[32] = v1;
    v2 = sub_144e258f0(((struct s_1400016d0_33 *)(a1->f0x8_64)));
    *(uint64_u *)&local_b0[32] = v2;
    if (v2 != 0) {
        v3 = ((struct s_140057af0_32 *)(*(ptr_u *)(*(uint64_u *)&local_88[32] + 8)));
        v4 = v3->f0x3c_32;
        if (v4 != 0) {
            v5 = (void *)v3->f0x40_64;
            v6 = ((char *)(v5)) + ((uint64_t)v4 << 3);
            do {
                v7 = *(uint32_u *)&g_14aaf3f84;
                if (v7 != 0) {
                    v8 = *(uint32_u *)v5;
                    v9 = (uint64_t)v7 << 2;
                    v10 = 0;
                    do {
                        if (*(uint32_u *)(g_14aaf3f88 + v10) == v8) goto continue_b13;
                        v10 = v10 + 4;
                    } while (v9 != v10);
                }
                v11 = (struct s_144c8e3a0_33 *)a1->f0x8_64;
                v12 = *(uint32_u *)v5;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v11, 81))(v11)   == 0) {
                    v13 = 0xffffffff;
                } else {
                    sub_14006e840(((struct class_146699e40 *)(VCALL(v11, 21)(v11))), ((struct s_14002cac0_1 *)(local_88)), v12);
                    if (*(uint8_t *)local_88 == 0) {
                        v13 = 0xffffffff;
                    } else {
                        v13 = *(uint32_u *)&local_88[4];
                    }
                }
                if ((uint16_t)sub_144e25cf0(((struct class_146208640 *)(*(uint64_u *)&local_b0[32])), v13) == 0xffff) goto continue_b13;
                v14 = (struct s_143be2d60_0 *)sub_1450bb780(*(uint32_u *)(a1->f0x8_64 + 156));
                if (v14 != NULL) {
                    v15 = *(uint32_u *)(((char *)(v5)) + 4);
                    v16 = *(uint8_t *)(*(uint64_u *)(*(uint64_u *)&local_88[32] + 8) + 73);
                    *(uint32_u *)local_88 = a1->f0x14_32;
                    *(uint32_u *)&local_88[4] = v15;
                    v17 = a1->f0x10_32;
                    *(ptr_u *)local_b0 = local_88;
                    *(ptr_u *)&local_b0[8] = (void *)sub_144c8e820;
                    *(ptr_u *)&local_b0[16] = (void *)sub_1408d04c0;
                    *(uint32_u *)&local_88[8] = v17;
                    *(uint8_t *)&local_88[12] = v16;
                    *(ptr_u *)&local_b0[24] = (void *)sub_140004380;
                    sub_143be2d60(v14, v13, 0.0, 0.0, 0, 1, ((uint64_t)(local_b0)));
                }
            continue_b13:
                v5 = ((char *)(v5)) + 8;
            } while (v5 != v6);
        }
    }
    v18 = *(ptr_u *)(*(uint64_u *)&local_88[32] + 8);
    if (*(uint8_t *)(((char *)(v18)) + 72) != 1) {
        return;
    }
    v19 = (struct s_144c8e3a0_33 *)a1->f0x8_64;
    v20 = *(uint8_t *)(((char *)(v18)) + 73);
    v21 = v19->f0x30_8;
    v22 = (struct s_144c8e3a0_39 *)sub_144e258f0(v19);
    if (v21 != 2) {
        if (v22 == NULL) {
            return;
        }
        v23 = *(uint16_u *)(v22->f0x1a8_64 + 52);
        v24 = (uint64_t)((int64_t)v23 * 5 + 111) & 0xfffffffffffffff0;
        __chkstk();
        v25 = (uint64_t)local_138 - v24;
        v26 = (int64_t)v23 << 2;
        *(v256_u *)v25 = v256(0, 0, 0, 0);
        *(uint64_u *)(v25 + 32) = 0xffffffff00000000;
        *(uint64_u *)(((char *)((void *)(v25 + 32))) + 8) = 0xffffffff00000000;
        *(uint64_u *)(v25 + 48) = 0;
        *(uint16_u *)(v25 + 56) = 256;
        *(uint32_u *)(v25 + 64) = 0;
        *(uint64_u *)(v25 + 80) = 0;
        *(uint16_u *)(v25 + 90) = 256;
        *(uint16_u *)(v25 + 92) = v23;
        v27 = v25 - 32;
        memset(((void *)(v25 + 96)), 0, v26);
        memset(((void *)(v25 + v26 + 96)), 0, (int64_t)v23);
        *(uint16_u *)(v25 + 88) = 0xffff;
        VCALL(v22, 45)(v22, v25);
        ((struct class_14670d520 *)((struct class_14670d520 *)local_88))->ctor(a1->f0x14_32, 0);
        v28 = *(uint32_u *)(v22->f0x1a8_64 + 52);
        if ((int16_t)(v28 - 1) < 1) {
            return;
        }
        v29 = v28;
        do {
            v30 = v29 - 1;
            if ((uint8_t)sub_144e3f970(((struct s_140007c20_0 *)(v22->f0x170_64)), (uint16_t)v30) != 0) goto continue_b25;
            local_d8 = 0;
            local_c8 = 0;
            *(uint32_u *)(v25 - 16) = 0;
            *(uint32_u *)v27 = 0;
            *(uint32_u *)(v25 - 40) = 0;
            *(ptr_u *)(v25 - 48) = &local_c8;
            *(ptr_u *)(v25 - 24) = &local_d8;
            v31 = (struct s_144c8e3a0_41 *)sub_140f458b0(v22, (uint16_t)v30, 0xffffffff00000000, 0, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48));
            if (v31 != NULL && *(uint8_t *)(*(uint64_u *)(*(uint64_u *)&local_88[32] + 8) + 73) == 1) {
                sub_144c8ea60(((struct s_1400016d0_33 *)(v31->f0x48_64)), v31->f0x154_8, ((struct s_140007210_32 *)(local_88)), a1->f0x10_32);
            }
        continue_b25:
            v32 = (uint32_t)v29 - 1;
            v29 = v32;
        } while ((int16_t)v32 > 1);
    } else if (v22 != NULL) {
        *(ptr_u *)local_88 = v22;
        *(ptr_u *)&local_88[8] = v19;
        v33 = a1->f0x10_64;
        *(ptr_u *)local_138 = local_88;
        *(ptr_u *)&local_138[8] = (void *)sub_144c8e8c0;
        *(ptr_u *)&local_138[16] = (void *)sub_1403a85f0;
        *(ptr_u *)&local_138[24] = (void *)sub_140004380;
        *(uint64_u *)&local_88[16] = v33;
        *(uint8_t *)&local_88[24] = v20;
        sub_142b89010(v19, local_138);
        *(uint8_t *)local_88 = v20;
        v34 = a1->f0x10_64;
        *(ptr_u *)local_118 = local_88;
        *(ptr_u *)&local_118[8] = (void *)sub_144c8ea00;
        *(ptr_u *)&local_118[16] = (void *)sub_140ac0700;
        *(ptr_u *)&local_118[24] = (void *)sub_140004380;
        *(ptr_u *)local_f8 = local_59;
        *(ptr_u *)&local_f8[8] = (void *)sub_144c8ea50;
        *(ptr_u *)&local_f8[16] = (void *)sub_140004380;
        *(ptr_u *)&local_f8[24] = (void *)sub_140004380;
        *(uint64_u *)&local_88[4] = v_shuffle32x4(v34, v34, 1, 0, 6, 7);
        sub_1417844a0(v22, ((struct s_140007b80_0 *)(local_f8)), ((uint64_t)(local_118)));
    }
    return;
}

void sub_144c8e820(struct s_144c8e820_0 *a1, struct s_144c8e820_1 *a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1, v3;
    struct s_144c8e820_32 *v2;
    uint8_t local_20[16];

    if (a2 == NULL) {
        return;
    }
    ((struct class_14670d520 *)((struct class_14670d520 *)local_20))->ctor(a1->f0x0_32, 0);
    if (a1->f0xc_8 == 1) {
        sub_144c8ea60(((struct s_1400016d0_33 *)(a2->f0x48_64)), a2->f0x154_8, ((struct s_140007210_32 *)(local_20)), a1->f0x8_32);
        a4 = __clobbered_r9;
    }
    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return;
    }
    if ((a2->f0x154_8 & 1) != 0) {
        v2 = (struct s_144c8e820_32 *)a2->f0x48_64;
        if (v2 != NULL) {
            v3 = v2->f0x30_32;
            if ((((uint8_t)v3 != 4) | !(((uint32_t)28 >> (v3 & 0x1f)) & 1)) == 0) {
                sub_140522a80(((struct class_14670d520 *)(local_20)), v1, v2, (a4 & 0xffffffffffffff00) | 1, 0);
                ((struct class_14670d520 *)(local_20))->sub_143160e00(a1->f0x4_32);
            }
        }
    }
    return;
}

uint64_t sub_144c8e8c0(struct s_144c8e8c0_0 *a1, uint64_t a2, struct s_144c8e8c0_2 *a3)
{
    uint32_t v1, v2, v7;
    struct s_143be2d60_0 *v3;
    uint64_t v4, v5;
    struct s_144c8e8c0_34 *v6;
    uint128_t v8;
    uint8_t local_50[32];
    uint8_t local_2c[12];

    v1 = *(uint32_u *)(a3->f0x8_64 + 4);
    v2 = *(uint32_u *)&g_14aaf3f84;
    if (v2 != 0) {
        v3 = (struct s_143be2d60_0 *)((uint64_t)v2 << 2);
        v4 = 0;
        do {
            if (*(uint32_u *)(g_14aaf3f88 + v4) == v1) {
                return (uint64_t)v3;
            }
            v4 = v4 + 4;
        } while ((uint64_t)v3 != v4);
    }
    v3 = (struct s_143be2d60_0 *)sub_140879e70(((struct class_146208640 *)(a1->f0x0_64)), v1);
    if ((uint16_t)(uint64_t)v3 == 0xffff) {
        return (uint64_t)v3;
    }
    v5 = sub_144e3f970(((struct s_140007c20_0 *)(*(uint64_u *)(a1->f0x0_64 + 368))), (uint16_t)(uint64_t)v3);
    if ((uint8_t)v5 != 0) {
        return v5;
    }
    v6 = (struct s_144c8e8c0_34 *)a1->f0x8_64;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 81))(v6, (uint32_t)(uint64_t)v3)   == 0) {
        v7 = 0xffffffff;
    } else {
        sub_14006e840(((struct class_146699e40 *)(VCALL(v6, 21)(v6))), ((struct s_14002cac0_1 *)(local_50)), v1);
        if (*(uint8_t *)local_50 == 0) {
            v7 = 0xffffffff;
        } else {
            v7 = *(uint32_u *)&local_50[4];
        }
    }
    v3 = (struct s_143be2d60_0 *)sub_1450bb780(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v3 == NULL) {
        return (uint64_t)v3;
    }
    *(uint8_t *)local_2c = a1->f0x18_8;
    v8 = a1->f0x10_64;
    *(ptr_u *)local_50 = local_2c;
    *(ptr_u *)&local_50[8] = (void *)sub_144c8eb00;
    *(ptr_u *)&local_50[16] = (void *)sub_140ac0700;
    *(uint64_u *)&local_2c[4] = v_shuffle32x4(v8, v8, 1, 0, 6, 7);
    *(ptr_u *)&local_50[24] = (void *)sub_140004380;
    v3 = (struct s_143be2d60_0 *)sub_143be2d60(v3, v7, 0.0, 0.0, 0, 1, ((uint64_t)(local_50)));
    return (uint64_t)v3;
}
