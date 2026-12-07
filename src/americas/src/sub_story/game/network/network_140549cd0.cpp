#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140549cd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_1400177a0.h"
#include "americas/src/sub_story/game/control/control_14001a4e0.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/network/network_1404d49a0.h"
#include "americas/src/sub_story/game/network/network_1409ea760.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/network/network_140d572f0.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/animation/animation_1412bdf90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e0d4e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/audio/audio_144e92980.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16110.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/network/network_144f52410.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/audio/audio_144f855e0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vfx/vfx_145024890.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/scene/scene_1452af620.h"
#include "americas/src/sub_story/game/network/network_1452d1e30.h"
#include "americas/src/sub_story/game/task/ai_1452fb8a0.h"
#include "americas/src/sub_story/game/network/network_1456c85e0.h"

void sub_140549cd0(struct s_140549e40_1 *a1)
{
    uint128_t v1;
    uint64_t v2, v3, v4;
    uint128_t local_48;

    if (*(uint8_t *)&g_14a210c78 != 0 || (*(uint8_t *)&g_14a210c64 & 0x40) != 0) {
        return;
    }
    if (!(0.75f > *(float_u *)&g_14a4a7d48)) {
        if (*(uint32_u *)&g_14a01e7fc != 0) {
            v1 = *(uint128_t *)&g_14a15dff0;
            v2 = 0;
            v3 = 0;
            do {
                v4 = *(uint64_u *)&g_14a01e800;
                local_48 = v1;
                sub_140549eb0(((struct s_140549eb0_0 *)(v4 + v2)), &local_48);
                sub_140549d80(((struct s_140549d80_0 *)(*(uint64_u *)&g_14a01e800 + v2)));
                sub_140549df0(((struct s_140549d80_0 *)(*(uint64_u *)&g_14a01e800 + v2)), a1);
                v3 = v3 + 1;
                v2 = v2 + 56;
            } while (v3 < *(uint32_u *)&g_14a01e7fc);
        }
    }
    return;
}

void sub_140549d80(struct s_140549d80_0 *a1)
{
    uint64_t v1;

    if (__builtin_expect(!!(a1->f0x10_64 == 0 || a1->f0x30_32 == 4), 1)) {
        return;
    }
    if (a1->f0x24_32 != 0) {
        v1 = 0;
        do {
            sub_140549dc0(((struct s_140549dc0_0 *)(*(uint64_u *)(a1->f0x28_64 + (v1 << 3)))));
            v1 = v1 + 1;
        } while (v1 < a1->f0x24_32);
    }
    return;
}

void sub_140549dc0(struct s_140549dc0_0 *a1)
{
    if (a1->f0x28_64 == 0 || a1->f0x48_32 == 4) {
        return;
    }
    sub_14054a240(((struct s_14054a240_0 *)(a1)));
    sub_14054a2a0(((struct s_1404d49a0_0 *)(a1))); return;
}

void sub_140549df0(struct s_140549df0_0 *a1, struct s_140549e40_1 *a2)
{
    uint64_t v1;

    if (__builtin_expect(!!(a1->f0x10_64 == 0 || a1->f0x30_32 == 4), 1)) {
        return;
    }
    if (a1->f0x24_32 != 0) {
        v1 = 0;
        do {
            sub_140549e40(((struct s_140549e40_0 *)(*(uint64_u *)(a1->f0x28_64 + (v1 << 3)))), a2);
            v1 = v1 + 1;
        } while (v1 < a1->f0x24_32);
    }
    return;
}

void sub_140549e40(struct s_140549e40_0 *a1, struct s_140549e40_1 *a2)
{
    uint32_t v1, v3, v4;
    uint64_t v2;

    if (a1->f0x28_64 == 0 || a1->f0x48_32 == 4) {
        return;
    }
    v1 = a1->f0x3c_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = *(uint32_u *)(a1->f0x40_64 + (v2 << 2));
        if ((uint32_t)sub_145024890(a2->f0x4_32, ((void *)(a2->f0x8_64)), v4) == -1) {
            sub_140058f30(a2, v4);
            v3 = a1->f0x3c_32;
        }
        v2 = v2 + 1;
    } while (v2 < v3);
    return;
}

