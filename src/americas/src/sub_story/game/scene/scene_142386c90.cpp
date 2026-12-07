#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142386c90.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_140080c20.h"
#include "americas/src/sub_story/game/audio/audio_1400947e0.h"
#include "americas/src/sub_story/game/script/script_1400c70c0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/renderer/renderer_140101200.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/streaming/streaming_1406132b0.h"
#include "americas/src/sub_story/game/peds/peds_140a78d40.h"
#include "americas/src/sub_story/game/system/system_140aff870.h"
#include "americas/src/sub_story/game/task/ai_140ed9f20.h"
#include "americas/src/sub_story/game/network/network_141226960.h"
#include "americas/src/sub_story/game/audio/audio_1412d0070.h"
#include "americas/src/sub_story/game/system/system_1412d1fc0.h"
#include "americas/src/sub_story/game/scene/scene_142386c10.h"
#include "americas/src/sub_story/game/network/network_142f616f0.h"
#include "americas/src/sub_story/game/network/network_142f62e00.h"
#include "americas/src/sub_story/game/network/network_142f653c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t sub_142386c90(uint64_t a1, struct class_1461cac40 *a2)
{
    void *v1;

    a2->vt = ((struct class_1461cac40_vtbl *)((void *)&g_1461cac40));
    v1 = (void *)a2->f0x38_64;
    if (v1 == NULL) {
        return (uint64_t)&g_1461cac40;
    }
    return VCALL(v1, 0)(v1, 1);
}

int8_t sub_142386cc0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_1423872b0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142387320(v1);
    }
    return 1;
}

void *sub_142386cf0(uint64_t a1, void *a2)
{
    sub_1423872b0(a2);
    return a2;
}

void *sub_142386d10(uint64_t a1, void *a2)
{
    sub_142387290(a2);
    return a2;
}

struct class_1461cac40 *class_1461cac40::deleting_dtor(uint32_t a2)
{
    void *v1;

    this->vt = ((struct class_1461cac40_vtbl *)((void *)&g_1461cac40));
    v1 = (void *)this->f0x38_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 72);
    }
    return this;
}

uint64_t sub_142386d80(void *a1, uint64_t a2)
{
    VCALL(a1, 1)(a1);
    return a2;
}

uint64_t class_1461cac40::vf6()
{
    uint64_t v1;
    uint32_t v2;
    bool v3;
    void *v4;

    v1 = sub_142387170(this);
    v2 = this->f0x30_32;
    v3 = v2 == 0;
    this->f0x40_8 = v3;
    if (v3) {
        return v1;
    }
    v4 = (void *)this->f0x38_64;
    if (v4 == NULL) {
        v1 = sub_1406132b0(((struct s_140003fc0_0 *)(*(uint64_u *)&g_14a922f90)), v2, 2);
    } else {
        v1 = VCALL(v4, 1)(v4, v2);
    }
    this->f0x40_8 = v1;
    return v1;
}

struct class_14659e650 *class_1461cac40__vf7(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14687b558));
}

uint128_t sub_142386e00(struct s_142386e00_0 *a1)
{
    uint128_t v1;

    ((uint64_t (*)(FD_ANYARGS))sub_140aff980)(((char *)((void *)a1)) + 16,   &v1);
    a1->f0x20_32 = v1;
    return sub_142387120(a1);
}

void sub_142386e30(struct s_142386e30_0 *a1, struct s_142f61710_0 *a2)
{
    uint128_t v1, v2;
    uint8_t local_20[8];

    if (a2 != NULL) {
        sub_142f61710(a2, ((struct s_140094bc0_1 *)(local_20)));
        ((int32_t (*)(FD_ANYARGS))sub_1400947e0)(local_20,   &v1);
        a1->f0x20_32 = v1;
        a1->f0x24_32 = 0;
        sub_142f61770(a2, ((struct s_140094bc0_1 *)(local_20)));
        ((int32_t (*)(FD_ANYARGS))sub_1400947e0)(local_20,   &v2);
        a1->f0x28_32 = v2;
        sub_142387120(a1);
    }
    return;
}

