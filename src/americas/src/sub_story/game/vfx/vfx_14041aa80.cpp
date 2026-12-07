#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14041aa80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_140057810.h"
#include "americas/src/sub_story/game/audio/audio_1400580d0.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/audio/audio_140063c30.h"
#include "americas/src/sub_story/game/frontend/frontend_140067900.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_1400ff250.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/camera/camera_1401fc5c0.h"
#include "americas/src/sub_story/game/task/ai_1402eb370.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/peds/peds_14031cc90.h"
#include "americas/src/sub_story/game/vfx/vfx_14041ba60.h"
#include "americas/src/sub_story/game/camera/camera_140b946c0.h"
#include "americas/src/sub_story/game/peds/peds_140f4a1b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ad1580.h"
#include "americas/src/sub_story/game/streaming/streaming_142405660.h"
#include "americas/src/sub_story/game/streaming/streaming_142405cb0.h"
#include "americas/src/sub_story/game/camera/camera_1424378e0.h"
#include "americas/src/sub_story/game/vfx/vfx_1435faca0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/vfx/vfx_14525ad80.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1456bdb20.h"
#include "americas/src/sub_story/game/renderer/renderer_1456bdb40.h"
#include "americas/src/sub_story/game/renderer/renderer_1456bdb60.h"
#include "americas/src/sub_story/game/renderer/renderer_1456bdb80.h"
#include "americas/src/sub_story/game/renderer/renderer_1456bdba0.h"
#include "americas/src/sub_story/game/renderer/renderer_1456bdc60.h"
#include "americas/src/sub_story/game/renderer/renderer_1456bdcf0.h"
#include "americas/src/sub_story/game/renderer/renderer_1456bdd30.h"
#include "americas/src/sub_story/game/renderer/renderer_1456bdd60.h"

int8_t sub_14041aa80(void)
{
    sub_14041aa90();
    return 1;
}

void sub_14041aa90(void)
{
    if (*(uint8_t *)&g_14aa31c54 != 1) {
        return;
    }
    if (*(uint8_t *)&g_14abbe2e0 == 0) {
        if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 == 0) {
            sub_14041aad0(); return;
        }
    }
    return;
}

void sub_14041aad0(void)
{
    sub_14041aae0(); return;
}

void sub_14041aae0(void)
{
    sub_14525ad80();
    sub_14041ab70();
    sub_14041ab00(__noarg, __noarg); return;
}

void sub_14041ab00(uint64_t a1, uint128_t a2)
{
    float v1, v2;
    uint8_t local_38[25];

    v1 = f32_max_x86(*(float_u *)&g_14ab46204, *(float_u *)&g_14ab46208);
    v2 = v1 * as_f32((uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(&g_147599d10)), insert128(a2, as_u32((float)*(int32_u *)&g_14ab5cdd0), 0, 32)));
    *(uint64_u *)&local_38[8] = 0x1000000005;
    *(uint64_u *)&local_38[16] = 0;
    *(uint8_t *)&local_38[24] = 0;
    *(ptr_u *)local_38 = (void *)&g_1461dcd50;
    *(float_u *)&local_38[16] = v2;
    sub_14041acb0(((struct s_1401a3360_32 *)(local_38)));
    return;
}

void sub_14041ab70(void)
{
    struct s_14041ab70_32 *v1;
    uint32_t v2, v6, v12;
    struct s_14041ab70_33 *v3;
    struct s_14041ab70_34 *v4;
    struct s_14041ab70_35 *v5;
    struct s_14041ab70_36 *v7;
    uint128_t v8;
    struct s_14041ab70_37 *v9;
    uint8_t v10, v11;
    struct s_14041ab70_38 *v13;
    uint8_t local_48[25];

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_14041ab70_33 *)sub_144da6540(v2);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_14041ab70_34 *)v3->f0x1080_64;
    if (v4 == NULL) {
        return;
    }
    if (v4->f0xb8_32 != 0) {
        return;
    }
    v5 = (struct s_14041ab70_35 *)sub_144f68b80(v2);
    if (__builtin_expect(!!(v5 == NULL), 1)) {
        v6 = 0;
    } else {
        v6 = v5->f0xcc84_32;
    }
    v7 = (struct s_14041ab70_36 *)sub_1402eb370(v1, 0);
    if (__builtin_expect(!!(v7 != NULL), 0)) {
        v8 = sub_140b946c0(((struct class_146399310 *)(v7)));
        v9 = (struct s_14041ab70_37 *)v7->f0x2aa8_64;
        v10 = (v7->f0x2c21_8 & 2) >> 1;
        if (v9 == NULL) {
            v11 = 0;
        } else {
            v11 = v9->f0x38_32 != 0;
        }
    } else {
        v11 = 0;
        v8 = 0;
        v10 = 0;
    }
    if (__builtin_expect(!!((int32_t)v6 > 0), 0)) {
        if (__builtin_expect(!!(v11 == 0), 1)) {
            if (!(as_f32((uint32_t)v8) > 0.0f)) {
                v12 = 0;
                goto L_b8;
            }
        } else if ((v10 | (as_f32((uint32_t)v8) > 0.0f)) == 0) {
            v12 = 0;
            goto L_b8;
        }
        v13 = (struct s_14041ab70_38 *)sub_140f4bce0(v6);
        if (v13 == NULL) {
            v12 = 0;
        } else {
            v12 = v13->f0x2c4_32;
        }
    } else {
        v12 = 0;
    }
