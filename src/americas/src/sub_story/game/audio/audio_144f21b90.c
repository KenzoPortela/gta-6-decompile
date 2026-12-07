#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144f21b90.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140093230.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/streaming/streaming_140bbaec0.h"
#include "americas/src/sub_story/game/network/network_14108abf0.h"
#include "americas/src/sub_story/game/script/script_141b463f0.h"
#include "americas/src/sub_story/game/animation/animation_14503f490.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"

struct s_144f21ca0_0 *sub_144f21b90(struct s_144f21d00_0 *a1)
{
    struct class_1461a8ef0 *v1;
    int32_t v2, v3;
    float v4;
    uint8_t local_78[4];
    uint8_t local_74[4];
    uint32_t local_70;
    uint32_t local_6c;
    uint32_t local_68;
    uint32_t local_64;
    uint8_t local_60[8];
    uint128_t local_58;
    uint8_t local_40[16];

    v1 = (struct class_1461a8ef0 *)sub_144f21cc0(a1);
    sub_144f21d60(v1, local_74, local_78);
    sub_144f21e60(v1, &local_64, &local_68, &local_6c, &local_70);
    v2 = local_68;
    v3 = local_64;
    v4 = (float)(int32_t)(local_70 - v2);
    *(float_u *)local_60 = (float)(int32_t)(local_6c - v3);
    *(float_u *)&local_60[4] = v4;
    local_58 = v_shuffle32x4(insert128(__clobbered_xmm2, as_u32((float)v3), 0, 32), insert128(__clobbered_xmm2, as_u32((float)v2), 0, 32), 0, 4, 2, 3);
    sub_144f21c60(local_40, &local_58, local_60);
    return (struct s_144f21ca0_0 *)sub_144f21c80((void *)a1 + 504, local_40);
}

struct s_144f21c60_0 *sub_144f21c60(struct s_144f21c60_0 *a1, void *a2, void *a3)
{
    a1->f0x0_64 = *(uint64_u *)a2;
    a1->f0x8_64 = *(uint64_u *)a3;
    return a1;
}

struct s_144f21ca0_0 *sub_144f21c80(struct s_144f21ca0_0 *a1, struct s_144f21ca0_1 *a2)
{
    sub_144f21ca0(a1, a2);
    return a1;
}

void sub_144f21ca0(struct s_144f21ca0_0 *a1, struct s_144f21ca0_1 *a2)
{
    a1->f0x0_64 = a2->f0x0_64;
    a1->f0x8_64 = a2->f0x8_64;
    return;
}

void *sub_144f21cc0(struct s_144f21d00_0 *a1)
{
    struct s_144f21cc0_32 *v1;

    v1 = (struct s_144f21cc0_32 *)sub_144f21d20(sub_144f21d00(a1));
    if (v1 == NULL) {
        return *(ptr_u *)&g_14999abb0;
    }
    return sub_144f21d10(v1->f0x1f0_64);
}

struct s_144f21d00_0 *sub_144f21d00(struct s_144f21d00_0 *a1)
{
    struct s_144f21d00_0 *v1;

    for (;;) {
        v1 = (struct s_144f21d00_0 *)a1->f0x70_64;
        if (v1 != NULL) {
            a1 = v1;
        } else {
            break;
        }
    }
    return a1;
}

uint64_t sub_144f21d10(uint64_t a1)
{
    if (a1 == 0) {
        a1 = *(uint64_u *)&g_14999abb0;
    }
    return a1;
}

void *sub_144f21d20(void *a1)
{
    void *v1;
    uint8_t local_14[4];

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = NULL;
    } else {
        sub_140093230(local_14);
        v1 = ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 3))(a1, local_14)   != 0 ? a1 : NULL;
    }
    return v1;
}

void sub_144f21d60(struct class_1461a8ef0 *a1, void *a2, void *a3)
{
    uint64_t v1, v2;
    uint32_t v3, v4, v5, v6;
    uint32_t local_20;
    uint32_t local_1c;

    local_20 = 0;
    local_1c = 0;
    v1 = (uint64_t)a1->vt->vf14;
    if (v1 != (uint64_t)class_1461a8ef0__vf14) {
        ((fn_t)v1)(a1, &local_1c, &local_20);
    } else {
        class_1461a8ef0__vf14(a1, &local_1c, &local_20);
    }
    v2 = (uint64_t)a1->vt->vf8;
    if (__builtin_expect(!!(v2 != (uint64_t)sub_1451005c0), 0)) {
        v3 = ((uint32_t (*)(FD_ANYARGS))((fn_t)v2))(a1)   - 1;
    } else {
        v3 = 0;
    }
    v4 = local_20;
    v5 = local_1c;
    v6 = v4 < v3 ? v4 : v3;
    *(uint32_u *)a2 = v5 >= v6 ? v6 : v5;
    *(uint32_u *)a3 = v6;
    return;
}

