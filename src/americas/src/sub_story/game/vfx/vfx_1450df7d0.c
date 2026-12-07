#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1450df7d0.h"
#include "americas/src/sub_story/game/audio/audio_1400946e0.h"
#include "americas/src/sub_story/game/audio/audio_1400948a0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a85c0.h"
#include "americas/src/sub_story/game/camera/camera_14080b2c0.h"
#include "americas/src/sub_story/game/audio/audio_145ecfe80.h"

int32_t class_14639b880__vf60(struct class_14639b880 *self)
{
    uint64_t rsi;
    struct s_1450df7d0_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v9;
    bool v6;
    struct s_1450df7d0_33 *v7;

    v1 = (struct s_1450df7d0_32 *)self->f0x8_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v3 = *(uint64_u *)(v1->f0x0_64 + 480);
        if (__builtin_expect(!!(v3 == (uint64_t)class_14639cab0__vf60), 0)) {
            v2 = (rsi & 0xffffffffffffff00) | v1->f0x22_8;
        } else {
            if (v3 == (uint64_t)class_14639b880__vf60) {
                v4 = class_14639b880__vf60((struct class_14639b880 *)v1);
            } else if (v3 == (uint64_t)class_14639c3d0__vf60) {
                v4 = class_14639c3d0__vf60((struct class_14639c3d0 *)v1);
            } else {
                v4 = ((fn_t)v3)(v1, class_14639c3d0__vf60);
            }
            v2 = (uint32_t)v4;
        }
    }
    v5 = (uint64_t)self->vt->vf67__purecall;
    v6 = v5 == (uint64_t)sub_14080b2c0;
    if (__builtin_expect(!!(v6 || v6 || v5 == (uint64_t)sub_14080b2c0), 1)) {
        v7 = (struct s_1450df7d0_33 *)self->f0x10_64;
    } else {
        v7 = (struct s_1450df7d0_33 *)((fn_t)v5)(self);
    }
    if (v7 == NULL) {
        return v2;
    }
    v8 = *(uint64_u *)(v7->f0x0_64 + 480);
    if (v8 != (uint64_t)class_14639cab0__vf60) {
        if (v8 != (uint64_t)class_14639c3d0__vf60) {
            v9 = ((fn_t)v8)(v7, class_14639c3d0__vf60);
        } else {
            v9 = class_14639c3d0__vf60((struct class_14639c3d0 *)v7);
        }
    } else {
        v9 = (v8 & 0xffffffffffffff00) | v7->f0x22_8;
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | (uint8_t)v9);
}

uint64_t class_14639c3d0__vf60(struct class_14639c3d0 *self)
{
    uint16_t v1;
    uint64_t v2, v3, v4, v6, v8;
    struct s_1450df8c0_32 *v5;
    struct s_1450df8c0_33 *v7;

    v1 = self->f0x28_16;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = 1;
        v4 = v1;
        for (;;) {
            v5 = *(ptr_u *)(self->f0x20_64 + (v3 << 3) - 8);
            v6 = *(uint64_u *)(v5->f0x0_64 + 480);
            if (__builtin_expect(!!(v6 != (uint64_t)class_14639cab0__vf60), 0)) {
                if (v6 != (uint64_t)class_14639b670__vf60) {
                    v2 = ((fn_t)v6)(v5, v4);
                } else {
                    v7 = (struct s_1450df8c0_33 *)v5->f0x8_64;
                    if (__builtin_expect(!!(v7 == NULL), 1)) {
                        v2 = 0;
                        goto L_b11;
                    }
                    v8 = *(uint64_u *)(v7->f0x0_64 + 480);
                    if (v8 == (uint64_t)class_14639cab0__vf60) {
                        v2 = ((uint64_t)v7 & 0xffffffffffffff00) | v7->f0x22_8;
                        goto L_b11;
                    }
                    if (v8 != (uint64_t)class_14639c3d0__vf60) {
                        if (v8 != (uint64_t)class_14639b880__vf60) {
                            v2 = ((fn_t)v8)(v7, v8, v6);
                        } else {
                            v2 = class_14639b880__vf60((struct class_14639b880 *)v7);
                        }
                        goto L_b11;
                    }
                    v2 = class_14639c3d0__vf60((struct class_14639c3d0 *)v7);
                }
            L_b11:
                v4 = self->f0x28_16;
            } else {
                v2 = v5->f0x22_8;
            }
            if (__builtin_expect(!!((uint8_t)v2 != 0), 1)) {
                return v2;
            }
            if (v3 < (uint16_t)v4) {
                v3 = v3 + 1;
            } else {
                break;
            }
        }
    }
    return v2;
}

uint64_t class_14639b670__vf60(struct class_14639b670 *self)
{
    struct s_1450df9a0_32 *v1;
    uint64_t v2, v3;

    v1 = (struct s_1450df9a0_32 *)self->f0x8_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v3 = *(uint64_u *)(v1->f0x0_64 + 480);
        if (v3 != (uint64_t)class_14639cab0__vf60) {
            if (v3 == (uint64_t)class_14639c3d0__vf60) {
                return ((uint64_t (*)(FD_ANYARGS))class_14639c3d0__vf60)((struct class_14639c3d0 *)v1, 192);
            }
            if (v3 == (uint64_t)class_14639b880__vf60) {
                return ((int32_t (*)(FD_ANYARGS))class_14639b880__vf60)((struct class_14639b880 *)v1, class_14639b880__vf60);
            }
            return ((fn_t)v3)(v1, class_14639b880__vf60);
        }
        v2 = (v3 & 0xffffffffffffff00) | v1->f0x22_8;
    }
    return v2;
}
