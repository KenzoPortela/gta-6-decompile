#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141362d70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e380.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_140076200.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_1400fabc0.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/physics/physics_14015bd30.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/renderer/renderer_140f46ee0.h"
#include "americas/src/sub_story/game/scene/scene_14107d130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141363800.h"
#include "americas/src/sub_story/game/network/network_1417ffff0.h"
#include "americas/src/sub_story/game/network/network_141800040.h"
#include "americas/src/sub_story/game/physics/physics_142680800.h"
#include "americas/src/sub_story/game/physics/bgGlassPane.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e2b9f0.h"
#include "americas/src/sub_story/game/physics/physics_144ee3000.h"
#include "americas/src/sub_story/game/physics/physics_145034960.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/physics/physics_14532beb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1454f92a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/animation/animation_145755560.h"

uint64_t sub_141362d70(struct s_141362d70_0 *a1, uint64_t a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    struct s_141362d70_33 *v1, *v21, *v22;
    struct s_141362d70_34 *v2;
    uint64_t v3, v4, v8, v11, v12, v13, v17, v24, v25, v26, v27, v28, v33, v35, v36, v38;
    void *v5, *v20;
    int16_t v6, v10, v14, v19, v32;
    int32_t v7, v15, v16, v23, v29, v31, v34;
    uint16_t v9;
    struct s_141362d70_38 *v18;
    int32_t v30;
    struct s_144e2b9f0_0 *v37;
    uint8_t local_1188[128];
    uint8_t local_1108[4122];
    uint8_t local_e8[12];
    uint8_t local_d8[152];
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
    __chkstk();
    v1 = (struct s_141362d70_33 *)a1->f0x170_64;
    if (v1 == NULL) {
        return 4424;
    }
    v2 = (struct s_141362d70_34 *)a1->f0x1a8_64;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        a2 = (uint32_t)a2;
    }
    v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v4 = *(uint64_u *)v3;
    if (v4 == 0) {
        *(v256_u *)&local_d8[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_d8[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_d8[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v4 = *(uint64_u *)v3;
        a2 = (uint32_t)a2;
    }
    if (v4 == 0) {
        *(v256_u *)&local_1188[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1188[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1188[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_1188 = v256(0, 0, 0, 0);
    }
    *(uint64_u *)local_1108 = 1024;
    *(uint8_t *)&local_1108[4104] = 0;
    *(uint64_u *)&local_1108[4112] = 0;
    *(uint16_u *)&local_1108[4120] = 256;
    if (__builtin_expect(!!((uint16_t)a2 != 0xffff), 0)) {
        sub_14107e240(v1, ((struct s_1400cacd0_33 *)(local_1188)));
        sub_1454f92a0(v2, (uint32_t)a2, local_d8);
        v5 = (void *)v1->f0x180_64;
        v6 = a2;
        do {
            v7 = v6;
            if (*(uint16_u *)(((char *)(v5)) + ((uint64_t)v7 << 1)) != 0xffff) break;
            v8 = (uint64_t)local_1108 + ((uint64_t)(v7 >> 5) << 2) + 4144;
            *(uint32_u *)v8 = *(uint32_u *)v8 | ((uint32_t)1 << ((uint8_t)v6 & 0x1f));
            v9 = *(uint16_u *)(v2->f0x20_64 + (int64_t)v6 * 112 + 22);
            v6 = v9;
        } while (v6 != -1);
        v10 = *(uint16_u *)(a1->f0x1a8_64 + 52);
        if (v10 >= 1) {
            v11 = 0;
            do {
                v12 = (uint64_t)local_1108 + ((uint64_t)((uint32_t)v11 >> 5) << 2);
                if ((*(uint32_u *)(v12 + 4144) >> ((uint32_t)v11 & 0x1f)) & 1) {
                    *(uint32_u *)(local_1108 + (v11 << 2) + 8) = 0x7f7fffff;
                    v13 = v12 - 128;
                    *(uint32_u *)v13 = *(uint32_u *)v13 & ~((uint32_t)1 << ((uint8_t)v11 & 0x1f));
                }
                v11 = v11 + 1;
            } while ((uint64_t)v10 != v11);
        }
    } else {
        v14 = *(uint16_u *)(a1->f0x1a8_64 + 52);
        if (v14 >= 1) {
            v15 = 0;
            do {
                v16 = v15 + 1;
                v17 = (uint64_t)local_1108 + ((uint64_t)(v15 >> 5) << 2) + 4144;
                *(uint32_u *)v17 = *(uint32_u *)v17 | ((uint32_t)1 << ((uint8_t)v15 & 0x1f));
                v15 = v16;
            } while ((uint32_t)v14 != v15);
        }
        VCALL(a1, 52)(a1);
        sub_141363680(v1);
    }
    sub_141363470(v1->f0x1b4_32, ((void *)(v1->f0x1b8_64)), local_d8);
    v18 = (struct s_141362d70_38 *)v1->f0x450_64;
    for (; v18 != NULL; v18 = ((struct s_140007c20_0 *)(v18->f0x438_64))) {
        v19 = v18->f0x514_16;
        if ((*(uint32_u *)(local_1108 + ((uint64_t)((uint32_t)v19 >> 5) << 2) + 4144) >> ((uint32_t)(uint16_t)v19 & 0x1f)) & 1) {
            v20 = (void *)v18->f0x100_64;
            VCALL(v20, 177)(v20);
        }
    }
    v21 = (struct s_141362d70_33 *)v1->f0x4a0_64;
    v22 = v21 == NULL ? v1 : v21;
    v23 = v22->f0x1e4_32;
    if (__builtin_expect(!!(v23 != 0), 0)) {
        v24 = (((uint64_t)(v23 * 5) << 2) + 15) & 0xfffffffffffffff0;
        __chkstk();
        v25 = (uint64_t)local_1188 - v24;
        v26 = v22->f0x1e8_64;
        v27 = (uint64_t)v23 << 6;
        *(uint64_u *)&local_d8[136] = v26;
        v28 = 0;
        v29 = 0;
        for (;;) {
            v30 = *(uint32_u *)(v26 + v28 + 28);
            *(uint64_u *)&local_d8[144] = v28;
            *(uint32_u *)&local_d8[132] = v30;
            v31 = v30 >> 16;
            v32 = (uint16_t)sub_144ee3c10(((struct s_14002cd70_0 *)(a1)), v31);
            if (__builtin_expect(!!((*(uint32_u *)(local_1108 + ((uint64_t)((uint32_t)v32 >> 5) << 2) + 4144) >> ((uint32_t)(uint16_t)v32 & 0x1f)) & 1), 1)) {
                if ((*(uint8_t *)(v1->f0x1c8_64 + (uint64_t)v31 * 6 + 4) & 1) == 0) {
                    v33 = *(uint64_u *)&local_d8[144];
                    v26 = *(uint64_u *)&local_d8[136];
                } else {
                    v26 = *(uint64_u *)&local_d8[136];
                    v33 = *(uint64_u *)&local_d8[144];
                    v34 = *(uint32_u *)&local_d8[132] & 0xffff00ff;
                    v35 = v26 + v33;
                    if (*(uint8_t *)(v35 + 48) == 1) {
                        *(uint32_u *)(v25 + ((uint64_t)v29 << 2)) = v34;
                        v29 = v29 + 1;
                    }
                    if (*(uint8_t *)(v35 + 49) == 1) {
                        *(uint32_u *)(v25 + ((uint64_t)v29 << 2)) = v34 | 0x100;
                        v29 = v29 + 1;
                    }
                    if (*(uint8_t *)(v35 + 50) == 1) {
                        *(uint32_u *)(v25 + ((uint64_t)v29 << 2)) = v34 | 0x200;
                        v29 = v29 + 1;
                    }
                    if (*(uint8_t *)(v35 + 51) == 1) {
                        *(uint32_u *)(v25 + ((uint64_t)v29 << 2)) = v34 | 0x300;
                        v29 = v29 + 1;
                    }
                    if (*(uint8_t *)(v35 + 52) == 1) {
                        *(uint32_u *)(v25 + ((uint64_t)v29 << 2)) = v34 | 0x400;
                        v29 = v29 + 1;
                    }
                }
            } else {
                v33 = *(uint64_u *)&local_d8[144];
                v26 = *(uint64_u *)&local_d8[136];
            }
            v28 = v33 + 64;
            if (v27 == v28) {
                v36 = v25;
                break;
            }
        }
    } else {
        v25 = 0;
        v29 = 0;
        v36 = (uint64_t)local_1188;
    }
    v37 = (struct s_144e2b9f0_0 *)v22->f0x100_64;
    *(uint64_u *)local_e8 = v25;
    *(uint32_u *)&local_e8[8] = v29;
    *(ptr_u *)(v36 - 32) = local_e8;
    *(uint8_t *)(v36 - 16) = 1;
    *(uint8_t *)(v36 - 24) = 1;
    sub_144e2b9f0(v37, 0, 0, 0, __unset(stack_28), __unset(stack_30), __unset(stack_38));
    *(uint8_t *)&local_1108[4121] = 0;
    sub_14107e2e0(v1, ((struct s_14107e2e0_1 *)(local_1188)));
    v38 = VCALL(a1, 184)(a1, local_d8);
    return v38;
}

void class_146208640::vf52()
{
    struct s_141363250_0 *v1;

    v1 = (struct s_141363250_0 *)this->f0x170_64;
    if (v1 != NULL) {
        sub_141363250(v1); return;
    }
    return;
}

uint64_t sub_141363250(struct s_141363250_0 *a1)
{
    void *v1;
    struct s_141363250_32 *v2;

    sub_1413632e0(a1->f0x144_32, ((void *)(a1->f0x148_64)));
    sub_14532d530();
    v1 = (void *)a1->f0x118_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_141363410(((struct s_14000bb80_33 *)(*(uint64_u *)&g_149095be0)), v1);
    }
    a1->f0x118_64 = 0;
    sub_14532d4c0();
    v2 = (struct s_141363250_32 *)a1->f0x488_64;
    while (v2 != NULL) {
        sub_1417ffff0(v2);
        v2 = (struct s_141363250_32 *)v2->f0x478_64;
    }
    sub_141363380(a1);
    return ((struct class_1466228f0 *)(*(uint64_u *)&g_14abbf348))->sub_141363310(((struct s_14002cd70_0 *)(a1->f0x100_64)));
}

void sub_1413632e0(uint32_t a1, void *a2)
{
    uint64_t v1;

    if (__builtin_expect(!!(a1 != 0), 0)) {
        v1 = ((uint64_t)a1 << 5) + (uint64_t)a2;
        for (;;) {
            *(uint64_u *)a2 = 0;
            *(uint64_u *)(((char *)(a2)) + 8) = 0x3f80000000000000;
            *(uint128_t *)(((char *)(a2)) + 16) = 0;
            a2 = ((char *)(a2)) + 32;
            if ((uint64_t)a2 == v1) break;
        }
    }
    return;
}

uint64_t class_1466228f0::sub_141363310(struct s_14002cd70_0 *a2)
{
    void *v1, *v3;
    uint16_t v2, v4;
    struct s_141363310_32 *v5;

    v1 = ((char *)((void *)this)) + 280;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = a2->f0x13e_16;
    if (__builtin_expect(!!(v2 != 0xffff), 0)) {
        v3 = (void *)this->f0x108_64;
        v4 = this->f0x110_32 - 1;
        this->f0x110_16 = v4;
        v5 = ((struct s_141363310_32 *)(*(ptr_u *)(((char *)(v3)) + ((uint64_t)v4 << 3))));
        *(ptr_u *)(((char *)(v3)) + ((uint64_t)v2 << 3)) = v5;
        v5->f0x13e_16 = v2;
        a2->f0x13e_16 = 0xffff;
    }
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
}

void sub_141363380(struct s_141363380_0 *a1)
{
    uint64_t v1, v2;

    if (__builtin_expect(!!(a1->f0x134_32 != 0), 0)) {
        v1 = 0;
        for (;;) {
            sub_14532d530();
            sub_141800040(((struct s_141800040_0 *)(*(uint64_u *)&g_149095be0)), ((struct class_146209270 *)(*(uint64_u *)(a1->f0x138_64 + (v1 << 3)))));
            sub_14532d4c0();
            v1 = v1 + 1;
            if (v1 >= a1->f0x134_32) break;
        }
    }
    a1->f0x134_32 = 0;
    v2 = a1->f0x138_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_144d9c130(v2);
    }
    a1->f0x138_64 = 0;
    a1->f0x130_32 = 0;
    return;
}

void sub_141363410(struct s_141363410_0 *a1, void *a2)
{
    uint32_t v1, v4;
    void *v2;
    int32_t v3;

    sub_140004b40(((struct s_140004b40_0 *)(a1)));
    v1 = a1->f0x24_32;
    v2 = (void *)a1->f0x28_64;
    v3 = (uint32_t)sub_1426835e0(v1, v2, a2);
    if (v3 >= 0) {
        v4 = v1 - 1;
        *(uint64_u *)(((char *)(v2)) + ((uint64_t)(uint32_t)v3 << 3)) = *(uint64_u *)(((char *)(v2)) + ((uint64_t)v4 << 3));
        a1->f0x24_32 = v4;
        VCALL(a2, 0)(a2, 1);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(a1))); return;
}

void sub_141363470(uint32_t a1, void *a2, void *a3)
{
    uint64_t v1, v2, v3;
    void *v4, *v6;
    int16_t v5;
    uint16_t v7;

    if (__builtin_expect(!!(a1 == 0), 1)) {
        return;
    }
    v1 = a1;
    v2 = (v1 << 4) + (v1 << 6);
    v3 = 0;
    for (;;) {
        v4 = ((char *)(a2)) + v3;
        v5 = *(uint16_u *)(((char *)(v4)) + 68);
        if ((*(uint32_u *)(((char *)(a3)) + ((uint64_t)((uint32_t)v5 >> 5) << 2)) >> ((uint32_t)(uint16_t)v5 & 0x1f)) & 1) {
            v6 = ((char *)(v4)) + 64;
            v7 = *(uint16_u *)v6;
            if (v7 != 0xffff) {
                sub_140004b40(((struct s_140004b40_0 *)(&g_1477aeea0)));
                sub_144baa810(v7);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_1477aeea0)));
            }
            *(uint16_u *)v6 = 0xffff;
        }
        v3 = v3 + 80;
        if (v2 == v3) break;
    }
    return;
}