void sub_140549eb0(struct s_140549eb0_0 *a1, void *a2)
{
    struct s_140549eb0_32 *v1;
    uint32_t v2, v5;
    void *v3, *v4;
    uint128_t v6, v9;
    struct s_140549eb0_33 *v7;
    float v8, v10, v11;
    uint64_t v12;
    struct s_14054a040_0 *v13;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_140549eb0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x30_32;
    if (__builtin_expect(!!(*(uint8_t *)&g_14a210c78 == 1), 0)) {
        a1->f0x30_32 = 4;
        sub_140549ff0(a1, v2); return;
    }
    v3 = (void *)v1->f0x18_64;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 8))(v3)   != 0) {
        a1->f0x30_32 = 0;
    } else {
        v4 = *(ptr_u *)(a1->f0x10_64 + 24);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 13))(v4, a2, &local_48)   == 0) {
            v5 = 4;
        } else {
            v6 = v_fsub32x4(*(uint128_t *)a2, local_48);
            v7 = (struct s_140549eb0_33 *)sub_14054a010(a1->f0x8_32);
            if (v7 == NULL) goto L_b9;
            v8 = v7->f0x8_f32;
            v9 = v_fmul32x4(v6, v6);
            v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
            if (v8 * v8 >= v10) {
                v5 = 0;
            } else {
                if (__builtin_expect(!!(v2 != 4), 0)) {
                    v11 = v8 + v7->f0xc_f32;
                    if (v11 * v11 >= v10) {
                        v5 = 3;
                        goto L_b8;
                    }
                }
                v5 = 4;
            }
        }
    L_b8:
        a1->f0x30_32 = v5;
    }
L_b9:
    sub_140549ff0(a1, v2);
    if (a1->f0x30_32 == 4) {
        return;
    }
    if (a1->f0x24_32 != 0) {
        v12 = 0;
        do {
            v13 = ((struct s_14054a040_0 *)(*(ptr_u *)(a1->f0x28_64 + (v12 << 3))));
            local_58 = *(uint128_t *)a2;
            sub_14054a040(v13, &local_58);
            v12 = v12 + 1;
        } while (v12 < a1->f0x24_32);
    }
    return;
}

void sub_140549ff0(struct s_140549ff0_0 *a1, uint32_t a2)
{
    uint32_t v1;

    v1 = a1->f0x30_32;
    if (v1 == a2) {
        return;
    }
    if (v1 == 4) {
        sub_14054a400(a1); return;
    }
    if (__builtin_expect(!!(a2 == 4 && v1 == 0), 1)) {
        sub_14054aac0(a1); return;
    }
    return;
}

uint64_t sub_14054a010(uint32_t a1)
{
    struct s_14054a010_32 *v1;

    if (a1 != 0) {
        v1 = (struct s_14054a010_32 *)sub_144f1f810(a1);
        if (v1 != NULL) {
            return ((uint64_t)(sub_144f93d60(v1->f0x24_32, ((void *)(v1->f0x28_64)), 15)));
        }
    }
    return 0;
}

