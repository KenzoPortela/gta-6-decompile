#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145a69970.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/camera/camera_14002cc50.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/audio/audio_1401cb460.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/text/text_140b5f470.h"
#include "americas/src/sub_story/game/physics/physics_140fdaec0.h"
#include "americas/src/sub_story/game/physics/physics_1416c45e0.h"
#include "americas/src/sub_story/game/network/network_141d27200.h"
#include "americas/src/sub_story/game/scene/scene_141e07720.h"
#include "americas/src/sub_story/game/task/ai_1423d1e80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1427f90a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144f86dc0.h"
#include "americas/src/sub_story/game/audio/audio_144f86e10.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffdb10.h"
#include "americas/src/sub_story/game/audio/audio_14513f360.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14571fe80.h"
#include "americas/src/sub_story/game/renderer/renderer_145761eb0.h"
#include "americas/src/sub_story/game/camera/camera_145a09f90.h"
#include "americas/src/sub_story/game/camera/camera_145a0a2c0.h"

int8_t sub_145a69970(struct s_145a69970_0 *a1, struct class_146627e80 *a2, struct s_145a69970_2 *a3)
{
    uint32_t v1, v3, v6, v9, v16, v24, v26, v27, v30, v32;
    struct s_145a69970_32 *v2, *v22;
    void *v4, *v10, *v17, *v28, *v34;
    uint64_t v5, v8, v11, v14, v18, v23, v25, v29, v31, v33;
    struct s_144dd3550_0 *v7;
    struct s_145a6a110_2 *v12;
    struct class_146627cd0 *v13;
    uint128_t v15, v21;
    struct s_145a6a410_2 *v19;
    struct class_146627cf0 *v20;
    uint8_t local_4d8[44];
    uint32_t local_4ac;
    uint32_t local_4a8;
    uint32_t local_4a4;
    uint8_t local_4a0[560];
    uint8_t local_270[560];

    v1 = a3->f0x0_32;
    if (v1 == -1) {
        return 0;
    }
    v2 = (struct s_145a69970_32 *)a3->f0x8_64;
    if (v2 == NULL) {
        return 0;
    }
    a1->f0xd8_64 = (uint64_t)v2;
    a1->f0xe0_64 = (uint64_t)a2;
    a1->f0x1a8_32 = v1;
    a1->f0x108_64 = a3->f0x10_64;
    a1->f0xf0_64 = a3->f0x18_64;
    if ((uint64_t)a3 + 32 != (uint64_t)&a1->f0x130_32) {
        a1->f0x134_32 = 0;
        v3 = a3->f0x24_32;
        if (__builtin_expect(!!(v3 != 0), 0)) {
            v4 = ((char *)((void *)a3)) + 40;
            v5 = (uint64_t)v3 << 3;
            if (a1->f0x130_32 < v3) {
                a1->f0x130_32 = v3;
            }
            memcpy(((char *)((void *)a1)) + 312, v4, v5);
            a1->f0x134_32 = v3;
        }
    }
    a1->f0x160_32 = a3->f0x38_32;
    sub_144dd3330(((void *)(v2->f0x8_32)), &local_4a4);
    v6 = local_4a4;
    a1->f0xe8_64 = ((uint64_t)(sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(2))), v6, 128)));
    a1->f0x1b4_32 = a3->f0x3c_32;
    v7 = (struct s_144dd3550_0 *)sub_144ddb100(5);
    sub_144dd3330(((void *)(*(uint32_u *)(a1->f0xd8_64 + 32))), local_4a0);
    v8 = ((uint64_t)(sub_144dd3550(v7, *(uint32_u *)local_4a0, 13)));
    if (v8 != 0) {
        sub_140838910(((struct s_140838910_0 *)(a1)), ((void *)(v8)), ((uint64_t)(&g_14aa368b0)));
    }
    *(uint32_u *)&local_4a0[256] = 0;
    *(uint32_u *)&local_4a0[520] = 0;
    *(uint64_u *)&local_4a0[528] = 0;
    *(uint32_u *)&local_4a0[536] = 0;
    *(uint128_u *)&local_4a0[544] = 0;
    sub_145a69f90(((struct s_14005d3e0_34 *)(a1->f0xd8_64)), ((struct s_145a69f90_1 *)(local_4a0)));
    v9 = *(uint32_u *)&local_4a0[256];
    if (v9 != 0) {
        v10 = ((char *)((void *)a1)) + 360;
        v11 = 0;
        do {
            v12 = ((struct s_1416c5920_32 *)(*(ptr_u *)(local_4d8 + (v11 << 3) + 56)));
            v13 = (struct class_146627cd0 *)sub_145a69d80(((struct s_140003fc0_0 *)(v10)));
            v14 = sub_14513f620(((void *)(a1->f0x28_64)), a1->f0xd0_32);
            ((struct class_146627e80 *)((struct class_146627e80 *)a1->f0xe0_64))->vf43((uint64_t)(&v15));
            sub_145a6a110(v13, a1, v12, v15, (uint32_t)v14);
            v11 = v11 + 1;
        } while (v9 != v11);
    }
    v16 = *(uint32_u *)&local_4a0[520];
    if (__builtin_expect(!!(v16 != 0), 0)) {
        v17 = ((char *)((void *)a1)) + 376;
        v18 = 0;
        for (;;) {
            v19 = ((struct s_1416c4e80_0 *)(*(ptr_u *)(local_4d8 + (v18 << 3) + 320)));
            v20 = (struct class_146627cf0 *)sub_145a6a370(((struct s_140003fc0_0 *)(v17)));
            ((struct class_146627e80 *)((struct class_146627e80 *)a1->f0xe0_64))->vf43((uint64_t)(&v21));
            sub_145a6a410(v20, a1, v19, v21);
            v18 = v18 + 1;
            if (v16 == v18) break;
        }
    }
    v22 = (struct s_145a69970_32 *)a1->f0xd8_64;
    a1->f0xf8_f64 = (double)v22->f0xc_f32;
    a1->f0x1b0_32 = v22->f0x10_32;
    if (__builtin_expect(!!(v22->f0x14_8 != 0), 0)) {
        v23 = 0;
        for (;;) {
            sub_144dd3330(((void *)(*(uint32_u *)(((char *)((void *)v22)) + (v23 << 2) + 24))), &local_4a8);
            v24 = local_4a8;
            v25 = ((uint64_t)(sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(2))), v24, 121)));
            if (v25 != 0) {
                v26 = a1->f0x14c_32;
                a1->f0x14c_32 = v26 + 1;
                *(uint64_u *)(((char *)((void *)a1)) + ((uint64_t)v26 << 3) + 336) = v25;
            }
            v22 = (struct s_145a69970_32 *)a1->f0xd8_64;
            v23 = v23 + 1;
            if (v23 >= v22->f0x14_8) break;
        }
    }
    *(uint32_u *)&local_270[256] = 0;
    *(uint32_u *)&local_270[520] = 0;
    *(uint64_u *)&local_270[528] = 0;
    *(uint32_u *)&local_270[536] = 0;
    *(uint128_u *)&local_270[544] = 0;
    sub_145a69f90(((struct s_14005d3e0_34 *)(v22)), ((struct s_145a69f90_1 *)(local_270)));
    v27 = *(uint32_u *)&local_270[536];
    if (__builtin_expect(!!(v27 != 0), 0)) {
        v28 = *(ptr_u *)&local_270[528];
        v29 = 0;
        for (;;) {
            sub_144dd3330(((void *)(*(uint32_u *)(((char *)(v28)) + (v29 << 2)))), &local_4ac);
            v30 = local_4ac;
            v31 = ((uint64_t)(sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(2))), v30, 99)));
            if (v31 != 0) {
                v32 = a1->f0x18c_32;
                if (v32 != a1->f0x188_32) {
                    v33 = v32;
                } else {
                    sub_140fdaec0(((struct s_14065f9a0_0 *)(((char *)((void *)a1)) + 392)), (v32 < 2 ? 1 : v32 >> 1) + v32);
                    v33 = a1->f0x18c_32;
                }
                v34 = (void *)a1->f0x190_64;
                a1->f0x18c_32 = v33 + 1;
                *(uint64_u *)(((char *)(v34)) + ((uint64_t)(uint32_t)v33 << 3)) = v31;
            }
            v29 = v29 + 1;
            if (v27 == v29) break;
        }
    }
    a1->f0x100_64 = (uint64_t)sub_145a69e90(a1);
    sub_145a69f00(((struct s_145a69f00_0 *)(a1)), ((char *)((void *)a1)) + 424);
    a1->f0x1ac_32 = 1;
    return 1;
}

