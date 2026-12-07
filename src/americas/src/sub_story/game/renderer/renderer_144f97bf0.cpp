#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144f97bf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/scene/scene_1400fba90.h"
#include "americas/src/sub_story/game/system/system_140305b90.h"
#include "americas/src/sub_story/game/camera/camera_14093cd00.h"
#include "americas/src/sub_story/game/renderer/renderer_140a76730.h"
#include "americas/src/sub_story/game/renderer/renderer_140be7770.h"
#include "americas/src/sub_story/game/renderer/renderer_14102a1d0.h"
#include "americas/src/sub_story/game/animation/animation_141102960.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/audio/audio_144e59680.h"
#include "americas/src/sub_story/game/animation/animation_144f98270.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f98280.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f982e0.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/task/ai_14501c6b0.h"
#include "americas/src/sub_story/game/network/network_14522fbd0.h"
#include "americas/src/sub_story/game/stats/stats_145ea6300.h"

void sub_144f97bf0(uint64_t a1)
{
    uint64_t v1, v3;
    uint32_t v2;
    struct s_140be7970_0 *v4;
    uint8_t v5;

    v1 = a1 & 0xfffffffffffffff0;
    if ((*(uint8_t *)(v1 + 55) & 1) != 0) {
        return;
    }
    v2 = *(uint32_u *)(v1 + 156);
    v3 = ((uint64_t)(sub_14501d140(v2)));
    v4 = (struct s_140be7970_0 *)sub_144fdf400(v2);
    if (v3 != 0 && *(uint8_t *)(v3 + 16) != 0) {
        if (__builtin_expect(!!((uint8_t)sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(v3 + 46)) != 0), 0)) {
            if (v4 == NULL) {
                return;
            }
            v5 = 0;
            sub_144f97d20(((struct s_144f97d20_0 *)(((char *)((void *)v4)) + 432)), v5, 0);
            sub_144f97c90(v4); return;
        }
    }
    if (v4 != NULL) {
        v5 = 1;
        sub_140be7970(v4, 1);
        ((struct class_146209560 *)((struct class_146209560 *)((uint64_t)v4 + 432)))->vf5(*(uint32_u *)&g_14abbef4c);
        sub_144f97d20(((struct s_144f97d20_0 *)(((char *)((void *)v4)) + 432)), v5, 0);
        sub_144f97c90(v4); return;
    }
    return;
}

uint64_t sub_144f97c90(struct s_144f97c90_0 *a1)
{
    void *v1, *v3;
    int32_t v2;
    uint64_t v4, v5;
    struct s_144f97c90_32 *v6;
    uint32_t v7;

    v1 = ((char *)((void *)a1)) + 768;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = a1->f0x2fc_32;
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    a1->f0xda0_32 = 0;
    if (v2 < 1) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
    }
    v3 = ((char *)((void *)a1)) + 440;
    v4 = 0;
    v5 = 0;
    do {
        v6 = ((struct s_140052c00_37 *)(*(ptr_u *)(((char *)(v3)) + ((uint32_t)*(uint16_u *)(((char *)((void *)a1)) + (v4 << 1) + 732) << 4) + 8)));
        if (v6 == NULL) goto continue_b5;
        v7 = v6->f0x30_32;
        if ((uint32_t)(v5 - 1) >= v7) {
            a1->f0xda0_32 = v7;
            v5 = v7;
        }
    continue_b5:
        v4 = v4 + 1;
    } while ((uint64_t)v2 != v4);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
}