void sub_14054a040(struct s_14054a040_0 *a1, void *a2)
{
    struct s_14054a040_32 *v1;
    void *v2;
    uint32_t v3, v11;
    struct s_14054a180_0 *v4;
    uint8_t v5;
    struct s_14054a040_33 *v6;
    uint128_t v7, v9;
    float v8, v10, v12;
    uint128_t local_38;

    v1 = (struct s_14054a040_32 *)a1->f0x28_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = (void *)v1->f0x18_64;
    if (v2 == NULL) {
        return;
    }
    v3 = a1->f0x48_32;
    v4 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    if (v4 == NULL) {
        v5 = 1;
    } else {
        v5 = (int32_t)sub_14054a180(v4, 1) < 3;
    }
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v2, 8))(v2)   != 0), 0)) {
        a1->f0x48_32 = 1;
    } else {
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v2, 13))(v2, a2, &local_38)   == 0), 0)) {
            a1->f0x48_32 = 4;
            if (v3 == 4) {
                return;
            }
        } else {
            v6 = (struct s_14054a040_33 *)a1->f0x10_64;
            v7 = v_fsub32x4(*(uint128_t *)a2, local_38);
            v8 = v6->f0x14_f32;
            v9 = v_fmul32x4(v7, v7);
            v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
            if (v8 * v8 >= v10) {
                v11 = v5 == 0 ? (uint32_t)(900.0f >= v10) << 1 : 0;
                a1->f0x48_32 = v11;
                if (__builtin_expect(!!(v3 == v11 || v11 != 0 || v3 == 0), 0)) {
                    return;
                }
                sub_14054a330(((struct s_140006000_32 *)(a1)));
                return;
            }
            if (v3 == 4) {
                a1->f0x48_32 = 4;
                return;
            }
            v12 = v8 + v6->f0x18_f32;
            if (v12 * v12 >= v10) {
                a1->f0x48_32 = 3;
                return;
            }
            a1->f0x48_32 = 4;
        }
        sub_14054a4b0(((struct s_14054a480_0 *)(a1)));
    }
    return;
}

int32_t sub_14054a180(struct s_14054a180_0 *a1, uint8_t a2)
{
    uint32_t v1;
    uint8_t v2;
    struct s_14054a180_0 *v3;
    struct s_14054a180_32 *v4;
    struct s_14054a180_33 *v5;
    void *v6;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = a1->f0x30_8;
        if (v2 == 2) {
            v3 = (struct s_14054a180_0 *)sub_144eb3750(a1->f0x9c_32);
        } else {
            v3 = v2 == 3 ? a1 : NULL;
        }
        if (v3 == NULL) {
            return 0;
        }
        v4 = (struct s_14054a180_32 *)sub_144f68b80(v3->f0x9c_32);
        if (v4 == NULL) {
            return 0;
        }
        v5 = (struct s_14054a180_33 *)sub_1452fb8a0(v4->f0x56f0_32, a2);
        if (__builtin_expect(!!(v5 != NULL), 0)) {
            if (__builtin_expect(!!((uint8_t)sub_14054a220(((struct s_1400cacd0_33 *)(v5->f0x2aa8_64))) != 0), 0)) {
                return 6;
            }
            v6 = ((char *)((void *)v5)) + 0xb224;
        } else {
            v6 = ((char *)((void *)v4)) + 0xcc84;
        }
        v1 = *(uint32_u *)v6;
    }
    return v1;
}

int32_t sub_14054a220(struct s_14054a220_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return a1->f0x84_32 >> 31;
}

void sub_14054a240(struct s_14054a240_0 *a1)
{
    uint32_t v1;
    float v2;
    uint64_t v3, v5;
    int64_t v4;

    v1 = a1->f0x3c_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 1.0f;
    } else {
        v3 = 0;
        v4 = 0;
        do {
            v5 = sub_144f16110(*(uint32_u *)(a1->f0x40_64 + (v3 << 2)));
            v3 = v3 + 1;
            v4 = (uint32_t)v4 + (uint8_t)v5;
        } while (v1 != v3);
        v2 = (float)v4 / (float)(int64_t)(uint64_t)v1;
    }
    a1->f0x9c_32 = as_u32(v2);
    return;
}

