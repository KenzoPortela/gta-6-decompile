#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141db2db0.h"
#include "americas/src/sub_story/game/audio/audio_140076200.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/audio/audio_140ad5cf0.h"
#include "americas/src/sub_story/game/renderer/renderer_141adc910.h"
#include "americas/src/sub_story/game/physics/physics_141d116f0.h"
#include "americas/src/sub_story/game/animation/animation_1420ef060.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/network_1451c3730.h"
#include "americas/src/sub_story/game/animation/animation_145598a70.h"
#include "americas/src/sub_story/game/frontend/frontend_1458073f0.h"
#include "americas/src/sub_story/game/animation/animation_145baa700.h"

void class_1466228f0::sub_141db2db0(struct s_14007c4d0_32 *a2, uint64_t x1)
{
    uint32_t v1, v7, v10;
    struct class_1466228f0 *v2;
    void *v3, *v6;
    uint64_t v4, v8, v14;
    int16_t v5, v9;
    struct s_141db3040_0 *v11;
    struct s_141db2fa0_0 *v12;
    struct s_140ad5cf0_0 *v13;

    v1 = a2->f0x0_32;
    if (this->f0x24_32 >= v1) {
        v2 = this;
    } else if (this->f0x20_32 >= v1) {
        v2 = this;
    } else {
        sub_1458073f0(((struct s_1400f9e50_32 *)(((char *)((void *)this)) + 32)), v1);
        v2 = (struct class_1466228f0 *)__clobbered_rcx;
    }
    this->f0x24_32 = v1;
    if ((int32_t)v1 >= 1) {
        v3 = (void *)this->f0x28_64;
        v4 = ((uint64_t)v2 & 0xffffffffffff0000) | 1;
        for (;;) {
            v5 = v4 - 1;
            v6 = ((char *)(v3)) + ((uint32_t)v5 << 4);
            *(uint64_u *)v6 = 0;
            *(uint16_u *)(((char *)(v6)) + 8) = 0;
            *(uint16_u *)(((char *)(v6)) + 10) = v5;
            if (v1 > (uint16_t)v4) {
                v4 = (uint32_t)v4 + 1;
            } else {
                break;
            }
        }
    }
    v7 = a2->f0x4_32;
    v8 = (uint32_t)(uint16_t)v7 << 3;
    this->f0x70_64 = sub_144f97130(v8);
    v9 = v7 << 2;
    this->f0x78_16 = 0;
    this->f0x7a_16 = v7;
    this->f0xd8_64 = sub_144f97130((v7 << 5) & 0x7ffe0);
    this->f0xe0_16 = 0;
    this->f0xe2_16 = v9;
    v10 = v7 << 1;
    this->f0xa0_64 = sub_144f97130((v7 << 4) & 0x7fff0);
    this->f0xa8_16 = 0;
    this->f0xaa_16 = v10;
    this->f0x108_64 = sub_144f97130(v8);
    this->f0x110_16 = 0;
    this->f0x112_16 = v7;
    v11 = (struct s_141db3040_0 *)sub_144f97130(32);
    if (v11 != NULL) {
        sub_141db3040(v11, v10);
    }
    this->f0xd0_64 = (uint64_t)v11;
    v12 = (struct s_141db2fa0_0 *)sub_144f97130(32);
    if (v12 != NULL) {
        sub_141db2fa0(v12, a2->f0xc_32);
    }
    this->f0x141b0_64 = (uint64_t)v12;
    sub_141db30e0(((struct s_141db30e0_0 *)(((char *)((void *)this)) + 0x14180)), a2->f0x8_32);
    this->sub_145baa700(a2->f0x0_32);
    v13 = (struct s_140ad5cf0_0 *)sub_144f97130(48);
    if (v13 != NULL) {
        sub_140ad5cf0(v13, (uint16_t)v1, (uint16_t)v1, 1, 1);
    }
    this->f0x138_64 = (uint64_t)v13;
    this->sub_1451c3780();
    v14 = this->sub_1451c3780();
    *(uint16_u *)(this->f0x28_64 + ((uint32_t)(uint16_t)v14 << 4) + 8) = 1;
    if (__builtin_expect(!!(this->f0x30_32 > 4095), 0)) {
        return;
    }
    sub_141d117e0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 48)), 4096); return;
}