void sub_144f97d20(struct s_144f97d20_0 *a1, uint8_t a2, uint8_t a3)
{
    void *v1, *v3, *v12;
    int32_t v2, v13;
    uint32_t v4;
    uint64_t v5, v10, v11;
    struct s_144f97d20_32 *v6, *v9;
    uint16_t v7, v8;

    v1 = ((char *)((void *)a1)) + 336;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = a1->f0x14c_32;
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    if (__builtin_expect(!!(v2 <= 0), 1)) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
    }
    v3 = ((char *)((void *)a1)) + 8;
    v4 = 0;
    for (;;) {
        v5 = (uint64_t)a1 + ((uint64_t)v4 << 1) + 300;
        v6 = ((struct s_144f97d20_32 *)(*(ptr_u *)(((char *)(v3)) + ((uint32_t)*(uint16_u *)v5 << 4) + 8)));
        if (__builtin_expect(!!(v6 == NULL), 1)) {
            v4 = v4 + 1;
        } else {
            if ((v6->f0x1c_8 & 0x1f) != 0) {
                if (a3 != 0) {
                    v4 = v4 + 1;
                    goto L_b8;
                }
                VCALL(v6, 0)(v6, 1);
                v7 = *(uint16_u *)v5;
            } else {
                if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v6, 18))(v6, a1->f0x170_64)   == 0), 0)) {
                    if (a2 == 0) {
                        v4 = v4 + 1;
                        goto L_b8;
                    }
                    if (v6->f0x10_32 == 125) {
                        v4 = v4 + 1;
                        goto L_b8;
                    }
                }
                if (a3 != 0) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 18))(v6, a1->f0x170_64)   == 0) {
                        v4 = v4 + 1;
                        goto L_b8;
                    }
                    v6->f0x1c_32 = (v6->f0x1c_32 & 0xffffffe0) | 7;
                    v4 = v4 + 1;
                    goto L_b8;
                }
                v8 = *(uint16_u *)v5;
                v9 = ((struct s_144f97d20_32 *)(*(ptr_u *)(((char *)(v3)) + ((uint32_t)v8 << 4) + 8)));
                if (v9 == NULL) {
                    v7 = v8;
                } else {
                    VCALL(v9, 0)(v9, 1);
                    v7 = *(uint16_u *)v5;
                }
            }
            v10 = (int64_t)(int32_t)a1->f0x14c_32 - 1;
            if ((int32_t)v10 > (int32_t)v4) {
                v11 = (int32_t)v4;
                do {
                    v12 = ((char *)((void *)a1)) + (v11 << 1);
                    v11 = v11 + 1;
                    *(uint16_u *)(((char *)(v12)) + 300) = *(uint16_u *)(((char *)(v12)) + 302);
                } while (v10 != v11);
            }
            a1->f0x14c_32 = v10;
            *(uint16_u *)(((char *)((void *)a1)) + ((uint64_t)v7 << 1) + 266) = a1->f0x108_16;
            a1->f0x108_16 = v7;
        }
    L_b8:
        sub_140004b40(((struct s_140004b40_0 *)(v1)));
        v13 = a1->f0x14c_32;
        sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
        if ((int32_t)v4 >= v13) break;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

uint64_t sub_144f97ea0(struct s_144f97ea0_0 *a1)
{
    uint64_t rsi;
    void *v1, *v4, *v10;
    uint64_t v2, v6, v8, v12;
    uint32_t v3;
    float v5, v11;
    uint128_t v7, v9, v13, v14;

    v1 = (void *)a1->f0x0_64;
    v2 = *(uint64_u *)(((char *)(v1)) + 64);
    if (__builtin_expect(!!(v2 != (uint64_t)sub_144f97ff0), 0)) {
        return ((fn_t)v2)(a1);
    }
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if ((a1->f0x1c_8 & 0x1f) != 0) {
        return v3;
    }
    if (__builtin_expect(!!((a1->f0x28_8 & 0x10) == 0), 0)) {
        if (((uint8_t (*)(FD_ANYARGS))VTCALL(v1, 24))(a1, v2)   != 0) {
            return 0;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 25))(a1)   != 0) {
            return 0;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_144f982e0(a1->f0x30_32) != 0), 0)) {
        v3 = 0;
    } else {
        if ((a1->f0x20_8 & 1) != 0) {
            return (uint32_t)((rsi & 0xffffffffffffff00) | (uint8_t)((a1->f0x1c_8 & 0x1f) != 0));
        }
        v5 = a1->f0x14_f32;
        v4 = (void *)a1->f0x0_64;
        v6 = *(uint64_u *)(((char *)(v4)) + 40);
        if (__builtin_expect(!!(v6 != (uint64_t)sub_145ea6300), 0)) {
            v7 = ((fn_t)v6)(a1);
        } else {
            v8 = *(uint64_u *)(((char *)(v4)) + 32);
            if (__builtin_expect(!!(v8 == (uint64_t)sub_14522fbd0), 0)) {
                v9 = sub_14522fbd0(((struct class_1467149b0 *)(a1)));
            } else if (v8 == (uint64_t)sub_144e59bb0) {
                v9 = 0;
            } else if (v8 != (uint64_t)sub_14093cd00) {
                v9 = ((fn_t)v8)(a1);
            } else {
                v9 = 0x3f800000;
            }
            v7 = insert128(v9, as_u32(as_f32((uint32_t)v9) + a1->f0x2c_f32), 0, 32);
        }
        if (v5 > as_f32((uint32_t)v7)) {
            return v3;
        }
        if (!(a1->f0x18_f32 >= 0.0f)) {
            return (uint32_t)((rsi & 0xffffffffffffff00) | (uint8_t)((a1->f0x1c_8 & 0x1f) != 0));
        }
        v10 = (void *)a1->f0x0_64;
        v11 = a1->f0x14_f32;
        v12 = *(uint64_u *)(((char *)(v10)) + 40);
        if (v12 != (uint64_t)sub_145ea6300) {
            v13 = ((fn_t)v12)(a1, v12);
        } else {
            v14 = VTCALL(v10, 4)(a1, v12);
            v13 = insert128(v14, as_u32(as_f32((uint32_t)v14) + a1->f0x2c_f32), 0, 32);
        }
        if (v11 >= as_f32((uint32_t)v13)) {
            return v3;
        }
        v3 = (rsi & 0xffffffffffffff00) | (uint8_t)((a1->f0x1c_8 & 0x1f) != 0);
    }
    return v3;
}

