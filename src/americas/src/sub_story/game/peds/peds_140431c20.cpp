#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140431c20.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/system/system_1401f26d0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/audio/audio_144daa8a0.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_1450b59f0.h"

uint64_t sub_140431c20(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    void *v1;
    struct class_146500a10 *v2;

    v1 = (void *)sub_144e3bfa0(((void *)(a1)));
    if (__builtin_expect(!!(sub_144e8f430(v1, *(uint32_u *)&g_148fe0f94) != 0), 0)) {
        v2 = (struct class_146500a10 *)sub_144f97130(40);
        if (v2 != NULL) {
            ((struct class_146500a10 *)(v2))->ctor(a1, a4);
            return (uint64_t)v2;
        }
    }
    return 0;
}

int8_t sub_140431c80(void *a1, uint16_t a2, uint32_t a3)
{
    uint8_t v1;
    uint64_t v2, v3, v4;
    bool v5;

    if (a2 == 0) {
        v1 = 0;
    } else {
        v2 = (uint64_t)a2 - 1;
        v3 = 0;
        for (;;) {
            v4 = sub_144f42210(((struct s_144f42240_0 *)(*(uint64_u *)(*(uint64_u *)*(uint64_u *)(((char *)(a1)) + (v3 << 3)) + 3224) + 8)), a3, 0);
            v5 = (int32_t)v4 > 0;
            v1 = v5;
            if (v5) {
                return v1;
            }
            if (v2 != v3) {
                v3 = v3 + 1;
            } else {
                break;
            }
        }
    }
    return v1;
}

struct class_1465009c0 *sub_140431ce0(struct s_140431d90_1 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct class_1465009c0 *v1;

    v1 = (struct class_1465009c0 *)sub_144f97130(1840);
    if (v1 != NULL) {
        ((struct class_1465009c0 *)(v1))->ctor(a1, a4);
    }
    return v1;
}

struct class_146500a10 *class_146500a10::ctor(uint64_t a2, uint64_t a3)
{
    void *v1;
    struct s_140431d20_32 *v2;

    ((struct class_1465004b0 *)((struct class_1465004b0 *)this))->ctor(2, a3, 0);
    this->vt = ((struct class_146500a10_vtbl *)((void *)&g_146500a10));
    this->f0x20_64 = 0xbf800000;
    v1 = (void *)((void * (*)(FD_ANYARGS))sub_144e3bfa0)(a2, 2);
    v2 = (struct s_140431d20_32 *)sub_144e8f430(v1, *(uint32_u *)&g_148fe0f94);
    if (v2 != NULL) {
        this->f0x20_32 = v2->f0x8_32;
    }
    sub_1450b6bd0(((struct class_1465006b0 *)(this)));
    return this;
}

struct class_1465009c0 *class_1465009c0::ctor(struct s_140051d40_34 *a2, uint64_t a3)
{
    struct class_1465009c0 *self = this;
    v256_t v1, v2;
    uint128_t v3;
    float v4, v6, v8, v10, v12;
    bool v5, v7, v9, v11;
    uint64_t v13, v14;
    void *v15;
    uint8_t v16, v17, v18, v19, v20, v21, v22;
    struct s_140431d90_32 *v23;

