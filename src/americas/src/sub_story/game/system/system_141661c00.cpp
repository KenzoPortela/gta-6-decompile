#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141661c00.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/stats/stats_14026d370.h"
#include "americas/src/sub_story/game/task/ai_1403b3c50.h"
#include "americas/src/sub_story/game/network/network_14041fdc0.h"
#include "americas/src/sub_story/game/peds/peds_1404332f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1404386e0.h"
#include "americas/src/sub_story/game/network/network_1407d4d30.h"
#include "americas/src/sub_story/game/streaming/streaming_1408febe0.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/network/network_141514f30.h"
#include "americas/src/sub_story/game/system/system_1415345a0.h"
#include "americas/src/sub_story/game/system/system_141534680.h"
#include "americas/src/sub_story/game/system/system_141534720.h"
#include "americas/src/sub_story/game/system/system_141534790.h"
#include "americas/src/sub_story/game/system/system_142213c90.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/camera/camera_145159970.h"

int32_t sub_141661c00(struct s_141661c00_0 *a1, struct s_141661c00_1 *a2, struct s_140d09d10_1 *a3)
{
    void *v1, *v4, *v9, *v11, *v18, *v19, *v21, *v23, *v26;
    uint64_t v2;
    uint64_t v3, v10, v13, v14, v15, v16, v17, v20, v22, v24, v25;
    struct class_146636e10 *v5, *v8;
    uint32_t v6;
    struct class_14663bde0 *v7;
    struct s_141661c00_32 *v12;
    uint8_t local_48[16];

    v1 = ((char *)((void *)a1)) + 24;
    sub_14515adb0(((struct s_140004b40_0 *)(v1)));
    v2 = sub_141661e80(((char *)((void *)a1)) + 56, a3);
    if (v2 > -1) {
        v3 = a1->f0x38_64 + (v2 << 5);
        v4 = (void *)(v3 + 40);
        v5 = ((struct class_146636e10 *)(*(ptr_u *)v4));
        if (*(uint32_u *)(v3 + 32) != 0) {
            a2->f0x8_64 = (uint64_t)v5;
            a2->f0x0_32 = 2;
            sub_14503e5b0(((struct class_146568df0 *)(v5)));
            v6 = a2->f0x0_32;
            sub_14515ada0(((struct s_140004b40_0 *)(v1)));
            return v6;
        }
        if ((uint8_t)sub_141661e60(v5) != 0) {
            a2->f0x8_64 = *(uint64_u *)v4;
            a2->f0x0_32 = 1;
            v6 = 1;
            sub_14515ada0(((struct s_140004b40_0 *)(v1)));
            return v6;
        }
        sub_140d09d10(((char *)((void *)a1)) + 56, a3);
    }
    v7 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v8 = (struct class_146636e10 *)v7->vt->vf10__purecall(v7, 152, 0);
    if (v8 == NULL) {
        v6 = 4;
        sub_14515ada0(((struct s_140004b40_0 *)(v1)));
        return v6;
    }
    ((struct class_146636e10 *)(v8))->ctor(((struct class_146568df0 *)(a1)), a3);
    sub_141661ff0(((struct s_140007b80_0 *)(local_48)), ((struct s_140045f20_0 *)(((char *)((void *)v8)) + 40)));
    v9 = *(ptr_u *)local_48;
    if (__builtin_expect(!!(v9 == NULL), 0)) {
        v10 = 0;
    } else {
        v10 = VCALL(v9, 4)(v9, *(uint64_u *)&local_48[8]);
        v11 = *(ptr_u *)local_48;
        if (v11 != NULL) {
            VCALL(v11, 2)(v11, *(uint64_u *)&local_48[8]);
        }
    }
    v12 = (struct s_141661c00_32 *)a1->f0x38_64;
    if (__builtin_expect(!!(v12 == NULL), 0)) {
        v13 = 8;
        sub_1416626a0(((char *)((void *)a1)) + 56, ((void *)(v13)));
        v12 = (struct s_141661c00_32 *)a1->f0x38_64;
        v15 = v12->f0x8_64;
        v14 = v12->f0x0_64;
    } else {
        v14 = v12->f0x0_64;
        v15 = v12->f0x8_64;
        if (v14 * 5 > (v15 << 2) + 4) {
            v16 = (v15 + 1) << 1;
            sub_1416626a0(((char *)((void *)a1)) + 56, ((void *)(v16)));
            v12 = (struct s_141661c00_32 *)a1->f0x38_64;
            v14 = v12->f0x0_64;
            v15 = v12->f0x8_64;
        }
    }
    v17 = v10 & v15;
    v12->f0x0_64 = v14 + 1;
    v18 = ((char *)((void *)v12)) + (v17 << 5);
    v19 = ((char *)(v18)) + 16;
    v20 = *(uint64_u *)v19;
    if (__builtin_expect(!!(v20 != -2), 0)) {
        v21 = ((char *)((void *)v12)) + 16;
        v22 = v17;
        do {
            v22 = (v22 + 1) & v15;
            v23 = ((char *)(v21)) + (v22 << 5);
        } while (*(uint64_u *)v23 != -2);
        v24 = *(uint64_u *)(((char *)(v18)) + 24);
        if (__builtin_expect(!!(v24 != v17), 0)) {
            v25 = v24;
            do {
                v26 = ((char *)(v21)) + (v25 << 5);
                v25 = *(uint64_u *)v26;
            } while (v25 != v17);
            *(uint64_u *)v23 = v20;
            *(uint64_u *)(((char *)(v23)) + 8) = v24;
            *(uint128_u *)(((char *)(v23)) + 16) = *(uint128_u *)(((char *)(v18)) + 32);
            *(uint64_u *)v26 = v22;
            v22 = 0xffffffffffffffff;
        } else {
            *(uint64_u *)v23 = v20;
            *(uint64_u *)(((char *)(v23)) + 8) = v17;
            *(uint128_u *)(((char *)(v23)) + 16) = *(uint128_u *)(((char *)(v18)) + 32);
        }
        *(uint32_u *)(((char *)(v18)) + 32) = 1;
        *(ptr_u *)(((char *)(v18)) + 40) = v8;
        *(uint64_u *)v19 = v22;
    } else {
        *(uint64_u *)v19 = 0xffffffffffffffff;
        *(uint32_u *)(((char *)(v18)) + 32) = 1;
        *(ptr_u *)(((char *)(v18)) + 40) = v8;
    }
    *(uint64_u *)(((char *)(v18)) + 24) = v17;
    a2->f0x8_64 = (uint64_t)v8;
    a2->f0x0_32 = 3;
    v6 = 3;
    sub_14515ada0(((struct s_140004b40_0 *)(v1)));
    return v6;
}