struct class_146627cd0 *sub_145a69d80(struct s_145a69d80_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    void *v3;
    struct class_146627cd0 *v4;

    v1 = a1->f0x4_32;
    if (v1 != a1->f0x0_32) {
        v2 = v1;
    } else {
        sub_145a6a4f0(a1, (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = a1->f0x4_32;
    }
    v3 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v2 + 1;
    v4 = ((struct class_146627cd0 *)(((char *)(v3)) + (uint64_t)(uint32_t)v2 * 608));
    if (v3 != NULL) {
        ((struct class_146627cd0 *)(v4))->ctor();
    }
    return v4;
}

struct class_146627cd0 *class_146627cd0::ctor()
{
    ((struct class_146627cb0 *)((struct class_146627cb0 *)this))->ctor();
    this->vt = ((struct class_146627cd0_vtbl *)((void *)&g_146627cd0));
    sub_140b5f6e0(((struct s_140b5f6e0_0 *)(((char *)((void *)this)) + 192)));
    *(uint128_t *)(((char *)((void *)this)) + 576) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 588) = 0;
    this->f0x25c_32 = 0xffffffff;
    return this;
}

struct class_146627cb0 *class_146627cb0::ctor()
{
    this->vt = ((struct class_146627cb0_vtbl *)((void *)&g_146627cb0));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->f0x18_32 = 0x3f800000;
    sub_144f86dc0(((struct s_140004c80_0 *)(((char *)((void *)this)) + 32)));
    sub_144f86dc0(((struct s_140004c80_0 *)(((char *)((void *)this)) + 88)));
    this->f0xb0_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 144) = v256(0, 0, 0, 0);
    return this;
}

