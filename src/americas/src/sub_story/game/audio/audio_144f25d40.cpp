#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144f25d40.h"
#include "americas/src/sub_story/game/audio/audio_1400946a0.h"
#include "americas/src/sub_story/game/audio/audio_1400946e0.h"
#include "americas/src/sub_story/game/audio/audio_140094770.h"
#include "americas/src/sub_story/game/audio/audio_1400947a0.h"
#include "americas/src/sub_story/game/audio/audio_1400947b0.h"
#include "americas/src/sub_story/game/audio/audio_1400947e0.h"
#include "americas/src/sub_story/game/audio/audio_140094800.h"
#include "americas/src/sub_story/game/audio/audio_140094850.h"
#include "americas/src/sub_story/game/audio/audio_1400948a0.h"
#include "americas/src/sub_story/game/audio/audio_140094900.h"
#include "americas/src/sub_story/game/audio/audio_140094c60.h"
#include "americas/src/sub_story/game/camera/camera_14080b2c0.h"
#include "americas/src/sub_story/game/audio/audio_141094260.h"
#include "americas/src/sub_story/game/audio/audio_14112e6c0.h"
#include "americas/src/sub_story/game/audio/audio_1412d0070.h"
#include "americas/src/sub_story/game/frontend/frontend_142b08d60.h"
#include "americas/src/sub_story/game/audio/RollingReset.h"
#include "americas/src/sub_story/game/audio/audio_145ecfea0.h"