int8_t sub_141661e60(struct s_141661e60_0 *a1)
{
    uint32_t v1, v2;

    do {
        v1 = a1->f0x8_32;
        if (v1 == 0) break;
        v2 = atomic_cas32((uint64_t)&a1->f0x8_32, v1, v1 + 1);
    } while (v1 != v2);
    return v1 != 0;
}

uint64_t sub_141661e80(void *a1, struct s_141661e80_1 *a2)
{
    struct s_141661e80_32 *v1;
    void *v2, *v5, *v10, *v12;
    uint64_t v3, v4, v7, v8, v14;
    struct s_141661e80_33 *v6;
    struct s_141661e80_34 *v9, *v11;
    uint8_t v13;
    uint8_t local_48[16];

    v1 = ((struct s_140007210_32 *)(*(ptr_u *)a1));
    if (v1 == NULL) {
        return 0xffffffffffffffff;
    }
    v2 = (void *)a2->f0x0_64;
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v3 = 0;
    } else {
        v3 = VCALL(v2, 4)(v2, a2->f0x8_64);
        v1 = ((struct s_140007210_32 *)(*(ptr_u *)a1));
    }
    v4 = v3 & v1->f0x8_64;
    v5 = ((char *)((void *)v1)) + (v4 << 5);
    v6 = ((struct s_141661e80_33 *)(((char *)(v5)) + 16));
    if (v6->f0x0_64 == -2) {
        return 0xffffffffffffffff;
    }
    if (*(uint64_u *)(((char *)(v5)) + 24) != v4) {
        return 0xffffffffffffffff;
    }
    v7 = v4;
    v8 = v4;
    for (;;) {
        if (v7 == v4) {
            if (__builtin_expect(!!(v6->f0x10_32 != 0), 0)) {
                v9 = (struct s_141661e80_34 *)v6->f0x18_64;
                v10 = (void *)v9->f0x28_64;
                if (v10 != NULL && a2->f0x0_64 != 0) {
                    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v10, 5))(v10, v9->f0x30_64, a2)   != 0), 1)) {
                        return v8;
                    }
                }
            } else {
                v11 = (struct s_141661e80_34 *)v6->f0x18_64;
                VCALL(v11, 1)(v11, local_48);
                v12 = *(ptr_u *)local_48;
                if (v12 == NULL || a2->f0x0_64 == 0) {
                    v13 = 0;
                } else {
                    v13 = ((uint8_t (*)(FD_ANYARGS))VCALL(v12, 5))(v12, *(uint64_u *)&local_48[8], a2);
                    v12 = *(ptr_u *)local_48;
                }
                if (v12 != NULL) {
                    VCALL(v12, 2)(v12, *(uint64_u *)&local_48[8]);
                }
                if (v13 != 0) {
                    return v8;
                }
            }
        }
        v8 = v6->f0x0_64;
        if (v8 == -1) break;
        v14 = *(uint64_u *)a1 + (v8 << 5);
        v7 = *(uint64_u *)(v14 + 24);
        v6 = (struct s_141661e80_33 *)(v14 + 16);
    }
    return 0xffffffffffffffff;
}