void sub_14054a2a0(struct s_14054a2a0_0 *a1)
{
    int32_t v1;
    uint64_t v2;
    int64_t v3, v7;
    uint32_t v4, v5;
    void *v6;

    v1 = a1->f0x54_32 - 1;
    if (__builtin_expect(!!(v1 <= -1), 1)) {
        return;
    }
    v2 = ((uint64_t)(uint32_t)v1 << 6) + ((uint64_t)(uint32_t)v1 << 7);
    v3 = (uint64_t)(uint32_t)v1 + 1;
    for (;;) {
        if ((uint8_t)sub_140d5a630(a1, ((struct s_140d5a630_1 *)(a1->f0x58_64 + v2))) != 0) {
            v4 = a1->f0x54_32;
            if ((uint32_t)v3 == v4) {
                v5 = v3;
            } else {
                v6 = (void *)a1->f0x58_64;
                memcpy(((char *)(v6)) + v2, ((char *)(v6)) + (uint64_t)(v4 - 1) * 192, 192);
                v5 = a1->f0x54_32;
            }
            a1->f0x54_32 = v5 - 1;
            ((float (*)(FD_ANYARGS))sub_140d5a1a0)(a1, __noarg);
        }
        v2 = v2 - 192;
        v7 = v3 - 1;
        if (v3 < 2) break;
        v3 = v7;
    }
    return;
}

uint64_t sub_14054a330(struct s_14054a330_0 *a1)
{
    a1->f0x30_32 = *(uint32_u *)&g_14abbef40;
    sub_14054a850(((struct s_14054a850_0 *)(a1)));
    sub_14054a370(((struct s_1404d49a0_0 *)(a1)));
    VCALL(a1, 2)(a1);
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140f8d720)()));
}

void sub_14054a370(struct s_14054a370_0 *a1)
{
    int32_t v1, v3;
    int64_t v2;
    struct s_14054a370_32 *v4;
    struct s_14054a370_33 *v5;

    if (__builtin_expect(!!(a1->f0x84_32 != 0), 1)) {
        return;
    }
    v1 = *(uint32_u *)&g_14a01f2f4;
    if (v1 < 1) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = (struct s_14054a370_32 *)sub_144dd0bd0(*(uint32_u *)(g_14a01f1f4 + (v2 << 2)));
        if (v4 == NULL) goto continue_b6;
        v5 = (struct s_14054a370_33 *)sub_144f855e0(v4->f0x9c_32);
        if (__builtin_expect(!!(v5 != NULL && v5->f0x1a8_64 == a1->f0x18_64), 0)) {
            sub_1456c85e0(a1, v4);
            v3 = *(uint32_u *)&g_14a01f2f4;
        }
    continue_b6:
        v2 = v2 + 1;
    } while (v2 < v3);
    return;
}

void sub_14054a400(struct s_14054a400_0 *a1)
{
    uint64_t v1, v2, v4;
    void *v3;

    a1->f0x34_32 = 0x7fffffff;
    if (a1->f0x24_32 != 0) {
        v1 = 0;
        do {
            v2 = v1 << 3;
            sub_14054a480(((struct s_14054a480_0 *)(*(uint64_u *)(a1->f0x28_64 + v2))));
            v3 = *(ptr_u *)(a1->f0x28_64 + v2);
            if (v3 != NULL) {
                VCALL(v3, 0)(v3, 1);
            }
            v1 = v1 + 1;
        } while (v1 < a1->f0x24_32);
    }
    a1->f0x24_32 = 0;
    v4 = a1->f0x28_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    a1->f0x28_64 = 0;
    a1->f0x20_32 = 0;
    return;
}

void sub_14054a480(struct s_14054a480_0 *a1)
{
    a1->f0x48_32 = 4;
    sub_14054a4b0(a1);
    VCALL(a1, 4)(a1); return;
}

uint64_t sub_14054a4b0(struct s_14054a4b0_0 *a1)
{
    uint64_t v1;

    VCALL(a1, 3)(a1);
    VCALL(a1, 11)(a1);
    a1->f0x3c_32 = 0;
    v1 = a1->f0x40_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    a1->f0x40_64 = 0;
    a1->f0x38_32 = 0;
    a1->f0x9c_32 = 0x3f800000;
    a1->f0xa9_8 = 0;
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140f8d720)()));
}

