#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145ec3620.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/audio/audio_140093420.h"
#include "americas/src/sub_story/game/network/network_1400f9e50.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/task/ai_140140f80.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/system/system_1404719f0.h"
#include "americas/src/sub_story/game/audio/audio_1404de730.h"
#include "americas/src/sub_story/game/peds/peds_14053dce0.h"
#include "americas/src/sub_story/game/system/system_14081b9a0.h"
#include "americas/src/sub_story/game/system/system_140abe2f0.h"
#include "americas/src/sub_story/game/physics/physics_140c03ec0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/renderer/renderer_140cfb250.h"
#include "americas/src/sub_story/game/network/network_141226960.h"
#include "americas/src/sub_story/game/network/network_1412db420.h"
#include "americas/src/sub_story/game/frontend/frontend_1414ddfd0.h"
#include "americas/src/sub_story/game/physics/physics_1416aa870.h"
#include "americas/src/sub_story/game/animation/animation_1416abfa0.h"
#include "americas/src/sub_story/game/network/network_141d67050.h"
#include "americas/src/sub_story/game/renderer/renderer_141dcefd0.h"
#include "americas/src/sub_story/game/scene/scene_141e3f4b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141e71d60.h"
#include "americas/src/sub_story/game/peds/peds_141fcaa20.h"
#include "americas/src/sub_story/game/camera/camera_141fcbca0.h"
#include "americas/src/sub_story/game/animation/AnimSceneStore.h"
#include "americas/src/sub_story/game/animation/animation_142bb08a0.h"
#include "americas/src/sub_story/game/physics/physics_142bc1800.h"
#include "americas/src/sub_story/game/animation/animation_142bc3b90.h"
#include "americas/src/sub_story/game/animation/animation_142bcd830.h"
#include "americas/src/sub_story/game/camera/camera_142bcd890.h"
#include "americas/src/sub_story/game/camera/camera_142bce400.h"
#include "americas/src/sub_story/game/camera/camera_142bce660.h"
#include "americas/src/sub_story/game/animation/animation_143efb540.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_144eca5f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/animation/animation_1450551b0.h"
#include "americas/src/sub_story/game/animation/animation_145055550.h"
#include "americas/src/sub_story/game/renderer/InstanceCulling.h"
#include "americas/src/sub_story/game/streaming/streaming_1458e7320.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"
#include "americas/src/sub_story/game/stats/stats_145966df0.h"
#include "americas/src/sub_story/game/audio/audio_145a3a990.h"
#include "americas/src/sub_story/game/renderer/renderer_145a42530.h"
#include "americas/src/sub_story/game/animation/animation_145a5b580.h"
#include "americas/src/sub_story/game/animation/animation_145a5fda0.h"
#include "americas/src/sub_story/game/task/ai_145a6ac60.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa5d10.h"
#include "americas/src/sub_story/game/frontend/frontend_145aeb710.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145b3a890.h"
#include "americas/src/sub_story/game/animation/animation_145cefb00.h"
#include "americas/src/sub_story/game/animation/animation_145cf0750.h"
#include "americas/src/sub_story/game/animation/animation_145cf07b0.h"
#include "americas/src/sub_story/game/animation/animation_145cf0810.h"
#include "americas/src/sub_story/game/animation/animation_145cf0870.h"
#include "americas/src/sub_story/game/animation/animation_145cf08d0.h"
#include "americas/src/sub_story/game/animation/animation_145cf0930.h"
#include "americas/src/sub_story/game/animation/animation_145cf0990.h"
#include "americas/src/sub_story/game/animation/animation_145cf0ab0.h"
#include "americas/src/sub_story/game/animation/animation_145cf0b10.h"
#include "americas/src/sub_story/game/animation/animation_145cf0b70.h"
#include "americas/src/sub_story/game/animation/animation_145cf0bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf0c90.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf0cf0.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf0d50.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf0db0.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf0e10.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf1bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf1d30.h"