void sub_141661fc0(uint64_t a1, struct s_14503e5c0_0 *a2)
{
    sub_14503e5c0(a2); return;
}

struct s_140007b80_0 *class_14674a830::vf1(struct s_140007b80_0 *a2)
{
    sub_141661ff0(a2, ((struct s_140045f20_0 *)(((char *)((void *)this)) + 80)));
    return a2;
}

struct s_141661ff0_0 *sub_141661ff0(struct s_141661ff0_0 *a1, struct s_141661ff0_1 *a2)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)a2->f0x0_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        VCALL(v1, 1)(v1, a2->f0x8_64);
        v2 = a2->f0x0_64;
    }
    a1->f0x0_64 = v2;
    a1->f0x8_64 = a2->f0x8_64;
    return a1;
}

uint64_t sub_141662030(uint64_t a1, struct s_141662030_1 *a2)
{
    struct s_141662030_32 *v1;
    uint64_t v2, v3;

    v1 = (struct s_141662030_32 *)a2->f0x28_64;
    v2 = sub_141662070(v1->f0x10_32, v1->f0x20_64);
    v3 = a2->f0x18_64 ^ a2->f0x20_64 ^ a2->f0x10_64;
    return v2 ^ ((v3 >> 7) ^ v3);
}

uint64_t sub_141662070(int32_t a1, uint64_t a2)
{
    uint64_t v1;

    v1 = a2 & 0xfffffffffffffffc;
    return sub_141514f30(((void *)(v1 + 12)), *(uint64_u *)v1 & 0x7fffffffffffffff) ^ a1;
}

