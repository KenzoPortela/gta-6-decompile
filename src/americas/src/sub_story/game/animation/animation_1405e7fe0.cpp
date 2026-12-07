#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1405e7fe0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14003b570.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_140162ff0.h"
#include "americas/src/sub_story/game/network/network_14019bad0.h"
#include "americas/src/sub_story/game/physics/physics_140340570.h"
#include "americas/src/sub_story/game/audio/audio_1405e6330.h"
#include "americas/src/sub_story/game/task/ai_1405e6ae0.h"
#include "americas/src/sub_story/game/network/network_140686620.h"
#include "americas/src/sub_story/game/system/system_140c9e9a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141219100.h"
#include "americas/src/sub_story/game/animation/animation_14135e9a0.h"
#include "americas/src/sub_story/game/scene/scene_142c16750.h"
#include "americas/src/sub_story/game/renderer/renderer_143ae6420.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/scene/scene_1450072b0.h"
#include "americas/src/sub_story/game/script/script_1454aa3e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t class_1463ae0e0::vf17(void *a2, void *a3)
{
    struct s_1405e7fe0_33 *v1;
    uint32_t v2, v3;
    uint64_t v4;
    struct s_1405e7fe0_38 *v5;
    struct s_1405e7fe0_39 *v6;
    uint8_t local_3c[12];

    v1 = (struct s_1405e7fe0_33 *)sub_14135ee10(*(uint64_u *)a3);
    if (v1 == NULL) {
        return 1;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        }
    }
    v1->f0x22_8 = v1->f0x22_8 | 0x20;
    if (__builtin_expect(!!(this->f0x31_8 == 1), 0)) {
        if ((uint8_t)sub_1405e81e0(((struct s_1405e81e0_0 *)(((char *)((void *)this)) + 40)), ((struct s_140163360_0 *)(*(uint64_u *)a2))) == 0) {
            v2 = 1;
            v3 = 0x1800001;
        } else {
            sub_14135fea0(((struct class_146303640 *)(v1)), 1, 2);
            v2 = 1;
            v3 = 0x1800001;
        }
    } else {
        v2 = 0;
        v3 = 0x1800000;
    }
    if (__builtin_expect(!!(this->f0x32_8 == 1), 0)) {
        v3 = 0x1800001;
        v2 = 0;
    }
    if (1.0f >= as_f32((uint32_t)((uint128_t)this->f0x28_32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
        v4 = sub_1405e81e0(((struct s_1405e81e0_0 *)(((char *)((void *)this)) + 40)), ((struct s_140163360_0 *)(*(uint64_u *)a2)));
        sub_1405e8200(((struct class_146303640 *)(v1)), this->f0x28_32, (uint8_t)v4, 0);
    }
    sub_141219100(((struct class_146303640 *)(v1)), 3);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v5 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(uint32_u *)local_3c = v3;
        if (v5->f0x8_8 != 0) {
            *(uint32_u *)&local_3c[4] = v2;
        } else {
            sub_1455db994();
            v6 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            *(uint32_u *)&local_3c[4] = v2;
            if (v6->f0x8_8 == 0) {
                sub_1455db994();
            }
        }
    } else {
        *(uint32_u *)local_3c = v3;
        *(uint32_u *)&local_3c[4] = v2;
    }
    *(uint32_u *)&local_3c[8] = 0;
    sub_141360120(((struct class_146303640 *)(v1)), 3, ((struct s_1401ba120_1 *)(local_3c)), 0);
    return 1;
}

int32_t sub_1405e81e0(struct s_1405e81e0_0 *a1, struct s_1405e6ae0_0 *a2)
{
    uint64_t rax;

    if (__builtin_expect(!!(a1->f0x4_32 != 0), 0)) {
        return sub_1405e6ae0(a2, ((char *)((void *)a1)) + 4, 0);
    }
    return (rax & 0xffffffffffffff00) | a1->f0x8_8;
}

void sub_1405e8200(struct s_1405e8200_0 *a1, uint128_t a2, uint8_t a3, uint8_t a4)
{
    uint128_t xmm0;
    uint128_t v1, v2;
    struct s_1405e8200_32 *v3;
    struct s_143ae64c0_0 *v4;

    if ((uint8_t)sub_142c17f30(a1->f0x34_32, insert128(xmm0, a1->f0xea_16, 0, 16), a2, a3) == 0) {
        return;
    }
    v1 = v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < -1.0f), 0, 32), 0xbf800000, insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)a2))), 0, 32));
    __unknown("unlifted vcvtps2ph",   v1,   &v2);
    a1->f0xee_16 = v2;
    a1->f0xf0_16 = v2;
    a1->f0x100_8 = 2;
    a1->f0x101_8 = a4;
    a1->f0xf4_64 = 0;
    a1->f0xfc_32 = 0;
    v3 = (struct s_1405e8200_32 *)sub_1454aa3e0(a1->f0x2c_32);
    if (v3 != NULL) {
        v4 = (struct s_143ae64c0_0 *)sub_144fbbe70(v3->f0x9c_32);
        if (v4 != NULL) {
            sub_143ae64c0(v4, v1, a3, a4, 0);
            return;
        }
    }
    sub_140c9ed90(a1);
    sub_1450072b0(a1, v1);
    a1->f0xea_16 = v2;
    return;
}