L_b8:
    *(uint64_u *)&local_48[8] = 0xf00000004;
    *(uint64_u *)&local_48[16] = 0;
    *(uint8_t *)&local_48[24] = 0;
    *(ptr_u *)local_48 = (void *)&g_1461dcd50;
    *(uint32_u *)&local_48[16] = v12;
    sub_14041acb0(((struct s_1401a3360_32 *)(local_48)));
    return;
}

void sub_14041acb0(struct s_14041acb0_0 *a1)
{
    uint32_t v1, v2;
    struct class_1461dcdf0 *v3;
    struct class_1461dcec0 *v4;
    struct class_1461dd150 *v5;
    void *v6;

    v1 = a1->f0x8_32;
    if (__builtin_expect(!!(v1 > 7), 0)) {
        if (v1 == 8) {
            v2 = a1->f0xc_32;
            if (v2 == 2) {
                sub_1456bdd30(); return;
            }
            if (v2 == 1) {
                sub_14243ca60(); return;
            }
            return;
        }
        if (__builtin_expect(!!(v1 != 10), 0)) {
            return;
        }
        v3 = ((struct class_1461dcdf0 *)(*(ptr_u *)g_14aab7e28));
        if (v3 != NULL) {
            v3->vt->vf10(v3, a1);
        }
        v4 = ((struct class_1461dcec0 *)(*(ptr_u *)&g_14aab7e30));
        if (v4 != NULL) {
            v4->vt->vf10(v4, a1);
        }
        v5 = ((struct class_1461dd150 *)(*(ptr_u *)&g_14aab7e38));
        if (v5 != NULL) {
            v5->vt->vf10(v5, a1);
        }
        v6 = *(ptr_u *)&g_14aab7e40;
    } else {
        v6 = *(ptr_u *)(g_14aab7e28 + ((uint64_t)v1 << 3));
    }
    if (v6 == NULL) {
        return;
    }
    VCALL(v6, 10)(v6, a1); return;
}

void class_1461dd360::vf10(struct s_140057810_32 *a2)
{
    uint32_t v1;

    v1 = a2->f0xc_32;
    if (__builtin_expect(!!(v1 == 14), 0)) {
        sub_14041af20(this, a2); return;
    }
    if (v1 == 15) {
        sub_14041b000(this, a2); return;
    }
    if (v1 == 17) {
        ((struct class_1461dd1f0 *)(this))->sub_14041b110(a2); return;
    }
    return;
}

void class_1461dd590::vf10(struct s_140057810_32 *a2)
{
    uint32_t v1;

    v1 = a2->f0xc_32;
    if (__builtin_expect(!!(v1 == 16), 1)) {
        sub_14041ae10(this, a2); return;
    }
    if (v1 == 18) {
        ((struct class_1461dd1f0 *)(this))->sub_14041b110(a2); return;
    }
    if (v1 == 13) {
        sub_142405740(this, a2); return;
    }
    if (v1 == 11) {
        sub_142405680(this, a2); return;
    }
    return;
}

void class_1461dcec0::vf10(struct s_140057810_32 *a2)
{
    uint32_t v1;
    void *v2;

    v1 = a2->f0xc_32;
    if (__builtin_expect(!!(v1 != 10), 0)) {
        if (v1 == 9) {
            v2 = ((char *)((void *)this)) + 1040;
            if (*(int32_u *)&g_14aaf3040 < 1) {
                sub_142406640(v2); return;
            }
            sub_1424063f0(((struct class_1461d7020 *)(v2))); return;
        }
        if (v1 == 8) {
            sub_145302dc0(((char *)((void *)this)) + 2816, 0); return;
        }
    } else {
        this->f0x3dd_8 = ((uint8_t (*)(FD_ANYARGS))VCALL(a2, 8))(a2);
    }
    return;
}

