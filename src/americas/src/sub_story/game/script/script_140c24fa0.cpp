#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140c24fa0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/script/script_1407e7e40.h"
#include "americas/src/sub_story/game/scene/scene_1409515e0.h"
#include "americas/src/sub_story/game/script/script_140c25530.h"
#include "americas/src/sub_story/game/script/script_140c256e0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd990.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd90.h"
#include "americas/src/sub_story/game/scene/scene_1451fcdb0.h"
#include "americas/src/sub_story/game/scene/scene_145213f90.h"
#include "americas/src/sub_story/game/audio/audio_1453758b0.h"

__regs_t class_14631efb0::vf1(uint64_t a2, struct s_140c24fa0_2 *a3)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    void *v1, *v5, *v10;
    uint8_t v2;
    struct s_140c252c0_0 *v3, *v4, *v6, *v7, *v8, *v9, *v11, *v17;
    uint128_t v12, v21;
    uint64_t v13, v16, v18, v19, v20, v23, v24;
    struct s_140c253e0_0 *v14;
    struct s_140c25250_0 *v15;
    int64_t v22;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = r15;
    local_10 = r14;
    local_18 = r13;
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbp;
    local_40 = rbx;
    ((struct class_14631ed10 *)((struct class_14631ed10 *)this))->vf1(a2, ((struct s_140c256e0_2 *)(a3)));
    v1 = ((char *)((void *)this)) + 2704;
    sub_140c25530(((struct s_140c25530_0 *)(v1)), a3->f0x60_32);
    v2 = a3->f0x194_8;
    v3 = ((struct s_1409515e0_0 *)(((char *)((void *)this)) + 3272));
    v4 = ((struct s_1409515e0_0 *)(((char *)((void *)this)) + 3216));
    v5 = ((char *)((void *)this)) + 2824;
    v6 = ((struct s_1409515e0_0 *)(((char *)((void *)this)) + 2880));
    local_78 = (uint64_t)v3;
    v7 = ((struct s_1409515e0_0 *)(((char *)((void *)this)) + 3160));
    local_58 = (uint64_t)v4;
    v8 = ((struct s_1409515e0_0 *)(((char *)((void *)this)) + 3104));
    local_60 = (uint64_t)v7;
    v9 = ((struct s_1409515e0_0 *)(((char *)((void *)this)) + 2992));
    local_48 = (uint64_t)v8;
    v10 = ((char *)((void *)this)) + 2936;
    local_50 = (uint64_t)v9;
    v11 = ((struct s_1409515e0_0 *)(((char *)((void *)this)) + 3048));
    local_68 = (uint64_t)v10;
    this->f0xfa8_8 = v2;
    this->f0xfa4_32 = 0;
    local_70 = (uint64_t)v11;
    this->f0xfa9_8 = a3->f0x1bc_8;
    v12 = *(uint128_u *)(((char *)((void *)a3)) + 244);
    *(uint128_u *)(((char *)((void *)this)) + 3968) = *(uint128_u *)(((char *)((void *)a3)) + 232);
    *(uint128_u *)(((char *)((void *)this)) + 3980) = v12;
    v13 = 0;
    v14 = ((struct s_140c253e0_0 *)(((char *)((void *)this)) + 3328));
    v15 = ((struct s_140c25250_0 *)(((char *)((void *)this)) + 3664));
    for (;;) {
    break_b3:
        sub_140c252c0(((struct s_1409515e0_0 *)(v5)), this, ((uint64_t)(sub_140c25230(v1, 0))), 0);
        v16 = ((uint64_t)(sub_140c25230(v1, 0)));
        v17 = v6;
        v18 = 1;
        v19 = v13;
        for (;;) {
            ((void (*)(FD_ANYARGS))sub_140c252c0)(v17, this, v16, v18,   &v20,   &v21);
            if (__builtin_expect(!!(this->f0xfa9_8 == 0), 0)) {
                v22 = (uint32_t)v19;
                sub_140c253e0(v14, this, ((struct s_14005d3e0_34 *)(sub_140c25230(v1, (uint32_t)v19))), v22);
                ((void (*)(FD_ANYARGS))sub_140c25250)(v15, this, sub_140c25230(v1, (uint32_t)v19), v22,   &v21,   &v20);
            }
            v13 = v19 + 1;
            if (v19 == 6) {
                return __regs(  v20,   v21);
            }
            v23 = (uint32_t)v13;
            v15 = ((struct s_140c25250_0 *)(((char *)((void *)v15)) + 40));
            v14 = ((struct s_140c253e0_0 *)(((char *)((void *)v14)) + 48));
            v24 = *(int32_u *)(g_1467522ac + (v23 << 2)) + (uint64_t)g_1467522ac;
            switch (v23) {
            case 0:
                goto break_b3;
            case 1:
                sub_140c252c0(((struct s_1409515e0_0 *)(v10)), this, ((uint64_t)(sub_140c25230(v1, 1))), 2);
                v16 = ((uint64_t)(sub_140c25230(v1, 1)));
                v17 = v11;
                v18 = 4;
                v19 = v13;
                break;
            case 2:
                v16 = ((uint64_t)(sub_140c25230(v1, 2)));
                v17 = v9;
                v18 = 3;
                v19 = v13;
                break;
            case 3:
                v16 = ((uint64_t)(sub_140c25230(v1, 3)));
                v17 = v8;
                v18 = 5;
                v19 = v13;
                break;
            case 4:
                v16 = ((uint64_t)(sub_140c25230(v1, 4)));
                v17 = v7;
                v18 = 6;
                v19 = v13;
                break;
            case 5:
                v16 = ((uint64_t)(sub_140c25230(v1, 5)));
                v17 = v4;
                v18 = 7;
                v19 = v13;
                break;
            case 6:
                v16 = ((uint64_t)(sub_140c25230(v1, 6)));
                v17 = v3;
                v18 = 8;
                v19 = v13;
                break;
            default:
                __indirect_jump(__undef64(),   v24,   g_1467522ac,   v13,   this,   v1,   v14,   v15,   v5,   v6);
            }
        }
    }
}