void sub_145ec3620(void)
{
    v256_t v1, v2;

    v1 = *(v256_t *)&g_146166160;
    v2 = *(v256_t *)&g_146166180;
    *(uint32_u *)&g_147c178ec = 0;
    *(v256_u *)&g_147c178f0 = v1;
    *(v256_u *)&g_147c17910 = v2;
    *(uint64_u *)&g_147c17930 = 0x3f0000003f000000;
    *(uint64_u *)(((char *)((void *)&g_147c17930)) + 8) = 0x3f0000003f000000;
    *(uint64_u *)&g_147c17940 = 0x3fc0000040400000;
    *(uint32_u *)&g_147c17948 = 0x3dcccccd;
    *(uint8_t *)&g_147c1794c = 2;
    return;
}

struct class_14659e650 *sub_145ec3680(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1469c4de0));
}

struct class_14659e650 *sub_145ec3690(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1469c4bc8));
}

void sub_145ec36a0(uint64_t a1, struct s_145ec36a0_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_64 = 0;
        a2->f0x10_32 = 0;
        a2->f0x0_8 = 1;
    }
    return;
}

struct class_14659e650 *class_14633de40__vf5(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1469c45e0));
}

struct class_14659e650 *class_14633de10__vf5(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1469c45c0));
}

struct class_14659e650 *class_14633c110__vf5(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1469c45a0));
}

void sub_145ec36f0(struct s_145ec36f0_0 *a1)
{
    void *v1, *v3, *v5, *v6;
    uint32_t v2;
    uint64_t v4;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = ((char *)(v1)) + 16;
        v4 = ((uint64_t)v2 << 4) + ((uint64_t)v2 << 5);
        do {
            *(uint32_u *)(((char *)(v3)) - 12) = 0;
            v5 = ((char *)(v3)) - 8;
            v6 = *(ptr_u *)v5;
            if (((v6 == NULL) | (v3 == v6)) == 0) {
                sub_144d9c130(((uint64_t)(v6)));
            }
            *(uint32_u *)(((char *)(v3)) - 16) = 3;
            *(uint64_u *)v5 = 0;
            v3 = ((char *)(v3)) + 48;
            v4 = v4 - 48;
        } while (v4 != 0);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

int8_t sub_145ec3790(struct s_145ec3790_0 *a1)
{
    return a1->f0x8_32 == -1;
}

struct class_14659e650 *class_14633dde0__vf5(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1469c4550));
}

struct class_14659e650 *class_14633c0e0__vf5(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1469c4530));
}

struct class_14659e650 *class_14633ddb0__vf5(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1469c4490));
}

struct class_14659e650 *class_14633dd80__vf5(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1469c4470));
}

struct class_14659e650 *class_14633dd50__vf5(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1469c4450));
}

struct class_14659e650 *class_14633dd20__vf5(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1469c4430));
}

struct class_14659e650 *class_14633c020__vf5(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1469c4250));
}

struct class_14659e650 *class_14633dcf0__vf5(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1469c41d0));
}

struct class_14659e650 *class_14633dcc0__vf5(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1469c41b0));
}

struct class_14659e650 *class_14633dc90__vf5(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1469c4190));
}

struct class_14659e650 *class_14633bff0__vf5(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1469c4160));
}

struct class_14659e650 *class_14633dc60__vf5(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1469c4058));
}

struct class_14659e650 *class_14633bfc0__vf5(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1469c4038));
}

struct class_14659e650 *sub_145ec3870(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1469c3ee0));
}

