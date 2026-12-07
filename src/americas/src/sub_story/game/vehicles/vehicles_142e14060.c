#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e14060.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/audio/audio_140094900.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/script/script_1400c71d0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/physics/physics_1401d85a0.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/audio/audio_140323760.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/renderer/renderer_1406492d0.h"
#include "americas/src/sub_story/game/physics/physics_1408734d0.h"
#include "americas/src/sub_story/game/control/control_140a12790.h"
#include "americas/src/sub_story/game/scene/scene_140a7ba40.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83ec0.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/peds/peds_140de4e50.h"
#include "americas/src/sub_story/game/animation/animation_141375c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141713c10.h"
#include "americas/src/sub_story/game/renderer/renderer_141806640.h"
#include "americas/src/sub_story/game/vfx/vfx_141984d50.h"
#include "americas/src/sub_story/game/renderer/renderer_141b36290.h"
#include "americas/src/sub_story/game/camera/camera_141c95700.h"
#include "americas/src/sub_story/game/vfx/vfx_142515710.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e0f620.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e13270.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_145852b30.h"

void sub_142e14060(struct s_142e14df0_0 *a1, void *a2)
{
    struct s_142e14060_32 *v1;

    v1 = (struct s_142e14060_32 *)sub_142e14df0(a1);
    if (v1 == NULL) {
        *(uint32_u *)a2 = 0;
        return;
    }
    sub_142e15210(v1->f0x18_64, a2); return;
}