int32_t class_14639dce0::vf6()
{
    struct class_14639bf60 *v1;
    uint64_t v2, v3, v4, v7, v8;
    struct class_14639df50 *v5, *v9;
    uint8_t v6, v10;

    v1 = (struct class_14639bf60 *)this->f0x8_64;
    if (v1 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    if (this->f0x10_64 == 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = (uint64_t)v1->vt->vf6__purecall;
    if (__builtin_expect(!!(v3 == (uint64_t)class_14639df50__vf6), 1)) {
        v4 = class_14639df50__vf6((struct class_14639df50 *)v1);
    } else if (v3 != (uint64_t)class_14639e560__vf6) {
        if (v3 == (uint64_t)class_14639bf60__vf6) {
            v4 = ((int32_t (*)(FD_ANYARGS))class_14639bf60__vf6)(v1, 208);
        } else {
            v4 = ((fn_t)v3)(v1, class_14639bf60__vf6);
        }
    } else {
        v4 = ((int32_t (*)(FD_ANYARGS))class_14639e560__vf6)((struct class_14639e560 *)v1, class_14639e560__vf6);
    }
    v5 = (struct class_14639df50 *)this->f0x10_64;
    v6 = (uint8_t)v4 | this->f0x34_8;
    v2 = ((uint64_t)(uint32_t)v4 & 0xffffffffffffff00) | v6;
    v7 = (uint64_t)v5->vt->vf6__purecall;
    if (v7 != (uint64_t)class_14639df50__vf6) {
        v8 = ((fn_t)v7)(v5);
    } else {
        v8 = class_14639df50__vf6(v5);
    }
    if (__builtin_expect(!!((uint8_t)v8 != 0), 0)) {
        v9 = (struct class_14639df50 *)this->f0x10_64;
        v10 = ((uint8_t (*)(FD_ANYARGS))v9->vt->vf50__purecall)(v9);
    } else {
        v10 = 0;
    }
    if (__builtin_expect(!!((v6 & 1) != 0), 0)) {
        sub_140094900(this);
    }
    this->f0x35_8 = 0;
    if (__builtin_expect(!!(v10 != 0), 0)) {
        sub_140094c60(this);
    }
    this->f0x34_8 = 0;
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

int32_t class_14639df50__vf6(struct class_14639df50 *self)
{
    uint64_t rdi;
    uint64_t v1;
    uint8_t v2;
    uint32_t v3;
    void *v4;

    v1 = class_14639cab0__vf6((struct class_14639cab0 *)self);
    v2 = self->f0x40_8;
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        v3 = (rdi & 0xffffffffffffff00) | 1;
        if (v2 == 0) {
            sub_140094800(((struct s_1400947e0_0 *)(((char *)((void *)self)) + 8)), self->f0x38_64);
        }
    } else {
        if (__builtin_expect(!!(v2 != 0), 0)) {
            v4 = ((char *)((void *)self)) + 8;
            if ((uint8_t)sub_140094850(((struct s_1400947e0_0 *)(v4)), ((struct s_1400947e0_0 *)(((char *)((void *)self)) + 56))) != 0) {
                sub_142f14cb0(((struct s_1400947e0_0 *)(v4)), ((struct s_1400947e0_0 *)(((char *)((void *)self)) + 56)));
                return ((uint64_t)v4 & 0xffffffffffffff00) | 1;
            }
        }
        v3 = 0;
    }
    return v3;
}

int32_t class_14639e560__vf6(struct class_14639e560 *self)
{
    uint16_t v1, v10;
    uint64_t v2, v4, v6, v8, v9, v12, v13, v15, v16, v17, v18, v19;
    void *v3, *v5, *v11, *v14;
    struct class_14639cab0 *v7;
    uint8_t local_68[16];
    uint64_t local_50;
    uint64_t local_48;

    if (__builtin_expect(!!(self->f0x38_8 == 1), 0)) {
        v1 = self->f0x28_16;
        if (v1 == 0) {
            v2 = 0;
        } else {
            v3 = (void *)self->f0x20_64;
            v4 = (uint32_t)v1 << 3;
            v5 = ((char *)((void *)self)) + 8;
            v6 = 0;
            v2 = 0;
            do {
                v7 = ((struct class_14639cab0 *)(*(ptr_u *)(((char *)(v3)) + v6)));
                v8 = (uint64_t)v7->vt->vf6__purecall;
                if (__builtin_expect(!!(v8 != (uint64_t)class_14639cab0__vf6), 0)) {
                    v9 = ((fn_t)v8)(v7);
                } else {
                    v9 = class_14639cab0__vf6(v7);
                }
                if (__builtin_expect(!!((uint8_t)v9 != 0), 0)) {
                    v7->vt->vf13__purecall(v7, local_68);
                    sub_144f26070(((struct s_1400947e0_0 *)(v5)), ((struct s_1400947e0_0 *)(local_68)));
                    v2 = ((uint64_t)local_68 & 0xffffffffffffff00) | 1;
                }
                v6 = v6 + 8;
            } while (v4 != v6);
            if (((uint8_t)v2 & 1) != 0) {
                v10 = self->f0x28_16;
                if (v10 != 0) {
                    v11 = (void *)self->f0x20_64;
                    v12 = (uint32_t)v10 << 3;
                    v13 = 0;
                    do {
                        v14 = *(ptr_u *)(((char *)(v11)) + v13);
                        VCALL(v14, 5)(v14);
                        v13 = v13 + 8;
                    } while (v12 != v13);
                }
            }
        }
    } else {
        v2 = (uint32_t)((struct class_14639c3d0 *)((struct class_14639c3d0 *)self))->vf6();
    }
    if (self->f0x3a_8 != 1) {
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v15 = (uint64_t)self->vt->vf61;
    if (v15 != (uint64_t)class_14639bae0__vf61) {
        ((fn_t)v15)(self, local_68);
    } else {
        *(uint128_t *)local_68 = *(uint128_u *)(((char *)((void *)self)) + 16);
    }
    v16 = self->f0x8_64;
    v17 = self->f0x30_64;
    v18 = *(uint64_u *)local_68;
    if (v18 != (uint64_t)sub_1400947b0) {
        v19 = ((fn_t)v18)(v16, v17, sub_1400947b0);
    } else {
        local_48 = v16;
        local_50 = v17;
        v19 = sub_144f26020(((struct s_1400947e0_0 *)(&local_48)), ((struct s_1400947e0_0 *)(&local_50)));
    }
    if (__builtin_expect(!!((uint8_t)v19 != 0), 0)) {
        self->vt->vf12__purecall(self);
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

int8_t sub_144f26020(struct s_144f26020_0 *a1, struct s_1400947e0_0 *a2)
{
    uint32_t v1, v6;
    float v2;
    uint64_t v3;
    uint128_t v4;
    bool v5;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 != 1), 0)) {
        if (v1 != 2) {
            return 0;
        }
        v2 = as_f32(a1->f0x0_32);
        ((int32_t (*)(FD_ANYARGS))sub_1400947e0)(a2,   &v3,   &v4);
        v5 = !(v2 >= as_f32((uint32_t)v4));
    } else {
        v6 = a1->f0x0_32;
        v3 = sub_144f260b0(a2);
        v5 = v6 < (uint32_t)v3;
    }
    return !v5;
}

struct s_144f26070_0 *sub_144f26070(struct s_144f26070_0 *a1, struct s_1400947e0_0 *a2)
{
    uint32_t v1;
    uint128_t v2;
    uint64_t v3;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 != 1), 0)) {
        if (v1 == 2) {
            ((int32_t (*)(FD_ANYARGS))sub_1400947e0)(a2,   &v2);
            a1->f0x0_f32 = as_f32((uint32_t)v2) + a1->f0x0_f32;
        }
    } else {
        v3 = sub_144f260b0(a2);
        a1->f0x0_32 = a1->f0x0_32 + (uint32_t)v3;
    }
    return a1;
}