void class_1465c38b0::sub_145ec3880()
{
    *(ptr_u *)&g_147be00e8 = (void *)&g_1465c38b0;
    *(uint64_u *)&g_147be00f0 = this->f0x8_64;
    *(uint64_u *)&g_147be00f8 = this->f0x10_64;
    *(uint64_u *)&g_147be0100 = this->f0x18_64;
    *(uint64_u *)&g_147be0108 = this->f0x20_64;
    *(uint64_u *)&g_147be0110 = this->f0x28_64;
    *(uint64_u *)&g_147be0118 = this->f0x30_64;
    *(uint64_u *)&g_147be0120 = this->f0x38_64;
    *(uint64_u *)&g_147be0128 = this->f0x40_64;
    *(uint64_u *)&g_147be0130 = this->f0x48_64;
    *(uint64_u *)&g_147be0138 = this->f0x50_64;
    *(uint64_u *)&g_147be0140 = this->f0x58_64;
    *(uint64_u *)&g_147be0148 = this->f0x60_64;
    *(uint64_u *)&g_147be0150 = this->f0x68_64;
    *(uint64_u *)&g_147be0158 = this->f0x70_64;
    *(uint64_u *)&g_147be0160 = this->f0x78_64;
    *(uint64_u *)&g_147be0168 = this->f0x80_64;
    *(uint64_u *)&g_147be0170 = this->f0x88_64;
    *(uint64_u *)&g_147be0178 = this->f0x90_64;
    *(uint64_u *)&g_147be0180 = this->f0x98_64;
    *(uint64_u *)&g_147be0188 = this->f0xa0_64;
    *(uint64_u *)&g_147be0190 = this->f0xa8_64;
    *(uint64_u *)&g_147be0198 = this->f0xb0_64;
    *(uint64_u *)&g_147be01a0 = this->f0xb8_64;
    *(uint64_u *)&g_147be01a8 = this->f0xc0_64;
    *(uint64_u *)&g_147be01b0 = this->f0xc8_64;
    *(uint64_u *)&g_147be01b8 = this->f0xd0_64;
    *(uint64_u *)&g_147be01c0 = this->f0xd8_64;
    return;
}

void sub_145ec3a10(void)
{
    uint32_t v1;
    void *v2, *v4, *v6, *v7, *v9;
    uint64_t v3, v5, v8, v10;

    v1 = *(uint32_u *)&g_14ab75f90;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        *(uint32_u *)&g_14ab75f94 = 0;
        return;
    }
    v2 = *(ptr_u *)&g_14ab75f98;
    v3 = (uint64_t)v1 * 784 + (uint64_t)v2;
    v4 = ((char *)(v2)) + 48;
    for (;;) {
        v5 = 0;
        v6 = v4;
        do {
            v7 = ((char *)(v2)) + v5;
            if (sub_overflow_s8(0, *(uint8_t *)v7)) goto continue_b10;
            *(uint8_t *)v7 = 128;
            *(uint32_u *)(((char *)(v6)) - 4) = 0;
            v8 = *(uint64_u *)v6;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            *(uint32_u *)(((char *)(v6)) - 8) = 0;
            *(uint64_u *)v6 = 0;
            *(uint32_u *)(((char *)(v6)) - 20) = 0;
            v9 = ((char *)(v6)) - 16;
            v10 = *(uint64_u *)v9;
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
            *(uint32_u *)(((char *)(v6)) - 24) = 0;
            *(uint64_u *)v9 = 0;
        continue_b10:
            v5 = v5 + 1;
            v6 = ((char *)(v6)) + 48;
        } while (v5 != 16);
        v2 = ((char *)(v2)) + 784;
        v4 = ((char *)(v4)) + 784;
        if ((uint64_t)v2 == v3) break;
    }
    *(uint32_u *)&g_14ab75f94 = 0;
    return;
}

struct class_14659e650 *sub_145ec3ae0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1469c1cd0));
}

struct class_14659e650 *sub_145ec3af0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1469c1590));
}

struct class_14659e650 *sub_145ec3b00(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1469c1130));
}

struct class_14659e650 *sub_145ec3b10(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1469bffe0));
}

struct class_14659e650 *sub_145ec3b20(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1469bf518));
}

struct class_14659e650 *sub_145ec3b30(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1469be078));
}

void sub_145ec3b40(struct s_145ec3b40_0 *a1)
{
    uint16_t v1;

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return;
    }
    v1 = a1->f0x12_16;
    if (v1 != 0) {
        sub_141d67050(((void *)(a1->f0x8_64)), v1);
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 24); return;
}

struct class_14659e650 *sub_145ec3b80(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1469bdf38));
}

struct class_14659e650 *sub_145ec3b90(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1469bdc78));
}

void sub_145ec3ba0(uint64_t a1, struct class_14633d470 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_64 = 0;
        a2->vt = ((struct class_14633d470_vtbl *)((void *)&g_14633d470));
    }
    return;
}

