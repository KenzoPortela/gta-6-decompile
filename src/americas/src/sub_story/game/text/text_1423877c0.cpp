#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1423877c0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_1400947e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140101200.h"
#include "americas/src/sub_story/game/streaming/streaming_1406132b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/game/peds/peds_140a78d40.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa4f10.h"
#include "americas/src/sub_story/game/system/system_140aff870.h"
#include "americas/src/sub_story/game/audio/audio_140b1fd20.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/system/system_140ca3610.h"
#include "americas/src/sub_story/game/text/text_1410fbf80.h"
#include "americas/src/sub_story/game/network/network_141226960.h"
#include "americas/src/sub_story/game/peds/peds_141ab0690.h"
#include "americas/src/sub_story/game/scene/scene_142386c90.h"
#include "americas/src/sub_story/game/text/text_142387740.h"
#include "americas/src/sub_story/game/network/network_142f616f0.h"
#include "americas/src/sub_story/game/renderer/renderer_143755e20.h"
#include "americas/src/sub_story/game/text/text_14375adf0.h"
#include "americas/src/sub_story/game/stats/stats_143d9a1a0.h"
#include "americas/src/sub_story/game/stats/stats_143d9a1c0.h"
#include "americas/src/sub_story/game/stats/stats_143d9a240.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144f25d40.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"

void sub_1423877c0(uint64_t a1, struct class_1461cab20 *a2)
{
    void *v1;

    a2->vt = ((struct class_1461cab20_vtbl *)((void *)&g_1461cab20));
    v1 = (void *)a2->f0x40_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    a2->vt = ((struct class_1461cab20_vtbl *)((void *)&g_1461cdef0));
    sub_144fb0750(((void *)(a2->f0x20_64))); return;
}

int8_t class_1461cdef0__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142387c50(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142387320(v1);
    }
    return 1;
}

void *class_1461cdef0__vf1(uint64_t a1, void *a2)
{
    sub_142387c50(a2);
    return a2;
}

struct class_1461cdef0 *class_1461cdef0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1461cdef0_vtbl *)((void *)&g_1461cdef0));
    sub_144fb0750(((void *)(this->f0x20_64)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

uint64_t class_1461cdef0::vf6()
{
    uint8_t local_50;

    sub_142387170(((struct class_1461cac40 *)(this)));
    local_50 = 0;
    sub_142387ab0(&local_50, this->f0x30_32, this->f0x2c_32, this->f0x28_32, this->f0x34_32);
    return sub_140c1b970(((char *)((void *)this)) + 32, &local_50);
}

struct class_14659e650 *class_1461cdef0__vf7(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14687aba0));
}

uint64_t class_1461cdef0::vf8()
{
    uint64_t v1;
    uint128_t v2;

    v1 = ((uint64_t (*)(FD_ANYARGS))sub_140aff980)(((char *)((void *)this)) + 16,   &v2);
    this->f0x28_32 = v2;
    return v1;
}

void class_1461cdef0::vf9(struct s_142f61710_0 *a2)
{
    uint128_t v1;
    uint8_t local_18[8];

    if (a2 != NULL) {
        sub_142f61710(a2, ((struct s_140094bc0_1 *)(local_18)));
        ((int32_t (*)(FD_ANYARGS))sub_1400947e0)(local_18,   &v1);
        this->f0x28_32 = v1;
    }
    return;
}

void class_1461cdef0::vf10(void *a2)
{
    uint32_t v1;
    float v2;
    uint64_t v3;

    if (a2 == NULL) {
        return;
    }
    v1 = (uint32_t)sub_142387a70(this->f0x18_32);
    if (__builtin_expect(!!(v1 == 0xa4a3cb17), 0)) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 16))(a2)   != 0) {
            v2 = 1.0f;
        } else {
            v2 = 0.0f;
        }
    } else {
        if (__builtin_expect(!!(v1 == 0x4d0a6333), 0)) {
            v3 = VCALL(a2, 5)(a2);
        } else {
            if (v1 != 0x66593d26) {
                return;
            }
            v3 = VCALL(a2, 4)(a2);
        }
        v2 = (float)(int64_t)(uint64_t)(uint32_t)v3;
    }
    this->f0x28_32 = as_u32(v2);
    return;
}