struct s_141db2fa0_0 *sub_141db2fa0(struct s_141db2fa0_0 *a1, uint32_t a2)
{
    void *v1, *v2;
    uint64_t v3;
    uint32_t v4;

    *(uint128_u *)&a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    a1->f0x6_16 = 0;
    a1->f0x4_16 = 0xffff;
    v1 = (void *)sub_144d9c140(16, (uint64_t)a2 << 6);
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x10_32 = a2;
    a1->f0x14_32 = 64;
    a1->f0x0_32 = 0;
    a1->f0x4_16 = 0;
    a1->f0x6_16 = a2;
    if (__builtin_expect(!!(a2 < 2), 0)) {
        v2 = v1;
    } else {
        v3 = (__clobbered_rcx & 0xffffffffffff0000) | 2;
        v4 = 1;
        v2 = v1;
        for (;;) {
            *(uint16_u *)v2 = v3 - 1;
            v2 = ((char *)(v1)) + (v4 << 6);
            if ((uint16_t)v3 < a2) {
                v4 = (uint16_t)v3;
                v3 = (uint32_t)v3 + 1;
            } else {
                break;
            }
        }
    }
    *(uint16_u *)v2 = 0xffff;
    a1->f0x18_64 = 0;
    return a1;
}

struct s_141db3040_0 *sub_141db3040(struct s_141db3040_0 *a1, uint32_t a2)
{
    void *v1, *v2;
    uint64_t v3;
    uint32_t v4;

    a1->f0x0_32 = 0;
    *(uint128_u *)&a1->f0x8_64 = 0;
    a1->f0x6_16 = 0;
    a1->f0x4_16 = 0xffff;
    v1 = (void *)sub_144d9c140(16, (uint64_t)a2 * 224);
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x10_32 = a2;
    a1->f0x14_32 = 224;
    a1->f0x0_32 = 0;
    a1->f0x4_16 = 0;
    a1->f0x6_16 = a2;
    if (__builtin_expect(!!(a2 < 2), 0)) {
        v2 = v1;
    } else {
        v3 = (__clobbered_rdx & 0xffffffffffff0000) | 2;
        v2 = v1;
        v4 = 1;
        for (;;) {
            *(uint16_u *)v2 = v3 - 1;
            v2 = ((char *)(v1)) + v4 * 224;
            if ((uint16_t)v3 < a2) {
                v4 = (uint16_t)v3;
                v3 = (uint32_t)v3 + 1;
            } else {
                break;
            }
        }
    }
    *(uint16_u *)v2 = 0xffff;
    a1->f0x18_64 = 0;
    return a1;
}

void sub_141db30e0(struct s_141db30e0_0 *a1, uint32_t a2)
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v5, v6;
    struct s_145598a70_0 *v4;
    bool v7;

    sub_1420ef060(a1, a2 > 0xfffc ? 0xfffd : a2);
    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x14_32;
    v3 = a1->f0x0_64;
    if (__builtin_expect(!!((~v3 & 0xffff00000000) == 0), 0)) {
        v4 = NULL;
    } else {
        for (;;) {
            v4 = ((struct s_145598a70_0 *)(((char *)(v1)) + (uint16_t)(v3 >> 32) * v2));
            v5 = (uint32_t)(v3 + 1) | ((v3 & 0xffff000000000000) + 0xffff000000000000) | ((uint64_t)*(uint16_u *)v4 << 32);
            v6 = atomic_cas64((uint64_t)a1, v3, v5);
            v7 = v3 == v6;
            v3 = v7 ? v3 : v6;
            if (v7) break;
            if ((~v3 & 0xffff00000000) == 0) {
                v4 = NULL;
                goto L_b6;
            }
        }
        ((struct s_145598a70_0 * (*)(FD_ANYARGS))sub_145598a70)(v4, 0, 0);
    }
L_b6:
    a1->f0x20_64 = (uint64_t)v4;
    a1->f0x1e_16 = 0xffff;
    return;
}