int32_t class_1461a8ef0__vf14(struct class_1461a8ef0 *self, void *a2, void *a3)
{
    void *v1;
    uint64_t v2, v3;

    v1 = (void *)(uint64_t)self->vt;
    v2 = *(uint64_u *)(v1 + 72);
    if (__builtin_expect(!!(v2 != (uint64_t)sub_14503f490), 0)) {
        ((fn_t)v2)(self);
        v1 = (void *)(uint64_t)self->vt;
    }
    v3 = *(uint64_u *)(v1 + 64);
    if (v3 != (uint64_t)sub_1451005c0) {
        ((fn_t)v3)(self, a2, a3, sub_1451005c0);
    }
    *(uint32_u *)a2 = 0;
    *(uint32_u *)a3 = 0;
    return 0;
}

void sub_144f21e60(struct class_1461a8ef0 *a1, void *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v3, v4, v5, v6;
    void *v2;

    v1 = a5;
    v2 = (void *)(uint64_t)a1->vt;
    v3 = *(uint64_u *)(v2 + 40);
    if (__builtin_expect(!!(v3 != (uint64_t)sub_144f21f00), 0)) {
        v4 = ((fn_t)v3)(a1);
        v2 = (void *)(uint64_t)a1->vt;
    } else {
        v4 = ((int32_t (*)(FD_ANYARGS))sub_144f21f00)(0);
    }
    v5 = *(uint64_u *)(v2 + 32);
    if (v5 != (uint64_t)sub_144f21f10) {
        v6 = ((fn_t)v5)();
    } else {
        v6 = ((int32_t (*)(FD_ANYARGS))sub_144f21f10)(16);
    }
    sub_144f21f20(a1, (uint32_t)v6, (uint32_t)v4, a2, a3, a4, v1);
    return;
}

int32_t sub_144f21f00(void)
{
    return *(uint32_u *)&g_1492d7928;
}

int32_t sub_144f21f10(void)
{
    return *(uint32_u *)&g_1492d7924;
}

void sub_144f21f20(struct class_1461a8ef0 *a1, uint64_t a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    int32_t v1, v2, v5, v6, v8, v9, v10, v11;
    void *v3, *v4, *v7;
    uint32_t local_60;
    uint32_t local_5c;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;

    sub_144f22010(a1, a2, a3, &local_44, &local_54, &local_58, &local_5c);
    sub_144f22010(a1, (uint32_t)a2, (uint32_t)a3, &local_48, &local_4c, &local_50, &local_60);
    v1 = local_44;
    v2 = local_48;
    v3 = (void *)a5;
    v4 = (void *)a6;
    *(uint32_u *)a4 = v1 < v2 ? v1 : v2;
    v5 = local_54;
    v6 = local_4c;
    *(uint32_u *)v3 = v5 < v6 ? v5 : v6;
    v7 = (void *)a7;
    v8 = local_58;
    v9 = local_50;
    *(uint32_u *)v4 = v8 > v9 ? v8 : v9;
    v10 = local_5c;
    v11 = local_60;
    *(uint32_u *)v7 = v10 > v11 ? v10 : v11;
    return;
}

void sub_144f22010(struct class_1461a8ef0 *a1, uint32_t a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2, *v3, *v10;
    uint64_t v4, v5, v6, v7;
    uint32_t v8, v9;
    uint32_t local_48;
    uint32_t local_44;

    v1 = (void *)a7;
    v2 = (void *)a6;
    v3 = (void *)a5;
    *(uint32_u *)v3 = 0;
    *(uint32_u *)a4 = 0;
    *(uint32_u *)v2 = a2;
    *(uint32_u *)v1 = a3;
    v4 = (uint64_t)a1->vt->vf10;
    if (__builtin_expect(!!(v4 != (uint64_t)sub_144f22120), 0)) {
        v5 = ((fn_t)v4)(a1);
    } else {
        v5 = sub_144f22120(a1);
    }
    v6 = (uint64_t)a1->vt->vf11;
    if (__builtin_expect(!!(v6 != (uint64_t)sub_144f22120), 0)) {
        v7 = ((fn_t)v6)(a1);
    } else {
        v7 = sub_144f22120(a1);
    }
    v8 = a2 / ((uint32_t)v5 + ((uint32_t)v5 == 0));
    v9 = a3 / ((uint32_t)v7 + ((uint32_t)v7 == 0));
    sub_144f22110(&local_44, &local_48);
    *(uint32_u *)a4 = local_44 * v8;
    *(uint32_u *)v3 = local_48 * v9;
    v10 = (void *)a7;
    *(uint32_u *)v2 = v8 + *(uint32_u *)a4;
    *(uint32_u *)v10 = v9 + *(uint32_u *)v3;
    return;
}

void sub_144f22110(void *a1, void *a2)
{
    *(uint32_u *)a2 = 0;
    *(uint32_u *)a1 = 0;
    return;
}

int32_t sub_144f22120(struct class_1461a8ef0 *self)
{
    uint64_t v1;
    uint32_t v2;

    v1 = (uint64_t)self->vt->vf8;
    if (__builtin_expect(!!(v1 != (uint64_t)sub_1451005c0), 0)) {
        v2 = ((uint32_t (*)(FD_ANYARGS))((fn_t)v1))(self)   != 0;
    } else {
        v2 = 1;
    }
    return v2;
}