void class_1461cdef0::vf11(void *a2)
{
    int32_t v1;
    uint64_t v2;

    if (a2 == NULL) {
        return;
    }
    v1 = (uint32_t)sub_1423870e0(this->f0x18_32);
    if (v1 < 1292526387) {
        if (v1 == -1532769513) {
            v2 = sub_141228050(a2);
        } else {
            if (__builtin_expect(!!(v1 != 1258009013), 0)) {
                return;
            }
            v2 = VCALL(a2, 25)(a2);
        }
    } else if (v1 == 1292526387) {
        v2 = VCALL(a2, 20)(a2, 0);
    } else if (v1 == 1563425365) {
        v2 = VCALL(a2, 27)(a2);
    } else {
        if (__builtin_expect(!!(v1 != 1717124390), 0)) {
            return;
        }
        v2 = VCALL(a2, 16)(a2, 0);
    }
    this->f0x28_f32 = (float)(int64_t)(uint64_t)(uint32_t)v2;
    return;
}

uint64_t sub_142387a70(uint32_t a1)
{
    if (a1 != 0xa4a3cb17 && a1 != 0x66593d26) {
        if (a1 != 0x4d0a6333) {
            return 0x66593d26;
        }
    }
    return a1;
}

uint64_t sub_142387a90(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886b7c : 0;
}

void sub_142387ab0(void *a1, uint64_t a2, uint64_t a3, uint128_t a4, uint32_t a5)
{
    uint32_t v1;

    v1 = a5;
    if ((uint32_t)a2 > 23) {
        sub_1406e9ba0(); return;
    }
    switch ((uint64_t)(uint32_t)a2) {
    case 0:
        sub_142387be0(a1, 0); return;
    case 1:
        sub_142387be0(a1, 0x1b67e3e8); return;
    case 2:
        sub_142387be0(a1, 0xb9deec4d); return;
    case 3:
        sub_142387be0(a1, 0xc4bb521e); return;
    case 4:
        sub_142387be0(a1, 0x77ea6cc1); return;
    case 5:
        sub_142387be0(a1, 0x2a254ade); return;
    case 6:
        sub_142387be0(a1, 0xd3b109b); return;
    case 7:
        sub_142387be0(a1, 0x1bed45ed); return;
    case 8:
        sub_142387be0(a1, 0xd7d5db3d); return;
    case 9:
        sub_142387be0(a1, 0x8777d7ed); return;
    case 10:
        sub_142387be0(a1, 0x2296906d); return;
    case 11:
        sub_142387be0(a1, 0x68b86b0c); return;
    case 12:
        sub_142387be0(a1, 0x5f4441e7); return;
    case 13:
        sub_142387be0(a1, 0x4e59d357); return;
    case 14:
        sub_142387be0(a1, 0x62131d50); return;
    case 15:
        sub_143d9a1a0(f32_to_i64_trunc(as_f32((uint32_t)a4)), a1); return;
    case 16:
        sub_14375c810(a1, 64, a4, 0x14674d201); return;
    case 17:
        sub_14375ca10(a1, a4, a3, ((uint64_t)(&g_14674d2f0))); return;
    case 18:
        sub_143757360(a1, 64, a4, 2); return;
    case 19:
        sub_14375cbd0(a1, a2, a3, ((uint64_t)(&g_14674d2f0))); return;
    case 20:
        ((void (*)(FD_ANYARGS))sub_143d9a1c0)(a1, f32_to_i64_trunc(as_f32((uint32_t)a4)), (uint32_t)a3 < 3, 240); return;
    case 21:
        sub_143d9a240(a1, f32_to_i64_trunc(as_f32((uint32_t)a4))); return;
    case 22:
        sub_14375cce0(a1, a4); return;
    case 23:
        sub_142387be0(a1, v1); return;
    default:
        __unreachable();
    }
}