void sub_14041ae10(struct class_1461dd590 *a1, struct s_14041ae10_1 *a2)
{
    uint128_t v1, v3;
    uint32_t v2;
    uint16_t v4;
    uint64_t v5;
    void *v6, *v7;

    if (__builtin_expect(!!(*(uint8_t *)&g_147599d6a != 0), 1)) {
        v1 = VCALL(a2, 6)(a2);
        sub_14041aef0(((void *)(a1->f0x28_64)), a1->f0x30_16, 16, v1); return;
    }
    if (as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(a2, 6))(a2)) > 0.0f) {
        v2 = a2->f0xc_32;
        v3 = VCALL(a2, 6)(a2, 0.0);
        v4 = a1->f0x30_16;
        if (v4 != a1->f0x32_16) {
            v5 = v4;
        } else {
            sub_14041ba60(((struct s_140145b90_0 *)(((char *)((void *)a1)) + 40)), (uint64_t)v4 + 16, v4);
            v5 = a1->f0x30_16;
        }
        v6 = (void *)a1->f0x28_64;
        a1->f0x30_16 = v5 + 1;
        v7 = ((char *)(v6)) + ((uint32_t)(uint16_t)v5 << 4);
        *(uint32_u *)v7 = v2;
        *(uint32_u *)(((char *)(v7)) + 4) = v3;
        *(uint32_u *)(((char *)(v7)) + 8) = 0;
        *(uint8_t *)(((char *)(v7)) + 12) = 0;
        *(uint8_t *)&g_147599d6a = 1;
        return;
    }
    v1 = VCALL(a2, 6)(a2);
    sub_14041aef0(((void *)(a1->f0x28_64)), a1->f0x30_16, 16, v1); return;
}

float sub_14041aee0(struct s_14041aee0_0 *a1)
{
    return as_f32(a1->f0x10_32);
}

void sub_14041aef0(void *a1, uint16_t a2, uint32_t a3, float a4)
{
    uint64_t v1, v2;
    void *v3;

    if (__builtin_expect(!!(a2 == 0), 1)) {
        return;
    }
    v1 = (uint32_t)a2 << 4;
    v2 = 0;
    for (;;) {
        v3 = ((char *)(a1)) + v2;
        if (*(uint32_u *)v3 == a3) {
            *(float_u *)(((char *)(v3)) + 4) = a4;
        }
        v2 = v2 + 16;
        if (v1 == v2) break;
    }
    return;
}

void sub_14041af20(struct class_1461dd360 *a1, struct s_14041af20_1 *a2)
{
    uint128_t v1, v3;
    uint32_t v2;
    uint16_t v4;
    uint64_t v5;
    void *v6, *v7;

    if (__builtin_expect(!!(*(uint8_t *)&g_147599d68 != 0), 1)) {
        v1 = VCALL(a2, 6)(a2);
        sub_14041aef0(((void *)(a1->f0x28_64)), a1->f0x30_16, 14, v1); return;
    }
    if (as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(a2, 6))(a2)) > 0.0f) {
        v2 = a2->f0xc_32;
        v3 = VCALL(a2, 6)(a2, 0.0);
        v4 = a1->f0x30_16;
        if (__builtin_expect(!!(v4 == a1->f0x32_16), 0)) {
            sub_14041ba60(((struct s_140145b90_0 *)(((char *)((void *)a1)) + 40)), (uint64_t)v4 + 16, v4);
            v5 = a1->f0x30_16;
        } else {
            v5 = v4;
        }
        v6 = (void *)a1->f0x28_64;
        a1->f0x30_16 = v5 + 1;
        v7 = ((char *)(v6)) + ((uint32_t)(uint16_t)v5 << 4);
        *(uint32_u *)v7 = v2;
        *(uint32_u *)(((char *)(v7)) + 4) = v3;
        *(uint32_u *)(((char *)(v7)) + 8) = 0;
        *(uint8_t *)(((char *)(v7)) + 12) = 0;
        ((void (*)(FD_ANYARGS))sub_1456bdd60)(((char *)((void *)a1)) + 120, __noarg);
        *(uint8_t *)&g_147599d68 = 1;
        return;
    }
    v1 = VCALL(a2, 6)(a2);
    sub_14041aef0(((void *)(a1->f0x28_64)), a1->f0x30_16, 14, v1); return;
}