uint64_t sub_1405e8300(struct s_1405e8300_0 *a1, void *a2)
{
    struct s_1405e8300_33 *v1;
    struct s_1405e8300_34 *v2;
    uint32_t v3;
    void *v4;
    uint64_t v5, v6;

    v1 = ((struct s_1405e8300_33 *)(*(ptr_u *)(*(uint64_u *)a2 + 16)));
    v2 = (struct s_1405e8300_34 *)sub_1405e63c0(v1->f0x18_32, ((void *)(v1->f0x20_64)), a1->f0x20_32);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = v2->f0x4_32;
    if (v3 == 0) {
        return (uint64_t)v2;
    }
    v4 = (void *)v2->f0x8_64;
    v5 = (uint64_t)v3 << 3;
    v6 = 0;
    do {
        v2 = (struct s_1405e8300_34 *)sub_14019bad0(*(uint32_u *)(((char *)(v4)) + v6));
        if (__builtin_expect(!!(v2 != NULL), 1)) {
            v2 = (struct s_1405e8300_34 *)VCALL(a1, 18)(a1, a2, v2);
        }
        v6 = v6 + 8;
    } while (v5 != v6);
    return (uint64_t)v2;
}

int8_t class_1463ae0e0::vf21(void *a2, void *a3)
{
    struct s_1405e8380_33 *v1;
    struct s_1405e8380_41 *v2;
    struct s_1405e8380_40 *v3;
    uint64_t v4, v5, v7;
    struct s_1405e8380_39 *v6;
    uint8_t local_40[8];
    uint8_t local_38[4];
    uint8_t local_34[8];
    uint8_t local_2c[4];

    v1 = (struct s_1405e8380_33 *)sub_140686700(*(uint64_u *)a3);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 1;
    }
    if (this->f0x3f_8 == 1) {
        sub_141219100(((struct class_146303640 *)(v1)), 3);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        }
    }
    v1->f0x22_8 = v1->f0x22_8 & 0xdf;
    if (this->f0x3d_8 != 1) {
        if (this->f0x3e_8 != 1) goto L_1405e83dc;
        sub_141219100(((struct class_146303640 *)(v1)), 3);
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v2 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            *(uint32_u *)local_40 = 1;
            if (v2->f0x8_8 == 0) {
                sub_1455db994();
                v3 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                *(uint32_u *)&local_40[4] = 0;
                v4 = (uint64_t)local_40;
                v5 = (uint64_t)local_38;
                goto L_b25;
            }
        } else {
            *(uint32_u *)local_40 = 1;
        }
        *(uint32_u *)&local_40[4] = 0;
        v4 = (uint64_t)local_40;
        v5 = (uint64_t)local_38;
        goto L_b19;
    }
    if ((uint8_t)sub_1405e81e0(((struct s_1405e81e0_0 *)(((char *)((void *)this)) + 52)), ((struct s_140163360_0 *)(*(uint64_u *)a2))) != 0) {
        sub_14135fea0(((struct class_146303640 *)(v1)), 1, 2);
    }
    sub_141219100(((struct class_146303640 *)(v1)), 3);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v6 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(uint32_u *)local_34 = 1;
        if (v6->f0x8_8 == 0) {
            sub_1455db994();
            v3 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            *(uint32_u *)&local_34[4] = 1;
            v4 = (uint64_t)local_34;
            v5 = (uint64_t)local_2c;
            goto L_b25;
        }
    } else {
        *(uint32_u *)local_34 = 1;
    }
    *(uint32_u *)&local_34[4] = 1;
    v4 = (uint64_t)local_34;
    v5 = (uint64_t)local_2c;
    goto L_b19;
L_b25:
    if (v3->f0x8_8 == 0) {
        sub_1455db994();
    }
L_b19:
    *(uint32_u *)v5 = 0;
    sub_141360120(((struct class_146303640 *)(v1)), 3, ((struct s_1401ba120_1 *)(v4)), 0);
L_1405e83dc:
    if (1.0f >= as_f32((uint32_t)((uint128_t)this->f0x34_32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
        v7 = sub_1405e81e0(((struct s_1405e81e0_0 *)(((char *)((void *)this)) + 52)), ((struct s_140163360_0 *)(*(uint64_u *)a2)));
        sub_1405e8200(((struct class_146303640 *)(v1)), this->f0x34_32, (uint8_t)v7, 0);
    }
    return 1;
}