double sub_145a69e90(struct s_145a69e90_0 *a1)
{
    uint32_t v1, v6;
    uint64_t v2, v4, v5, v8, v9;
    void *v3, *v7;

    v1 = a1->f0x16c_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
    } else {
        v3 = (void *)a1->f0x170_64;
        v4 = (uint64_t)v1 * 608;
        v2 = 0;
        v5 = 0;
        do {
            v2 = as_u64(f64_max_x86(as_f64(v2), *(double_u *)(((char *)(v3)) + v5 + 152)));
            v5 = v5 + 608;
        } while (v4 != v5);
    }
    v6 = a1->f0x17c_32;
    if (v6 != 0) {
        v7 = (void *)a1->f0x180_64;
        v8 = (uint64_t)v6 * 352;
        v9 = 0;
        for (;;) {
            v2 = as_u64(f64_max_x86(as_f64(v2), *(double_u *)(((char *)(v7)) + v9 + 152)));
            v9 = v9 + 352;
            if (v8 == v9) break;
        }
    }
    return as_f64(v2);
}

void sub_145a69f00(struct s_145a69f00_0 *a1, void *a2)
{
    uint32_t v1, v2, v6;
    void *v3, *v7;
    uint64_t v4, v5;

    v1 = *(uint32_u *)a2;
    if (v1 == -1) {
        return;
    }
    v2 = a1->f0x19c_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (void *)a1->f0x1a0_64;
        v4 = 0;
        for (;;) {
            if (*(uint32_u *)(((char *)(v3)) + (v4 << 2)) == v1) {
                return;
            }
            v4 = v4 + 1;
            if (v2 == v4) break;
        }
    }
    if (v2 != a1->f0x198_32) {
        v5 = v2;
    } else {
        v6 = v2 >> 1;
        ((void (*)(FD_ANYARGS))sub_14571fe80)(((char *)((void *)a1)) + 408, (v2 > 1 ? v6 : 1) + v2, (uint8_t)v6);
        v5 = a1->f0x19c_32;
    }
    v7 = (void *)a1->f0x1a0_64;
    a1->f0x19c_32 = v5 + 1;
    *(uint32_u *)(((char *)(v7)) + ((uint64_t)(uint32_t)v5 << 2)) = *(uint32_u *)a2;
    return;
}

