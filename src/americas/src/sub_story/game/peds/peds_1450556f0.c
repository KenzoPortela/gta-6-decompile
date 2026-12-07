#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1450556f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/audio/audio_14004bc60.h"
#include "americas/src/sub_story/game/audio/audio_140087040.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/peds/peds_14019ae30.h"
#include "americas/src/sub_story/game/renderer/renderer_140204a00.h"
#include "americas/src/sub_story/game/physics/physics_140293fd0.h"
#include "americas/src/sub_story/game/control/control_140323790.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/script/script_14100aec0.h"
#include "americas/src/sub_story/game/control/control_14199be10.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a69d0.h"
#include "americas/src/sub_story/game/scene/scene_14231ecd0.h"
#include "americas/src/sub_story/game/frontend/frontend_14239abd0.h"
#include "americas/src/sub_story/game/streaming/streaming_144dd1e10.h"
#include "americas/src/sub_story/game/physics/physics_144e699b0.h"
#include "americas/src/sub_story/game/peds/peds_145055cd0.h"
#include "americas/src/sub_story/game/peds/peds_145055d30.h"
#include "americas/src/sub_story/game/peds/peds_145055e20.h"
#include "americas/src/sub_story/game/peds/peds_145055f40.h"
#include "americas/src/sub_story/game/task/ai_145072460.h"
#include "americas/src/sub_story/game/audio/audio_145ea9250.h"

void sub_1450556f0(void *a1, uint64_t a2)
{
    struct class_146194cc0 *v1, *v5;
    uint64_t v2, v3, v4, v6, v7, v8, v9;
    uint8_t local_30[24];

    v1 = *(ptr_u *)&g_14aad3ce0;
    v2 = (uint64_t)v1->vt->vf9;
    if (__builtin_expect(!!(v2 != (uint64_t)class_146195790__vf9), 0)) {
        v3 = (uint64_t)class_146195790__vf9;
        v4 = ((fn_t)v2)(v1, v3);
    } else {
        v5 = (struct class_146194cc0 *)v1->f0x8_64;
        v6 = (uint64_t)v5->vt->vf9;
        if (__builtin_expect(!!(v6 != (uint64_t)class_146194cc0__vf9), 0)) {
            v7 = (uint64_t)class_146194cc0__vf9;
            v4 = ((fn_t)v6)(v5, v7);
        } else {
            v4 = ((void * (*)(FD_ANYARGS))class_146194cc0__vf9)(v5, 16);
        }
    }
    v8 = *(uint64_u *)(*(uint64_u *)v4 + 8);
    if (__builtin_expect(!!(v8 != (uint64_t)class_14655b9a0__vf1), 0)) {
        v9 = ((fn_t)v8)(v4);
    } else {
        v9 = *(uint64_u *)&g_146c38ee8;
    }
    *(uint64_u *)local_30 = 0;
    *(uint64_u *)&local_30[8] = v9;
    *(uint64_u *)&local_30[16] = v4;
    sub_145055790(local_30, a1 + 8, a2);
    return;
}

void sub_145055790(struct s_1450557a0_0 *a1, struct s_1450557a0_1 *a2, uint64_t a3)
{
    sub_1450557a0(a1, a2, a3); return;
}