void sub_142387be0(void *a1, uint32_t a2)
{
    uint128_t xmm3;
    uint64_t r8;
    uint64_t v1;
    double v2;
    void *v3;
    uint64_t local_38;

    if (a2 != 0) {
        v1 = ((uint64_t)(sub_1410fbf80(a2, 1)));
        r8 = (uint32_t)r8;
        if (v1 != 0) {
            local_38 = v1;
            v2 = (double)as_f32((uint32_t)xmm3);
            v3 = (void *)"%.*f %s";
            sub_140b1fd20(a1, v3, r8, v2);
            return;
        }
    }
    v2 = (double)as_f32((uint32_t)xmm3);
    v3 = (void *)"%.*f";
    sub_140b1fd20(a1, v3, r8, v2);
    return;
}

void sub_142387c50(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14687abb0;
    return;
}

struct class_1461cab20 *sub_142387c60(struct class_1461cab20 *a1, uint32_t a2)
{
    void *v1;

    a1->vt = ((struct class_1461cab20_vtbl *)((void *)&g_1461cab20));
    v1 = (void *)a1->f0x40_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    a1->vt = ((struct class_1461cab20_vtbl *)((void *)&g_1461cdef0));
    sub_144fb0750(((void *)(a1->f0x20_64)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 80);
    }
    return a1;
}

uint64_t sub_142387cc0(struct s_142387cc0_0 *a1)
{
    uint64_t v1;
    uint32_t v2;
    bool v3;
    void *v4;

    v1 = ((struct class_1461cdef0 *)((struct class_1461cdef0 *)a1))->vf6();
    v2 = a1->f0x38_32;
    v3 = v2 == 0;
    a1->f0x48_8 = v3;
    if (v3) {
        return v1;
    }
    v4 = (void *)a1->f0x40_64;
    if (v4 == NULL) {
        v1 = sub_1406132b0(((struct s_140003fc0_0 *)(*(uint64_u *)&g_14a922f90)), v2, 2);
    } else {
        v1 = VCALL(v4, 1)(v4, v2);
    }
    a1->f0x48_8 = v1;
    return v1;
}

struct class_14659e650 *class_1461cab20__vf7(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14687b288));
}

uint64_t sub_142387d20(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886bb0 : 0;
}