struct class_14659e650 *class_14633d3f0__vf3(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1469bd650));
}

struct class_14633d530 *class_14633d530__vf0(struct class_14633d530 *self, uint64_t a2)
{
    struct s_1450551b0_0 *v1;
    struct s_145055550_0 *v2;

    self->vt = ((struct class_14633d530_vtbl *)((void *)&g_14633d530));
    v1 = (struct s_1450551b0_0 *)self->f0x48_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1450551b0(v1, self);
        a2 = (uint32_t)a2;
    }
    v2 = (struct s_145055550_0 *)self->f0x40_64;
    *(uint128_u *)&self->f0x40_64 = 0;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_145055550(v2, self);
        a2 = (uint32_t)a2;
    }
    if ((uint32_t)a2 != 0) {
        if (__builtin_expect(!!((uint8_t)sub_144eca830(((struct s_140435860_1 *)(&g_1498fa968)), ((uint64_t)(self))) == 0), 0)) {
            sub_140093420(sub_144fc99c0(0, 0), ((uint64_t)(self)));
        } else {
            sub_144eca860(((struct s_14033ded0_1 *)(&g_1498fa968)), self);
        }
    }
    return self;
}

int8_t sub_145ec3c60(void *a1, float a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1;
    void *v2, *v3;
    uint16_t v4;
    bool v5;
    uint8_t v6, v7, v8, v9;

    v1 = (uint64_t)a3 * 224;
    v2 = ((char *)(a1)) + v1;
    v3 = ((char *)(a1)) + (uint64_t)a4 * 224;
    v4 = *(uint16_u *)(((char *)(v2)) + 194) & 0x80;
    if (v4 != (*(uint16_u *)(((char *)(v3)) + 194) & 0x80)) {
        v5 = v4 == 0;
    } else {
        v6 = *(uint8_t *)(((char *)(v2)) + 204);
        v7 = *(uint32_u *)(((char *)(v3)) + 204);
        v8 = v6 & 2;
        if (v8 >> 1 != (uint8_t)((v7 >> 1) & 1)) {
            v5 = v8 == 0;
        } else {
            v9 = v6 & 4;
            if (v9 >> 2 == (uint8_t)((v7 >> 2) & 1)) {
                return (float)(int32_t)(uint32_t)*(uint8_t *)(((char *)(v3)) + 136) * a2 + *(float_u *)(((char *)(v3)) + 116) > (float)(int32_t)(uint32_t)*(uint8_t *)(((char *)(v2)) + 136) * a2 + *(float_u *)(((char *)(v2)) + 116);
            }
            v5 = v9 == 0;
        }
    }
    return !v5;
}

int8_t sub_145ec3d30(void *a1, float a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1;
    void *v2, *v3;
    uint16_t v4;
    bool v5;
    uint8_t v6, v7, v8, v9;

    v1 = (uint64_t)a3 * 224;
    v2 = ((char *)(a1)) + v1;
    v3 = ((char *)(a1)) + (uint64_t)a4 * 224;
    v4 = *(uint16_u *)(((char *)(v2)) + 194) & 0x80;
    if (v4 != (*(uint16_u *)(((char *)(v3)) + 194) & 0x80)) {
        v5 = v4 == 0;
    } else {
        v6 = *(uint8_t *)(((char *)(v2)) + 204);
        v7 = *(uint32_u *)(((char *)(v3)) + 204);
        v8 = v6 & 2;
        if (v8 >> 1 != (uint8_t)((v7 >> 1) & 1)) {
            v5 = v8 == 0;
        } else {
            v9 = v6 & 4;
            if (v9 >> 2 == (uint8_t)((v7 >> 2) & 1)) {
                return (float)(int32_t)(uint32_t)*(uint8_t *)(((char *)(v3)) + 121) * a2 + *(float_u *)(((char *)(v3)) + 100) > (float)(int32_t)(uint32_t)*(uint8_t *)(((char *)(v2)) + 121) * a2 + *(float_u *)(((char *)(v2)) + 100);
            }
            v5 = v9 == 0;
        }
    }
    return !v5;
}