uint64_t class_146385e50::vf11()
{
    this->f0xb0_8 = 0;
    return ((struct class_146384d90 *)((struct class_146384d90 *)this))->vf11();
}

struct class_146385e50 *class_146385e50::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v3, v7, v8, v9;
    uint32_t v2, v4;
    struct s_14054a520_32 *v5, *v6;
    struct s_1450cb0e0_0 *v10;

    this->vt = ((struct class_146385e50_vtbl *)((void *)&g_146384d90));
    this->f0x84_32 = 0;
    v1 = this->f0x88_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    this->f0x80_32 = 0;
    this->f0x88_64 = 0;
    v2 = this->f0x70_32;
    if (v2 != 0) {
        v3 = 0;
        v4 = v2;
        do {
            v5 = ((struct s_14054a520_32 *)(*(ptr_u *)(this->f0x68_64 + (v3 << 3))));
            if (v5 == NULL) goto continue_b4;
            do {
                v6 = (struct s_14054a520_32 *)v5->f0x70_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 128);
                v5 = v6;
            } while (v5 != NULL);
            v4 = this->f0x70_32;
        continue_b4:
            v3 = v3 + 1;
        } while (v3 < v4);
    }
    v7 = this->f0x68_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    this->f0x68_64 = 0;
    this->f0x78_32 = 0;
    this->f0x70_32 = 0;
    this->f0x54_32 = 0;
    v8 = this->f0x58_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    this->f0x50_32 = 0;
    this->f0x58_64 = 0;
    this->f0x3c_32 = 0;
    v9 = this->f0x40_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    this->f0x38_32 = 0;
    this->f0x40_64 = 0;
    v10 = (struct s_1450cb0e0_0 *)this->f0x28_64;
    if (v10 != NULL) {
        sub_1450cb0e0(v10, ((char *)((void *)this)) + 40);
    }
    this->f0x28_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 184);
    }
    return this;
}

uint64_t class_146384d90::vf11()
{
    uint64_t v1, v4, v9, v10, v17;
    int32_t v2, v7;
    void *v3, *v15, *v16;
    struct s_14054a670_33 *v5;
    uint32_t v6, v11, v13, v14;
    int64_t v8;
    struct s_14054a670_32 *v12;
    uint8_t local_88[104];

    this->f0x54_32 = 0;
    v1 = this->f0x58_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x58_64 = 0;
    this->f0x50_32 = 0;
    if (__builtin_expect(!!((int32_t)this->f0x78_32 > 0), 0)) {
        v2 = this->f0x70_32;
        if (v2 >= 1) {
            v3 = (void *)this->f0x68_64;
            v4 = 0;
            for (;;) {
                v5 = ((struct s_14054a670_33 *)(*(ptr_u *)(((char *)(v3)) + (v4 << 3))));
                if (v5 != NULL) break;
                v4 = v4 + 1;
                if ((uint64_t)v2 == v4) goto L_b34;
            }
            v6 = 0;
            do {
                if (v6 <= 15) {
                    *(uint32_u *)(local_88 + ((uint64_t)v6 << 2) + 40) = v5->f0x64_32;
                    v6 = v6 + 1;
                }
                v5 = (struct s_14054a670_33 *)v5->f0x70_64;
                if (v5 != NULL) continue;
                v7 = v4 + 1;
                if (v7 >= v2) continue;
                v8 = (int64_t)v7 + 1;
                for (;;) {
                    v5 = ((struct s_14054a670_33 *)(*(ptr_u *)(((char *)(v3)) + (v8 << 3) - 8)));
                    if (v5 != NULL) break;
                    if (v8 < v2) {
                        v8 = v8 + 1;
                    } else {
                        break;
                    }
                }
                v4 = v8 - 1;
            } while (v5 != NULL);
            v9 = 0;
            do {
                sub_1412bdf90(*(uint32_u *)(local_88 + (v9 << 2) + 40));
                v9 = v9 + 1;
            } while (v6 != v9);
        }
    L_b34:
        sub_142e0d4f0(((struct s_14046d820_33 *)(((char *)((void *)this)) + 104)));
    }
    this->f0x60_32 = 0;
    if (this->f0x84_32 != 0) {
        v10 = 0;
        for (;;) {
            v11 = *(uint32_u *)(this->f0x88_64 + (v10 << 2));
            if (v11 != 0x1ffff) {
                v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
                v13 = v11 & 0x1ffff;
                v14 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2));
                if ((~v14 & v12->f0x30_32) == 0) {
                    if ((v14 & 0x7fe0000) == (v11 & 0xfffe0000)) {
                        v15 = (void *)v12->f0x0_64;
                        if (v15 != NULL) {
                            v16 = ((char *)(v15)) + v13 * v12->f0x8_32;
                            if (__builtin_expect(!!((uint8_t)sub_1452d1fd0(((struct s_1400016d0_33 *)(v16)), 0) != 0 && (*(uint32_u *)(((char *)(v16)) + 232) & 0x380000) != 0x180000), 0)) {
                                sub_1409ea760(((struct s_1400016d0_33 *)(v16)));
                            }
                        }
                    }
                }
            }
            v10 = v10 + 1;
            if (v10 >= this->f0x84_32) break;
        }
    }
    this->f0x84_32 = 0;
    v17 = this->f0x88_64;
    if (v17 != 0) {
        sub_144d9c130(v17);
    }
    this->f0x88_64 = 0;
    this->f0x80_32 = 0;
    return sub_140d5a1a0(((struct s_1404d49a0_0 *)(this)));
}