void class_146535930::vf184(void *a2)
{
    struct s_141363500_32 *v1;
    int16_t v2;
    uint64_t v3, v4;
    void *v5;

    ((struct class_146208640 *)((struct class_146208640 *)this))->vf184(a2);
    if ((this->f0x154_8 & 1) == 0) {
        return;
    }
    v1 = (struct s_141363500_32 *)this->f0x48_64;
    if (v1 == NULL) {
        return;
    }
    if (!(((uint32_t)28 >> (v1->f0x30_32 & 0x1f)) & 1)) {
        return;
    }
    v2 = *(uint16_u *)(this->f0x1a8_64 + 52);
    if (v2 < 1) {
        return;
    }
    v3 = 0;
    v4 = 0;
    do {
        if (!((*(uint32_u *)(((char *)(a2)) + ((uint64_t)((uint32_t)v3 >> 5) << 2)) >> ((uint32_t)v3 & 0x1f)) & 1)) goto continue_b9;
        v5 = (void *)sub_1450bb780(v1->f0x9c_32);
        if (v5 != NULL) {
            VCALL(v5, 34)(v5, this, (uint32_t)v3);
        }
        if (__builtin_expect(!!(this->f0x1c4_32 != 0), 0)) {
            *(uint32_u *)(this->f0x1c8_64 + v4) = 0x3f800000;
        }
    continue_b9:
        v3 = v3 + 1;
        v4 = v4 + 12;
    } while ((uint64_t)v2 != v3);
    return;
}