int32_t sub_142e14090(struct s_142e14090_0 *a1)
{
    uint64_t v1, v2, v3, v4;
    uint32_t v5;
    uint64_t local_20;
    uint32_t local_14;

    v1 = *(uint64_u *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    local_20 = v1;
    if (((v2 + 0x1fffff >= v1) & (v2 <= v1)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_20 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_20 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v1 = local_20;
        }
    }
    sub_142e14060(v1 + 8, &local_14);
    v5 = local_14;
    *(uint64_u *)a1->f0x8_64 = 0;
    *(uint32_u *)a1->f0x8_64 = v5;
    return v5;
}

int32_t sub_142e14130(struct s_142e14df0_0 *a1)
{
    struct s_142e14130_32 *v1;
    uint32_t v2;

    v1 = (struct s_142e14130_32 *)sub_142e14df0(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x344_32;
    }
    return v2;
}

int32_t sub_142e14150(struct s_142e14150_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5;
    uint64_t local_10;

    v1 = *(uint64_u *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    local_10 = v1;
    if (((v2 + 0x1fffff >= v1) & (v2 <= v1)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_10 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_10 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v1 = local_10;
        }
    }
    v5 = sub_142e14130(v1 + 8);
    *(uint64_u *)a1->f0x8_64 = (uint32_t)v5;
    return v5;
}

int32_t sub_142e141d0(struct s_142e14df0_0 *a1)
{
    struct s_142e141d0_32 *v1;
    uint32_t v2;

    v1 = (struct s_142e141d0_32 *)sub_142e14df0(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x330_32;
    }
    return v2;
}

int32_t sub_142e141f0(struct s_142e141f0_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5;
    uint64_t local_10;

    v1 = *(uint64_u *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    local_10 = v1;
    if (((v2 + 0x1fffff >= v1) & (v2 <= v1)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_10 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_10 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v1 = local_10;
        }
    }
    v5 = sub_142e141d0(v1 + 8);
    *(uint64_u *)a1->f0x8_64 = (uint32_t)v5;
    return v5;
}

int32_t sub_142e14270(struct s_142e14df0_0 *a1)
{
    struct s_142e14270_32 *v1;
    uint32_t v2;

    v1 = (struct s_142e14270_32 *)sub_142e14df0(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x334_32;
    }
    return v2;
}

int32_t sub_142e14290(struct s_142e14290_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5;
    uint64_t local_10;

    v1 = *(uint64_u *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    local_10 = v1;
    if (((v2 + 0x1fffff >= v1) & (v2 <= v1)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_10 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_10 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v1 = local_10;
        }
    }
    v5 = sub_142e14270(v1 + 8);
    *(uint64_u *)a1->f0x8_64 = (uint32_t)v5;
    return v5;
}

int32_t sub_142e14310(struct s_142e14df0_0 *a1)
{
    struct s_142e14310_32 *v1;
    uint32_t v2;

    v1 = (struct s_142e14310_32 *)sub_142e14df0(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x338_32;
    }
    return v2;
}

int32_t sub_142e14330(struct s_142e14330_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5;
    uint64_t local_10;

    v1 = *(uint64_u *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    local_10 = v1;
    if (((v2 + 0x1fffff >= v1) & (v2 <= v1)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_10 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_10 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v1 = local_10;
        }
    }
    v5 = sub_142e14310(v1 + 8);
    *(uint64_u *)a1->f0x8_64 = (uint32_t)v5;
    return v5;
}

int8_t sub_142e143b0(struct s_142e14df0_0 *a1, void *a2, void *a3)
{
    struct s_142e143b0_32 *v1;
    struct s_142e143b0_33 *v2;
    uint32_t v3;

    v1 = (struct s_142e143b0_32 *)sub_142e14df0(a1);
    if (v1 != NULL) {
        v2 = (struct s_142e143b0_33 *)v1->f0x360_64;
        if (v2 != NULL) {
            *(uint32_u *)a2 = v2->f0x8_32;
            v3 = v2->f0x20_32;
            *(uint32_u *)a3 = v3;
            return 1;
        }
    }
    return 0;
}

int8_t sub_142e143f0(struct s_142e143f0_0 *a1)
{
    struct s_142e143f0_32 *v1;
    uint64_t v2, v3, v4, v5, v6;
    uint64_t local_10;

    v1 = (struct s_142e143f0_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_10 = v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = local_10;
            v1 = (struct s_142e143f0_32 *)a1->f0x0_64;
        }
    }
    v6 = sub_142e143b0(v3 + 8, v1->f0x8_64, v1->f0x10_64);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return v6;
}

int8_t sub_142e14480(struct s_142e14df0_0 *a1, void *a2, void *a3)
{
    struct s_142e14480_32 *v1;
    struct s_142e14480_33 *v2;
    uint32_t v3;

    v1 = (struct s_142e14480_32 *)sub_142e14df0(a1);
    if (v1 != NULL) {
        v2 = (struct s_142e14480_33 *)sub_141c96640(v1->f0x360_64);
        if (v2 != NULL) {
            *(uint32_u *)a2 = v2->f0x8_32;
            v3 = v2->f0x20_32;
            *(uint32_u *)a3 = v3;
            return 1;
        }
    }
    return 0;
}

int8_t sub_142e144c0(struct s_142e144c0_0 *a1)
{
    struct s_142e144c0_32 *v1;
    uint64_t v2, v3, v4, v5, v6;
    uint64_t local_10;

    v1 = (struct s_142e144c0_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_10 = v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = local_10;
            v1 = (struct s_142e144c0_32 *)a1->f0x0_64;
        }
    }
    v6 = sub_142e14480(v3 + 8, v1->f0x8_64, v1->f0x10_64);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return v6;
}

uint64_t sub_142e14550(struct s_142e14df0_0 *a1, uint32_t a2)
{
    struct s_142e15110_0 *v1;
    uint32_t local_4;

    local_4 = a2;
    v1 = (struct s_142e15110_0 *)sub_142e14df0(a1);
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        v1 = (struct s_142e15110_0 *)sub_142e15110(v1, &local_4);
    }
    return (uint64_t)v1;
}

uint64_t sub_142e14580(void *a1)
{
    struct s_142e14580_32 *v1;
    uint64_t v2, v3, v4, v5;
    uint64_t local_8;

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_8 = v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = local_8;
            v1 = *(ptr_u *)a1;
        }
    }
    return sub_142e14550(v3 + 8, v1->f0x8_32);
}

uint64_t sub_142e14610(struct s_142e14df0_0 *a1, uint32_t a2)
{
    struct s_142e15060_0 *v1;
    uint32_t local_4;

    local_4 = a2;
    v1 = (struct s_142e15060_0 *)sub_142e14df0(a1);
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        v1 = (struct s_142e15060_0 *)sub_142e15060(v1, &local_4);
    }
    return (uint64_t)v1;
}

uint64_t sub_142e14640(void *a1)
{
    struct s_142e14640_32 *v1;
    uint64_t v2, v3, v4, v5;
    uint64_t local_8;

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_8 = v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = local_8;
            v1 = *(ptr_u *)a1;
        }
    }
    return sub_142e14610(v3 + 8, v1->f0x8_32);
}

int8_t sub_142e146d0(struct s_142e14df0_0 *a1)
{
    struct s_142e14f20_0 *v1;

    v1 = (struct s_142e14f20_0 *)sub_142e14df0(a1);
    if (v1 != NULL) {
        sub_142e14f20(v1);
    }
    return v1 != NULL;
}

