#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1450dfb70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/camera/camera_1401880c0.h"
#include "americas/src/sub_story/game/peds/peds_1401bcf70.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_1402d6a30.h"
#include "americas/src/sub_story/game/audio/audio_140828960.h"
#include "americas/src/sub_story/game/camera/camera_14203b160.h"
#include "americas/src/sub_story/game/camera/camera_1436308f0.h"
#include "americas/src/sub_story/game/peds/peds_1450e02a0.h"
#include "americas/src/sub_story/game/peds/peds_14519f070.h"
#include "americas/src/sub_story/game/renderer/renderer_145301db0.h"
#include "americas/src/sub_story/game/renderer/renderer_145304c50.h"
#include "americas/src/sub_story/game/renderer/renderer_145304c60.h"

void sub_1450dfb70(struct s_1450dfb70_0 *a1)
{
    struct s_1450dfb70_0 *v1, *v2, *v4, *v8;
    uint64_t v3;
    void *v5, *v6;
    uint8_t v7;

    if (a1 == NULL) {
        return;
    }
    if (__builtin_expect(!!(a1->f0xe0_64 == 0), 0)) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 27))(a1)   == 0) {
            return;
        }
    }
    v1 = a1;
    v2 = NULL;
    for (;;) {
        v3 = *(uint64_u *)(v1->f0x0_64 + 56);
        if (__builtin_expect(!!(v3 != (uint64_t)sub_1450dfc80), 0)) {
            if (v3 != (uint64_t)class_14647c600__vf7) {
                ((fn_t)v3)(v1);
            } else {
                class_14647c600__vf7((struct class_14647c600 *)v1);
            }
        } else {
            sub_1450dfc80(((struct class_14647c600 *)(v1)));
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 0))(v1, 0x64156488)   == 0) break;
        v4 = (struct s_1450dfb70_0 *)v1->f0xe0_64;
        if (v4 == NULL) {
            v2 = v1;
            break;
        }
        v2 = v1;
        v1 = v4;
    }
    if (__builtin_expect(!!(v2 == NULL || v2 == a1), 0)) {
        v5 = (void *)a1->f0xf8_64;
        if (v5 == NULL) {
            return;
        }
        VCALL(v5, 7)(v5); return;
    }
    do {
        v6 = (void *)v2->f0xf8_64;
        if (v6 != NULL) {
            VCALL(v6, 7)(v6);
        }
        v2 = (struct s_1450dfb70_0 *)v2->f0x18_64;
        if (v2 == NULL) break;
        v7 = ((uint8_t (*)(FD_ANYARGS))VCALL(v2, 0))(v2, 0x64156488);
        if (v7 != 0) {
            v8 = v2;
        } else {
            v8 = NULL;
        }
    } while ((v7 & (v8 != a1)) != 0);
    v5 = (void *)a1->f0xf8_64;
    if (v5 != NULL) {
        VCALL(v5, 7)(v5); return;
    }
    return;
}

void sub_1450dfc80(struct class_14647c600 *a1)
{
    class_14647c600__vf7(a1);
    sub_1450dfe00(((struct s_14020cfc0_34 *)(((char *)((void *)a1)) + 208))); return;
}

int32_t class_14647c600__vf7(struct class_14647c600 *self)
{
    void *v1;
    uint64_t v2, v3, v4;

    v1 = (void *)(uint64_t)self->vt;
    v2 = *(uint64_u *)(((char *)(v1)) + 112);
    if (__builtin_expect(!!(v2 != (uint64_t)sub_1450dfd50), 0)) {
        v3 = ((fn_t)v2)(self);
        v1 = (void *)(uint64_t)self->vt;
    } else {
        v3 = sub_1450dfd50(self);
    }
    if (__builtin_expect(!!((uint8_t)v3 == 0), 0)) {
        ((fn_t)*(uint64_u *)(((char *)(v1)) + 64))();
        v1 = (void *)(uint64_t)self->vt;
    }
    v4 = *(uint64_u *)(((char *)(v1)) + 72);
    if (__builtin_expect(!!(v4 == (uint64_t)class_14647f7a0__vf9), 0)) {
        class_14647f7a0__vf9((struct class_14647f7a0 *)self);
    } else if (v4 == (uint64_t)class_146480360__vf9) {
        class_146480360__vf9((struct class_146480360 *)self);
    } else if (v4 == (uint64_t)class_14647f600__vf9) {
        class_14647f600__vf9((struct class_14647f600 *)self);
    } else {
        ((fn_t)v4)();
    }
    return ((struct class_14647c600 *)(self))->sub_1450dfd60();
}

int8_t sub_1450dfd50(struct class_14647c600 *a1)
{
    return a1->f0x4c_32 != 0;
}

int32_t class_14647c600::sub_1450dfd60()
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_14abbef40;
    this->f0x50_32 = v1;
    return v1;
}