void sub_1450557a0(struct s_1450557a0_0 *a1, struct s_1450557a0_1 *a2, uint64_t a3)
{
    uint64_t v1, v3, v4, v6, v7, v10, v14, v15, v17, v18;
    struct s_1450557a0_33 *v2;
    uint128_t v5;
    void *v8, *v13;
    struct s_1450557a0_32 *v9;
    struct s_1450559f0_0 *v11;
    struct s_145055a10_1 *v12;
    uint16_t v16;
    uint64_t local_b0;
    uint8_t local_a8[24];
    uint64_t local_90;
    uint8_t local_88[32];
    uint8_t local_68[6];
    uint8_t local_60[6];
    uint8_t local_58[24];

    v1 = a2->f0x8_64;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return;
    }
    local_b0 = a3;
    if (__builtin_expect(!!(v1 == 1), 0)) {
        v2 = (struct s_1450557a0_33 *)local_b0;
        v3 = v2->f0x0_64;
        v4 = v2->f0x8_64;
        if (v3 == 0) {
            ((fn_t)v4)(a1, a1, a3); return;
        }
        ((fn_t)v4)(v3, a1, a3); return;
    }
    *(uint64_u *)&local_a8[16] = a1->f0x10_64;
    v5 = *(uint128_u *)a1;
    *(ptr_u *)local_58 = a2;
    *(ptr_u *)&local_58[8] = &local_90;
    local_90 = 1;
    *(ptr_u *)&local_58[16] = local_a8;
    *(uint128_t *)local_a8 = v5;
    v6 = 1;
    for (;;) {
        *(ptr_u *)local_88 = local_58;
        *(ptr_u *)&local_88[8] = (void *)sub_144dd1e10;
        *(ptr_u *)&local_88[16] = (void *)sub_141b7b630;
        *(ptr_u *)&local_88[24] = (void *)sub_140004380;
        sub_1450559a0(local_a8, local_88);
        v7 = local_90;
        if (((v6 != v7) & (v7 < v1)) != 0) {
            v6 = v7;
        } else {
            break;
        }
    }
    if (v7 != v1) {
        return;
    }
    v8 = (void *)local_b0;
    v9 = *(ptr_u *)v8;
    v10 = *(uint64_u *)(v8 + 8);
    if (v9 == NULL) {
        ((fn_t)v10)(local_a8, local_88);
    } else if (v10 != (uint64_t)sub_145ea9250) {
        ((fn_t)v10)(v9, local_a8);
    } else {
        v11 = *(ptr_u *)local_a8;
        v12 = *(ptr_u *)&local_a8[8];
        v13 = (void *)(v9->f0x0_64 + 224);
        sub_145055e20(v11, v12, local_68);
        v14 = sub_1450559f0(v11, v12);
        v15 = sub_145055a10(v11, v12);
        v17 = *(uint64_u *)&local_a8[16];
        v16 = *(uint16_u *)&local_68[4];
        *(uint16_u *)&local_88[4] = v16;
        *(uint32_u *)local_88 = *(uint32_u *)local_68;
        *(uint32_u *)local_60 = 0;
        *(uint16_u *)&local_60[4] = 0xff00;
        v18 = sub_145055f40(v13, 1, 0, local_60, v17, v15, (uint8_t)v14, local_88);
        *(uint8_t *)v9->f0x8_64 = (uint32_t)v18 == 0;
    }
    return;
}

void sub_1450559a0(struct s_145055a70_0 *a1, uint64_t a2)
{
    uint64_t local_28;
    uint8_t local_20[32];

    local_28 = a2;
    *(ptr_u *)local_20 = &local_28;
    *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_20[8] = (void *)sub_1422ac430;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_145055a70(a1, local_20);
    return;
}

int8_t sub_1450559f0(struct s_1450559f0_0 *a1, void *a2)
{
    if (a1 == NULL) {
        return -(int32_t)(a2 == NULL) | 0xc;
    }
    return *(uint8_t *)(a1->f0x8_64 + 28);
}

uint64_t sub_145055a10(struct s_145055a10_0 *a1, struct s_145055a10_1 *a2)
{
    uint64_t v1;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        if (a2 == NULL) {
            return 0;
        }
        return a2->f0x70_32;
    }
    v1 = *(uint64_u *)(a1->f0x0_64 + 32);
    if (v1 == (uint64_t)class_14659e6c0__vf4) {
        return ((int32_t (*)(FD_ANYARGS))class_14659e6c0__vf4)((struct class_14659e6c0 *)a1, 64);
    }
    return ((fn_t)v1)(a1, class_14659e6c0__vf4);
}

int32_t class_14659e6c0__vf4(struct class_14659e6c0 *self)
{
    uint8_t v1;

    v1 = *(uint8_t *)(self->f0x8_64 + 28);
    if (__builtin_expect(!!(v1 > 40), 0)) {
        return 0;
    }
    return *(uint8_t *)(g_1466de9d0 + (uint64_t)v1 * 3);
}

