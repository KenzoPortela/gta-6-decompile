#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1451e4010.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140038160.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/network/network_1400fa100.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/system/system_140324ef0.h"
#include "americas/src/sub_story/game/system/system_140324f20.h"
#include "americas/src/sub_story/game/system/system_140325270.h"
#include "americas/src/sub_story/game/physics/physics_144da62a0.h"
#include "americas/src/sub_story/game/streaming/streaming_144da62d0.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"
#include "americas/src/sub_story/game/renderer/renderer_144db8d90.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_146623650 *class_146623650::ctor_2()
{
    ((struct class_146209118 *)((struct class_146209118 *)this))->ctor_14();
    this->vt = ((struct class_146623650_vtbl *)((void *)&g_146623650));
    sub_1451e4040(((char *)((void *)this)) + 16);
    return this;
}

void sub_1451e4040(void *a1)
{
    uint64_t v1, v4, v5;
    void *v2;
    struct s_144db8d90_0 *v3;
    struct class_1465f6d88 *v6;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(ptr_u *)v1;
    if (v2 == NULL || *(uint64_u *)a1 == 0) {
        *(uint64_u *)a1 = 0;
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(ptr_u *)v1;
    }
    v3 = ((struct s_144db8d90_0 *)(*(ptr_u *)v2));
    if ((uint8_t)sub_144db8d90(v3, ((uint64_t)(a1))) == 0) {
        *(uint64_u *)a1 = 0;
        return;
    }
    v4 = *(uint64_u *)a1;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v3 = ((struct s_144db8d90_0 *)(*(ptr_u *)*(uint64_u *)v1));
        v5 = *(uint64_u *)a1;
    } else {
        v5 = v4;
    }
    v6 = (struct class_1465f6d88 *)(v4 + sub_144da62d0(v3, v5));
    *(ptr_u *)a1 = v6;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v6 = ((struct class_1465f6d88 *)(*(ptr_u *)a1));
    }
    if (v6 == NULL) {
        return;
    }
    ((struct class_1465f6d88 *)(v6))->ctor_2(((void *)(*(uint64_u *)v1))); return;
}

struct class_1465f6d88 *class_1465f6d88::ctor_2(void *a2)
{
    uint64_t v1, v2, v5, v9, v12, v13, v18;
    struct s_1451e4180_33 *v3, *v14;
    void *v4, *v7, *v8;
    uint8_t v6, v16, v17;
    uint32_t v10;
    struct class_1461e0370 *v11;
    struct s_1451e4180_36 *v15;
    struct s_1451e4180_39 *v19;

    this->vt = ((struct class_1465f6d88_vtbl *)((void *)&g_1465f6d88));
    sub_1451e46a0(((char *)((void *)this)) + 8);
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 16);
    if (this->f0x18_16 != 0) {
        v1 = 0;
        v2 = 0;
        do {
            sub_1451e4410(((void *)(this->f0x10_64 + v1)));
            v2 = v2 + 1;
            v1 = v1 + 8;
        } while (v2 < this->f0x18_16);
    }
    this->f0x20_64 = 0;
    this->f0x28_32 = 0;
    v3 = (struct s_1451e4180_33 *)this->f0x8_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v4 = (void *)*(uint64_t __seg_gs *)0x58;
            v5 = *(uint64_u *)v4 + 4816;
            v6 = *(uint8_t *)(*(uint64_u *)(((char *)(v4)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            v3->f0x10_64 = *(uint64_u *)v5;
            if (v6 == 0) {
                sub_1455db994();
            }
        } else {
            v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4816;
            v3->f0x10_64 = *(uint64_u *)v5;
        }
        *(ptr_u *)v5 = v3;
    }
    if (__builtin_expect(!!(this->f0x30_64 != 0), 0)) {
        sub_140038160(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 48);
        v7 = (void *)this->f0x30_64;
        if (*(uint64_u *)v7 == 0) {
            v8 = v7;
        } else {
            v9 = 0;
            v10 = 1;
            for (;;) {
                sub_140038160(((void *)(*(uint64_u *)a2)), v7);
                v8 = (void *)this->f0x30_64;
                v11 = ((struct class_1461e0370 *)(*(ptr_u *)(((char *)(v8)) + (v9 << 3))));
                if (v11 != NULL) {
                    ((struct class_1461e0370 *)(v11))->ctor(a2);
                    v8 = (void *)this->f0x30_64;
                }
                v9 = v10;
                v10 = v10 + 1;
                v7 = ((char *)(v8)) + (v9 << 3);
                if (*(uint64_u *)v7 == 0) break;
            }
        }
    } else {
        v8 = NULL;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v12 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4416;
    *(ptr_u *)v12 = v8;
    if (this->f0x18_16 != 0) {
        v13 = 0;
        do {
            sub_140325270(((struct s_140325270_0 *)(*(uint64_u *)(this->f0x10_64 + (v13 << 3)))), a2);
            v13 = v13 + 1;
        } while (v13 < this->f0x18_16);
    }
    v14 = (struct s_1451e4180_33 *)this->f0x8_64;
    v15 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    v16 = v15->f0x8_8;
    v17 = v16;
    if (__builtin_expect(!!(v14 != NULL), 0)) {
        v18 = v14->f0x10_64;
        if (__builtin_expect(!!(v16 == 0), 0)) {
            sub_1455db994();
            v19 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v17 = v19->f0x8_8;
        }
        *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4816) = v18;
        v14->f0x10_64 = 0;
    }
    if (__builtin_expect(!!(v17 == 0), 0)) {
        sub_1455db994();
    }
    *(uint64_u *)v12 = 0;
    this->sub_1451e4400();
    return this;
}