int8_t sub_142e14700(struct s_142e14700_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5;
    uint64_t local_10;

    v1 = *(uint64_u *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    local_10 = v1;
    if (((v2 + 0x1fffff >= v1) & (v2 <= v1)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_10 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_10 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v1 = local_10;
        }
    }
    v5 = sub_142e146d0(v1 + 8);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v5;
    return v5;
}

int32_t sub_142e14780(struct s_142e14df0_0 *a1)
{
    struct s_142e14780_32 *v1, *v3;
    uint64_t v2;
    uint8_t v4;

    v1 = (struct s_142e14780_32 *)sub_142e14df0(a1);
    if (v1 == NULL) {
        v2 = __clobbered_rcx;
        v3 = v1;
    } else {
        v4 = v1->f0x350_8;
        v2 = (__clobbered_rcx & 0xffffffffffffff00) | v4;
        v3 = (struct s_142e14780_32 *)sub_140b85020(v4);
    }
    return (v2 & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)(uint64_t)v3);
}

int8_t sub_142e147b0(struct s_142e147b0_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5;
    uint64_t local_10;

    v1 = *(uint64_u *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    local_10 = v1;
    if (((v2 + 0x1fffff >= v1) & (v2 <= v1)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_10 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_10 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v1 = local_10;
        }
    }
    v5 = sub_142e14780(v1 + 8);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v5;
    return v5;
}

int8_t sub_142e14830(struct s_142e14df0_0 *a1)
{
    struct s_142e14f00_0 *v1;

    v1 = (struct s_142e14f00_0 *)sub_142e14df0(a1);
    if (v1 != NULL) {
        sub_142e14f00(v1);
    }
    return v1 != NULL;
}

int8_t sub_142e14860(struct s_142e14860_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5;
    uint64_t local_10;

    v1 = *(uint64_u *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    local_10 = v1;
    if (((v2 + 0x1fffff >= v1) & (v2 <= v1)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_10 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_10 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v1 = local_10;
        }
    }
    v5 = sub_142e14830(v1 + 8);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v5;
    return v5;
}

int32_t sub_142e148e0(struct s_142e14df0_0 *a1)
{
    struct s_142e148e0_32 *v1, *v3;
    uint64_t v2;
    uint8_t v4;

    v1 = (struct s_142e148e0_32 *)sub_142e14df0(a1);
    if (v1 == NULL) {
        v2 = __clobbered_rcx;
        v3 = v1;
    } else {
        v4 = v1->f0x350_8;
        v2 = (__clobbered_rcx & 0xffffffffffffff00) | v4;
        v3 = (struct s_142e148e0_32 *)sub_1400c71d0(v4);
    }
    return (v2 & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)(uint64_t)v3);
}

int8_t sub_142e14910(struct s_142e14910_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5;
    uint64_t local_10;

    v1 = *(uint64_u *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    local_10 = v1;
    if (((v2 + 0x1fffff >= v1) & (v2 <= v1)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_10 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_10 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v1 = local_10;
        }
    }
    v5 = sub_142e148e0(v1 + 8);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v5;
    return v5;
}

int32_t sub_142e14990(struct s_142e14990_0 *a1)
{
    uint64_t v1, v2, v3;
    uint8_t local_10[16];

    v1 = a1->f0x8_64;
    v2 = a1->f0x10_64;
    *(uint64_u *)local_10 = v1;
    *(uint64_u *)&local_10[8] = v2;
    if (v1 != 0) {
        v3 = sub_140d35050(local_10);
        if (v3 != 0) {
            return sub_142e14e30(v3);
        }
    }
    return 0;
}

int8_t sub_142e149d0(struct s_142e149d0_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5;
    uint64_t local_10;

    v1 = *(uint64_u *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    local_10 = v1;
    if (((v2 + 0x1fffff >= v1) & (v2 <= v1)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_10 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_10 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v1 = local_10;
        }
    }
    v5 = sub_142e14990(v1 + 8);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v5;
    return v5;
}

int32_t sub_142e14a50(struct s_142e14df0_0 *a1)
{
    struct s_142e14a50_32 *v1, *v3;
    uint64_t v2;
    uint8_t v4;

    v1 = (struct s_142e14a50_32 *)sub_142e14df0(a1);
    if (v1 == NULL) {
        v2 = __clobbered_rcx;
        v3 = v1;
    } else {
        v4 = v1->f0x350_8;
        v2 = (__clobbered_rcx & 0xffffffffffffff00) | v4;
        v3 = (struct s_142e14a50_32 *)sub_1408734d0(v4);
    }
    return (v2 & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)(uint64_t)v3);
}

int8_t sub_142e14a80(struct s_142e14a80_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5;
    uint64_t local_10;

    v1 = *(uint64_u *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    local_10 = v1;
    if (((v2 + 0x1fffff >= v1) & (v2 <= v1)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_10 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_10 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v1 = local_10;
        }
    }
    v5 = sub_142e14a50(v1 + 8);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v5;
    return v5;
}

int32_t sub_142e14b00(struct s_142e14b00_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;
    struct s_142e14ce0_0 *v3;
    uint8_t local_18[16];

    v1 = a1->f0x8_64;
    v2 = a1->f0x10_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_142e14ce0_0 *)sub_140d35050(local_18);
        if (v3 != NULL) {
            return sub_142e14ce0(v3, a2);
        }
    }
    return 0;
}

int8_t sub_142e14b50(struct s_142e14b50_0 *a1)
{
    struct s_142e14b50_32 *v1;
    uint64_t v2, v3, v4, v5, v6;
    uint64_t local_10;

    v1 = (struct s_142e14b50_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_10 = v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = local_10;
            v1 = (struct s_142e14b50_32 *)a1->f0x0_64;
        }
    }
    v6 = sub_142e14b00(v3 + 8, v1->f0x8_32);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return v6;
}