uint64_t class_1465431d0::vf34(uint64_t a2, uint16_t a3)
{
    void *v1;
    struct s_1413635c0_32 *v2;
    int32_t v3;
    uint64_t v4;
    struct s_1413635c0_33 *v5;

    v1 = (void *)(this->f0x8_64 & 0xfffffffffffffff0);
    v2 = (struct s_1413635c0_32 *)sub_144e258f0(((struct s_1400016d0_33 *)(v1)));
    if ((uint64_t)v2 != a2) {
        return (uint64_t)v2;
    }
    v2 = (struct s_1413635c0_32 *)sub_14515d910(*(uint32_u *)(((char *)(v1)) + 156));
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = v2->f0x94_32;
    if (v3 < 1) {
        return (uint64_t)v2;
    }
    v4 = 0;
    do {
        v5 = ((struct s_140f470c0_32 *)(*(ptr_u *)(v2->f0x98_64 + (v4 << 3))));
        if (__builtin_expect(!!(v5->f0x11ae_16 == a3), 0)) {
            sub_141363800(((struct s_1405f0840_0 *)(v5)));
        }
        v4 = v4 + 1;
    } while ((uint64_t)v3 != v4);
    return (uint64_t)v2;
}

void class_146208640::vf184(void *a2)
{
    struct s_145755560_0 *v1;

    v1 = (struct s_145755560_0 *)this->vt->vf172(this);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_145755560(v1, this, a2); return;
    }
    return;
}