void class_1465f6d88::sub_1451e4400()
{
    this->sub_1451e4620(); return;
}

void sub_1451e4410(void *a1)
{
    uint64_t v1, v4, v5;
    void *v2;
    struct s_144db8d90_0 *v3;
    struct s_1451e4540_0 *v6;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(ptr_u *)v1;
    if (v2 == NULL || *(uint64_u *)a1 == 0) {
        *(uint64_u *)a1 = 0;
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(ptr_u *)v1;
    }
    v3 = ((struct s_144db8d90_0 *)(*(ptr_u *)v2));
    if ((uint8_t)sub_144db8d90(v3, ((uint64_t)(a1))) == 0) {
        *(uint64_u *)a1 = 0;
        return;
    }
    v4 = *(uint64_u *)a1;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v3 = ((struct s_144db8d90_0 *)(*(ptr_u *)*(uint64_u *)v1));
        v5 = *(uint64_u *)a1;
    } else {
        v5 = v4;
    }
    v6 = (struct s_1451e4540_0 *)(v4 + sub_144da62d0(v3, v5));
    *(ptr_u *)a1 = v6;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v6 = ((struct s_140325270_32 *)(*(ptr_u *)a1));
    }
    if (v6 == NULL) {
        return;
    }
    sub_1451e4540(v6); return;
}

void sub_1451e4540(struct s_1451e4540_0 *a1)
{
    a1->f0x30_64 = 0;
    sub_1451e4550(a1); return;
}

struct s_1451e4550_0 *sub_1451e4550(struct s_1451e4550_0 *a1)
{
    uint64_t v1, v2;

    a1->f0x30_64 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        a1->f0x3a_16 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        a1->f0x30_64 = 0;
    }
    return a1;
}

void class_1465f6d88::sub_1451e4620()
{
    uint16_t v1;
    uint8_t v2, v3;
    void *v4;
    uint64_t v5;
    struct s_1451e4620_32 *v6;

    v1 = this->f0x18_16;
    v2 = (this->f0x30_8 & 0xfc) | (v1 != 0);
    v3 = v2;
    this->f0x30_8 = v2;
    if (v1 == 0) {
        return;
    }
    v4 = (void *)this->f0x10_64;
    v5 = 0;
    do {
        v6 = ((struct s_1451e4620_32 *)(*(ptr_u *)(((char *)(v4)) + (v5 << 3))));
        if (__builtin_expect(!!((int8_t)v6->f0x39_8 < 0), 0)) {
            if ((uint32_t)sub_144f42210(((struct s_144f42240_0 *)(*(uint64_u *)(v6->f0x0_64 + 3224) + 8)), 0x645f7545, 0) == 0) goto continue_b5;
            v3 = v3 | 2;
        } else {
            v3 = v3 & 0xfe;
        }
        this->f0x30_8 = v3;
    continue_b5:
        v5 = v5 + 1;
    } while (v1 != v5);
    return;
}

void sub_1451e46a0(void *a1)
{
    uint64_t v1, v4, v5, v8, v9;
    void *v2, *v7;
    struct s_144db8d90_0 *v3;
    struct class_146623780 *v6;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(ptr_u *)v1;
    if (v2 == NULL || *(uint64_u *)a1 == 0) {
        *(uint64_u *)a1 = 0;
        return;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(ptr_u *)v1;
    }
    v3 = ((struct s_144db8d90_0 *)(*(ptr_u *)v2));
    if ((uint8_t)sub_144db8d90(v3, ((uint64_t)(a1))) == 0) {
        *(uint64_u *)a1 = 0;
        return;
    }
    v4 = *(uint64_u *)a1;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v3 = ((struct s_144db8d90_0 *)(*(ptr_u *)*(uint64_u *)v1));
        v5 = *(uint64_u *)a1;
    } else {
        v5 = v4;
    }
    v6 = (struct class_146623780 *)(v4 + sub_144da62d0(v3, v5));
    *(ptr_u *)a1 = v6;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v6 = ((struct class_146623780 *)(*(ptr_u *)a1));
    }
    if (v6 == NULL) {
        return;
    }
    v7 = *(ptr_u *)v1;
    ((struct class_146209118 *)((struct class_146209118 *)v6))->ctor_14();
    v6->vt = ((struct class_146623780_vtbl *)((void *)&g_146623780));
    sub_144da62a0(((void *)(*(uint64_u *)v7)), ((char *)((void *)v6)) + 32);
    sub_140324ef0(((void *)(*(uint64_u *)v7)), ((char *)((void *)v6)) + 48);
    if (v6->f0x38_16 == 0) {
        return;
    }
    v8 = 0;
    v9 = 0;
    do {
        sub_140324f20(((void *)(v6->f0x30_64 + v8)));
        v9 = v9 + 1;
        v8 = v8 + 8;
    } while (v9 < v6->f0x38_16);
    return;
}
