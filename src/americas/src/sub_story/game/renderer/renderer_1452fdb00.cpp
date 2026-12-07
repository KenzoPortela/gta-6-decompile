#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fdb00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_14008e810.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/peds/peds_14038e180.h"
#include "americas/src/sub_story/game/audio/audio_140acc3f0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/audio/audio_144ee9d60.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/peds/peds_144fde790.h"
#include "americas/src/sub_story/game/scene/scene_1451f5410.h"
#include "americas/src/sub_story/game/renderer/renderer_14522c450.h"

int32_t class_1463cbb20__vf10(struct class_1463cbb20 *self)
{
    uint32_t v1, v5, v6, v9, v12, v13, v16;
    uint64_t v2, v3, v8, v10, v11;
    struct s_1452fdb00_32 *v4;
    void *v7, *v14;
    struct s_1452fdb00_33 *v15;

    v1 = self->f0x18_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v4 == NULL) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v5 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
    if (((v5 >> 17) & 0x3ff) != v1 >> 22) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v6 = v4->f0x30_32;
    if ((v5 & v6) != v6) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v7 = (void *)v4->f0x0_64;
    if (v7 == NULL) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v8 = (uint32_t)v2 * v4->f0x8_32;
    if (self->f0x137_8 != 1) {
        v9 = 0;
    } else {
        v10 = (uint64_t)self->vt->vf19;
        if (__builtin_expect(!!(v10 != (uint64_t)class_1463cbb20__vf19), 0)) {
            v11 = ((fn_t)v10)(self);
        } else {
            v11 = class_1463cbb20__vf19(self);
        }
        v9 = (uint8_t)v11;
    }
    if ((uint8_t)sub_1452fdd40(((struct s_140380920_0 *)(((char *)((void *)self)) + 320))) != 0) {
        v12 = 1;
    } else if ((uint8_t)sub_1452fde20(self->f0x3f0_32, (__clobbered_rdx & 0xffffffffffffff00) | self->f0x5c4_8) != 0) {
        v12 = 1;
    } else {
        v12 = (uint8_t)((struct class_1463cbb20 *)(self))->sub_1452fdf10();
    }
    v13 = v12 & v9;
    v14 = ((char *)(v7)) + v8;
    if (__builtin_expect(!!(*(uint8_t *)(((char *)(v14)) + 48) != 2 || (self->f0x7d2_8 & 1) == 0), 1)) {
        v3 = v13;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v15 = (struct s_1452fdb00_33 *)sub_144da0df0(*(uint32_u *)(((char *)(v14)) + 156));
    if (__builtin_expect(!!(v15 == NULL), 0)) {
        v16 = 0;
    } else {
        v16 = v15->f0x28_32 >> 2;
    }
    v3 = v13 | v16;
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}

int8_t class_1463cbb20__vf19(struct class_1463cbb20 *self)
{
    uint32_t v1, v5, v6;
    struct s_1452fdc40_32 *v2;
    uint8_t v3;
    struct s_1452fdc40_33 *v4;
    void *v7;
    uint64_t v8;

    v1 = self->f0x18_32;
    v2 = (struct s_1452fdc40_32 *)((uint64_t)v1 & 0x1ffff);
    if ((uint64_t)v2 == 0x1ffff) {
        v3 = (self->f0x804_8 & 0x20) >> 5;
    L_b8:
        return v3;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v4 == NULL) {
        return (self->f0x804_8 & 0x20) >> 5;
    }
    v5 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v2 << 2));
    if (((v5 >> 17) & 0x3ff) != v1 >> 22) {
        return (self->f0x804_8 & 0x20) >> 5;
    }
    v6 = v4->f0x30_32;
    if ((v5 & v6) != v6) {
        return (self->f0x804_8 & 0x20) >> 5;
    }
    v7 = (void *)v4->f0x0_64;
    if (v7 == NULL) {
        return (self->f0x804_8 & 0x20) >> 5;
    }
    v2 = (struct s_1452fdc40_32 *)sub_14522c450(*(uint32_u *)(((char *)(v7)) + (uint32_t)(uint64_t)v2 * v4->f0x8_32 + 156));
    if (v2 != NULL) {
        if (__builtin_expect(!!((self->f0x804_8 & 0x20) == 0), 0)) {
            return 0;
        }
        v8 = sub_1452fdd00(v2->f0x1c_32, ((void *)(v2->f0x20_64)), self->f0x130_32);
        v3 = (uint8_t)v8 ^ 1;
        goto L_b8;
    }
    return (self->f0x804_8 & 0x20) >> 5;
}