void *sub_140c25230(void *a1, int32_t a2)
{
    if (__builtin_expect(!!(a2 > 6), 0)) {
        return NULL;
    }
    return *(ptr_u *)(((char *)(a1)) + ((int64_t)a2 << 4) + 8);
}

void sub_140c25250(struct s_140c25250_0 *a1, struct class_14631efb0 *a2, struct s_140c25250_2 *a3, uint64_t a4)
{
    struct s_144dd3550_0 *v1;
    uint32_t local_24;

    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_64 = (uint64_t)a3;
    if (__builtin_expect(!!(a3 != NULL), 0)) {
        v1 = (struct s_144dd3550_0 *)sub_144ddb100(5);
        sub_144dd3330(((void *)(a3->f0x8_32)), &local_24);
        a1->f0x10_64 = ((uint64_t)(sub_144dd3550(v1, local_24, 13)));
        a4 = (uint32_t)a4;
    }
    a1->f0x18_32 = a4;
    return;
}

void sub_140c252c0(struct s_140c252c0_0 *a1, struct class_14631efb0 *a2, uint64_t a3, uint32_t a4)
{
    struct class_14631efb0 *v1;
    int32_t v2, v4, v7, v8;
    struct s_1451fcd90_0 *v3;
    uint64_t v5, v6;
    uint64_t local_48;

    a1->f0x10_64 = (uint64_t)a2;
    a1->f0x18_64 = a3;
    sub_1453758b0(((struct s_140d5b1e0_0 *)(a1)), 0.0008f, 0);
    v1 = (struct class_14631efb0 *)a1->f0x10_64;
    v2 = *(uint32_u *)(g_14631ef80 + ((uint64_t)a4 << 2));
    v3 = (struct s_1451fcd90_0 *)v1->f0x1f0_64;
    v4 = (uint32_t)sub_1451fcdb0(v3);
    if (__builtin_expect(!!(v4 != 0 && v3 != NULL), 1)) {
        v5 = 0;
        v6 = v4 - 1;
        do {
            v7 = (uint32_t)(v5 + v6) >> 1;
            v8 = (uint32_t)sub_1451fcd90(v3, v7);
            if (v8 < v2) {
                v5 = v7 + 1;
            } else {
                if (v8 <= v2) {
                    sub_145213f90(((struct s_140196350_32 *)(&local_48)), v3, v1->f0x1fc_32, v7);
                    goto L_b10;
                }
                v6 = v7 - 1;
            }
        } while ((int32_t)v5 <= (int32_t)v6);
    }
    local_48 = 0xffffffffffffffff;
L_b10:
    a1->f0x28_64 = local_48;
    a1->f0x30_32 = a4;
    if (__builtin_expect(!!(a4 == 5), 0)) {
        a1->f0x35_8 = 15;
    } else if (a4 == 8) {
        a1->f0x35_8 = *(uint8_t *)(a1->f0x10_64 + 4008) + 99;
        a1->f0x34_8 = 2;
    } else if (a4 == 7) {
        a1->f0x35_8 = 21;
    } else {
        a1->f0x35_8 = (uint8_t)sub_140c253d0(a4 < 2);
    }
    return;
}