int8_t sub_142e14be0(struct s_142e14be0_0 *a1)
{
    uint64_t v1, v4, v5, v6;
    struct s_142e14be0_32 *v2;
    uint8_t v3;
    uint64_t local_10;

    v2 = *(ptr_u *)a1->f0x0_64;
    v1 = *(uint64_u *)&g_14abce178;
    local_10 = (uint64_t)v2;
    v3 = v1 <= (uint64_t)v2;
    if (((v1 + 0x1fffff >= (uint64_t)v2) & v3) != 1) {
        v4 = (v1 & 0xffffffffffffff00) | v3;
    } else {
        v5 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_10 - v5;
        if (((v4 > 0xffffff) | ((uint64_t)&local_10 < v5)) == 0) {
            v4 = v4 >> 9;
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + v4) = 1;
            v2 = (struct s_142e14be0_32 *)local_10;
        }
    }
    v6 = sub_140005970((v4 & 0xffffffffffffff00) | v2->f0x24_8);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return v6;
}

void sub_142e14c60(void *a1)
{
    uint64_t v1, v2, v3, v4;
    uint64_t local_8;

    v1 = *(uint64_u *)*(uint64_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    local_8 = v1;
    if (((v2 + 0x1fffff >= v1) & (v2 <= v1)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_8 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_8 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v1 = local_8;
        }
    }
    sub_142e0f6d0(v1 + 8);
    return;
}

int8_t sub_142e14ce0(struct s_142e14ce0_0 *a1, uint32_t a2)
{
    struct s_142e14ce0_32 *v1, *v6;
    uint32_t v2, v5;
    struct s_142e14ce0_34 *v3, *v8;
    uint64_t v4;
    struct s_142e14ce0_33 *v7;
    uint32_t local_2c;

    v1 = (struct s_142e14ce0_32 *)sub_141713f20(a1);
    if (v1 == NULL) {
        return v1 != NULL;
    }
    v2 = v1->f0x10_32;
    if (a2 == 0) {
        v3 = (struct s_142e14ce0_34 *)v1->f0x8_64;
        if (v3 != NULL) {
            v4 = v3->f0x0_64;
        } else {
            v4 = 0;
        }
        v5 = (uint32_t)sub_145852b30(a1, v4);
    } else {
        v5 = a2;
    }
    v1->f0x10_32 = v5;
    if (v2 == a2) {
        return v1 != NULL;
    }
    v6 = (struct s_142e14ce0_32 *)sub_144dc4490(a1->f0x9c_32);
    if (v6 != NULL) {
        v7 = (struct s_142e14ce0_33 *)v6->f0x3e88_64;
        if (v7 != NULL) {
            local_2c = (uint8_t)sub_141807b50() != 0 ? 5 : v5;
            sub_141b36290(v7, &local_2c);
            v8 = (struct s_142e14ce0_34 *)v1->f0x8_64;
            if (v8 != NULL) {
                sub_142e14d90(v8, v7->f0x2a2c0_64);
            }
        }
    }
    return v1 != NULL;
}

void sub_142e14d90(struct s_142e14d90_0 *a1, struct s_142e14d90_1 *a2)
{
    if (a2 != NULL) {
        a1->f0x348_8 = a2->f0x1a8_8;
        a1->f0x34c_32 = a2->f0x1ac_32;
        a1->f0x154_64 = a2->f0x1b0_64;
        a1->f0x169_8 = a2->f0x1b8_8;
        a1->f0x16c_32 = a2->f0x1bc_32;
        a1->f0x170_8 = a2->f0x1c0_8;
    }
    return;
}

uint64_t sub_142e14df0(struct s_142e14df0_0 *a1)
{
    uint64_t v1, v2, v3;
    uint8_t local_10[16];

    v1 = a1->f0x8_64;
    v2 = a1->f0x10_64;
    *(uint64_u *)local_10 = v1;
    *(uint64_u *)&local_10[8] = v2;
    if (v1 != 0) {
        v3 = sub_140d35050(local_10);
        if (v3 != 0) {
            return sub_141378970(v3);
        }
    }
    return 0;
}

int8_t sub_142e14e30(uint64_t a1)
{
    struct s_142e14e30_32 *v1;
    uint32_t v2, v3, v7;
    uint64_t v4, v5;
    struct s_142e14e30_33 *v6;

    v1 = (struct s_142e14e30_32 *)sub_141378970(a1);
    if (v1 == NULL) {
        return v1 != NULL;
    }
    sub_142e14ee0(v1);
    v2 = v1->f0x344_32;
    v3 = *(uint32_u *)&g_14a4b9c6c;
    if (v3 == 0) {
        v1->f0x344_32 = v2;
        return v1 != NULL;
    }
    v4 = ((uint64_t)v3 << 7) + ((uint64_t)v3 << 3);
    v5 = 0;
    do {
        v6 = *(ptr_u *)(g_14a4b9c78 + v5);
        if ((((void *)v6 == v1) | (v6 == NULL)) != 0) goto continue_b7;
        if ((uint8_t)sub_1408734d0(v6->f0x350_8) != 0) goto continue_b7;
        v7 = v6->f0x344_32;
        if (v7 >= v2) {
            v6->f0x344_32 = v7 - 1;
            v2 = v2 + 1;
        }
    continue_b7:
        v5 = v5 + 136;
    } while (v4 != v5);
    v1->f0x344_32 = v2;
    return v1 != NULL;
}

void sub_142e14ee0(struct s_142e14ee0_0 *a1)
{
    if (a1->f0x350_8 != 3) {
        a1->f0x350_8 = 3;
    }
    return;
}

void sub_142e14f00(struct s_142e14f00_0 *a1)
{
    if (a1->f0x350_8 != 3) {
        a1->f0x350_8 = 2;
    }
    return;
}

void sub_142e14f20(struct s_142e14f20_0 *a1)
{
    struct s_142e14f20_32 *v1;
    uint64_t v2;
    struct s_142e13ea0_0 *v3;
    uint8_t v4;
    int32_t v5;
    uint32_t v6, v8;
    struct s_142e14f20_33 *v7;
    uint128_t v9, v10, v12;
    struct s_142e14f20_34 *v11;

    if (__builtin_expect(!!(a1->f0x350_8 != 0), 0)) {
        return;
    }
    a1->f0x350_8 = 1;
    a1->f0x33c_32 = *(uint32_u *)&g_14abbef40;
    a1->f0x15c_32 = 0xbf800000;
    v1 = (struct s_142e14f20_32 *)a1->f0x0_64;
    v2 = sub_142e13e80(v1->f0x34_32, v1->f0x38_64);
    v3 = (struct s_142e13ea0_0 *)a1->f0x18_64;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        v4 = 0;
    } else if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = (uint64_t)v3 != v2;
    }
    a1->f0x168_8 = v4;
    a1->f0x20_64 = (uint64_t)v3;
    v5 = a1->f0x138_32;
    a1->f0x13c_32 = (v5 > 1 ? v5 : 1) - 1;
    if (v3 != NULL) {
        v6 = v1->f0x14_32;
        if (v6 <= 1) {
            v7 = (struct s_142e14f20_33 *)v1->f0x0_64;
            if (((v6 == 0) | (v7 == NULL)) == 0 && *(uint64_u *)v1->f0x18_64 == (uint64_t)v3) {
                v8 = v7->f0x30_32;
                v9 = sub_142e13ea0(v3, (uint32_t)v5, v8);
                v10 = sub_142e13ea0(v3, v8, (uint32_t)v5);
                a1->f0x140_32 = v_select32x4(insert128(v9, (uint32_t)-(int32_t)(as_f32((uint32_t)v9) < as_f32((uint32_t)v10)), 0, 32), v9 ^ u128(0x8000000080000000, 0x8000000080000000), v10);
            }
        }
        if (v1->f0x28_64 == (uint64_t)v3) {
            v11 = (struct s_142e14f20_34 *)v1->f0x8_64;
            if (v11 != NULL) {
                v12 = sub_142e13ea0(v3, (uint32_t)v5, v11->f0x30_32);
                a1->f0x15c_32 = v12;
                return;
            }
        }
    }
    if (v4 != 0) {
        v12 = 0;
        a1->f0x15c_32 = v12;
    }
    return;
}