uint64_t sub_144f260b0(struct s_144f260b0_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 == 1), 1)) {
        return a1->f0x0_32;
    }
    if (v1 != 2) {
        return 0;
    }
    return f32_to_i64_trunc(a1->f0x0_f32);
}

int32_t class_14639bf60__vf6(struct class_14639bf60 *self)
{
    struct class_14639df50 *v1, *v6, *v7, *v9, *v10, *v12, *v15, *v17, *v22, *v23;
    uint64_t v2, v3, v4, v11;
    uint32_t v5, v8, v13, v14;
    uint128_t v16, v18, v20;
    float v19;
    void *v21;
    uint8_t local_50[8];
    uint8_t local_48[8];
    uint8_t local_40[8];

    v1 = (struct class_14639df50 *)self->f0x10_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    v2 = (uint64_t)v1->vt->vf6__purecall;
    if (v2 != (uint64_t)class_14639df50__vf6) {
        if (v2 != (uint64_t)class_14639e560__vf6) {
            v3 = ((fn_t)v2)(v1, class_14639e560__vf6);
        } else {
            v3 = ((int32_t (*)(FD_ANYARGS))class_14639e560__vf6)((struct class_14639e560 *)v1, class_14639e560__vf6);
        }
    } else {
        v3 = ((int32_t (*)(FD_ANYARGS))class_14639df50__vf6)(v1, 32);
    }
    v4 = class_14639b880__vf8((struct class_14639b880 *)self);
    v5 = self->f0x18_32;
    if ((uint8_t)v4 != 0) {
        if (__builtin_expect(!!(v5 != 0xa8785d86), 0)) {
            if (v5 != 0x2e63664a) {
                if (v5 != 0x19e4df8a) {
                    if (v5 == 0x6f66550b) {
                        if ((uint8_t)v3 == 0) goto L_b17;
                    }
                } else {
                    if ((uint8_t)v3 == 0) goto L_b17;
                    v6 = (struct class_14639df50 *)self->f0x10_64;
                    if (((uint8_t (*)(FD_ANYARGS))v6->vt->vf50__purecall)(v6)   == 0) goto L_b17;
                }
            } else if ((uint8_t)v3 != 0) goto L_b17;
        } else if ((uint8_t)v3 != 0) {
            v7 = (struct class_14639df50 *)self->f0x10_64;
            if (((uint8_t (*)(FD_ANYARGS))v7->vt->vf50__purecall)(v7)   != 0) goto L_b17;
        }
        ((struct class_14639b880 *)((struct class_14639b880 *)self))->vf9();
        v8 = 0;
        goto L_b6;
    }
    if (v5 != 0xa1678b2d) {
        v8 = 0;
        goto L_b6;
    }
    if ((uint8_t)v3 == 0) {
        return 0;
    }
    v9 = (struct class_14639df50 *)self->f0x10_64;
    if (((uint8_t (*)(FD_ANYARGS))v9->vt->vf50__purecall)(v9)   == 0) {
        v8 = 0;
        goto L_b25;
    }
    self->vt->vf13__purecall(self, local_50);
    if (*(uint32_u *)&local_50[4] != 2) {
        v10 = (struct class_14639df50 *)self->f0x10_64;
        v10->vt->vf13__purecall(v10, local_40);
        v11 = sub_144f260b0(((struct s_1400947e0_0 *)(local_40)));
        v12 = (struct class_14639df50 *)self->f0x10_64;
        v12->vt->vf14__purecall(v12, local_48);
        v13 = (uint32_t)v11 / (uint32_t)sub_144f260b0(((struct s_1400947e0_0 *)(local_48)));
        v14 = v13 + (uint32_t)((uint64_t (*)(FD_ANYARGS))sub_144f260b0)(local_50, __noarg);
        sub_1412d0510(((struct s_1400947e0_0 *)(local_50)), v14);
    } else {
        v15 = (struct class_14639df50 *)self->f0x10_64;
        v15->vt->vf13__purecall(v15, local_40);
        ((int32_t (*)(FD_ANYARGS))sub_1400947e0)(local_40,   &v16);
        v17 = (struct class_14639df50 *)self->f0x10_64;
        v17->vt->vf14__purecall(v17, local_48);
        ((int32_t (*)(FD_ANYARGS))sub_1400947e0)(local_48,   &v18);
        v19 = as_f32((uint32_t)v16) / as_f32((uint32_t)v18);
        ((int32_t (*)(FD_ANYARGS))sub_1400947e0)(local_50,   &v20);
        sub_14112e6c0(((struct s_1400947e0_0 *)(local_50)), as_f32((uint32_t)v20) + v19);
    }
    self->vt->vf17__purecall(self, *(uint64_u *)local_50);
    self->vt->vf58__purecall(self);
L_b17:
    v21 = (void *)self->f0x8_64;
    if (__builtin_expect(!!(v21 == NULL), 1)) {
        v8 = 0;
    } else {
        v8 = ((uint32_t (*)(FD_ANYARGS))VCALL(v21, 6))(v21);
    }
L_b6:
    if (__builtin_expect(!!((uint8_t)v3 == 0), 1)) {
        return v8;
    }
L_b25:
    if (self->f0x1c_8 == 1) {
        v22 = (struct class_14639df50 *)self->f0x10_64;
        if (((uint8_t (*)(FD_ANYARGS))v22->vt->vf50__purecall)(v22)   == 0) {
            return v8;
        }
    }
    v23 = (struct class_14639df50 *)self->f0x10_64;
    v23->vt->vf5__purecall(v23);
    return v8;
}