void sub_14054a850(struct s_14054a850_0 *a1)
{
    uint64_t v1, v3, v6, v15, v19, v25;
    struct s_14054a850_32 *v2;
    uint32_t v4, v5, v7, v14, v16, v17, v18, v20, v22, v23, v24;
    void *v8, *v13, *v21, *v26;
    struct s_14054a850_33 *v9;
    int32_t v10;
    struct s_14054a850_34 *v11;
    uint16_t v12;
    uint32_t local_40;
    uint32_t local_3c;

    a1->f0x3c_32 = 0;
    v1 = a1->f0x40_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x40_64 = 0;
    a1->f0x38_32 = 0;
    v2 = (struct s_14054a850_32 *)a1->f0x10_64;
    if (v2->f0x1c_32 != 1) {
        sub_140c10e10(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 56)), 1);
        v3 = *(uint64_u *)(a1->f0x10_64 + 32);
        local_3c = 0x3fffff;
        sub_1400bf810(v3, &local_3c, 0);
        v4 = local_3c;
        if ((uint8_t)sub_14054aa70(v4) != 0) {
            v5 = a1->f0x3c_32;
            if (__builtin_expect(!!(v5 != a1->f0x38_32), 0)) {
                v6 = v5;
                v7 = v4;
            } else {
                sub_140c10e10(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 56)), (v5 > 1 ? v5 >> 1 : 1) + v5);
                v6 = a1->f0x3c_32;
                v7 = local_3c;
            }
            v8 = (void *)a1->f0x40_64;
            a1->f0x3c_32 = v6 + 1;
            *(uint32_u *)(((char *)(v8)) + ((uint64_t)(uint32_t)v6 << 2)) = v7;
        }
    } else {
        v9 = ((struct s_140036ff0_33 *)(*(ptr_u *)&g_14a9ec8e0));
        v10 = (uint32_t)sub_1452afef0(v9, 2, v2->f0x28_32);
        if (v10 >= 0) {
            v11 = ((struct s_140073030_34 *)(*(ptr_u *)(v9->f0x90_64 + ((uint64_t)(uint32_t)v10 << 3))));
            v12 = v11->f0x18_16;
            if (v12 != 0) {
                v13 = (void *)sub_144d9c140(4, (uint64_t)v12 << 2);
                v14 = a1->f0x3c_32;
                if (v14 != 0) {
                    memcpy(v13, ((void *)(a1->f0x40_64)), (uint64_t)v14 << 2);
                }
                v15 = a1->f0x40_64;
                if (v15 != 0) {
                    sub_144d9c130(v15);
                }
                a1->f0x40_64 = (uint64_t)v13;
                a1->f0x38_32 = v12;
                v16 = 0;
                do {
                    sub_144f52410(((void *)(v11->f0x10_64)), &local_40, v16);
                    v17 = local_40;
                    if ((uint8_t)sub_14054aa70(v17) == 0) goto continue_b12;
                    v18 = a1->f0x3c_32;
                    if (__builtin_expect(!!(v18 == a1->f0x38_32), 0)) {
                        sub_140c10e10(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 56)), (v18 > 1 ? v18 >> 1 : 1) + v18);
                        v19 = a1->f0x3c_32;
                        v20 = local_40;
                    } else {
                        v19 = v18;
                        v20 = v17;
                    }
                    v21 = (void *)a1->f0x40_64;
                    a1->f0x3c_32 = v19 + 1;
                    *(uint32_u *)(((char *)(v21)) + ((uint64_t)(uint32_t)v19 << 2)) = v20;
                continue_b12:
                    v22 = v16 + 1;
                    v16 = v22;
                } while (v12 != v16);
            }
        }
    }
    v23 = a1->f0x38_32;
    if (__builtin_expect(!!(v23 == 0), 1)) {
        return;
    }
    v24 = a1->f0x3c_32;
    if (v23 <= v24) {
        return;
    }
    if (__builtin_expect(!!(v24 == 0), 0)) {
        v25 = a1->f0x40_64;
        v26 = NULL;
    } else {
        v26 = (void *)sub_144d9c140(4, (uint64_t)v24 << 2);
        memcpy(v26, ((void *)(a1->f0x40_64)), (uint64_t)a1->f0x3c_32 << 2);
        v25 = a1->f0x40_64;
    }
    if (v25 != 0) {
        sub_144d9c130(v25);
    }
    a1->f0x40_64 = (uint64_t)v26;
    a1->f0x38_32 = v24;
    return;
}