int8_t class_1461cc580__vf0(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_142387dc0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1461cdef0__vf0(((uint64_t)((struct class_1461cdef0 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1461cc580__vf1(uint64_t a1, void *a2)
{
    sub_142387dc0(a2);
    return a2;
}

void *class_1461cc580::vf2(void *a2)
{
    class_1461cdef0__vf1(((uint64_t)((struct class_1461cdef0 *)__noarg)), a2);
    return a2;
}

void sub_142387dc0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14687b5b0;
    return;
}

struct class_14659e650 *class_1461cc520__vf7(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14687b580));
}

struct class_1461cc520 *sub_142387de0(void)
{
    struct class_1461cc520 *v1;

    v1 = (struct class_1461cc520 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        v1->f0x30_64 = 0;
        v1->f0x38_8 = 0;
        v1->f0x28_32 = 0;
        *(v256_u *)(((char *)((void *)v1)) + 8) = v256(0, 0, 0, 0);
        v1->vt = ((struct class_1461cc520_vtbl *)((void *)&g_1461cc520));
    }
    return v1;
}

void sub_142387e20(uint64_t a1, struct class_1461cc520 *a2)
{
    if (a2 != NULL) {
        a2->f0x30_64 = 0;
        a2->f0x38_8 = 0;
        a2->f0x28_32 = 0;
        *(v256_u *)(((char *)((void *)a2)) + 8) = v256(0, 0, 0, 0);
        a2->vt = ((struct class_1461cc520_vtbl *)((void *)&g_1461cc520));
    }
    return;
}

uint64_t sub_142387e50(uint64_t a1, struct class_1461cab80 *a2)
{
    void *v1;

    a2->vt = ((struct class_1461cab80_vtbl *)((void *)&g_1461cab80));
    v1 = (void *)a2->f0x30_64;
    if (v1 == NULL) {
        return (uint64_t)&g_1461cab80;
    }
    return VCALL(v1, 0)(v1, 1);
}

int8_t sub_142387e80(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142387f70(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142387320(v1);
    }
    return 1;
}

void *sub_142387eb0(uint64_t a1, void *a2)
{
    sub_142387f70(a2);
    return a2;
}

struct class_1461cab80 *class_1461cab80::deleting_dtor(uint32_t a2)
{
    void *v1;

    this->vt = ((struct class_1461cab80_vtbl *)((void *)&g_1461cab80));
    v1 = (void *)this->f0x30_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

struct class_14659e650 *class_1461cab80__vf7(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14687b378));
}

uint64_t sub_142387f30(struct s_142387f30_0 *a1)
{
    uint64_t v1;

    v1 = sub_140aa4f10(((char *)((void *)a1)) + 16);
    if ((uint32_t)v1 != 0) {
        a1->f0x20_32 = v1;
    }
    return v1;
}

uint64_t sub_142387f50(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886bb4 : 0;
}

void sub_142387f70(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14687aa98;
    return;
}

uint64_t sub_142387f80(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886b78 : 0;
}

int8_t class_1461cc520__vf0(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_142388020)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_142387e80(__noarg, &local_18);
    }
    return v3;
}

void *class_1461cc520__vf1(uint64_t a1, void *a2)
{
    sub_142388020(a2);
    return a2;
}

void *class_1461cc520::vf2(void *a2)
{
    sub_142387eb0(__noarg, a2);
    return a2;
}

void sub_142388020(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14687b590;
    return;
}

uint64_t sub_142388030(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886bac : 0;
}

uint64_t sub_142388050(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886ba8 : 0;
}

struct class_14659e650 *class_1461cc4c0__vf7(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14687afc0));
}

struct class_1461cc4c0 *sub_142388080(void)
{
    struct class_1461cc4c0 *v1;

    v1 = (struct class_1461cc4c0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(96, 8);
    if (v1 != NULL) {
        v1->f0x50_64 = 0;
        v1->f0x58_8 = 0;
        v1->f0x48_32 = 0;
        *(v256_u *)(((char *)((void *)v1)) + 8) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v1)) + 40) = v256(0, 0, 0, 0);
        v1->vt = ((struct class_1461cc4c0_vtbl *)((void *)&g_1461cc4c0));
    }
    return v1;
}

void sub_1423880d0(uint64_t a1, struct class_1461cc4c0 *a2)
{
    if (a2 != NULL) {
        a2->f0x50_64 = 0;
        a2->f0x58_8 = 0;
        a2->f0x48_32 = 0;
        *(v256_u *)(((char *)((void *)a2)) + 8) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a2)) + 40) = v256(0, 0, 0, 0);
        a2->vt = ((struct class_1461cc4c0_vtbl *)((void *)&g_1461cc4c0));
    }
    return;
}

void sub_142388100(uint64_t a1, struct class_1461caac0 *a2)
{
    void *v1;

    a2->vt = ((struct class_1461caac0_vtbl *)((void *)&g_1461caac0));
    v1 = (void *)a2->f0x50_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    a2->vt = ((struct class_1461caac0_vtbl *)((void *)&g_1461cde90));
    sub_144fb0750(((void *)(a2->f0x28_64)));
    sub_144fb0750(((void *)(a2->f0x20_64))); return;
}

int8_t class_1461cde90__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142388560(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142387320(v1);
    }
    return 1;
}

void *class_1461cde90__vf1(uint64_t a1, void *a2)
{
    sub_142388560(a2);
    return a2;
}

