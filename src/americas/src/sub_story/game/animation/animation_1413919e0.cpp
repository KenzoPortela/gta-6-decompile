#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1413919e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/streaming/streaming_143031be0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"
#include "americas/src/sub_story/game/animation/animation_145756120.h"

struct class_146215cb0 *class_146215cb0::vf1()
{
    struct s_1413919e0_32 *v1;
    struct s_1413919e0_16 *v2;

    v1 = (struct s_1413919e0_32 *)this->vf140((uint64_t)(0));
    v2 = (struct s_1413919e0_16 *)sub_140871a00();
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        if (__builtin_expect(!!(v1 != NULL), 1)) {
            VCALL(v1, 0)(v1, 1);
        }
    } else {
        ((struct class_146215cb0 *)((struct class_146215cb0 *)v2))->ctor(this->f0xa0_32, v1, this->f0xb0_8, this->f0xb1_8, 0);
        sub_140871aa0(this, ((struct class_1462239f0 *)(v2)));
        v2->f0xb4_64 = this->f0xb4_64;
        v2->f0xb2_8 = this->f0xb2_8;
    }
    return v2;
}

uint64_t class_146215cb0::vf140(uint64_t x1)
{
    void *v1;

    v1 = (void *)this->f0xa8_64;
    if (v1 == NULL) {
        return 0;
    }
    return VCALL(v1, 5)(v1);
}

uint64_t sub_141391a90(void *a1)
{
    return VCALL(a1, 4)(a1);
}

struct class_146215cb0 *class_146215cb0::ctor(uint32_t a2, struct s_1400016d0_33 *a3, uint8_t a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1, v2;
    uint32_t v3;

    v1 = a5;
    v2 = a6;
    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    this->vt = ((struct class_146215cb0_vtbl *)((void *)&g_146215cb0));
    this->f0xa0_32 = a2;
    this->f0xa8_64 = (uint64_t)a3;
    if (a3 == NULL) {
        v3 = a2;
    } else {
        sub_1450caf90(a3, ((char *)((void *)this)) + 168);
        v3 = this->f0xa0_32;
    }
    this->f0xb0_8 = a4;
    this->f0xb1_8 = v1;
    this->f0xb2_8 = v2;
    this->f0xb4_64 = 0;
    this->f0x10_32 = 125;
    if (__builtin_expect(!!(v3 > 5), 0)) {
        this->f0xa0_32 = 0;
    }
    if ((uint32_t)this->vf3() == 0) {
        this->f0x3c_32 = 404;
    }
    return this;
}

int32_t class_146215cb0::vf3()
{
    uint32_t v1, v3, v4;
    struct s_141391b60_32 *v2;
    struct s_141391b60_33 *v5;
    struct s_141391b60_34 *v6;
    uint64_t v7;
    uint8_t local_11;
    uint32_t local_10;
    uint8_t local_c[4];

    if (__builtin_expect(!!(this->f0xb2_8 != 0), 0)) {
        v1 = 0;
    } else {
        v2 = (struct s_141391b60_32 *)this->f0xa8_64;
        if (__builtin_expect(!!(v2 != NULL), 1)) {
            v3 = v2->f0xd0_32;
            v4 = v3 & 0x7ff;
            if (__builtin_expect(!!(v4 == 348), 0)) {
                local_10 = 472;
                local_11 = 0;
                sub_143031be0(local_c, &local_10, &local_11, ((struct s_1400016d0_33 *)(v2)));
                return local_10;
            }
            if (__builtin_expect(!!(this->f0xb0_8 != 0), 0)) {
                return 471;
            }
            if (__builtin_expect(!!(v4 == 45), 0)) {
                v5 = (struct s_141391b60_33 *)sub_145756120(v2->f0x168_64, v2->f0x170_32);
                if (v5 == NULL) {
                    return 404;
                }
                v6 = (struct s_141391b60_34 *)v5->f0x8_64;
                if (v6 == NULL) {
                    return 404;
                }
                if (__builtin_expect(!!((uint8_t)sub_141391c90(v6) != 0), 0)) {
                    return 456;
                }
                v7 = v6->f0xd0_32;
            } else {
                if (__builtin_expect(!!((uint8_t)sub_141391c90(v2) != 0), 0)) {
                    return 456;
                }
                v7 = v3;
            }
            v1 = (uint8_t)sub_141391c50(v7) == 0 ? (uint32_t)0 : 439;
            return v1;
        }
        if (__builtin_expect(!!(this->f0xb0_8 != 0), 1)) {
            return 471;
        }
        v1 = 404;
    }
    return v1;
}

int8_t sub_141391c50(uint32_t a1)
{
    uint8_t v1;
    uint32_t v2, v3;

    v1 = 1;
    if ((a1 & 0x7ff) == 207) {
        return v1;
    }
    v2 = (int32_t)(a1 << 21) >> 21;
    if (v2 != 130) {
        v3 = v2 - 398;
        if (v3 > 5 || !(((uint32_t)49 >> (v3 & 0x1f)) & 1)) {
            v1 = 0;
        }
    }
    return v1;
}

int8_t sub_141391c90(struct s_141391c90_0 *a1)
{
    uint32_t v1, v3;
    uint8_t v2;

    v1 = a1->f0xd0_32;
    v2 = 1;
    if (__builtin_expect(!!((v1 & 0x7ff) == 348), 0)) {
        return v2;
    }
    v3 = (int32_t)(v1 << 21) >> 21;
    if (v3 == 68) {
        return v2;
    }
    if (v3 != 1 || (a1->f0x510_8 & 8) == 0) {
        v2 = 0;
    }
    return v2;
}