void sub_145a69f90(struct s_145a69f90_0 *a1, struct s_145a69f90_1 *a2)
{
    struct s_145a69f90_32 *v1;
    uint32_t v2, v4, v6, v8;
    int32_t v3, v7;
    struct s_145a69f90_33 *v5;
    uint8_t v9;
    uint64_t v10;
    uint8_t local_68[32];

    a2->f0x220_64 = 36;
    if (a1->f0x24_8 == 0) {
        v1 = (struct s_145a69f90_32 *)((uint64_t)&a1->f0x24_8 | 1);
    } else {
        v1 = ((struct s_1400032a0_0 *)(((char *)((void *)a1)) + 40));
        v2 = 0;
        do {
            v3 = a2->f0x100_32;
            a2->f0x100_32 = v3 + 1;
            *(ptr_u *)(((char *)((void *)a2)) + ((int64_t)v3 << 3)) = v1;
            *(uint128_u *)&local_68[16] = 0;
            sub_145a6a0d0(((struct s_14002cc50_32 *)(v1)), ((struct s_1401cbc20_1 *)(local_68)));
            v4 = v2 + 1;
            v1 = (struct s_145a69f90_32 *)(((uint64_t)v1 + *(uint64_u *)&local_68[24] + 3) & 0xfffffffffffffffc);
            v2 = v4;
        } while (v2 < a1->f0x24_8);
    }
    if (__builtin_expect(!!(v1->f0x0_8 != 0), 0)) {
        v5 = (struct s_145a69f90_33 *)(((uint64_t)v1 + 4) & 0xfffffffffffffffc);
        v6 = 0;
        for (;;) {
            v7 = a2->f0x208_32;
            a2->f0x208_32 = v7 + 1;
            *(ptr_u *)(((char *)((void *)a2)) + ((int64_t)v7 << 3) + 264) = v5;
            *(uint128_u *)&local_68[16] = 0;
            sub_1416c4e80(((struct s_1416c4e80_0 *)(v5)), ((struct s_1401cbc20_1 *)(local_68)));
            v8 = v6 + 1;
            v5 = (struct s_145a69f90_33 *)(((uint64_t)v5 + *(uint64_u *)&local_68[24] + 3) & 0xfffffffffffffffc);
            if (v8 >= v1->f0x0_8) break;
            v6 = v8;
        }
    } else {
        v5 = ((struct s_1400032a0_0 *)(((char *)((void *)v1)) + 1));
    }
    v10 = ((uint64_t)v5 + 4) & 0xfffffffffffffffc;
    v9 = v5->f0x0_8;
    a2->f0x210_64 = v10;
    a2->f0x218_32 = v9;
    a2->f0x228_64 = (v9 == 0 ? (uint64_t)v5 + 1 : v10 + ((uint64_t)v9 << 2)) - (uint64_t)a1;
    return;
}