void class_14647f7a0__vf9(struct class_14647f7a0 *self)
{
    uint64_t v1;

    class_14647f600__vf9((struct class_14647f600 *)self);
    v1 = (uint64_t)self->vt->vf60__purecall;
    if (__builtin_expect(!!(v1 == (uint64_t)sub_1450e0120), 1)) {
        ((void (*)(FD_ANYARGS))sub_1450e0120)(self, 32); return;
    }
    if (v1 != (uint64_t)sub_14020c9c0) {
        ((fn_t)v1)(self, sub_14020c9c0); return;
    }
    ((uint64_t (*)(FD_ANYARGS))sub_14020c9c0)(self, sub_14020c9c0); return;
}

void class_14647f600__vf9(struct class_14647f600 *self)
{
    struct s_1450dff70_0 *v1;

    class_14647c600__vf9((struct class_14647c600 *)self);
    v1 = (struct s_1450dff70_0 *)self->f0xc0_64;
    if (v1 == NULL) {
        return;
    }
    sub_1450dff70(v1, self); return;
}

void sub_1450dfe00(struct s_1450dfe00_0 *a1)
{
    int32_t v1;
    uint64_t v2, v3, v22;
    uint64_t v4, v6, v9, v12, v13, v14, v15;
    void *v5, *v7, *v8, *v11, *v16, *v17, *v18, *v19, *v21;
    struct s_1450dfe00_32 *v10;
    uint32_t v20;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 <= 0), 1)) {
        return;
    }
    v2 = (uint32_t)(v1 - 1);
    v3 = v2;
    v4 = v2 << 4;
    for (;;) {
        v5 = (void *)a1->f0x8_64;
        v6 = v3 << 4;
        v7 = ((char *)(v5)) + v6;
        v8 = *(ptr_u *)v7;
        if (v8 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 30))(v8)   == 0) {
                v9 = a1->f0x8_64 + v6;
                v10 = ((struct s_1402d7080_32 *)(*(ptr_u *)v9));
                if (v10 != NULL) {
                    *(uint32_u *)(v9 + 8) = v10->f0x48_32;
                    VCALL(v10, 6)(v10);
                    v11 = *(ptr_u *)v9;
                    if (v11 != NULL) {
                        VCALL(v11, 3)(v11, 1);
                    }
                    *(uint64_u *)v9 = 0;
                }
            } else {
                VCALL(v8, 25)(v8);
            }
        } else if (v3 != v2) {
            v12 = a1->f0x4_32;
            v13 = v12 << 4;
            if ((uint64_t)v7 + 16 != (uint64_t)v5 + v13) {
                v14 = v13 - 16;
                v15 = v4;
                do {
                    v16 = ((char *)(v5)) + v15;
                    v17 = *(ptr_u *)v16;
                    v18 = ((char *)(v16)) + 16;
                    v19 = *(ptr_u *)v18;
                    if (v17 == v19) goto continue_b18;
                    *(uint64_u *)v18 = 0;
                    *(ptr_u *)v16 = v19;
                    if (v17 != NULL) {
                        VCALL(v17, 3)(v17, 1);
                    }
                continue_b18:
                    *(uint32_u *)(((char *)(v16)) + 8) = *(uint32_u *)(((char *)(v16)) + 24);
                    v15 = v15 + 16;
                } while (v14 != v15);
                v12 = a1->f0x4_32;
                v5 = (void *)a1->f0x8_64;
            }
            v20 = (uint32_t)v12 - 1;
            a1->f0x4_32 = v20;
            v21 = *(ptr_u *)(((char *)(v5)) + ((uint64_t)v20 << 4));
            if (v21 != NULL) {
                VCALL(v21, 3)(v21, 1);
            }
        }
        v22 = v3 - 1;
        v4 = v4 - 16;
        if (v3 < 1) break;
        v3 = v22;
    }
    return;
}

void sub_1450dff70(struct s_1450dff70_0 *a1, struct class_14647f600 *a2)
{
    struct s_1450dff70_32 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4, v5;
    struct s_1450dff70_33 *v6;

    v1 = (struct s_1450dff70_32 *)a2->f0x20_64;
    for (;;) {
        v2 = v1->f0xc_32;
        if (v2 == 0) goto continue_b12;
        v3 = (void *)v1->f0x10_64;
        v4 = (uint64_t)v2 << 3;
        v5 = 0;
        do {
            v6 = ((struct class_1465c6350 *)(*(ptr_u *)(((char *)(v3)) + v5)));
            if (v6 == NULL) goto continue_b11;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 0))(v6, 0x24e7293a)   != 0) {
                sub_145304c50(v6, a2);
                sub_145304c60(v6, ((void *)(a2->f0x18_64)));
                sub_1450e0060(((struct s_1450e0060_0 *)(((char *)((void *)a1)) + 128)), ((void *)(v6->f0x40_64)));
                goto break_b6;
            }
        continue_b11:
            v5 = v5 + 8;
        } while (v4 != v5);
    continue_b12:
        v1 = (struct s_1450dff70_32 *)v1->f0x28_64;
        if (v1 == NULL) break;
    }