void sub_14041b000(struct class_1461dd360 *a1, struct s_14041b000_1 *a2)
{
    uint128_t v1;
    struct s_14041b000_32 *v2;
    uint64_t v3, v4, v8;
    uint32_t v5, v7;
    uint16_t v6;
    void *v9, *v10;

    if (__builtin_expect(!!(*(uint8_t *)&g_147599d69 != 0), 1)) {
        v1 = VCALL(a2, 6)(a2);
        sub_14041aef0(((void *)(a1->f0x28_64)), a1->f0x30_16, 15, v1); return;
    }
    if (!(as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(a2, 6))(a2)) > 0.0f)) {
        v1 = VCALL(a2, 6)(a2);
        sub_14041aef0(((void *)(a1->f0x28_64)), a1->f0x30_16, 15, v1); return;
    }
    v2 = (struct s_14041b000_32 *)sub_1456bdcf0(0);
    if (__builtin_expect(!!(!(as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(a2, 6))(a2)) >= 0.9f)), 0)) {
        if (as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(a2, 6))(a2)) >= 0.5f) {
            v3 = 1;
            v2 = (struct s_14041b000_32 *)sub_1456bdcf0(v3);
        }
    } else {
        v4 = 2;
        v2 = (struct s_14041b000_32 *)sub_1456bdcf0(v4);
    }
    if (v2 != NULL) {
        v5 = v2->f0x14_32;
        v6 = a1->f0x30_16;
        v7 = a2->f0xc_32;
        if (v6 != a1->f0x32_16) {
            v8 = v6;
        } else {
            sub_14041ba60(((struct s_140145b90_0 *)(((char *)((void *)a1)) + 40)), (uint64_t)v6 + 16, v6);
            v8 = a1->f0x30_16;
        }
        v9 = (void *)a1->f0x28_64;
        a1->f0x30_16 = v8 + 1;
        v10 = ((char *)(v9)) + ((uint32_t)(uint16_t)v8 << 4);
        *(uint32_u *)v10 = v7;
        *(uint32_u *)(((char *)(v10)) + 4) = v5;
        *(uint32_u *)(((char *)(v10)) + 8) = 0;
        *(uint8_t *)(((char *)(v10)) + 12) = 0;
        *(uint8_t *)&g_147599d69 = 1;
    }
    return;
}

void class_1461dd1f0::sub_14041b110(struct s_140057810_32 *a2)
{
    uint128_t v1, v3;
    uint32_t v2;
    uint16_t v4;
    uint64_t v5;
    void *v6, *v7;

    if (__builtin_expect(!!((uint8_t)sub_14041b1e0(a2->f0xc_32) != 0), 1)) {
        v1 = VCALL(a2, 6)(a2);
        sub_14041aef0(((void *)(this->f0x28_64)), this->f0x30_16, a2->f0xc_32, v1); return;
    }
    if (as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(a2, 6))(a2)) > 0.0f) {
        v2 = a2->f0xc_32;
        v3 = VCALL(a2, 6)(a2, 0.0);
        v4 = this->f0x30_16;
        if (v4 != this->f0x32_16) {
            v5 = v4;
        } else {
            sub_14041ba60(((struct s_140145b90_0 *)(((char *)((void *)this)) + 40)), (uint64_t)v4 + 16, v4);
            v5 = this->f0x30_16;
        }
        v6 = (void *)this->f0x28_64;
        this->f0x30_16 = v5 + 1;
        v7 = ((char *)(v6)) + ((uint32_t)(uint16_t)v5 << 4);
        *(uint32_u *)v7 = v2;
        *(uint32_u *)(((char *)(v7)) + 4) = v3;
        *(uint32_u *)(((char *)(v7)) + 8) = 0;
        *(uint8_t *)(((char *)(v7)) + 12) = 0;
        sub_1456bdb80(1, a2->f0xc_32); return;
    }
    v1 = VCALL(a2, 6)(a2);
    sub_14041aef0(((void *)(this->f0x28_64)), this->f0x30_16, a2->f0xc_32, v1); return;
}

int8_t sub_14041b1e0(uint32_t a1)
{
    uint32_t v1;

    v1 = a1 - 17;
    if (__builtin_expect(!!(v1 > 3), 0)) {
        return 0;
    }
    return *(uint8_t *)(g_147599ca8 + ((uint64_t)v1 << 5));
}