int8_t sub_1452fdd00(uint32_t a1, void *a2, int32_t a3)
{
    uint64_t v1, v2;
    struct s_1452fdd00_32 *v3;
    bool v4;
    uint8_t v5;

    if (__builtin_expect(!!(a1 > 1), 0)) {
        v1 = ((uint64_t)a1 << 3) - 8;
        v2 = 0;
        for (;;) {
            v3 = ((struct s_1400010f0_32 *)(*(ptr_u *)(((char *)(a2)) + v2)));
            v4 = (int32_t)v3->f0x130_32 > a3;
            v5 = v4;
            if (v4) {
                return v5;
            }
            if (v1 != v2) {
                v2 = v2 + 8;
            } else {
                break;
            }
        }
    } else {
        v5 = 0;
    }
    return v5;
}

int8_t sub_1452fdd40(struct s_1452fdd40_0 *a1)
{
    uint32_t v1, v6, v7, v8;
    uint64_t v2, v3, v10;
    uint8_t v4, v9, v11;
    struct s_1452fdd40_32 *v5;
    bool v12;

    v1 = a1->f0x2b0_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (__builtin_expect(!!(v2 == 0x1ffff), 0)) {
        v3 = v1;
        v4 = 0;
    } else {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v5 == NULL) {
            v3 = v1;
            v4 = 0;
        } else {
            v6 = v1 >> 22;
            v7 = *(uint32_u *)(v5->f0x28_64 + (v2 << 2));
            if (((v7 >> 17) & 0x3ff) != v6) {
                v3 = v6;
                v4 = 0;
            } else {
                v8 = v5->f0x30_32;
                if ((v7 & v8) != v8) {
                    v3 = v8;
                    v4 = 0;
                } else {
                    v3 = v5->f0x0_64;
                    if (v3 == 0) {
                        v4 = 0;
                    } else {
                        v4 = (uint8_t)sub_144dd11b0(*(uint32_u *)(v3 + (uint32_t)v2 * v5->f0x8_32 + 156));
                        v3 = __clobbered_rdx;
                    }
                }
            }
        }
    }
    v9 = a1->f0x485_8;
    v10 = ((uint64_t)(sub_144fde790(a1->f0x40_32, (v3 & 0xffffffffffffff00) | a1->f0x4c_8)));
    v11 = 1;
    v12 = v10 != 0;
    if (v4 == 0 && (v9 & 1) == 0) {
        if ((v12 & (uint8_t)((a1->f0x344_32 >> 16) & 1)) == 0) {
            v11 = (a1->f0x485_8 & 0x10) >> 4;
        }
    }
    return v11;
}