int32_t sub_14054aa70(uint32_t a1)
{
    struct s_14054aa70_32 *v1;

    if (__builtin_expect(!!((~a1 & 0x3fffff) != 0), 1)) {
        if ((uint8_t)sub_144e92980(a1, 0) != 0) {
            return 0;
        }
        v1 = (struct s_14054aa70_32 *)sub_144e929d0(a1);
        if (v1 != NULL) {
            return (uint32_t)((v1->f0x99_8 & 7) == 5);
        }
    }
    return 0;
}

void sub_14054aac0(struct s_14054aac0_0 *a1)
{
    struct s_14054aac0_32 *v1;
    uint64_t v2, v5, v6, v10, v14;
    struct s_14054aac0_33 *v3;
    struct s_14054aac0_34 *v4;
    void *v7, *v11;
    struct s_14054ac40_0 *v8;
    uint32_t v9, v12, v13;

    v1 = (struct s_14054aac0_32 *)sub_14054a010(a1->f0x8_32);
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x18_16 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = (struct s_14054aac0_33 *)sub_144f1f810(*(uint32_u *)(v1->f0x10_64 + (v2 << 2)));
        if (v3 == NULL) goto continue_b20;
        v4 = (struct s_14054aac0_34 *)sub_144f93d60(v3->f0x24_32, ((void *)(v3->f0x28_64)), 14);
        if (v4 == NULL) goto continue_b20;
        if (v4->f0x10_16 == 0) goto continue_b20;
        v5 = v3->f0x18_64;
        if (v5 == 0) goto continue_b20;
        v6 = 0;
        for (;;) {
            if (__builtin_expect(!!(v5 != 0), 0)) {
                v7 = *(ptr_u *)(v4->f0x8_64 + (v6 << 3));
                if (__builtin_expect(!!(v7 != NULL), 0)) {
                    v8 = (struct s_14054ac40_0 *)VCALL(v7, 2)(v7, a1, v3, (uint32_t)v2, (uint16_t)v6);
                    if (v8 != NULL) {
                        v9 = a1->f0x24_32;
                        if (v9 != a1->f0x20_32) {
                            v10 = v9;
                            v11 = (void *)a1->f0x28_64;
                        } else {
                            v12 = (v9 < 2 ? 1 : v9 >> 1) + v9;
                            v11 = (void *)sub_144d9c140(8, (uint64_t)v12 << 3);
                            v13 = a1->f0x24_32;
                            if (v13 != 0) {
                                memcpy(v11, ((void *)(a1->f0x28_64)), (uint64_t)v13 << 3);
                            }
                            v14 = a1->f0x28_64;
                            if (v14 != 0) {
                                sub_144d9c130(v14);
                            }
                            a1->f0x28_64 = (uint64_t)v11;
                            a1->f0x20_32 = v12;
                            v10 = a1->f0x24_32;
                        }
                        a1->f0x24_32 = v10 + 1;
                        *(ptr_u *)(((char *)(v11)) + ((uint64_t)(uint32_t)v10 << 3)) = v8;
                        sub_14054ac40(v8);
                    }
                }
            }
            v6 = v6 + 1;
            if (v6 >= v4->f0x10_16) break;
            v5 = v3->f0x18_64;
        }
    continue_b20:
        v2 = v2 + 1;
    } while (v2 < v1->f0x18_16);
    return;
}