int8_t sub_145ec3e00(void *a1, float a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1;
    void *v2, *v3;
    uint16_t v4;
    bool v5;
    uint8_t v6, v7, v8, v9;

    v1 = (uint64_t)a3 * 224;
    v2 = ((char *)(a1)) + v1;
    v3 = ((char *)(a1)) + (uint64_t)a4 * 224;
    v4 = *(uint16_u *)(((char *)(v2)) + 194) & 0x80;
    if (v4 != (*(uint16_u *)(((char *)(v3)) + 194) & 0x80)) {
        v5 = v4 == 0;
    } else {
        v6 = *(uint8_t *)(((char *)(v2)) + 204);
        v7 = *(uint32_u *)(((char *)(v3)) + 204);
        v8 = v6 & 2;
        if (v8 >> 1 != (uint8_t)((v7 >> 1) & 1)) {
            v5 = v8 == 0;
        } else {
            v9 = v6 & 4;
            if (v9 >> 2 == (uint8_t)((v7 >> 2) & 1)) {
                return (float)(int32_t)(uint32_t)*(uint8_t *)(((char *)(v3)) + 121) * a2 + *(float_u *)(((char *)(v3)) + 108) > (float)(int32_t)(uint32_t)*(uint8_t *)(((char *)(v2)) + 121) * a2 + *(float_u *)(((char *)(v2)) + 108);
            }
            v5 = v9 == 0;
        }
    }
    return !v5;
}

void sub_145ec3ed0(struct s_145ec3ed0_0 *a1)
{
    *(float_u *)&g_149251be4 = a1->f0x0_f32 / *(float_u *)&g_149251b94;
    *(float_u *)&g_149251be8 = a1->f0x4_f32 / *(float_u *)&g_149251b98;
    *(float_u *)&g_149251bec = a1->f0x8_f32 / *(float_u *)&g_149251b9c;
    *(uint64_u *)&g_149251bf0 = v_fdiv32x4(v_shuffle32x4((uint128_t)a1->f0xc_32, u128(0x42f0000042f00000, 0x42f0000042f00000), 0, 4, 1, 5), (uint128_t)*(uint64_u *)&g_149251ba0);
    *(float_u *)&g_149251bf8 = a1->f0x50_f32 / *(float_u *)&g_149251ba8;
    *(float_u *)&g_149251bfc = a1->f0x54_f32 / *(float_u *)&g_149251bac;
    *(float_u *)&g_149251c00 = a1->f0x58_f32 / *(float_u *)&g_149251bb0;
    *(uint64_u *)&g_149251c04 = v_fdiv32x4(v_shuffle32x4((uint128_t)a1->f0x5c_32, u128(0x42f0000042f00000, 0x42f0000042f00000), 0, 4, 1, 5), (uint128_t)*(uint64_u *)&g_149251bb4);
    *(float_u *)&g_149251c0c = a1->f0x60_f32 / *(float_u *)&g_149251bbc;
    *(float_u *)&g_149251c10 = a1->f0x64_f32 / *(float_u *)&g_149251bc0;
    *(float_u *)&g_149251c14 = a1->f0x68_f32 / *(float_u *)&g_149251bc4;
    *(uint64_u *)&g_149251c18 = v_fdiv32x4(v_shuffle32x4((uint128_t)a1->f0x6c_32, u128(0x42f0000042f00000, 0x42f0000042f00000), 0, 4, 1, 5), (uint128_t)*(uint64_u *)&g_149251bc8);
    return;
}

void sub_145ec3ff0(struct s_145ec3ff0_0 *a1)
{
    *(float_u *)&g_149251c34 = a1->f0x10_f32 / *(float_u *)&g_149251b94;
    *(float_u *)&g_149251c38 = a1->f0x14_f32 / *(float_u *)&g_149251b98;
    *(float_u *)&g_149251c3c = a1->f0x18_f32 / *(float_u *)&g_149251b9c;
    *(uint64_u *)&g_149251c40 = v_fdiv32x4(v_shuffle32x4((uint128_t)a1->f0x1c_32, 0x42f0000000000000, 0, 5, 6, 7), (uint128_t)*(uint64_u *)&g_149251ba0);
    return;
}