uint64_t sub_1452fde20(uint32_t a1, uint32_t a2)
{
    uint64_t v1, v3, v10, v11;
    uint32_t v2, v5, v6, v9;
    struct s_1452fde20_32 *v4;
    void *v7, *v12;
    uint8_t v8, v13, v14, v16, v17, v18, v19, v20;
    struct s_1452fde20_33 *v15;

    v1 = a2;
    v2 = a1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3))));
    if (v4 == NULL) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v5 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v2 << 2));
    if (((v5 >> 17) & 0x3ff) != a1 >> 22) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v6 = v4->f0x30_32;
    if ((v5 & v6) != v6) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v7 = (void *)v4->f0x0_64;
    if (v7 == NULL) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v8 = (uint8_t)a2 >> 6;
    v9 = (v1 & 0xffffffffffffff00) | v8;
    v10 = sub_144d9fa40(*(uint32_u *)(((char *)(v7)) + v2 * v4->f0x8_32 + 156));
    if (v10 == 0) {
        v3 = v9;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v11 = (uint64_t)((uint32_t)*(uint8_t *)&g_14ab83b48 << 1) * 3;
    v12 = (void *)(v10 + v11);
    v13 = *(uint8_t *)(((char *)(v12)) + 24);
    if (__builtin_expect(!!(v13 != 30), 0)) {
        v14 = v13;
        v15 = ((struct s_14000b8b0_2 *)(*(ptr_u *)(v10 + ((uint64_t)v14 << 3) + 160)));
        if (v15 == NULL) {
            v3 = v9;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        }
        v9 = (v1 & 0xffffffffffffff00) | (v8 | v15->f0x80_8);
        v3 = v9;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v16 = *(uint8_t *)(((char *)(v12)) + 25);
    if (__builtin_expect(!!(v16 != 30), 1)) {
        v14 = v16;
    } else {
        v17 = *(uint8_t *)(((char *)(v12)) + 26);
        if (v17 != 30) {
            v14 = v17;
        } else {
            v18 = *(uint8_t *)(((char *)(v12)) + 27);
            if (v18 != 30) {
                v14 = v18;
            } else {
                v19 = *(uint8_t *)(((char *)(v12)) + 28);
                if (v19 != 30) {
                    v14 = v19;
                } else {
                    v20 = *(uint8_t *)(((char *)(v12)) + 29);
                    if (v20 == 30) {
                        v3 = v9;
                        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
                    }
                    v14 = v20;
                }
            }
        }
    }
    v15 = ((struct s_14000b8b0_2 *)(*(ptr_u *)(v10 + ((uint64_t)v14 << 3) + 160)));
    if (v15 != NULL) {
        v9 = (v1 & 0xffffffffffffff00) | (v8 | v15->f0x80_8);
    }
    v3 = v9;
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}

int8_t class_1463cbb20::sub_1452fdf10()
{
    uint32_t v1, v3, v4, v5, v6, v7;
    struct s_1452fdf10_32 *v2;
    void *v8;
    uint16_t v9;
    uint8_t local_668[280];
    uint64_t local_538;

    if (__builtin_expect(!!((this->f0x7d4_8 & 8) == 0), 1)) {
        return 0;
    }
    v1 = this->f0x18_32;
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    v3 = v1 & 0x1ffff;
    v4 = v2->f0x30_32;
    v5 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    v6 = (v5 >> 17) & 0x3ff;
    v7 = (v5 & v4) ^ v4;
    v8 = (void *)((((v1 >> 22) ^ v6) | v7) != 0 ? 0 : v3 * v2->f0x8_32 + v2->f0x0_64);
    if (*(uint8_t *)(((char *)(v8)) + 48) != 3) {
        return 0;
    }
    v9 = this->f0x10_16;
    if (v9 == 1 || (v9 == 4 && (this->f0x804_8 & 0x40) == 0)) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf3)(this, v7, v6, v4)   == 0 || this->f0x137_8 != 1) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf19)(this)   == 0) {
        return 0;
    }
    if ((uint8_t)sub_144f12420(((struct class_1462e6510 *)(v8))) != 0) {
        return 0;
    }
    sub_144ee9d60(((struct s_144ee9d60_0 *)(&local_538)), ((struct s_1400016d0_33 *)(v8)));
    if (__builtin_expect(!!(local_538 == 0), 0)) {
        sub_1451f5530(((struct s_1404610f0_1 *)(local_668)));
    } else {
        sub_140acc3f0(((struct s_140acc3f0_0 *)(&local_538)), ((struct s_1404610f0_1 *)(local_668)), 0);
    }
    return (*(uint32_u *)&local_668[276] != 0) & (*(uint32_u *)&local_668[272] != 0);
}