void sub_145a6a0d0(struct s_145a6a0d0_0 *a1, struct s_145a6a0d0_1 *a2)
{
    uint8_t v1;

    a2->f0x10_64 = 140;
    v1 = a1->f0x8c_8;
    a2->f0x0_64 = (uint64_t)a1 + 144;
    a2->f0x8_32 = v1;
    a2->f0x18_64 = (v1 == 0 ? (uint64_t)a1 + 141 : (uint64_t)a1 + ((uint64_t)v1 << 2) + 144) - (uint64_t)a1;
    return;
}

void sub_145a6a110(struct class_146627cd0 *a1, void *a2, struct s_145a6a110_2 *a3, double a4, uint32_t a5)
{
    uint128_t v1, v3, v5;
    uint32_t v2, v7;
    uint64_t v4, v9;
    uint8_t v6;
    void *v8;
    struct s_144dd3390_0 *v10;
    uint128_t local_58;
    uint8_t local_40[12];

    v1 = *(uint128_u *)(((char *)((void *)a3)) + 128);
    v2 = a5;
    v3 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v1, (uint128_t)a3->f0x74_32, 0, 4, 2, 3));
    if (!(a4 > 0.0)) {
        v4 = (uint32_t)(v1 >> 64);
    } else {
        v5 = (uint128_t)as_u64(60.0 / a4);
        v3 = v_fmax_x86_64x2(v3, v_fmul64x2(v_shuffle64x2(v5, v5, 0, 0), v_sitof32to64x2((uint64_t)insert128(*(uint128_u *)(((char *)((void *)a3)) + 132), a3->f0x78_32, 32, 32))));
        v4 = a3->f0x88_32;
    }
    v6 = a3->f0x7c_32;
    local_58 = v_shuffle64x2(v3, v3, 1, 2);
    ((struct class_146627cb0 *)(a1))->sub_145a6a2d0(((uint64_t)(a2)), v6, v4, __unset(stack_28), __unset(stack_30));
    a1->f0x240_64 = (uint64_t)a3;
    a1->f0x258_32 = a3->f0x0_8;
    a1->f0x25c_32 = v2;
    *(uint64_u *)local_40 = 0;
    *(uint32_u *)&local_40[8] = 0;
    sub_145a6a0d0(((struct s_14002cc50_32 *)(a3)), ((struct s_1401cbc20_1 *)(local_40)));
    v7 = *(uint32_u *)&local_40[8];
    if (v7 != 0) {
        v8 = *(ptr_u *)local_40;
        v9 = 0;
        do {
            v10 = (struct s_144dd3390_0 *)sub_144ddb100(2);
            sub_145a6a220(a1, ((struct s_1427f9520_34 *)(sub_144ffdfb0(v10, *(uint32_u *)(((char *)(v8)) + (v9 << 2))))));
            v9 = v9 + 1;
        } while (v7 != v9);
    }
    return;
}

void sub_145a6a220(struct class_146627cd0 *a1, struct s_145a6a220_1 *a2)
{
    uint8_t v1;
    uint64_t v2, v5;
    struct s_144dd3390_0 *v3;
    uint32_t v4, v6;
    void *v7;

    if (a2 == NULL) {
        return;
    }
    v1 = a2->f0x0_8;
    if (__builtin_expect(!!(v1 != 108), 0)) {
        if (v1 != 2) {
            return;
        }
        if (a2->f0x8_32 != 0) {
            v2 = 0;
            do {
                v3 = (struct s_144dd3390_0 *)sub_144ddb100(2);
                sub_145a6a220(a1, ((struct s_1427f9520_34 *)(sub_144ffdfb0(v3, *(uint32_u *)(((char *)((void *)a2)) + (v2 << 2) + 12)))));
                v2 = v2 + 1;
            } while (v2 < a2->f0x8_32);
        }
    } else {
        v4 = a1->f0x24c_32;
        if (v4 != a1->f0x248_32) {
            v5 = v4;
        } else {
            v6 = v4 >> 1;
            ((void (*)(FD_ANYARGS))sub_145761eb0)(((char *)((void *)a1)) + 584, (v4 > 1 ? v6 : 1) + v4, (uint8_t)v6);
            v5 = a1->f0x24c_32;
        }
        v7 = (void *)a1->f0x250_64;
        a1->f0x24c_32 = v5 + 1;
        *(ptr_u *)(((char *)(v7)) + ((uint64_t)(uint32_t)v5 << 3)) = a2;
    }
    return;
}