void sub_142386ea0(struct s_142386ea0_0 *a1, void *a2)
{
    uint32_t v1, v2;
    float v3;
    uint64_t v4;

    a1->f0x24_32 = 0;
    if (__builtin_expect(!!(a2 == NULL), 0)) {
        return;
    }
    v1 = (uint32_t)sub_1423870e0(a1->f0x18_32);
    if (!(v1 == 0xa4a3cb17)) {
        if (v1 == 0x4d0a6333) {
            a1->f0x20_f32 = (float)(int64_t)(uint64_t)((uint32_t (*)(FD_ANYARGS))VCALL(a2, 5))(a2);
            v4 = VCALL(a2, 7)(a2);
        } else {
            if (v1 != 0x66593d26) {
                sub_142387120(a1); return;
            }
            a1->f0x20_f32 = (float)(int64_t)(uint64_t)((uint32_t (*)(FD_ANYARGS))VCALL(a2, 4))(a2);
            v4 = VCALL(a2, 6)(a2);
        }
        v3 = (float)(int64_t)(uint64_t)(uint32_t)v4;
    } else {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 16))(a2)   != 0) {
            v2 = 0x3f800000;
        } else {
            v2 = 0;
        }
        a1->f0x20_32 = v2;
        v3 = 1.0f;
    }
    a1->f0x28_f32 = v3;
    sub_142387120(a1); return;
}

void sub_142386f60(struct s_142386f60_0 *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2;
    float v3;
    bool v4, v5;

    a1->f0x24_32 = 0;
    if (__builtin_expect(!!(a2 == NULL), 0)) {
        return;
    }
    v1 = (uint32_t)sub_1423870e0(a1->f0x18_32);
    if (v1 < 1292526387) {
        if (__builtin_expect(!!(v1 == -1532769513), 1)) {
            a1->f0x20_f32 = (float)(int64_t)(uint64_t)(uint32_t)sub_141228050(a2);
            v2 = VCALL(a2, 9)(a2, 0);
        } else {
            if (v1 != 1258009013) {
                sub_142387120(a1); return;
            }
            a1->f0x20_f32 = (float)(int64_t)(uint64_t)((uint32_t (*)(FD_ANYARGS))VCALL(a2, 25))(a2);
            v3 = a1->f0x28_f32;
            v4 = f32_unordered(v3, 0.0f);
            if (f32_lessgreater(v3, 0.0f) || v4) {
                a1->f0x28_f32 = v3;
                sub_142387120(a1); return;
            }
            v2 = VCALL(a2, 26)(a2, 0.0);
        }
    } else if (v1 == 1292526387) {
        a1->f0x20_f32 = (float)(int64_t)(uint64_t)((uint32_t (*)(FD_ANYARGS))VCALL(a2, 20))(a2, 0);
        v2 = VCALL(a2, 21)(a2, 0);
    } else if (v1 == 1563425365) {
        a1->f0x20_f32 = (float)(int64_t)(uint64_t)((uint32_t (*)(FD_ANYARGS))VCALL(a2, 27))(a2);
        v3 = a1->f0x28_f32;
        v5 = f32_unordered(v3, 0.0f);
        if (f32_lessgreater(v3, 0.0f) || v5) {
            a1->f0x28_f32 = v3;
            sub_142387120(a1); return;
        }
        v2 = VCALL(a2, 28)(a2, 0.0);
    } else {
        if (v1 != 1717124390) {
            sub_142387120(a1); return;
        }
        a1->f0x20_f32 = (float)(int64_t)(uint64_t)((uint32_t (*)(FD_ANYARGS))VCALL(a2, 16))(a2, 0);
        v2 = VCALL(a2, 17)(a2, 0);
    }
    v3 = (float)(int64_t)(uint64_t)(uint32_t)v2;
    a1->f0x28_f32 = v3;
    sub_142387120(a1); return;
}

uint64_t sub_1423870e0(int32_t a1)
{
    if (__builtin_expect(!!(a1 < 1292526387), 0)) {
        if (a1 == -1532769513 || a1 == 1258009013) {
            return (uint32_t)a1;
        }
    } else if (a1 == 1292526387 || a1 == 1717124390 || a1 == 1563425365) {
        return (uint32_t)a1;
    }
    return 0x66593d26;
}