uint64_t sub_142e15060(struct s_142e15060_0 *a1, void *a2)
{
    void *v1, *v3, *v11;
    uint32_t v2, v4, v9, v10;
    uint64_t v5, v6, v7, v8;

    v1 = (void *)a1->f0x378_64;
    v2 = a1->f0x374_32;
    if (v2 == 0) {
        v3 = v1;
    } else {
        v4 = *(uint32_u *)a2;
        v5 = (uint64_t)v2 << 2;
        v6 = v5 - 4;
        v7 = 0;
        for (;;) {
            v3 = v1 + v7;
            if (*(uint32_u *)v3 == v4) break;
            v7 = v7 + 4;
            if (v5 == v7) {
                return (uint64_t)v1;
            }
        }
        if (v6 != v7) {
            v8 = v7 + 4;
            v9 = v4;
            do {
                v10 = *(uint32_u *)(v1 + v8);
                if (v10 != v9) {
                    *(uint32_u *)v3 = v10;
                    v9 = *(uint32_u *)a2;
                    v3 = v3 + 4;
                }
                v8 = v8 + 4;
            } while (v5 != v8);
        }
    }
    v11 = v1 + ((uint64_t)v2 << 2);
    if (v3 == v11) {
        return (uint64_t)v1;
    }
    v1 = (void *)memmove(v3, v11, ((uint64_t)a1->f0x374_32 << 2) + a1->f0x378_64 - (uint64_t)v11);
    a1->f0x374_32 = a1->f0x374_32 - (uint32_t)(((uint64_t)v11 - (uint64_t)v3) >> 2);
    return (uint64_t)v1;
}