void class_146627cb0::sub_145a6a2d0(uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint128_t v1;
    void *v2, *v3;
    uint32_t local_40;
    uint32_t local_3c;

    v1 = ((uint128_t)a6 << 64) | a5;
    this->f0x8_64 = a2;
    v2 = ((char *)((void *)this)) + 32;
    sub_144dd3330(((void *)((uint32_t)a3)), &local_3c);
    sub_144f86e10(((struct s_140004c80_0 *)(v2)), local_3c);
    v3 = ((char *)((void *)this)) + 88;
    sub_144dd3330(((void *)((uint32_t)a4)), &local_40);
    sub_144f86e10(((struct s_140004c80_0 *)(v3)), local_40);
    this->f0x14_64 = 0x3f80000000000000;
    *(uint128_u *)(((char *)((void *)this)) + 144) = v1;
    this->f0xb0_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 160) = 0;
    this->f0x10_32 = 1;
    return;
}

struct class_146627cf0 *sub_145a6a370(struct s_145a6a370_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    void *v3;
    struct class_146627cf0 *v4;

    v1 = a1->f0x4_32;
    if (v1 != a1->f0x0_32) {
        v2 = v1;
    } else {
        sub_145a6a7a0(a1, (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = a1->f0x4_32;
    }
    v3 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v2 + 1;
    v4 = ((struct class_146627cf0 *)(((char *)(v3)) + (uint64_t)(uint32_t)v2 * 352));
    if (v3 != NULL) {
        ((struct class_146627cf0 *)(v4))->ctor();
    }
    return v4;
}

struct class_146627cf0 *class_146627cf0::ctor()
{
    ((struct class_146627cb0 *)((struct class_146627cb0 *)this))->ctor();
    this->vt = ((struct class_146627cf0_vtbl *)((void *)&g_146627cf0));
    *(uint128_u *)(((char *)((void *)this)) + 184) = 0;
    this->f0xc0_32 = 19;
    return this;
}

void sub_145a6a410(struct class_146627cf0 *a1, void *a2, struct s_145a6a410_2 *a3, double a4)
{
    uint128_t v1, v2, v4;
    uint64_t v3, v8, v9, v11;
    uint8_t v5;
    uint32_t v6, v10, v12;
    void *v7;
    uint128_t local_48;
    uint8_t local_38[12];

    v1 = *(uint128_u *)(((char *)((void *)a3)) + 12);
    v2 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v1, (uint128_t)a3->f0x0_32, 0, 4, 2, 3));
    if (!(a4 > 0.0)) {
        v3 = (uint32_t)(v1 >> 64);
    } else {
        v4 = (uint128_t)as_u64(60.0 / a4);
        v2 = v_fmax_x86_64x2(v2, v_fmul64x2(v_shuffle64x2(v4, v4, 0, 0), v_sitof32to64x2((uint64_t)insert128(*(uint128_u *)(((char *)((void *)a3)) + 16), a3->f0x4_32, 32, 32))));
        v3 = a3->f0x14_32;
    }
    v5 = a3->f0x8_32;
    local_48 = v_shuffle64x2(v2, v2, 1, 2);
    ((struct class_146627cb0 *)(a1))->sub_145a6a2d0(((uint64_t)(a2)), v5, v3, __unset(stack_28), __unset(stack_30));
    a1->f0xb8_64 = (uint64_t)a3;
    *(uint64_u *)local_38 = 0;
    *(uint32_u *)&local_38[8] = 0;
    sub_1416c4e80(a3, ((struct s_1401cbc20_1 *)(local_38)));
    v6 = *(uint32_u *)&local_38[8];
    if (v6 != 0) {
        v7 = *(ptr_u *)local_38;
        v8 = (uint64_t)v6 << 4;
        v9 = 0;
        v10 = a1->f0xc4_32;
        do {
            v11 = *(uint64_u *)(((char *)(v7)) + v9);
            v12 = v10 + 1;
            v9 = v9 + 16;
            a1->f0xc4_32 = v12;
            *(uint64_u *)(((char *)((void *)a1)) + ((uint64_t)v10 << 3) + 200) = v11;
            v10 = v12;
        } while (v8 != v9);
    }
    return;
}