struct class_1461cde90 *class_1461cde90::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1461cde90_vtbl *)((void *)&g_1461cde90));
    sub_144fb0750(((void *)(this->f0x28_64)));
    sub_144fb0750(((void *)(this->f0x20_64)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 72);
    }
    return this;
}

uint64_t class_1461cde90::vf6()
{
    uint128_t v1, v2;
    uint8_t local_98;
    uint8_t local_58;

    ((uint64_t (*)(FD_ANYARGS))sub_142387170)(this,   &v1);
    local_58 = 0;
    sub_142387ab0(&local_58, this->f0x30_32, 0, insert128(v1, as_u32((float)(int32_t)this->f0x38_32), 0, 32), this->f0x34_32);
    ((uint64_t (*)(FD_ANYARGS))sub_140c1b970)(((char *)((void *)this)) + 32, &local_58,   &v2);
    local_98 = 0;
    sub_142387ab0(&local_98, this->f0x30_32, 0, insert128(v2, as_u32((float)(int32_t)this->f0x3c_32), 0, 32), this->f0x34_32);
    return sub_140c1b970(((char *)((void *)this)) + 40, &local_98);
}

struct class_14659e650 *class_1461cde90__vf7(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14687a838));
}

void class_1461cde90::vf8()
{
    void *v1;

    v1 = ((char *)((void *)this)) + 16;
    this->f0x38_32 = (uint32_t)sub_140ca3610(v1);
    if (this->f0x3c_32 == 0) {
        this->f0x3c_32 = (uint32_t)sub_141ab0790(((struct s_1401807d0_0 *)(v1)));
    }
    this->sub_142388500(); return;
}

void class_1461cde90::vf9(struct s_142f61710_0 *a2)
{
    uint8_t local_20[8];

    if (a2 != NULL) {
        sub_142f61710(a2, ((struct s_140094bc0_1 *)(local_20)));
        this->f0x38_32 = (uint32_t)sub_144f260b0(((struct s_1400947e0_0 *)(local_20)));
        sub_142f61770(a2, ((struct s_140094bc0_1 *)(local_20)));
        this->f0x3c_32 = (uint32_t)sub_144f260b0(((struct s_1400947e0_0 *)(local_20)));
        this->sub_142388500();
    }
    return;
}

void class_1461cde90::vf10(void *a2)
{
    uint32_t v1, v2, v4, v5;
    uint64_t v3;

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        return;
    }
    v1 = (uint32_t)sub_142387a70(this->f0x18_32);
    if (__builtin_expect(!!(v1 == 0xa4a3cb17), 0)) {
        this->f0x38_32 = ((uint8_t (*)(FD_ANYARGS))VCALL(a2, 16))(a2);
        v2 = this->f0x3c_32;
        v3 = v2 + (v2 == 0);
    } else if (v1 == 0x4d0a6333) {
        this->f0x38_32 = ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 5))(a2);
        v4 = this->f0x3c_32;
        if (v4 != 0) {
            v3 = v4;
        } else {
            v3 = VCALL(a2, 7)(a2);
        }
    } else {
        if (__builtin_expect(!!(v1 != 0x66593d26), 0)) {
            this->sub_142388500(); return;
        }
        this->f0x38_32 = ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 4))(a2);
        v5 = this->f0x3c_32;
        if (v5 != 0) {
            v3 = v5;
        } else {
            v3 = VCALL(a2, 6)(a2);
        }
    }
    this->f0x3c_32 = v3;
    this->sub_142388500(); return;
}