uint64_t sub_142e15110(struct s_142e15110_0 *a1, void *a2)
{
    void *v1;
    uint32_t v2, v3, v7, v8;
    uint64_t v4, v5, v6, v9;

    v1 = (void *)a1->f0x378_64;
    v2 = a1->f0x374_32;
    if (v2 != 0) {
        v3 = *(uint32_u *)a2;
        v4 = (uint64_t)v2 << 2;
        v5 = 0;
        do {
            if (*(uint32_u *)(v1 + v5) == v3) {
                return (uint64_t)v1;
            }
            v5 = v5 + 4;
        } while (v4 != v5);
    }
    if (v2 != a1->f0x370_32) {
        v6 = v2;
    } else {
        v7 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        v1 = (void *)sub_144d9c140(4, (uint64_t)v7 << 2);
        v8 = a1->f0x374_32;
        if (__builtin_expect(!!(v8 != 0), 0)) {
            memcpy(v1, a1->f0x378_64, (uint64_t)v8 << 2);
        }
        v9 = a1->f0x378_64;
        if (__builtin_expect(!!(v9 != 0), 0)) {
            sub_144d9c130(v9);
        }
        a1->f0x378_64 = (uint64_t)v1;
        a1->f0x370_32 = v7;
        v6 = a1->f0x374_32;
    }
    a1->f0x374_32 = (uint32_t)v6 + 1;
    *(uint32_u *)(v1 + (v6 << 2)) = *(uint32_u *)a2;
    return (uint64_t)v1;
}

void sub_142e15210(struct s_142e15210_0 *a1, void *a2)
{
    uint32_t v1;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v1 = a1->f0x2c_32;
    }
    *(uint32_u *)a2 = v1;
    return;
}