int8_t sub_1416620a0(uint64_t a1, struct s_1416620a0_1 *a2, struct s_1416620a0_2 *a3)
{
    struct s_1416620a0_32 *v1;
    uint64_t v2;

    if (a3->f0x0_64 != a1) {
        return 0;
    }
    v1 = (struct s_1416620a0_32 *)a3->f0x8_64;
    if (a2->f0x10_64 == v1->f0x10_64 && a2->f0x18_64 == v1->f0x18_64) {
        if (a2->f0x20_64 == v1->f0x20_64) {
            v2 = strcmp(((void *)((*(uint64_u *)(a2->f0x28_64 + 32) & 0xfffffffffffffffc) + 12)), ((void *)((*(uint64_u *)(v1->f0x28_64 + 32) & 0xfffffffffffffffc) + 12)));
            return (uint32_t)v2 == 0;
        }
    }
    return 0;
}

uint64_t class_146636828__vf5(uint64_t a1, struct s_141662100_1 *a2)
{
    uint64_t v1;

    v1 = a2->f0x10_64;
    return sub_1416621b0(((struct s_1416621b0_0 *)(a2->f0x18_64))) ^ (v1 >> 7) ^ v1;
}

int32_t class_146636828::vf6(struct s_141662130_1 *a2, struct s_141662130_2 *a3)
{
    struct s_141662130_32 *v1;

    if (a3->f0x0_64 == (uint64_t)this) {
        v1 = (struct s_141662130_32 *)a3->f0x8_64;
        if (a2->f0x10_64 == v1->f0x10_64) {
            return sub_141662240(((struct s_1400095e0_35 *)(a2->f0x18_64)), ((struct s_1400095e0_35 *)(v1->f0x18_64)));
        }
    }
    return 0;
}

struct s_141662600_0 *class_1466366f0::vf1(struct s_141662600_0 *a2)
{
    sub_141662580(a2, ((struct class_146568df0 *)(*(uint64_u *)(this->f0x60_64 + 24))), ((struct class_146638538 *)(this->f0x30_64)));
    return a2;
}

struct s_141661ff0_0 *sub_141662190(void *a1, struct s_141661ff0_0 *a2)
{
    sub_141661ff0(a2, ((struct s_140045f20_0 *)(((char *)(a1)) + 40)));
    return a2;
}

uint64_t sub_1416621b0(struct s_1416621b0_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5, v6;

    v2 = a1->f0x10_64 ^ a1->f0x18_64;
    v1 = a1->f0x20_64;
    v3 = a1->f0x30_64;
    v4 = a1->f0x38_64;
    v5 = a1->f0x40_64;
    v6 = a1->f0x48_64;
    return v5 ^ v6 ^ (v2 ^ v1 ^ v3 ^ v4 ^ ((v4 ^ v5 ^ v6 ^ (v1 ^ v3 ^ v2)) >> 7));
}

uint64_t class_146636690__vf8(uint64_t a1, struct s_141662200_1 *a2)
{
    uint64_t v1, v2, v3;

    v1 = a2->f0x10_64 & 0xfffffffffffffffc;
    v2 = sub_141514f30(((void *)(v1 + 12)), *(uint64_u *)v1 & 0x7fffffffffffffff);
    v3 = a2->f0x18_64 ^ a2->f0x28_64;
    return v2 ^ a2->f0x20_64 ^ ((v3 >> 7) ^ v3);
}

int8_t sub_141662240(struct s_141662240_0 *a1, struct s_141662240_1 *a2)
{
    if ((((uint128_t)a1->f0x20_64 ^ (uint128_t)a2->f0x20_64) | (*(uint128_u *)(((char *)((void *)a1)) + 16) ^ *(uint128_u *)(((char *)((void *)a2)) + 16))) == 0) {
        return eq1_256(*(v256_u *)(((char *)((void *)a1)) + 48), *(v256_u *)(((char *)((void *)a2)) + 48));
    }
    return 0;
}

struct class_146636e10 *class_146636e10::ctor(struct class_146568df0 *a2, struct s_140045f20_0 *a3)
{
    void *v1;
    struct s_14503e5b0_0 *v2;