void sub_14054ac40(struct s_14054ac40_0 *a1)
{
    sub_140d5a1a0(a1);
    VCALL(a1, 1)(a1); return;
}

struct class_146385e50 *class_146384d20::vf2(struct s_140014c20_0 *a2, struct s_140050480_35 *a3, uint16_t a4, uint16_t a5)
{
    uint16_t v1;
    struct class_146385e50 *v2;

    v1 = a5;
    v2 = (struct class_146385e50 *)sub_144f97130(184);
    if (v2 != NULL) {
        ((struct class_146384d90 *)((struct class_146384d90 *)v2))->ctor(a2, a3, this, a4, v1);
        v2->vt = ((struct class_146385e50_vtbl *)((void *)&g_146385e50));
    }
    return v2;
}

struct class_146384d90 *class_146384d90::ctor(struct s_140014c20_0 *a2, struct s_140050480_35 *a3, struct class_146384d20 *a4, uint16_t a5, uint16_t a6)
{
    uint16_t v1, v2;
    uint64_t v3, v4;

    v1 = a5;
    v2 = a6;
    this->vt = ((struct class_146384d90_vtbl *)((void *)&g_146384d90));
    this->f0x8_64 = (uint64_t)a2;
    this->f0x10_64 = (uint64_t)a4;
    this->f0x18_32 = a2->f0x8_32;
    this->f0x1c_16 = v1;
    this->f0x1e_16 = v2;
    this->f0x20_32 = a3->f0x14_32;
    this->f0x28_64 = (uint64_t)a3;
    sub_1450caf90(((struct s_1400016d0_33 *)(a3)), ((char *)((void *)this)) + 40);
    *(uint128_u *)(((char *)((void *)this)) + 56) = 0;
    this->f0x48_32 = 4;
    *(uint128_u *)(((char *)((void *)this)) + 80) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 104) = 0;
    this->f0x78_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 127) = 0;
    this->f0x8f_8 = 0;
    this->f0x90_64 = 0x1ffff;
    this->f0x98_64 = 0x3f8000003f800000;
    this->f0xa4_32 = 4;
    this->f0xa8_16 = 0;
    v3 = *(uint64_u *)&g_146df5b88;
    v4 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
    this->f0xa0_32 = (uint32_t)v4 & 0x7fff;
    *(uint64_u *)&g_146df5b88 = v4;
    return this;
}