int32_t sub_144f97ff0(struct s_144f97ff0_0 *a1)
{
    uint64_t rsi;
    uint32_t v1;
    void *v2, *v8;
    float v3, v9;
    uint64_t v4, v6, v10;
    uint128_t v5, v7, v11, v12;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((a1->f0x1c_8 & 0x1f) != 0), 0)) {
        return v1;
    }
    if (__builtin_expect(!!((a1->f0x28_8 & 0x10) == 0), 0)) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 24))(a1)   != 0) {
            return 0;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 25))(a1)   != 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_144f982e0(a1->f0x30_32) != 0) {
        v1 = 0;
    } else {
        if ((a1->f0x20_8 & 1) != 0) {
            return (rsi & 0xffffffffffffff00) | (uint8_t)((a1->f0x1c_8 & 0x1f) != 0);
        }
        v2 = (void *)a1->f0x0_64;
        v3 = a1->f0x14_f32;
        v4 = *(uint64_u *)(((char *)(v2)) + 40);
        if (__builtin_expect(!!(v4 != (uint64_t)sub_145ea6300), 0)) {
            v5 = ((fn_t)v4)(a1);
        } else {
            v6 = *(uint64_u *)(((char *)(v2)) + 32);
            if (v6 == (uint64_t)sub_14522fbd0) {
                v7 = sub_14522fbd0(((struct class_1467149b0 *)(a1)));
            } else if (v6 == (uint64_t)sub_144e59bb0) {
                v7 = 0;
            } else if (v6 != (uint64_t)sub_14093cd00) {
                v7 = ((fn_t)v6)(a1);
            } else {
                v7 = 0x3f800000;
            }
            v5 = insert128(v7, as_u32(as_f32((uint32_t)v7) + a1->f0x2c_f32), 0, 32);
        }
        if (v3 > as_f32((uint32_t)v5)) {
            return v1;
        }
        if (!(a1->f0x18_f32 >= 0.0f)) {
            return (rsi & 0xffffffffffffff00) | (uint8_t)((a1->f0x1c_8 & 0x1f) != 0);
        }
        v8 = (void *)a1->f0x0_64;
        v9 = a1->f0x14_f32;
        v10 = *(uint64_u *)(((char *)(v8)) + 40);
        if (v10 != (uint64_t)sub_145ea6300) {
            v11 = ((fn_t)v10)(a1, v10);
        } else {
            v12 = VTCALL(v8, 4)(a1, v10);
            v11 = insert128(v12, as_u32(as_f32((uint32_t)v12) + a1->f0x2c_f32), 0, 32);
        }
        if (v9 >= as_f32((uint32_t)v11)) {
            return v1;
        }
        v1 = (rsi & 0xffffffffffffff00) | (uint8_t)((a1->f0x1c_8 & 0x1f) != 0);
    }
    return v1;
}

uint64_t class_146209560::vf5(float a2)
{
    void *v1, *v3;
    int32_t v2;
    int64_t v4, v9;
    struct s_144f98120_32 *v5;
    struct s_144f98220_1 *v6;
    uint64_t v7, v8;

    v1 = ((char *)((void *)this)) + 336;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = this->f0x14c_32;
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    if (v2 < 1) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
    }
    v3 = ((char *)((void *)this)) + 8;
    v4 = 0;
    do {
        v5 = ((struct class_146209ce0 *)(*(ptr_u *)(((char *)(v3)) + ((uint32_t)*(uint16_u *)(((char *)((void *)this)) + (v4 << 1) + 300) << 4) + 8)));
        if (v5 == NULL) goto continue_b7;
        v6 = (struct s_144f98220_1 *)this->f0x170_64;
        v7 = *(uint64_u *)(v5->f0x0_64 + 176);
        if (__builtin_expect(!!(v7 != (uint64_t)sub_144f98280), 0)) {
            if (v7 != (uint64_t)class_146209ce0__vf22) {
                v8 = ((fn_t)v7)(v5, v6);
            } else {
                v8 = class_146209ce0__vf22((struct class_146209ce0 *)v5, v6);
            }
        } else {
            v8 = sub_144f98280(v5);
        }
        if ((uint8_t)v8 != 0) {
            v5->f0x14_f32 = a2 + v5->f0x14_f32;
            v5->f0x18_f32 = a2;
        }
    continue_b7:
        v4 = v4 + 1;
        sub_140004b40(((struct s_140004b40_0 *)(v1)));
        v9 = (int32_t)this->f0x14c_32;
        sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    } while (v4 < v9);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
}

int32_t class_146209ce0__vf22(struct class_146209ce0 *self, struct s_144f98220_1 *a2)
{
    struct s_144f98220_32 *v1;

    v1 = (struct s_144f98220_32 *)sub_144fdf400(a2->f0x9c_32);
    if (v1 != NULL) {
        if (__builtin_expect(!!(sub_144f98270(v1->f0xbd0_64, v1->f0xbe5_8) != 0), 0)) {
            return 0;
        }
    }
    return sub_144f98280(self);
}