int8_t sub_14041b200(struct s_14041b200_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_14041b200_32 *v1;
    uint32_t v2, v4;
    void *v3, *v6;
    uint64_t v5, v7;
    uint8_t v8;

    v1 = ((struct s_1400dddc0_43 *)(*(ptr_u *)&g_14a9b3db8));
    v2 = a1->f0xfc_32;
    v3 = (void *)sub_14041b2e0(((struct s_14041b2e0_0 *)(v1)), v2);
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        v4 = v2;
    } else {
        v5 = VCALL(v3, 4)(v3, a2, a3, a4);
        if ((uint8_t)v5 != 0) {
            return 1;
        }
        v1 = ((struct s_1400dddc0_43 *)(*(ptr_u *)&g_14a9b3db8));
        v4 = a1->f0xfc_32;
    }
    v6 = (void *)sub_14041b2a0(((void *)(v1->f0x18_64)), v1->f0x20_32, v4);
    if (v6 != NULL) {
        v7 = VCALL(v6, 4)(v6, a2, a3, a4);
        v8 = 1;
        if ((uint8_t)v7 != 0) {
            return v8;
        }
    }
    return 0;
}

void *sub_14041b2a0(void *a1, uint32_t a2, uint32_t a3)
{
    struct s_14041b2a0_32 *v1;

    if (__builtin_expect(!!(a2 == 0), 0)) {
        return NULL;
    }
    v1 = ((struct s_14041b2a0_32 *)(*(ptr_u *)(((char *)(a1)) + ((uint64_t)(a3 % a2) << 3))));
    if (v1 == NULL) {
        return NULL;
    }
    while (v1->f0x0_32 != a3) {
        v1 = (struct s_14041b2a0_32 *)v1->f0x38_64;
        if (v1 == NULL) {
            return NULL;
        }
    }
    return ((char *)((void *)v1)) + 8;
}

void *sub_14041b2e0(struct s_14041b2e0_0 *a1, uint32_t a2)
{
    uint32_t v1, v3;
    struct s_14041b2e0_33 *v2;
    struct s_14041b2e0_32 *v4;

    v1 = a1->f0x8_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = ((struct s_14041b2e0_33 *)(*(ptr_u *)(a1->f0x0_64 + ((uint64_t)(a2 % v1) << 3))));
        for (; v2 != NULL; v2 = ((struct s_14041b2e0_33 *)(v2->f0xc8_64))) {
            if (v2->f0x0_32 == a2) {
                return ((char *)((void *)v2)) + 8;
            }
        }
    }
    v3 = a1->f0x78_32;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        return NULL;
    }
    v4 = ((struct s_14041b2e0_32 *)(*(ptr_u *)(a1->f0x70_64 + ((uint64_t)(a2 % v3) << 3))));
    if (v4 == NULL) {
        return NULL;
    }
    do {
        if (v4->f0x0_32 == a2) {
            return (void *)v4->f0x8_64;
        }
        v4 = (struct s_14041b2e0_32 *)v4->f0x10_64;
    } while (v4 != NULL);
    return NULL;
}

int8_t class_146472740::vf4(void *a2, void *a3, uint64_t a4)
{
    uint8_t v1;
    void *v2;
    uint64_t v3, v5, v7, v8;
    int32_t v4, v6;

    if ((int32_t)this->f0xb8_32 < 1) {
        v1 = 0;
    } else {
        v2 = ((char *)((void *)this)) + 16;
        v3 = 1;
        for (;;) {
            v4 = this->f0xb4_32 + (uint32_t)v3;
            v5 = (int64_t)v4 * 1717986919;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(a3, 1))(a3, ((char *)(v2)) + ((int64_t)(int32_t)(v4 - ((uint32_t)((int64_t)v5 >> 34) + (uint32_t)(v5 >> 63)) * 10) << 4), a4)   != 0) break;
            if (__builtin_expect(!!((int32_t)v3 >= (int32_t)this->f0xb8_32), 1)) {
                return 0;
            }
            v3 = (uint32_t)(v3 + 1);
        }
        v6 = (uint32_t)v3 + this->f0xb4_32;
        v7 = (int64_t)v6 * 1717986919;
        v8 = (int64_t)(int32_t)(v6 - ((uint32_t)((int64_t)v7 >> 34) + (uint32_t)(v7 >> 63)) * 10) << 4;
        *(uint128_u *)a2 = *(uint128_u *)(((char *)(v2)) + v8);
        v1 = 1;
    }
    return v1;
}