uint64_t class_14639b880__vf8(struct class_14639b880 *self)
{
    uint64_t v1, v4, v6;
    struct s_144f26330_32 *v2;
    struct s_144f26330_33 *v3;
    uint8_t v5;

    v1 = (uint64_t)self->vt->vf66__purecall;
    if (__builtin_expect(!!(v1 != (uint64_t)sub_14080b2c0), 0)) {
        v2 = (struct s_144f26330_32 *)((fn_t)v1)(self, sub_14080b2c0);
    } else {
        v2 = (struct s_144f26330_32 *)self->f0x10_64;
    }
    v3 = (struct s_144f26330_33 *)self->f0x8_64;
    if (v3 != NULL) {
        v4 = *(uint64_u *)(v3->f0x0_64 + 64);
        if (__builtin_expect(!!(v4 != (uint64_t)sub_145ecfea0), 0)) {
            if (__builtin_expect(!!(v4 != (uint64_t)class_14639b880__vf8), 1)) {
                if (v4 != (uint64_t)class_14639c3d0__vf8) {
                    v4 = ((fn_t)v4)(v3, class_14639c3d0__vf8);
                } else {
                    v4 = ((uint64_t (*)(FD_ANYARGS))class_14639c3d0__vf8)((struct class_14639c3d0 *)v3, 0);
                }
            } else {
                v4 = class_14639b880__vf8((struct class_14639b880 *)v3);
            }
            v5 = v4;
        } else {
            v5 = v3->f0x21_8;
        }
        if (v5 != 0) {
            return (v4 & 0xffffffffffffff00) | 1;
        }
    }
    if (v2 == NULL) {
        return 0;
    }
    v6 = *(uint64_u *)(v2->f0x0_64 + 64);
    if (__builtin_expect(!!(v6 == (uint64_t)sub_145ecfea0), 1)) {
        return (v6 & 0xffffffffffffff00) | v2->f0x21_8;
    }
    if (v6 != (uint64_t)class_14639c3d0__vf8) {
        return ((fn_t)v6)(v2);
    }
    return class_14639c3d0__vf8((struct class_14639c3d0 *)v2);
}

uint64_t class_14639c3d0__vf8(struct class_14639c3d0 *self)
{
    uint16_t v1;
    uint64_t v2, v3, v5, v6;
    struct s_144f26400_32 *v4;

    v1 = self->f0x28_16;
    if (__builtin_expect(!!(v1 != 0), 1)) {
        v2 = 1;
        v3 = v1;
        for (;;) {
            v4 = ((struct s_142b0c460_32 *)(*(ptr_u *)(self->f0x20_64 + (v2 << 3) - 8)));
            v5 = *(uint64_u *)(v4->f0x0_64 + 64);
            if (v5 != (uint64_t)sub_145ecfea0) {
                v6 = ((fn_t)v5)(v4, v3);
                v3 = self->f0x28_16;
            } else {
                v6 = ((uint64_t)v4 & 0xffffffffffffff00) | v4->f0x21_8;
            }
            if ((uint8_t)v6 != 0) {
                return v6;
            }
            if (v2 >= (uint16_t)v3) {
                return v6;
            }
            v2 = v2 + 1;
        }
    }
    return 0;
}