    ((struct class_1465004b0 *)((struct class_1465004b0 *)self))->ctor(18, a3, 0);
    self->vt = ((struct class_1465009c0_vtbl *)((void *)&g_1465009c0));
    self->f0x30_32 = 0;
    self->f0x80_64 = 0;
    self->f0x88_32 = 0x3f800000;
    self->f0x8c_64 = 0;
    self->f0xa0_64 = 0x3f800000ffffffff;
    *(uint128_u *)(((char *)((void *)self)) + 168) = 0;
    self->f0xb8_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 384) = 0;
    self->f0x198_64 = 0x3f8000003f800000;
    self->f0x190_64 = 0;
    self->f0x1a0_32 = 0x3f800000;
    *(v256_u *)(((char *)((void *)self)) + 324) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 228) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 260) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 292) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 352) = v256(0, 0, 0, 0);
    *(uint128_u *)(((char *)((void *)self)) + 432) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 420) = 0;
    self->f0xc0_32 = 0xffffffff;
    self->f0x1d8_32 = 0;
    self->f0x1dc_8 = self->f0x1dc_8 & 0xc0;
    self->f0x1ec_32 = 0;
    self->f0x1fc_32 = 0;
    self->f0x20c_32 = 0;
    self->f0x21c_32 = 0;
    self->f0x220_64 = 0xffffffffffffffff;
    self->f0x22b_8 = (self->f0x22b_8 & 0x48) | 0x10;
    self->f0x22c_8 = self->f0x22c_8 & 0xfc;
    memset(((char *)((void *)self)) + 560, 0, 1280);
    v1 = *(v256_t *)&g_1461732a0;
    *(uint64_u *)(((char *)((void *)self)) + 32) = 0xc0000000c0000000;
    *(uint64_u *)(((char *)((void *)self)) + 40) = 0;
    *(v256_u *)&self->f0x34_32 = v1;
    v2 = *(v256_t *)&g_1461732c0;
    *(v256_u *)(((char *)((void *)self)) + 196) = v256(0x3f800000, 0x3f8000003f800000, 0x3f800000, 0x3f8000003f800000);
    *(v256_u *)(((char *)((void *)self)) + 84) = v2;
    self->f0x74_64 = 0x3f800000;
    __unknown("unlifted vcvtps2ph",   0,   &v3);
    self->f0x7c_32 = 0;
    self->f0x190_32 = 0xffffffff;
    self->f0x9c_32 = 0;
    self->f0xbc_32 = 0xc47a0000;
    self->f0x1ac_32 = 0x41200000;
    self->f0x94_64 = 0xbf8000003f800000;
    self->f0xac_32 = 0x3f800000;
    self->f0x1b8_32 = (uint32_t)v3 << 16;
    sub_1450b6bd0(((struct class_1465006b0 *)(self)));
    self->f0x22a_8 = 0;
    v4 = self->f0x80_f32;
    v5 = f32_unordered(v4, 0.0f);
    if (__builtin_expect(!!(f32_lessgreater(v4, 0.0f) || v5), 0)) {
        self->f0x80_32 = 0;
        sub_1450b6bd0(((struct class_1465006b0 *)(self)));
    }
    v6 = self->f0x84_f32;
    v7 = f32_unordered(v6, 0.0f);
    if (__builtin_expect(!!(f32_lessgreater(v6, 0.0f) || v7), 0)) {
        self->f0x84_32 = 0;
        sub_1450b6bd0(((struct class_1465006b0 *)(self)));
    }
    v8 = self->f0x34_f32;
    v9 = f32_unordered(v8, 0.03137255f);
    if (!f32_lessgreater(v8, 0.03137255f) && !v9) {
        v10 = self->f0x38_f32;
        v11 = f32_unordered(v10, 0.03137255f);
        if (!f32_lessgreater(v10, 0.03137255f) && !v11) {
            v12 = self->f0x3c_f32;
            if (v12 == 0.007843138f) goto L_b11;
        }
    }
    self->f0x34_64 = 0x3d0080813d008081;
    self->f0x3c_32 = 0x3c008081;
    sub_1450b6bd0(((struct class_1465006b0 *)(self)));
L_b11:
    self->f0x228_16 = 0;
    self->f0x22b_8 = (self->f0x22b_8 & 0xbf) | ((a2->f0x30_8 != 3) << 6);
    v13 = sub_144d9fa40(a2->f0x9c_32);
    if (v13 == 0) {
        return self;
    }
    v14 = (uint64_t)((uint32_t)*(uint8_t *)&g_14ab83d38 << 1) * 3;
    v15 = (void *)(v13 + v14);
    v16 = *(uint8_t *)(((char *)(v15)) + 24);
    if (__builtin_expect(!!(v16 == 30), 0)) {
        v17 = *(uint8_t *)(((char *)(v15)) + 25);
        if (v17 != 30) {
            v18 = v17;
        } else {
            v19 = *(uint8_t *)(((char *)(v15)) + 26);
            if (v19 != 30) {
                v18 = v19;
            } else {
                v20 = *(uint8_t *)(((char *)(v15)) + 27);
                if (v20 != 30) {
                    v18 = v20;
                } else {
                    v21 = *(uint8_t *)(((char *)(v15)) + 28);
                    if (v21 != 30) {
                        v18 = v21;
                    } else {
                        v22 = *(uint8_t *)(((char *)(v15)) + 29);
                        if (v22 == 30) {
                            return self;
                        }
                        v18 = v22;
                    }
                }
            }
        }
    } else {
        v18 = v16;
    }
    v23 = ((struct s_140431d90_32 *)(*(ptr_u *)(v13 + ((uint64_t)v18 << 3) + 160)));
    if (v23 != NULL) {
        v23->f0x108_64 = (uint64_t)sub_144daace0;
        v23->f0x110_64 = (uint64_t)self;
    }
    return self;
}