int32_t sub_14041b420(void *a1, struct s_14041b420_1 *a2, uint64_t a3)
{
    struct s_14041b420_32 *v1;
    void *v2;
    uint32_t v3;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149e40620)));
    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_149dc5c20));
    v2 = (void *)sub_14041b490(((void *)(v1->f0x0_64)), v1->f0x8_32, a2->f0x0_32);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v3 = 0;
    } else {
        v3 = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 3))(a1, v2, a2->f0xc_32, a3);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e40620)));
    return v3;
}

void *sub_14041b490(void *a1, uint32_t a2, uint32_t a3)
{
    struct s_14041b490_32 *v1;

    if (__builtin_expect(!!(a2 == 0), 0)) {
        return NULL;
    }
    v1 = ((struct s_14041b490_32 *)(*(ptr_u *)(((char *)(a1)) + ((uint64_t)(a3 % a2) << 3))));
    if (v1 == NULL) {
        return NULL;
    }
    while (v1->f0x0_32 != a3) {
        v1 = (struct s_14041b490_32 *)v1->f0x58_64;
        if (__builtin_expect(!!(v1 == NULL), 0)) {
            return NULL;
        }
    }
    return ((char *)((void *)v1)) + 8;
}

int32_t class_146472b60::vf3(struct s_140003340_34 *a2, uint64_t a3, struct s_140005a50_0 *a4)
{
    uint64_t v1;

    v1 = (uint32_t)a3;
    if (__builtin_expect(!!((uint8_t)((struct class_146472980 *)((struct class_146472980 *)((uint64_t)this + 8)))->vf3(a2, a3, a4) == 0), 1)) {
        return 0;
    }
    if ((uint8_t)((struct class_1464729a0 *)((struct class_1464729a0 *)((uint64_t)this + 24)))->vf3(((struct s_140050480_35 *)(a2)), (uint8_t)a3) == 0) {
        return 0;
    }
    if ((uint8_t)((struct class_1464729c0 *)((struct class_1464729c0 *)((uint64_t)this + 40)))->vf3(((struct s_140003730_35 *)(a2)), (uint8_t)a3, a4) == 0) {
        return 0;
    }
    if ((uint8_t)((struct class_1464729e0 *)((struct class_1464729e0 *)((uint64_t)this + 56)))->vf3(((struct s_140057c80_38 *)(a2)), (uint8_t)a3, a4) != 0) {
        if ((uint8_t)((struct class_146472a00 *)((struct class_146472a00 *)((uint64_t)this + 72)))->vf3(((struct s_14003aff0_32 *)(a2)), (uint8_t)a3) != 0) {
            if ((uint8_t)((struct class_146472a60 *)((struct class_146472a60 *)((uint64_t)this + 88)))->vf3(a2, (uint8_t)a3) != 0) {
                return ((struct class_146472a80 *)((struct class_146472a80 *)((uint64_t)this + 104)))->vf3(a2, (uint8_t)a3);
            }
        }
    }
    return 0;
}

int32_t class_146472980::vf3(struct s_140003340_34 *a2, uint8_t a3, struct s_140005a50_0 *a4)
{
    uint32_t v1;

    if (__builtin_expect(!!((a3 & 1) == 0), 0)) {
        return 0;
    }
    v1 = this->f0x8_32;
    return sub_14041b5a0(a2->f0x10_32, v1, a4);
}

int32_t sub_14041b5a0(uint32_t a1, uint32_t a2, struct s_14041b7e0_2 *a3)
{
    void *rax;
    struct s_14041b5a0_32 *v1;
    uint16_t v2;
    uint64_t v3, v4;

    if (__builtin_expect(!!(a2 == 0x15e4820e), 1)) {
        return ((uint64_t)rax & 0xffffffffffffff00) | 1;
    }
    if (a1 == a2) {
        return ((uint64_t)rax & 0xffffffffffffff00) | 1;
    }
    v1 = (struct s_14041b5a0_32 *)sub_14041b610(((void *)(*(uint64_u *)&g_14a9e8908)), a1);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return sub_14041b7e0(a1, a2, a3);
    }
    v2 = v1->f0x20_16;
    if (v2 == 0) {
        return sub_14041b7e0(a1, a2, a3);
    }
    rax = (void *)v1->f0x18_64;
    v3 = (uint32_t)v2 << 2;
    v4 = 0;
    for (;;) {
        if (*(uint32_u *)(((char *)(rax)) + v4) == a2) {
            return ((uint64_t)rax & 0xffffffffffffff00) | 1;
        }
        v4 = v4 + 4;
        if (v3 == v4) break;
    }
    return sub_14041b7e0(a1, a2, a3);
}