void sub_145a6a4f0(struct s_145a6a4f0_0 *a1, uint32_t a2)
{
    uint64_t v1, v4, v7, v17, v22, v23, v24;
    uint32_t v2, v15, v20;
    void *v3, *v5, *v8, *v9, *v16, *v19, *v21;
    struct s_145a6a4f0_32 *v6;
    v256_t v10, v11, v12, v13, v14, v18;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;

    v1 = sub_144d9c140(16, (uint64_t)a2 * 608);
    v2 = a1->f0x4_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (void *)a1->f0x8_64;
        v4 = (uint64_t)v2 * 0xfffffffffffffda0;
        local_60 = v1;
        v5 = ((char *)(v3)) + 8;
        local_68 = v4;
        v6 = (struct s_145a6a4f0_32 *)(v1 + 496);
        v7 = 496;
        for (;;) {
            if ((uint64_t)v6 == 496) goto continue_b10;
            v8 = ((char *)(v5)) + v7;
            v9 = ((char *)((void *)v6)) - 496;
            *(ptr_u *)v9 = (void *)&g_146627cb0;
            memcpy(((char *)((void *)v6)) - 488, ((char *)(v8)) - 496, 169);
            *(ptr_u *)v9 = (void *)&g_146627cd0;
            v10 = *(v256_u *)(((char *)(v8)) - 312);
            *(v256_u *)(((char *)((void *)v6)) - 272) = *(v256_u *)(((char *)(v8)) - 280);
            *(v256_u *)(((char *)((void *)v6)) - 304) = v10;
            v11 = *(v256_u *)(((char *)(v8)) - 248);
            *(v256_u *)(((char *)((void *)v6)) - 208) = *(v256_u *)(((char *)(v8)) - 216);
            *(v256_u *)(((char *)((void *)v6)) - 240) = v11;
            v12 = *(v256_u *)(((char *)(v8)) - 184);
            *(v256_u *)(((char *)((void *)v6)) - 144) = *(v256_u *)(((char *)(v8)) - 152);
            *(v256_u *)(((char *)((void *)v6)) - 176) = v12;
            v13 = *(v256_u *)(((char *)(v8)) - 88);
            *(v256_u *)(((char *)((void *)v6)) - 112) = *(v256_u *)(((char *)(v8)) - 120);
            *(v256_u *)(((char *)((void *)v6)) - 80) = v13;
            v14 = *(v256_u *)(((char *)(v8)) - 40);
            *(v256_u *)(((char *)((void *)v6)) - 48) = *(v256_u *)(((char *)(v8)) - 56);
            *(v256_u *)(((char *)((void *)v6)) - 32) = v14;
            *(uint128_u *)v6 = 0;
            v15 = *(uint32_u *)(((char *)(v8)) - 4);
            if (v15 != 0) {
                v16 = *(ptr_u *)v8;
                v17 = (uint64_t)v15 << 4;
                local_70 = v17;
                local_78 = (uint64_t)v16;
                sub_1423d1e80(v6, v15);
                memcpy(((void *)(v6->f0x8_64)), v16, v17);
                v6->f0x4_32 = v15;
            }
            v18 = *(v256_u *)(((char *)(v8)) + 8);
            *(v256_u *)(((char *)((void *)v6)) + 36) = *(v256_u *)(((char *)(v8)) + 28);
            *(v256_u *)(((char *)((void *)v6)) + 16) = v18;
            v6->f0x50_64 = *(uint64_u *)(((char *)(v8)) + 72);
            v19 = ((char *)((void *)v6)) + 88;
            *(uint128_u *)v19 = 0;
            v20 = *(uint32_u *)(((char *)(v8)) + 84);
            if (v20 != 0) {
                v21 = *(ptr_u *)(((char *)(v8)) + 88);
                v22 = (uint64_t)v20 << 3;
                local_70 = v22;
                local_78 = (uint64_t)v21;
                sub_141e07720(((struct s_14082a380_0 *)(v19)), v20);
                memcpy(((void *)(v6->f0x60_64)), v21, v22);
                v6->f0x5c_32 = v20;
            }
            v6->f0x68_64 = *(uint64_u *)(((char *)(v8)) + 96);
        continue_b10:
            if (v4 + v7 != -112) {
                v6 = ((struct s_1423d1e80_0 *)(((char *)((void *)v6)) + 608));
                v7 = v7 + 608;
            } else {
                break;
            }
        }
        v23 = (uint64_t)v2 * 608;
        do {
            VCALL(v3, 0)(v3, 0);
            v3 = ((char *)(v3)) + 608;
            v23 = v23 - 608;
        } while (v23 != 0);
    }
    v24 = a1->f0x8_64;
    if (__builtin_expect(!!(v24 != 0), 0)) {
        sub_144d9c130(v24);
    }
    a1->f0x8_64 = v1;
    a1->f0x0_32 = a2;
    return;
}