    v1 = ((char *)((void *)this)) + 40;
    this->f0x8_32 = 1;
    this->vt = ((struct class_146636e10_vtbl *)((void *)&g_146636e10));
    this->f0x10_64 = 0;
    sub_140438820(v1);
    sub_140ebb920(((char *)((void *)this)) + 56);
    ((struct class_14663bd40 *)((struct class_14663bd40 *)((uint64_t)this + 64)))->ctor();
    if (a2 != NULL) {
        sub_14503e5b0(a2);
    }
    v2 = (struct s_14503e5b0_0 *)this->f0x10_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_14503e5c0(v2);
    }
    this->f0x10_64 = (uint64_t)a2;
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    sub_141662320(((struct s_140045f20_0 *)(v1)), a3);
    return this;
}

struct s_141662320_0 *sub_141662320(struct s_141662320_0 *a1, struct s_141662320_1 *a2)
{
    void *v1, *v2;

    v1 = (void *)a2->f0x0_64;
    if (v1 != NULL) {
        VCALL(v1, 1)(v1, a2->f0x8_64);
    }
    v2 = (void *)a1->f0x0_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        VCALL(v2, 2)(v2, a1->f0x8_64);
    }
    *(uint128_u *)a1 = *(uint128_u *)a2;
    return a1;
}

struct class_14663bd40 *class_14663bd40::ctor()
{
    ((struct class_14663bcf0 *)((struct class_14663bcf0 *)this))->ctor();
    this->vt = ((struct class_14663bd40_vtbl *)((void *)&g_14663bd40));
    this->f0x18_64 = (uint64_t)&g_14663bd60;
    ((struct class_14663bd90 *)((struct class_14663bd90 *)((uint64_t)this + 40)))->ctor();
    sub_1416623c0(((char *)((void *)this)) + 80);
    this->f0x20_8 = 0;
    this->f0x21_8 = 0;
    return this;
}

void *sub_1416623c0(void *a1)
{
    struct class_14663bde0 *v1;
    struct s_141662400_0 *v2;

    v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v2 = (struct s_141662400_0 *)v1->vt->vf10__purecall(v1, 16, 0);
    if (v2 != NULL) {
        sub_141662400(v2);
    }
    *(ptr_u *)a1 = v2;
    return a1;
}

struct s_141662400_0 *sub_141662400(struct s_141662400_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    a1->f0x0_64 = sub_141662430(0);
    return a1;
}

uint64_t sub_141662430(uint32_t a1)
{
    void *v1;

    v1 = (void *)CreateSemaphoreExW(0, a1, 0x7fff, 0, 0, 0x100002);
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        return (uint64_t)v1;
    }
    if ((uint8_t)sub_142214c10(0) != 0) {
        sub_142215fd0();
        v1 = (void *)CreateSemaphoreExW(0, a1, 0x7fff, 0, 0, 0x100002);
        if (v1 != NULL) {
            return (uint64_t)v1;
        }
        sub_142214c10(0);
    }
    __trap("bp");
}

struct class_14663bd90 *class_14663bd90::ctor()
{
    struct class_14663bde0 *v1;
    struct s_141662530_0 *v2;

    ((struct class_14663bcf0 *)((struct class_14663bcf0 *)this))->ctor();
    this->vt = ((struct class_14663bd90_vtbl *)((void *)&g_14663bd90));
    this->f0x18_64 = (uint64_t)&g_14663bdb0;
    v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v2 = (struct s_141662530_0 *)v1->vt->vf10__purecall(v1, 40, 0);
    if (v2 != NULL) {
        sub_141662530(v2, this);
    }
    this->f0x20_64 = (uint64_t)v2;
    return this;
}

struct class_14663bcf0 *class_14663bcf0::ctor()
{
    this->f0x8_32 = 1;
    this->vt = ((struct class_14663bcf0_vtbl *)((void *)&g_14663bcf0));
    this->f0x10_64 = 0;
    return this;
}