uint128_t sub_142387120(struct s_142387120_0 *a1)
{
    uint128_t xmm0;
    float v1, v2;

    if (a1->f0x2c_8 == 1) {
        v1 = a1->f0x20_f32;
        v2 = a1->f0x24_f32;
        xmm0 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v1 < v2), (uint128_t)as_u32(v2), (uint128_t)as_u32(f32_min_x86(a1->f0x28_f32, v1)));
        a1->f0x20_32 = xmm0;
    }
    return xmm0;
}

uint64_t sub_142387150(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886bbc : 0;
}

uint64_t sub_142387170(struct s_142387170_0 *a1)
{
    uint32_t v1, v3, v4, v9;
    struct s_142387170_32 *v2;
    void *v5, *v10;
    uint64_t v6, v7;
    struct s_142387170_33 *v8;
    struct s_142387170_34 *v11;

    v1 = a1->f0x14_32 | a1->f0x10_32;
    if (v1 == 0) {
        return v1;
    }
    if ((uint8_t)sub_1412d0610(((char *)((void *)a1)) + 16)   != 0) {
        return VCALL(a1, 8)(a1);
    }
    v2 = ((struct s_140245e50_32 *)(*(ptr_u *)&g_1492e0468));
    v3 = a1->f0x10_32;
    if (v2 == NULL) {
        v4 = v3;
    } else {
        v5 = (void *)sub_142f62e00(v2->f0x4c_32, ((void *)(v2->f0x50_64)), v3);
        if (v5 == NULL) {
            v4 = v3;
        } else {
            v6 = VCALL(v5, 25)(v5, a1->f0x14_32);
            if (v6 != 0) {
                v7 = *(uint64_u *)(a1->f0x0_64 + 72);
                return ((fn_t)v7)(a1, v6);
            }
            v4 = a1->f0x10_32;
        }
    }
    v8 = ((struct s_140080c20_0 *)(*(ptr_u *)&g_149dc62b8));
    v9 = v8->f0x50_32;
    if (v9 != 0) {
        v10 = (void *)v8->f0x48_64;
        v11 = ((struct s_142387170_34 *)(*(ptr_u *)(((char *)(v10)) + ((uint64_t)(v4 % v9) << 3))));
        for (; v11 != NULL; v11 = ((struct s_142387170_34 *)(v11->f0x10_64))) {
            if (v11->f0x0_32 != v4) continue;
            v6 = ((uint64_t)(sub_140504440(v10, v9, v4)));
            if (v6 == 0) break;
            v7 = *(uint64_u *)(a1->f0x0_64 + 80);
            return ((fn_t)v7)(a1, v6);
        }
    }
    v6 = sub_142f653c0(((struct s_142f653c0_0 *)(((char *)((void *)v8)) + 24)), v4);
    if ((uint8_t)v6 != 0) {
        v6 = sub_1412d1fc0(((struct class_1463a0480 *)(*(uint64_u *)&g_149dc62b8)), v4, a1->f0x14_32);
        if (v6 != 0) {
            v7 = *(uint64_u *)(a1->f0x0_64 + 88);
            return ((fn_t)v7)(a1, v6);
        }
    }
    return v6;
}

void sub_142387290(void *a1)
{
    sub_1423872a0(a1); return;
}

void sub_1423872a0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14687aee8;
    return;
}

void sub_1423872b0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14687ad18;
    return;
}

uint64_t sub_1423872c0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886b8c : 0;
}

uint64_t sub_1423872e0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886b88 : 0;
}

uint64_t sub_142387300(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886b84 : 0;
}

int8_t sub_142387320(uint32_t a1)
{
    uint32_t local_14;

    sub_1423872a0(&local_14);
    if (local_14 != a1) {
        return sub_142387350(a1);
    }
    return 1;
}

int8_t sub_142387350(uint32_t a1)
{
    uint32_t local_14;

    sub_142387380(&local_14);
    return local_14 == a1;
}

void sub_142387380(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14687a948;
    return;
}

uint64_t sub_142387390(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886b70 : 0;
}

int8_t class_1461cc640__vf0(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_142387430)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_142386cc0(__noarg, &local_18);
    }
    return v3;
}

void *class_1461cc640__vf1(uint64_t a1, void *a2)
{
    sub_142387430(a2);
    return a2;
}

void *class_1461cc640::vf2(void *a2)
{
    sub_142386cf0(__noarg, a2);
    return a2;
}

void sub_142387430(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14687b5f0;
    return;
}