int32_t sub_140c253d0(uint8_t a1)
{
    return (uint32_t)a1 | 0xc;
}

void sub_140c253e0(struct s_140c253e0_0 *a1, struct class_14631efb0 *a2, struct s_140c253e0_2 *a3, uint32_t a4)
{
    uint64_t v1, v7, v8, v10;
    int8_t v2;
    uint32_t v3, v4, v6, v11, v12, v13;
    void *v5;
    struct s_140c253e0_32 *v9;

    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_64 = (uint64_t)a3;
    a1->f0x10_32 = a4;
    if (__builtin_expect(!!(a4 == 6), 0)) {
        v1 = (uint32_t)a2->f0xfa8_8 + 99;
    } else if (a4 == 3) {
        v1 = 15;
    } else if (a4 == 5) {
        v1 = 21;
    } else {
        v1 = sub_140c253d0(a4 == 0);
    }
    a1->f0x28_32 = v1;
    if (__builtin_expect(!!(a3 != NULL), 0)) {
        v2 = a3->f0x24_8;
        v3 = a1->f0x1c_32;
        if (v3 < v2) {
            if (__builtin_expect(!!(a1->f0x18_32 >= v2), 0)) {
                v4 = v3;
                v5 = (void *)a1->f0x20_64;
            } else {
                v5 = (void *)sub_144d9c140(4, (uint64_t)v2 << 3);
                v6 = a1->f0x1c_32;
                if (__builtin_expect(!!(v6 != 0), 0)) {
                    memcpy(v5, ((void *)(a1->f0x20_64)), (uint64_t)v6 << 3);
                }
                v7 = a1->f0x20_64;
                if (__builtin_expect(!!(v7 != 0), 0)) {
                    sub_144d9c130(v7);
                }
                a1->f0x20_64 = (uint64_t)v5;
                a1->f0x18_32 = v2;
                v4 = a1->f0x1c_32;
            }
            if (v4 != v2) {
                v8 = (uint64_t)v4 << 3;
                v9 = ((struct s_140004ce0_32 *)(((char *)(v5)) + v8));
                v10 = ((uint64_t)v2 << 3) - v8;
                do {
                    if (v9 != NULL) {
                        v9->f0x0_32 = 0;
                        v9->f0x4_16 = v9->f0x4_16 | 0x7ff;
                        v9->f0x6_8 = (v9->f0x6_8 & 0xe0) | 0xf;
                    }
                    v9 = ((struct s_140004ce0_32 *)(((char *)((void *)v9)) + 8));
                    v10 = v10 - 8;
                } while (v10 != 0);
            }
        }
        a1->f0x1c_32 = v2;
        memset(((void *)(a1->f0x20_64)), 0, (uint32_t)v2 << 3);
        v11 = a1->f0x10_32;
    } else {
        v11 = a4;
    }
    v12 = v11 - 1;
    if (v12 > 5) {
        v13 = 0;
    } else {
        v13 = *(uint32_u *)(g_14631fcfc + ((uint64_t)v12 << 2));
    }
    a1->f0x14_32 = v13;
    return;
}