struct s_141662530_0 *sub_141662530(struct s_141662530_0 *a1, struct class_14663bd90 *a2)
{
    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0xffffffffffffffff;
    a1->f0x10_32 = 0;
    a1->f0x18_64 = (uint64_t)&g_14663c710;
    a1->f0x20_64 = (uint64_t)a2;
    a1->f0x0_64 = sub_141662570();
    return a1;
}

uint64_t sub_141662570(void)
{
    return ((uint64_t)(CreateMutexA(0, 0, 0)));
}

void sub_141662580(struct s_141662600_0 *a1, struct s_1407d50f0_0 *a2, struct class_146638538 *a3)
{
    struct class_14663bde0 *v1;
    struct class_146638da0 *v2;

    v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v2 = (struct class_146638da0 *)v1->vt->vf10__purecall(v1, 32, 0);
    v2->f0x8_32 = 1;
    v2->vt = ((struct class_146638da0_vtbl *)((void *)&g_146638da0));
    if (a2 != NULL) {
        sub_1407d50f0(a2);
    }
    v2->f0x10_64 = (uint64_t)a2;
    if (a3 != NULL) {
        sub_14503e5b0(((struct class_146568df0 *)(a3)));
    }
    v2->f0x18_64 = (uint64_t)a3;
    sub_141662600(a1, &g_146d32af8, ((struct class_146639ac0 *)(v2)));
    sub_14503e5c0(((struct class_146568df0 *)(v2))); return;
}

struct s_141662600_0 *sub_141662600(struct s_141662600_0 *a1, void *a2, struct class_146639ac0 *a3)
{
    if (a2 != NULL) {
        VCALL(a2, 1)(a2, a3);
    }
    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_64 = (uint64_t)a3;
    return a1;
}

int8_t class_146636690::vf9(struct s_14026d520_32 *a2, struct s_141662640_2 *a3)
{
    struct s_141662640_32 *v1;
    uint64_t v2;

    if (a3->f0x0_64 != (uint64_t)this) {
        return 0;
    }
    v1 = (struct s_141662640_32 *)a3->f0x8_64;
    if (a2->f0x18_64 == v1->f0x18_64 && a2->f0x28_64 == v1->f0x28_64 && a2->f0x20_64 == v1->f0x20_64) {
        v2 = strcmp(((void *)((a2->f0x10_64 & 0xfffffffffffffffc) + 12)), ((void *)((v1->f0x10_64 & 0xfffffffffffffffc) + 12)));
        return (uint32_t)v2 == 0;
    }
    return 0;
}