uint64_t sub_14041b610(void *a1, uint32_t a2)
{
    return sub_14041b620(((struct s_14041b620_0 *)(((char *)(a1)) + 1200)), a2);
}

uint64_t sub_14041b620(struct s_14041b620_0 *a1, uint32_t a2)
{
    uint16_t v1;
    void *v2, *v6;
    uint64_t v3, v4, v5;
    uint32_t v7, v8;
    struct s_14041b620_32 *v9;

    v1 = a1->f0x28_16;
    if (v1 != 0) {
        v2 = (void *)a1->f0x20_64;
        v3 = v1;
        v4 = (uint64_t)v2;
        do {
            v5 = v3 >> 1;
            v6 = (void *)(v4 + (v5 << 6));
            v7 = *(uint32_u *)v6;
            v3 = v7 >= a2 ? v5 : ~v5 + v3;
            v4 = v7 < a2 ? (uint64_t)v6 + 64 : v4;
        } while ((int64_t)v3 > 0);
        if (v4 != (uint64_t)v2 + ((uint32_t)v1 << 6) && *(uint32_u *)v4 == a2) {
            return v4 + 8;
        }
    }
    v8 = a1->f0x38_32;
    if (v8 == 0) {
        return 0;
    }
    v9 = ((struct s_14041b620_32 *)(*(ptr_u *)(a1->f0x30_64 + ((uint64_t)(a2 % v8) << 3))));
    if (v9 == NULL) {
        return 0;
    }
    while (v9->f0x0_32 != a2) {
        v9 = (struct s_14041b620_32 *)v9->f0x40_64;
        if (v9 == NULL) {
            return 0;
        }
    }
    return (uint64_t)v9 + 8;
}

void sub_14041b6c0(float a1)
{
    struct s_14041b6c0_32 *v1;
    float v2;
    struct s_14041b6c0_33 *v3;
    uint8_t local_38[25];

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    v2 = f32_fma(a1, -0.0011111111f, 1.0f);
    if (v1 != NULL) {
        v3 = (struct s_14041b6c0_33 *)sub_144d9f7c0(v1->f0x9c_32);
        if (v3 != NULL) {
            if (__builtin_expect(!!((uint8_t)sub_144f14c70(v3->f0x14_32, 1) != 0), 0)) {
                v2 = v2 * *(float_u *)(g_147599d58 + ((uint64_t)*(uint8_t *)&g_147599d64 << 2));
            }
        }
    }
    *(uint64_u *)&local_38[8] = 0xe00000004;
    *(uint64_u *)&local_38[16] = 0;
    *(uint8_t *)&local_38[24] = 0;
    *(ptr_u *)local_38 = (void *)&g_1461dcd50;
    *(float_u *)&local_38[16] = v2;
    sub_14041acb0(((struct s_1401a3360_32 *)(local_38)));
    return;
}

void sub_14041b760(void)
{
    struct s_14041b760_32 *v1;
    uint32_t v2, v4, v5;
    float v3, v6;
    uint8_t local_20[25];

    v1 = ((struct s_140025f40_2 *)(*(ptr_u *)&g_147599d50));
    if (v1 != NULL) {
        v3 = v1->f0x4_f32;
        v2 = *(uint32_u *)&g_147599d48;
        v4 = v2 + 17;
        v5 = *(uint32_u *)(g_1461e0138 + ((uint64_t)v2 << 2));
        v6 = *(float_u *)(g_147599ca0 + ((uint64_t)v2 << 5));
        *(uint32_u *)&local_20[8] = v5;
        *(ptr_u *)local_20 = (void *)&g_1461dcd50;
        *(uint64_u *)&local_20[16] = 0;
        *(uint8_t *)&local_20[24] = 0;
        *(uint32_u *)&local_20[12] = v4;
        *(float_u *)&local_20[16] = f32_min_x86(v6, v3) / v3;
        ((void (*)(FD_ANYARGS))sub_14041acb0)(local_20, (uint8_t)v4, v5, &g_147599c90);
    }
    return;
}