void sub_145055a70(struct s_145055a70_0 *a1, uint64_t a2)
{
    struct s_145055d30_0 *v1;
    struct s_145055b70_0 *v2;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint8_t local_60[32];
    uint8_t local_40[32];
    uint8_t local_20[32];

    local_78 = a2;
    v1 = (struct s_145055d30_0 *)a1->f0x8_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        *(ptr_u *)local_60 = &local_78;
        *(ptr_u *)&local_60[8] = (void *)sub_14231f700;
        *(ptr_u *)&local_60[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_60[24] = (void *)sub_140004380;
        sub_145055d30(v1, a1->f0x10_64, local_60);
    } else {
        v2 = (struct s_145055b70_0 *)a1->f0x0_64;
        if (v2 != NULL) {
            *(ptr_u *)local_60 = a1;
            *(ptr_u *)&local_60[8] = &local_78;
            local_68 = (uint64_t)&local_78;
            local_70 = (uint64_t)&local_78;
            *(ptr_u *)local_20 = &local_68;
            *(ptr_u *)&local_20[8] = (void *)sub_14231f7b0;
            *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_20[24] = (void *)sub_140004380;
            *(ptr_u *)local_40 = local_60;
            *(ptr_u *)&local_40[8] = (void *)sub_14231f820;
            *(ptr_u *)&local_40[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_40[24] = (void *)sub_140004380;
            sub_145055b70(v2, a1->f0x10_64, local_40, local_20, &local_70, sub_14231f740);
        }
    }
    return;
}

void sub_145055b70(struct s_145055b70_0 *a1, struct s_145055b70_0 *a2, struct s_145055b70_2 *a3, struct s_145055b70_3 *a4, uint64_t a5, uint64_t a6)
{
    struct s_145055b70_32 *v1;
    uint8_t v2;
    uint64_t v3, v4, v5, v6, v7, v11;
    struct s_145055b70_0 *v8, *v9, *v10;
    uint64_t local_48;
    uint64_t local_38;
    uint64_t local_30;

    v1 = (struct s_145055b70_32 *)a1->f0x8_64;
    v2 = v1->f0x1c_8;
    if (v2 == 12) {
        v3 = sub_145055c80(v1, a2);
        v4 = a3->f0x0_64;
        v5 = a3->f0x8_64;
        if (v4 == 0) {
            ((fn_t)v5)(a1, v3, a2); return;
        }
        ((fn_t)v5)(v4, a1, v3, a2); return;
    }
    if (v2 != 13) {
        if (v2 == 16) {
            v6 = a6;
            v7 = a5;
            if (__builtin_expect(!!(v7 == 0), 0)) {
                ((fn_t)v6)(a1, a2, a3, a4); return;
            }
            ((fn_t)v6)(v7, a1, a2, a4); return;
        }
    } else {
        sub_140293fd0(a1, (void *)a2 - v1->f0x10_64, &local_38, &local_30);
        v8 = (struct s_145055b70_0 *)local_30;
        v9 = (struct s_145055b70_0 *)local_38;
        v10 = (struct s_145055b70_0 *)a4->f0x0_64;
        v11 = a4->f0x8_64;
        if (__builtin_expect(!!(v10 == NULL), 0)) {
            v10 = a1;
            a1 = a2;
            a2 = v9;
            v9 = v8;
        } else {
            local_48 = (uint64_t)v8;
        }
        ((fn_t)v11)(v10, a1, a2, v9);
    }
    return;
}

uint64_t sub_145055c80(struct s_145055c80_0 *a1, void *a2)
{
    uint64_t v1, v2;

    if (a1->f0x1c_8 != 12) {
        v1 = 0;
    } else {
        v1 = sub_144e699b0(a1);
        v2 = sub_145055cd0(a1, a2);
        if (v2 != 0) {
            return sub_14019ae30(a1, v2);
        }
    }
    return v1;
}