void sub_145a6a7a0(struct s_145a6a7a0_0 *a1, uint32_t a2)
{
    uint64_t v1, v4, v6, v11;
    uint32_t v2, v10;
    void *v3, *v5, *v7, *v8, *v9;
    uint64_t local_40;

    v1 = sub_144d9c140(8, (uint64_t)a2 * 352);
    v2 = a1->f0x4_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (void *)a1->f0x8_64;
        v4 = (uint64_t)v2 * 352;
        v5 = ((char *)(v3)) + 200;
        local_40 = (uint64_t)v5;
        v6 = 0;
        do {
            v7 = (void *)(v1 + v6);
            if (v7 == NULL) goto continue_b9;
            *(ptr_u *)v7 = (void *)&g_146627cb0;
            v8 = ((char *)(v5)) + v6;
            memcpy(((char *)(v7)) + 8, ((char *)(v8)) - 192, 169);
            *(ptr_u *)v7 = (void *)&g_146627cf0;
            *(uint64_u *)(((char *)(v7)) + 184) = *(uint64_u *)(((char *)(v8)) - 16);
            v9 = ((char *)(v7)) + 192;
            *(uint64_u *)v9 = 19;
            v10 = *(uint32_u *)(((char *)(v8)) - 4);
            if (v10 == 0) goto continue_b9;
            if (v10 >= 20) {
                *(uint32_u *)v9 = v10;
            }
            memcpy(((char *)(v7)) + 200, v8, (uint64_t)v10 << 3);
            *(uint32_u *)(((char *)(v7)) + 196) = v10;
        continue_b9:
            v6 = v6 + 352;
        } while (v4 != v6);
        do {
            VCALL(v3, 0)(v3, 0);
            v3 = ((char *)(v3)) + 352;
            v4 = v4 - 352;
        } while (v4 != 0);
    }
    v11 = a1->f0x8_64;
    if (__builtin_expect(!!(v11 != 0), 0)) {
        sub_144d9c130(v11);
    }
    a1->f0x8_64 = v1;
    a1->f0x0_32 = a2;
    return;
}