void sub_145ec4060(void)
{
    *(uint32_u *)&g_147bde628 = 0;
    return;
}

void sub_145ec4070(void)
{
    uint16_t v1, v5;
    void *v2;
    uint64_t v3, v4;
    struct s_142bb08b0_0 *v6;

    v1 = *(uint16_u *)&g_147bdea60;
    v2 = *(ptr_u *)&g_147bdea58;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v3 = 8;
        v4 = 0;
        v5 = v1;
        do {
            v6 = ((struct s_142bb08b0_0 *)(*(ptr_u *)(((char *)(v2)) + v3)));
            if (v6 != NULL) {
                sub_142bb08b0(v6);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 80);
                v2 = *(ptr_u *)&g_147bdea58;
                v5 = *(uint16_u *)&g_147bdea60;
            }
            *(uint64_u *)(((char *)(v2)) + v3) = 0;
            v4 = v4 + 1;
            v3 = v3 + 16;
        } while (v4 < v5);
        sub_144d9c130(((uint64_t)(v2)));
    } else if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    *(uint64_u *)&g_147bdea58 = 0;
    *(uint32_u *)&g_147bdea60 = 0;
    *(uint8_t *)&g_147bdea50 = 1;
    return;
}

void sub_145ec4110(void)
{
    uint16_t v1, v4;
    void *v2;
    uint64_t v3, v6;
    struct s_145ec4110_32 *v5;

    v1 = *(uint16_u *)&g_147bdf438;
    v2 = *(ptr_u *)&g_147bdf430;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v3 = 0;
        v4 = v1;
        for (;;) {
            v5 = ((struct s_1416aa870_32 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3))));
            if (v5 != NULL) {
                if (v5->f0x12_16 != 0) {
                    v6 = v5->f0x8_64;
                    if (v6 != 0) {
                        sub_144d9c130(v6);
                    }
                }
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 24);
                v4 = *(uint16_u *)&g_147bdf438;
                v2 = *(ptr_u *)&g_147bdf430;
            }
            v3 = v3 + 1;
            if (v3 >= v4) break;
        }
    }
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    *(uint64_u *)&g_147bdf430 = 0;
    *(uint32_u *)&g_147bdf438 = 0;
    return;
}

void sub_145ec41a0(void)
{
    void *v1;
    uint8_t local_20[9];

    if (__builtin_expect(!!(*(uint64_u *)&g_14800a0f0 == 0), 1)) {
        return;
    }
    sub_140abe3b0();
    if (__builtin_expect(!!(*(uint8_t *)&g_147bdf538 != 0), 0)) {
        sub_145cf1bd0(((struct s_140107cf0_0 *)(local_20)));
        *(uint8_t *)&local_20[8] = *(uint8_t *)&local_20[8] | 8;
        sub_140107cf0(((struct s_140107cf0_0 *)(local_20)), ((struct s_140108000_1 *)(&g_147bdf4c0)), 0);
    } else {
        v1 = *(ptr_u *)&g_14800a0f0;
        if (v1 != NULL) {
            VCALL(v1, 0)(v1, 1);
        }
    }
    *(uint64_u *)&g_14800a0f0 = 0;
    *(uint64_u *)&g_14800a0e8 = 0;
    return;
}

void sub_145ec4210(void)
{
    struct s_145ec4210_32 *v1;
    struct s_145ec4210_33 *v2;
    uint64_t v3, v4;
    uint8_t local_28[24];

    if (__builtin_expect(!!(*(uint64_u *)&g_14a9582c0 == 0), 1)) {
        return;
    }
    sub_140abe330();
    v1 = ((struct s_145ec4210_32 *)(*(ptr_u *)&g_14a9582c0));
    v2 = (struct s_145ec4210_33 *)v1->f0x8_64;
    if (v2 != NULL) {
        if (v2->f0x7a_16 != 0) {
            v3 = v2->f0x70_64;
            if (v3 != 0) {
                sub_144d9c130(v3);
            }
        }
        sub_1416abfa0(((struct s_1416abfa0_0 *)(((char *)((void *)v2)) + 32)));
        v4 = v2->f0x18_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 160);
        v1 = ((struct s_145ec4210_32 *)(*(ptr_u *)&g_14a9582c0));
    }
    v1->f0x8_64 = 0;
    sub_145b3a900(((struct s_140107cf0_0 *)(local_28)));
    sub_140107cf0(((struct s_140107cf0_0 *)(local_28)), ((struct s_140108000_1 *)(&g_147bdf630)), 0);
    *(uint64_u *)&g_14a9582c0 = 0;
    *(uint64_u *)&g_149fefaf0 = 0;
    return;
}