void class_1461cde90::vf11(void *a2)
{
    uint32_t v1;
    uint32_t v2, v4, v5, v6, v7;
    uint64_t v3;

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        return;
    }
    v1 = (uint32_t)sub_1423870e0(this->f0x18_32);
    if (v1 < 1292526387) {
        if (v1 == -1532769513) {
            this->f0x38_32 = (uint32_t)sub_141228050(a2);
            v2 = this->f0x3c_32;
            if (v2 != 0) {
                v3 = v2;
            } else {
                v3 = VCALL(a2, 9)(a2, 0);
            }
        } else {
            if (v1 != 1258009013) {
                this->sub_142388500(); return;
            }
            this->f0x38_32 = ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 25))(a2);
            v4 = this->f0x3c_32;
            if (v4 != 0) {
                v3 = v4;
            } else {
                v3 = VCALL(a2, 26)(a2);
            }
        }
    } else if (v1 == 1292526387) {
        this->f0x38_32 = ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 20))(a2, 0);
        v5 = this->f0x3c_32;
        if (v5 != 0) {
            v3 = v5;
        } else {
            v3 = VCALL(a2, 21)(a2, 0);
        }
    } else if (v1 == 1563425365) {
        this->f0x38_32 = ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 27))(a2);
        v6 = this->f0x3c_32;
        if (v6 != 0) {
            v3 = v6;
        } else {
            v3 = VCALL(a2, 28)(a2);
        }
    } else {
        if (v1 != 1717124390) {
            this->sub_142388500(); return;
        }
        this->f0x38_32 = ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 16))(a2, 0);
        v7 = this->f0x3c_32;
        if (v7 != 0) {
            v3 = v7;
        } else {
            v3 = VCALL(a2, 17)(a2, 0);
        }
    }
    this->f0x3c_32 = v3;
    this->sub_142388500(); return;
}

void class_1461cde90::sub_142388500()
{
    int32_t v1, v2;

    if (this->f0x40_8 == 1) {
        v1 = this->f0x38_32;
        v2 = this->f0x3c_32;
        this->f0x38_32 = v1 > -1 ? (v1 < v2 ? v1 : v2) : 0;
    }
    return;
}

uint64_t sub_142388520(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886b64 : 0;
}

uint64_t class_1461c4cf0__vf13(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886b60 : 0;
}

void sub_142388560(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14687a848;
    return;
}

struct class_1461caac0 *sub_142388570(struct class_1461caac0 *a1, uint32_t a2)
{
    void *v1;

    a1->vt = ((struct class_1461caac0_vtbl *)((void *)&g_1461caac0));
    v1 = (void *)a1->f0x50_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    a1->vt = ((struct class_1461caac0_vtbl *)((void *)&g_1461cde90));
    sub_144fb0750(((void *)(a1->f0x28_64)));
    sub_144fb0750(((void *)(a1->f0x20_64)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 96);
    }
    return a1;
}

uint64_t sub_1423885d0(struct s_1423885d0_0 *a1)
{
    uint64_t v1;
    uint32_t v2;
    bool v3;
    void *v4;

    v1 = ((struct class_1461cde90 *)((struct class_1461cde90 *)a1))->vf6();
    v2 = a1->f0x48_32;
    v3 = v2 == 0;
    a1->f0x58_8 = v3;
    if (v3) {
        return v1;
    }
    v4 = (void *)a1->f0x50_64;
    if (v4 == NULL) {
        v1 = sub_1406132b0(((struct s_140003fc0_0 *)(*(uint64_u *)&g_14a922f90)), v2, 2);
    } else {
        v1 = VCALL(v4, 1)(v4, v2);
    }
    a1->f0x58_8 = v1;
    return v1;
}

struct class_14659e650 *class_1461caac0__vf7(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14687b198));
}

int8_t class_1461cc4c0__vf0(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1423886b0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1461cde90__vf0(((uint64_t)((struct class_1461cde90 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1461cc4c0__vf1(uint64_t a1, void *a2)
{
    sub_1423886b0(a2);
    return a2;
}

void *class_1461cc4c0::vf2(void *a2)
{
    class_1461cde90__vf1(((uint64_t)((struct class_1461cde90 *)__noarg)), a2);
    return a2;
}

void sub_1423886b0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14687afd0;
    return;
}