void sub_141363680(struct s_141363680_0 *a1)
{
    uint16_t v1, v6, v14;
    uint64_t v2, v3, v16;
    struct s_141363680_32 *v4;
    struct s_141363680_33 *v5;
    void *v7;
    uint32_t v8, v9, v12;
    struct s_141363680_37 *v10;
    struct s_141363680_36 *v11, *v13;
    struct s_141363680_38 *v15;

    sub_14532d530();
    v1 = a1->f0x164_16;
    if (v1 != 0) {
        v2 = 0;
        v3 = 0;
        do {
            v4 = (struct s_141363680_32 *)a1->f0x108_64;
            v5 = ((struct s_14002eb40_35 *)(*(ptr_u *)(v4->f0x70_64 + (v2 << 3))));
            if (v5 == NULL) goto continue_b4;
            v6 = *(uint16_u *)(a1->f0x168_64 + v3);
            v7 = *(ptr_u *)(*(uint64_u *)(a1->f0x100_64 + 424) + 40);
            if ((uint64_t)v5 == *(uint64_u *)(((char *)(v7)) + ((uint32_t)((uint64_t)v6 * 5) << 4) + 48)) goto continue_b4;
            v8 = v5->f0x18_32;
            v9 = v2 < a1->f0x164_16 ? (uint32_t)v6 : 0xffff;
            v10 = ((struct s_140003730_35 *)(*(ptr_u *)(((char *)(v7)) + v9 * 80 + 48)));
            v11 = (struct s_141363680_36 *)a1->f0x190_64;
            v12 = v10->f0x18_32;
            if (v11 != NULL) {
                if ((*(uint32_u *)(v11->f0x8_64 + ((uint64_t)(v9 >> 5) << 2)) >> (v9 & 0x1f)) & 1) {
                    if ((int32_t)v5->f0x3c_32 >= 2) {
                        sub_142684040(v5, ((struct s_14107e2e0_77 *)(a1->f0x190_64)));
                    }
                    sub_1450349c0(((struct s_14002eb40_35 *)(a1->f0x108_64)), (uint16_t)v2, 0, 0, v12 != v8);
                    v4 = (struct s_141363680_32 *)a1->f0x108_64;
                }
            }
            sub_1450349c0(v4, (uint16_t)v2, ((struct s_14002eb40_35 *)(v10)), 1, v12 != v8);
        continue_b4:
            v2 = v2 + 1;
            v3 = v3 + 6;
        } while (v1 != v2);
    }
    v13 = (struct s_141363680_36 *)a1->f0x190_64;
    if (v13 == NULL) {
        sub_14532d4c0(); return;
    }
    v14 = atomic_add16((uint64_t)&v13->f0x18_16, 0xffff);
    if (v14 != 1) {
        a1->f0x190_64 = 0;
        sub_14532d4c0(); return;
    }
    v15 = ((struct s_141363680_38 *)(*(ptr_u *)a1->f0x190_64));
    do {
        v16 = v15->f0x0_64;
        v15 = (struct s_141363680_38 *)v15->f0x8_64;
        if (v16 != 0) {
            sub_144d9c130(v16);
        }
    } while (v15 != NULL);
    a1->f0x190_64 = 0;
    sub_14532d4c0(); return;
}