void sub_145ec42c0(struct s_145ec42c0_0 *a1)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (uint64_t)v2 << 4;
        do {
            sub_143efd080(v1);
            v1 = ((char *)(v1)) + 16;
            v3 = v3 - 16;
        } while (v3 != 0);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    a1->f0x10_32 = 0;
    return;
}

int32_t sub_145ec4330(struct s_145ec4330_0 *a1)
{
    uint64_t rax;
    struct s_145ec4330_32 *v1;
    uint64_t v2;

    if (__builtin_expect(!!(a1->f0x8_8 == 0), 0)) {
        v1 = (struct s_145ec4330_32 *)a1->f0x0_64;
        if (v1 == NULL) {
            v2 = 0;
        } else {
            v2 = sub_142bcdd50(v1->f0x30_32, v1, 1);
            a1->f0x8_8 = v2;
        }
    } else {
        v2 = (rax & 0xffffffffffffff00) | 1;
    }
    return v2;
}

void sub_145ec4370(void)
{
    void *v1;
    uint8_t local_20[9];

    if (__builtin_expect(!!(*(uint64_u *)&g_148004788 == 0), 1)) {
        return;
    }
    sub_142bce440(0);
    sub_140abe350();
    if (__builtin_expect(!!(*(uint8_t *)&g_147bdf998 != 0), 0)) {
        sub_145cf1d30(((struct s_140107cf0_0 *)(local_20)));
        *(uint8_t *)&local_20[8] = *(uint8_t *)&local_20[8] | 8;
        sub_140107cf0(((struct s_140107cf0_0 *)(local_20)), ((struct s_140108000_1 *)(&g_147bdf920)), 0);
    } else {
        v1 = *(ptr_u *)&g_148004788;
        if (v1 != NULL) {
            VCALL(v1, 0)(v1, 1);
        }
    }
    *(uint64_u *)&g_148004788 = 0;
    *(uint64_u *)&g_148004790 = 0;
    return;
}

void sub_145ec43f0(void)
{
    void *v1;
    uint8_t local_20[9];

    if (__builtin_expect(!!(*(uint64_u *)&g_14ab73ae8 == 0), 1)) {
        return;
    }
    sub_142bc1c80();
    if (__builtin_expect(!!(*(uint8_t *)&g_147bdfb20 != 0), 0)) {
        sub_145aeb790(((struct s_140107cf0_0 *)(local_20)));
        *(uint8_t *)&local_20[8] = *(uint8_t *)&local_20[8] | 8;
        sub_140107cf0(((struct s_140107cf0_0 *)(local_20)), ((struct s_140108000_1 *)(&g_147bdfaa8)), 0);
    } else {
        v1 = *(ptr_u *)&g_14ab73ae8;
        if (v1 != NULL) {
            VCALL(v1, 0)(v1, 1);
        }
    }
    *(uint64_u *)&g_14ab73ae8 = 0;
    return;
}

void sub_145ec4460(struct s_145ec4460_0 *a1)
{
    v256_t v1, v2;

    *(uint32_u *)&g_147c1794c = a1->f0x60_32;
    v1 = *(v256_u *)a1;
    v2 = *(v256_u *)(((char *)((void *)a1)) + 32);
    *(v256_u *)&g_147c1792c = *(v256_u *)(((char *)((void *)a1)) + 64);
    *(v256_u *)&g_147c1790c = v2;
    *(v256_u *)&g_147c178ec = v1;
    return;
}