int32_t sub_14041b7e0(uint32_t a1, int32_t a2, struct s_14041b7e0_2 *a3)
{
    uint64_t rsi;
    uint32_t v1, v4, v5, v6, v9, v10, v12, v13, v18, v21;
    struct s_14041b7e0_34 *v2;
    struct s_14041b7e0_33 *v3;
    bool v7;
    struct s_14041b7e0_37 *v8;
    struct s_14041b7e0_35 *v11;
    void *v14;
    struct s_14041b7e0_36 *v15;
    uint64_t v16, v17, v22;
    uint8_t v19;
    struct s_14041b7e0_32 *v20;

    if (__builtin_expect(!!(a2 > 1302601811), 0)) {
        if (__builtin_expect(!!(a2 == 1534991782), 0)) {
            if (sub_14041b610(((void *)(*(uint64_u *)&g_14a9e8908)), a1) == 0) {
                return 0;
            }
            v1 = a3->f0x0_32;
            if (v1 == 0x1ffff) {
                v2 = NULL;
            } else {
                v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                v4 = v1 & 0x1ffff;
                v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
                if ((~v5 & v3->f0x30_32) != 0) {
                    v2 = NULL;
                } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
                    v2 = NULL;
                } else {
                    v2 = (struct s_14041b7e0_34 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
                }
            }
            v6 = a3->f0x4_32;
            v7 = v2 == NULL;
            if ((v7 & (v6 == 0)) != 0) {
                return 0;
            }
            if (!v7) {
                v8 = (struct s_14041b7e0_37 *)sub_144f3aef0(v2->f0x9c_32);
                if (v8 != NULL) {
                    if ((uint32_t)sub_141ad1580(((struct s_1401fc5c0_39 *)(v8->f0xa50_64))) == a1) {
                        return 0;
                    }
                }
            }
            return ((uint64_t)a1 & 0xffffffffffffff00) | (uint8_t)(v6 != a1);
        }
        if (a2 != 1302601812) {
            return 0;
        }
        if (a1 == 0) {
            return 0;
        }
        v9 = (rsi & 0xffffffffffffff00) | 1;
        if (__builtin_expect(!!(a3->f0x4_32 == a1), 0)) {
            return v9;
        }
        v10 = a3->f0x0_32;
        if (v10 == 0x1ffff) {
            return 0;
        }
        v11 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v12 = v10 & 0x1ffff;
        v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
        if ((~v13 & v11->f0x30_32) != 0) {
            return 0;
        }
        if ((v13 & 0x7fe0000) != (v10 & 0xfffe0000)) {
            return 0;
        }
        v14 = (void *)v11->f0x0_64;
        if (v14 != NULL) {
            v15 = (struct s_14041b7e0_36 *)sub_144f3aef0(*(uint32_u *)(((char *)(v14)) + v12 * v11->f0x8_32 + 156));
            if (v15 != NULL) {
                if ((uint32_t)sub_141ad1580(((struct s_1401fc5c0_39 *)(v15->f0xa50_64))) == a1) {
                    return v9;
                }
            }
        }
    } else if (a2 == -957588905) {
        v16 = sub_1435faca0(a1, a3);
        v9 = (rsi & 0xffffffffffffff00) | 1;
        if ((uint8_t)v16 != 0) {
            return v9;
        }
    } else {
        if (a2 != -295137837) {
            return 0;
        }
        v17 = sub_14041b610(((void *)(*(uint64_u *)&g_14a9e8908)), a1);
        if (v17 == 0) {
            return 0;
        }
        v18 = a3->f0x0_32;
        v19 = 1;
        if (v18 != 0x1ffff) {
            v20 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
            v21 = *(uint32_u *)(v20->f0x28_64 + ((uint64_t)(v18 & 0x1ffff) << 2));
            if ((~v21 & v20->f0x30_32) == 0) {
                if ((v21 & 0x7fe0000) == (v18 & 0xfffe0000)) {
                    v19 = v20->f0x0_64 == 0;
                }
            }
        }
        if (v19 != 0) {
            if (a3->f0x4_32 == 0 && a3->f0x8_32 == 0) {
                return 0;
            }
        }
        v22 = sub_1435faca0(a1, a3);
        v9 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
        if ((uint8_t)v22 == 0) {
            return v9;
        }
    }
    return 0;
}

int8_t class_1464729a0::vf3(struct s_140050480_35 *a2, uint8_t a3)
{
    uint32_t v1;

    if (__builtin_expect(!!((a3 & 2) == 0), 0)) {
        return 0;
    }
    v1 = this->f0x8_32;
    return (v1 == a2->f0x14_32) | (v1 == 0x186a0);
}