void sub_1416626a0(void *a1, void *a2)
{
    uint64_t v1, v2, v4, v5, v6, v7, v8, v9, v12, v20, v27, v28, v29, v34, v36, v37, v38, v39, v40, v43,
        v45, v47, v48, v51;
    uint8_t v3;
    struct class_14663bde0 *v10;
    struct s_1416626a0_32 *v11, *v26;
    uint128_t v13, v15, v17, v19, v21, v24;
    v256_t v14, v16, v22, v23, v25;
    void *v18, *v30, *v31, *v32, *v33, *v35, *v41, *v42, *v44, *v46, *v49, *v50;
    struct class_14663bde0 *v52;
    uint64_t local_98;
    uint64_t local_90;
    uint8_t local_88[16];

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        sub_14041fdc0(a1); return;
    }
    local_98 = (uint64_t)a1;
    if (__builtin_expect(!!((uint64_t)a2 < 8), 0)) {
        v1 = 8;
    } else {
        v2 = (uint64_t)a2 - 1;
        if (__builtin_expect(!!((uint64_t)a2 > 0x100000000), 0)) {
            if (__builtin_expect(!!((uint64_t)a2 > 0x1000000000000), 0)) {
                if (__builtin_expect(!!((uint64_t)a2 > 0x100000000000000), 0)) {
                    v3 = *(uint8_t *)(g_14674a6f0 + (v2 >> 56)) + 56;
                    a1 = (void *)local_98;
                } else {
                    v4 = v2 >> 48;
                    v3 = *(uint8_t *)(g_14674a6f0 + v4) + 48;
                    a1 = (void *)local_98;
                }
            } else if ((uint64_t)a2 > 0x10000000000) {
                v5 = v2 >> 40;
                v3 = *(uint8_t *)(g_14674a6f0 + v5) + 40;
                a1 = (void *)local_98;
            } else {
                v6 = v2 >> 32;
                v3 = *(uint8_t *)(g_14674a6f0 + v6) + 32;
                a1 = (void *)local_98;
            }
        } else if ((uint64_t)a2 > 0x10000) {
            if (__builtin_expect(!!((uint64_t)a2 > 0x1000000), 1)) {
                v7 = v2 >> 24;
                v3 = *(uint8_t *)(g_14674a6f0 + v7) + 24;
                a1 = (void *)local_98;
            } else {
                v8 = v2 >> 16;
                v3 = *(uint8_t *)(g_14674a6f0 + v8) + 16;
                a1 = (void *)local_98;
            }
        } else if ((uint64_t)a2 > 256) {
            v9 = v2 >> 8;
            v3 = *(uint8_t *)(g_14674a6f0 + v9) + 8;
        } else {
            v3 = *(uint8_t *)(g_14674a6ef + (uint64_t)a2);
        }
        v1 = (uint64_t)2 << (v3 & 0x3f);
    }
    v10 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    *(uint32_u *)local_88 = 2;
    v11 = (struct s_1416626a0_32 *)v10->vt->vf10__purecall(v10, (v1 << 5) | 0x10, local_88);
    local_90 = (uint64_t)v11;
    v11->f0x0_64 = 0;
    v12 = v1 - 1;
    v13 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
    v11->f0x8_64 = v12;
    v14 = v_shuffle64x4(zext256_64(v12), zext256_64(v12), 0, 0, 0, 0);
    v15 = trunc128_256(v14) ^ u128(0x8000000000000000, 0x8000000000000000);
    v16 = xor256(v14, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v17 = u128(0x1, 0x0);
    v18 = ((char *)((void *)v11)) + 112;
    v19 = u128(0x3, 0x2);
    v20 = (v1 + 3) & 0xfffffffffffffffc;
    do {
        v21 = v_sgt64x2(v17 ^ u128(0x8000000000000000, 0x8000000000000000), v15);
        if (((uint8_t)~(uint32_t)v21 & 1) != 0) {
            *(uint64_u *)(((char *)(v18)) - 96) = 0xfffffffffffffffe;
        }
        if (((uint8_t)((v_shuffle32x4(v21, v21, 2, 2, 2, 2) ^ v13) >> 32) & 1) != 0) {
            *(uint64_u *)(((char *)(v18)) - 64) = 0xfffffffffffffffe;
        }
        v22 = concat256_128(v19, v17);
        v23 = v_sgt64x4(xor256(v22, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v16);
        v24 = extract64_256(v23, 128);
        if (((uint8_t)((v_shuffle64x2(v24, v24, 0, 0) ^ v13) >> 64) & 1) != 0) {
            *(uint64_u *)(((char *)(v18)) - 32) = 0xfffffffffffffffe;
        }
        if (((uint8_t)((v_shuffle32x4(extract128_256(v23, 128), extract128_256(v23, 128), 2, 2, 2, 2) ^ v13) >> 96) & 1) != 0) {
            *(uint64_u *)v18 = 0xfffffffffffffffe;
        }
        v25 = v_add64x4(v22, v256(0x4, 0x4, 0x4, 0x4));
        v17 = trunc128_256(v25);
        v18 = ((char *)(v18)) + 128;
        v19 = extract128_256(v25, 128);
        v20 = v20 - 4;
    } while (v20 != 0);
    v26 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
    if (v26 == NULL) {
        *(ptr_u *)a1 = v11;
        return;
    }
    v27 = v26->f0x8_64;
    v28 = 0;
    do {
        v29 = *(uint64_u *)a1 + (v28 << 5);
        v30 = (void *)(v29 + 16);
        if (*(uint64_u *)v30 == -2) goto continue_b30;
        v31 = (void *)(v29 + 32);
        v32 = *(ptr_u *)(v29 + 40);
        if (__builtin_expect(!!(*(uint32_u *)v31 == 0), 0)) {
            VCALL(v32, 1)(v32, local_88);
        } else {
            sub_141661ff0(((struct s_140007b80_0 *)(local_88)), ((struct s_140045f20_0 *)(((char *)(v32)) + 40)));
        }
        v33 = *(ptr_u *)local_88;
        if (__builtin_expect(!!(v33 == NULL), 0)) {
            v34 = 0;
        } else {
            v34 = VCALL(v33, 4)(v33, *(uint64_u *)&local_88[8]);
            v35 = *(ptr_u *)local_88;
            if (v35 != NULL) {
                VCALL(v35, 2)(v35, *(uint64_u *)&local_88[8]);
            }
        }
        if (v11 == NULL) {
            v36 = 8;
            sub_1416626a0(&local_90, ((void *)(v36)));
            v11 = (struct s_1416626a0_32 *)local_90;
            v37 = v11->f0x0_64;
            v38 = v11->f0x8_64;
        } else {
            v37 = v11->f0x0_64;
            v38 = v11->f0x8_64;
            if (v37 * 5 > (v38 << 2) + 4) {
                v39 = (v38 + 1) << 1;
                sub_1416626a0(&local_90, ((void *)(v39)));
                v11 = (struct s_1416626a0_32 *)local_90;
                v37 = v11->f0x0_64;
                v38 = v11->f0x8_64;
            }
        }
        v40 = v34 & v38;
        v11->f0x0_64 = v37 + 1;
        v41 = ((char *)((void *)v11)) + (v40 << 5);
        v42 = ((char *)(v41)) + 16;
        v43 = *(uint64_u *)v42;
        if (__builtin_expect(!!(v43 != -2), 0)) {
            v44 = ((char *)((void *)v11)) + 16;
            v45 = v40;
            do {
                v45 = (v45 + 1) & v38;
                v46 = ((char *)(v44)) + (v45 << 5);
            } while (*(uint64_u *)v46 != -2);
            v47 = *(uint64_u *)(((char *)(v41)) + 24);
            if (v47 != v40) {
                v48 = v47;
                do {
                    v49 = ((char *)(v44)) + (v48 << 5);
                    v48 = *(uint64_u *)v49;
                } while (v48 != v40);
                *(uint64_u *)v46 = v43;
                *(uint64_u *)(((char *)(v46)) + 8) = v47;
                v50 = ((char *)(v41)) + 32;
                *(uint128_u *)(((char *)(v46)) + 16) = *(uint128_u *)v50;
                *(uint64_u *)v49 = v45;
                v45 = 0xffffffffffffffff;
            } else {
                *(uint64_u *)v46 = v43;
                *(uint64_u *)(((char *)(v46)) + 8) = v40;
                v50 = ((char *)(v41)) + 32;
                *(uint128_u *)(((char *)(v46)) + 16) = *(uint128_u *)v50;
            }
            a1 = (void *)local_98;
            *(uint64_u *)v42 = v45;
            *(uint128_u *)v50 = *(uint128_u *)v31;
        } else {
            *(uint64_u *)v42 = 0xffffffffffffffff;
            *(uint64_u *)(((char *)(v41)) + 24) = 0;
            *(uint128_u *)(((char *)(v41)) + 32) = *(uint128_u *)v31;
        }
        *(uint64_u *)(((char *)(v41)) + 24) = v40;
        *(uint64_u *)v30 = 0xfffffffffffffffe;
    continue_b30:
        v28 = v28 + 1;
    } while (v28 <= v27);
    v51 = *(uint64_u *)a1;
    if (v51 != 0) {
        v52 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v52->vt->vf12__purecall(v52, v51);
    }
    *(ptr_u *)a1 = v11;
    return;
}