break_b6:
    if (__builtin_expect(!!(a1->f0x3b8_64 != 0 && a1->f0x3d4_32 == 0), 0)) {
        sub_140828c00(((struct class_1463b6720 *)(((char *)((void *)a1)) + 944)));
    }
    if (__builtin_expect(!!(a1->f0x400_64 == 0 || a1->f0x41c_32 != 0), 1)) {
        return;
    }
    sub_140828c00(((struct class_1463b6720 *)(((char *)((void *)a1)) + 1016))); return;
}

uint64_t sub_1450e0060(struct s_1450e0060_0 *a1, void *a2)
{
    struct s_1450e0060_32 *v1;
    struct s_1450e0060_33 *v2;
    uint128_t v3;
    uint32_t v4;
    void *v5, *v8;
    uint64_t v6, v7;

    v1 = (struct s_1450e0060_32 *)a1->f0x0_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return (uint64_t)v1;
    }
    if (v1->f0x24_32 == 0 || a2 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_1450e0060_32 *)VCALL(a2, 0)(a2, 0xa2e57123);
    if ((uint8_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
    v2 = (struct s_1450e0060_33 *)VCALL(a2, 31)(a2);
    v3 = ((float (*)(FD_ANYARGS))sub_1401880c0)(v2->f0x50_64, *(uint32_u *)(a1->f0x0_64 + 36), 0,   &v1);
    if (!(as_f32((uint32_t)v3) >= 0.0f)) {
        return (uint64_t)v1;
    }
    v4 = a1->f0x314_32;
    a1->f0x300_32 = v3;
    if (v4 == 0) {
        v1 = (struct s_1450e0060_32 *)a1;
    } else {
        v6 = (uint64_t)v4 * 704;
        v5 = (void *)a1->f0x318_64;
        v7 = 0;
        do {
            v8 = ((char *)(v5)) + v7;
            sub_1436317e0(((struct s_14003aff0_32 *)(*(uint64_u *)(*(uint64_u *)(((char *)(v8)) + 8) + 16))), ((struct s_1402018a0_1 *)(*(uint64_u *)(((char *)(v8)) + 688))), a1->f0x300_32);
            v7 = v7 + 704;
        } while (v6 != v7);
        v1 = (struct s_1450e0060_32 *)a1;
    }
    return (uint64_t)v1;
}

void sub_1450e0120(struct class_14647f7a0 *a1)
{
    struct s_1450e0120_32 *v1;
    struct s_1402d6e20_0 *v2;
    struct s_1450e0120_34 *v3, *v12;
    struct s_1450e0120_35 *v4;
    uint32_t v5;
    void *v6, *v11;
    uint64_t v7, v8, v10;
    struct s_1450e0120_36 *v9;

    if (__builtin_expect(!!(a1->f0x110_64 == 0), 1)) {
        v1 = (struct s_1450e0120_32 *)a1->f0xe0_64;
        if (v1 == NULL) {
            return;
        }
        if (__builtin_expect(!!((uint8_t)sub_1450e02a0(((struct s_1401bcff0_0 *)(v1))) == 0), 1)) {
            return;
        }
        if (((uint8_t (*)(FD_ANYARGS))a1->vt->vf52__purecall)(a1)   == 0) {
            return;
        }
        if (VCALL(v1, 47)(v1)   != 0) {
            v2 = ((struct s_1402d6e20_0 *)(*(ptr_u *)(VCALL(v1, 47)(v1)   + 16)));
            if (v2 != NULL) {
                v3 = (struct s_1450e0120_34 *)a1->f0xe8_64;
                if (__builtin_expect(!!(v3 != NULL), 0)) {
                    if (VCALL(v3, 47)(v3)   != 0) {
                        sub_1402d6e20(v2, v3, v1, 1);
                    }
                }
            }
        }
    }
    v4 = (struct s_1450e0120_35 *)a1->f0x20_64;
    for (;;) {
        v5 = v4->f0xc_32;
        if (v5 == 0) goto continue_b21;
        v6 = (void *)v4->f0x10_64;
        v7 = (uint64_t)v5 << 3;
        v8 = 0;
        do {
            v9 = ((struct s_1401b62c0_32 *)(*(ptr_u *)(((char *)(v6)) + v8)));
            if (v9 == NULL) goto continue_b20;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 0))(v9, 0x24e7293a)   != 0) {
                v10 = v9->f0x20_64;
                goto break_b15;
            }
        continue_b20:
            v8 = v8 + 8;
        } while (v7 != v8);
    continue_b21:
        v4 = (struct s_1450e0120_35 *)v4->f0x28_64;
        if (v4 == NULL) {
            v10 = 0;
            break;
        }
    }
break_b15:
    v11 = (void *)a1->f0x110_64;
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v11, 9))(v11, v10)   != 0), 0)) {
        a1->vt->vf61(a1); return;
    }
    v12 = (struct s_1450e0120_34 *)a1->f0xe8_64;
    if (v12 == NULL) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v12, 13))(v12)   == 0) {
        sub_140828e10(((struct s_14020cfc0_34 *)(((char *)((void *)a1)) + 208))); return;
    }
    if ((uint8_t)sub_14519f070(v12) == 0) {
        return;
    }
    a1->vt->vf61(a1); return;
}
