#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143308c00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/frontend/frontend_14061ad70.h"
#include "americas/src/sub_story/game/peds/peds_1409b15d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140b1ed80.h"
#include "americas/src/sub_story/game/camera/camera_140b952b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140d11730.h"
#include "americas/src/sub_story/game/audio/audio_141158ad0.h"
#include "americas/src/sub_story/game/control/control_141a1c860.h"
#include "americas/src/sub_story/game/frontend/frontend_141b249a0.h"
#include "americas/src/sub_story/game/streaming/streaming_141c9ad10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"
#include "americas/src/sub_story/game/audio/audio_1453afd60.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/streaming/streaming_145ed9ff0.h"

void sub_143308c00(uint64_t a1, uint32_t a2)
{
    uint32_t local_4;

    local_4 = a2;
    sub_14330ac50(&local_4);
    return;
}

void sub_143308c20(void)
{
    sub_14330ab70(); return;
}

void sub_143308c30(uint64_t a1, uint32_t a2)
{
    uint32_t local_4;

    local_4 = a2;
    sub_14330aa80(&local_4);
    return;
}

void sub_143308c50(uint64_t a1, uint32_t a2)
{
    uint32_t local_4;

    local_4 = a2;
    sub_14330a990(&local_4);
    return;
}

void sub_143308c70(uint64_t a1, struct s_14330a950_1 *a2, uint32_t a3)
{
    uint32_t local_4;

    local_4 = a3;
    sub_14330a890(a2, &local_4);
    return;
}

void sub_143308c90(uint64_t a1, uint32_t a2, uint32_t a3, uint64_t a4)
{
    uint32_t local_10;
    uint32_t local_c;
    uint64_t local_8;
    uint8_t stack_arg_0[8];

    local_c = a3;
    local_10 = a2;
    local_8 = a4;
    sub_14330a670(&local_10, &local_c, &local_8, stack_arg_0);
    return;
}

void sub_143308cc0(void)
{
    sub_14330a590(); return;
}

void sub_143308cd0(uint64_t a1, uint64_t a2, uint32_t a3, uint32_t a4)
{
    uint32_t local_10;
    uint32_t local_c;
    uint64_t local_8;

    local_c = a3;
    local_8 = a2;
    local_10 = a4;
    sub_14330a470(&local_8, &local_c, &local_10);
    return;
}

void sub_143308d00(uint64_t a1, uint32_t a2)
{
    uint32_t local_4;

    local_4 = a2;
    sub_14330a380(&local_4);
    return;
}

void sub_143308d20(uint64_t a1, struct s_143308d20_1 *a2)
{
    if (a2 != NULL) {
        if ((uint8_t)sub_144da28f0(a2->f0x9c_32) != 0) {
            sub_14330a2a0(); return;
        }
    }
    return;
}

void sub_143308d50(uint64_t a1, uint64_t a2, uint32_t a3, uint32_t a4)
{
    uint32_t local_10;
    uint32_t local_c;
    uint64_t local_8;

    local_10 = a3;
    local_8 = a2;
    local_c = a4;
    sub_14330a130(&local_8, &local_10, &local_c);
    return;
}

void sub_143308d80(uint64_t a1, uint32_t a2)
{
    uint32_t local_4;

    local_4 = a2;
    sub_14330a040(&local_4);
    return;
}

void sub_143308da0(uint64_t a1, uint16_t a2, uint8_t a3, uint32_t a4)
{
    uint8_t local_7;
    uint16_t local_6;
    uint32_t local_4;

    local_6 = a2;
    local_4 = a4;
    local_7 = a3;
    sub_143309f30(&local_6, &local_7, &local_4);
    return;
}

void sub_143308dd0(uint64_t a1, uint64_t a2)
{
    uint64_t local_8;

    local_8 = a2;
    sub_143309d50(&local_8);
    return;
}

void sub_143308df0(void)
{
    sub_143309c70(); return;
}

void sub_143308e00(uint64_t a1, uint64_t a2)
{
    uint64_t local_8;

    local_8 = a2;
    sub_143309880(&local_8);
    return;
}

void sub_143308e20(uint64_t a1, uint32_t a2)
{
    uint32_t local_4;

    local_4 = a2;
    sub_143309790(&local_4);
    return;
}

void sub_143308e40(uint64_t a1, struct s_143308e40_1 *a2, struct s_143308e40_2 *a3)
{
    uint64_t local_10;

    local_10 = (uint64_t)a2;
    if (((a2 == NULL) | (a3 == NULL)) == 0) {
        if ((uint8_t)sub_144da28f0(a3->f0x9c_32) != 0) {
            if ((uint8_t)sub_144e23920(a2->f0x9c_32) == 0) {
                sub_143309620(&local_10);
            }
        }
    }
    return;
}

void sub_143308e90(uint64_t a1, struct s_143308e90_1 *a2, uint64_t a3, uint64_t a4)
{
    uint64_t local_10;
    uint64_t local_8;

    local_8 = a4;
    local_10 = a3;
    if (__builtin_expect(!!(a2 != NULL && a3 != 0 && a4 != 0), 1)) {
        if ((uint8_t)sub_144da28f0(a2->f0x9c_32) != 0) {
            sub_1433094d0(&local_10, &local_8);
        }
    }
    return;
}

void sub_143308ee0(uint64_t a1, uint8_t a2)
{
    uint8_t local_1;

    local_1 = a2;
    sub_1433093e0(&local_1);
    return;
}

void sub_143308f00(uint64_t a1, struct s_143308f00_1 *a2, struct s_143308f00_2 *a3)
{
    uint64_t local_18;
    uint64_t local_10;

    local_10 = (uint64_t)a3;
    local_18 = (uint64_t)a2;
    if (__builtin_expect(!!(a2 != NULL && a3 != NULL), 1)) {
        if ((uint8_t)sub_144da28f0(a2->f0x9c_32) == 0) {
            if ((uint8_t)sub_144da28f0(a3->f0x9c_32) == 0) {
                return;
            }
        }
        sub_1433092d0(&local_18, &local_10);
    }
    return;
}

void sub_143308f50(uint64_t a1, struct s_143308f50_1 *a2, struct s_143308f50_2 *a3)
{
    uint64_t local_18;
    uint64_t local_10;

    local_10 = (uint64_t)a3;
    local_18 = (uint64_t)a2;
    if (((a3 == NULL) | (a2 == NULL)) == 0) {
        if ((uint8_t)sub_144da28f0(a2->f0x9c_32) == 0) {
            if ((uint8_t)sub_144da28f0(a3->f0x9c_32) == 0) {
                return;
            }
        }
        sub_143308fb0(&local_18, &local_10);
    }
    return;
}

void sub_143308fb0(void *a1, void *a2)
{
    struct s_143308fb0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148568a78));
    if (v1 == NULL) {
        return;
    }
    if (v1->f0xc_32 == v1->f0x10_32) {
        return;
    }
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1463eeae0 *)((struct class_1463eeae0 *)v10))->ctor(((struct s_1400016d0_33 *)(*(uint64_u *)a1)), ((struct s_140001440_32 *)(*(uint64_u *)a2)));
            sub_141158ad0(((struct s_140086830_43 *)(v10))); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct class_1463eeae0 *class_1463eeae0::ctor(struct s_1400016d0_33 *a2, struct s_140001440_32 *a3)
{
    uint32_t v1, v3, v5;
    struct s_143309080_35 *v2;
    uint64_t v4, v7;
    struct s_143309080_36 *v6;
    uint8_t v8;

    this->f0x8_8 = 0;
    this->vt = ((struct class_1463eeae0_vtbl *)((void *)&g_1463eeae0));
    this->f0x10_64 = 0x1ffff0001ffff;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x18_8 = 0;
    }
    if (((a3 == NULL) | (a2 == NULL)) != 0) {
        return this;
    }
    this->f0x8_8 = 1;
    this->f0x10_32 = a3->f0x9c_32;
    v1 = a2->f0x9c_32;
    v2 = (struct s_143309080_35 *)sub_144eda700(v1);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        v4 = sub_141a1c860(v2->f0x10888_32);
        this->f0x18_8 = (this->f0x18_8 & 0xef) | ((uint8_t)v4 << 4);
        v3 = a2->f0x9c_32;
    }
    this->f0x14_32 = v3;
    v5 = a2->f0x9c_32;
    if ((uint8_t)sub_144da28f0(v5) == 0) {
        v6 = (struct s_143309080_36 *)sub_144e59150(v5);
        this->f0x18_8 = (this->f0x18_8 & 0xf7) | ((v6->f0x2b_8 << 2) & 8);
        v7 = sub_141b249a0(a2, 0);
        v8 = (this->f0x18_8 & 0xfb) | ((uint8_t)v7 << 2);
    } else {
        v8 = this->f0x18_8 | 2;
    }
    this->f0x18_8 = v8;
    return this;
}

void sub_1433091a0(void *a1, void *a2)
{
    uint64_t v1, v2, v3, v7;
    uint32_t v4, v5;
    bool v6;

    for (;;) {
        v1 = *(uint32_u *)a1;
        for (;;) {
            v2 = (uint8_t)v1;
            v3 = (uint64_t)a1 + (v2 << 2) + 8;
            if (*(uint32_u *)v3 != (uint32_t)v1) break;
            v4 = v1 + 1;
            v5 = atomic_cas32((uint64_t)a1, (uint32_t)v1, v4);
            v6 = (uint32_t)v1 == v5;
            v7 = v6 ? (uint64_t)(uint32_t)v1 : (uint64_t)v5;
            if ((uint32_t)v1 == (uint32_t)v7) {
                *(ptr_u *)(((char *)(a1)) + (v2 << 3) + 1032) = a2;
                *(uint32_u *)v3 = v4;
                return;
            }
            v1 = v7;
        }
    }
}

int32_t sub_1433091e0(struct s_1433091e0_0 *a1)
{
    return a1->f0x0_32 - a1->f0x4_32;
}

int32_t class_1463eeae0__vf0(void)
{
    return *(uint32_u *)&g_14856acac;
}

uint64_t sub_143309200(uint64_t a1, uint32_t a2)
{
    struct s_143309200_32 *v1;
    int32_t v2, v4, v5, v6, v8;
    uint64_t v3, v7, v9;
    bool v10;

    if (a2 == 0) {
        return a1;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148568a78));
    v2 = (a1 - v1->f0x0_64) / v1->f0x8_32;
    v3 = v1->f0x20_64;
    v4 = ((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0x7f000000) | v2) + 0x1000000;
    v5 = (v4 & 0x7f000000) != 0 ? v4 : (v2 & 0xffffff) | 0x1000000;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v8 = v5 & 0x7f000000;
    v7 = v5 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v3 & 0xffffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v3, ((v3 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v3 == v9;
        if (v3 != v9) {
            v3 = v10 ? v3 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, ((void *)(a1)));
    }
    return a1;
}

void sub_1433092d0(void *a1, void *a2)
{
    struct s_1433092d0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148568a78));
    if (v1 == NULL) {
        return;
    }
    if (v1->f0xc_32 == v1->f0x10_32) {
        return;
    }
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1463eeb40 *)((struct class_1463eeb40 *)v10))->ctor(*(uint64_u *)a1, *(uint64_u *)a2);
            sub_141158ad0(((struct s_140086830_43 *)(v10))); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct class_1463eeb40 *class_1463eeb40::ctor(uint64_t a2, uint64_t a3)
{
    this->vt = ((struct class_1463eeb40_vtbl *)((void *)&g_1463eeb40));
    this->f0x8_8 = (a3 != 0) & (a2 != 0);
    return this;
}

int32_t class_1463eeb40__vf0(void)
{
    return *(uint32_u *)&g_14856ace4;
}

void sub_1433093e0(void *a1)
{
    struct s_1433093e0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148568a78));
    if (v1 == NULL) {
        return;
    }
    if (v1->f0xc_32 == v1->f0x10_32) {
        return;
    }
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1463eea80 *)((struct class_1463eea80 *)v10))->ctor(*(uint8_t *)a1);
            sub_141158ad0(((struct s_140086830_43 *)(v10))); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct class_1463eea80 *class_1463eea80::ctor(uint8_t a2)
{
    this->vt = ((struct class_1463eea80_vtbl *)((void *)&g_1463eea80));
    this->f0x10_8 = a2;
    this->f0x8_8 = 1;
    return this;
}

int32_t class_1463eea80__vf0(void)
{
    return *(uint32_u *)&g_14856afbc;
}

void sub_1433094d0(void *a1, void *a2)
{
    struct s_1433094d0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148568a78));
    if (v1 == NULL) {
        return;
    }
    if (v1->f0xc_32 == v1->f0x10_32) {
        return;
    }
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1463ee780 *)((struct class_1463ee780 *)v10))->ctor(((struct s_140001440_32 *)(*(uint64_u *)a1)), ((struct s_140014c20_0 *)(*(uint64_u *)a2)));
            sub_141158ad0(((struct s_140086830_43 *)(v10))); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct class_1463ee780 *class_1463ee780::ctor(struct s_140001440_32 *a2, struct s_140014c20_0 *a3)
{
    struct s_1433095a0_33 *v1;

    this->f0x8_8 = 0;
    this->vt = ((struct class_1463ee780_vtbl *)((void *)&g_1463ee780));
    this->f0x10_64 = 0x1ffff;
    this->f0x18_8 = 0;
    v1 = (struct s_1433095a0_33 *)sub_140b1ed80(((struct s_140b1ed80_0 *)(*(uint64_u *)(*(uint64_u *)&g_149df78e0 + 3200))), a3->f0x8_32);
    if (v1 != NULL) {
        this->f0x10_32 = a2->f0x9c_32;
        this->f0x14_32 = v1->f0xc_32;
        this->f0x18_8 = (uint8_t)sub_144e52860(a2->f0x9c_32);
        this->f0x8_8 = 1;
    }
    return this;
}

int32_t class_1463ee780__vf0(void)
{
    return *(uint32_u *)&g_14856adfc;
}

void sub_143309620(void *a1)
{
    struct s_143309620_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148568a78));
    if (v1 == NULL) {
        return;
    }
    if (v1->f0xc_32 == v1->f0x10_32) {
        return;
    }
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1463ee720 *)((struct class_1463ee720 *)v10))->ctor(((struct s_1400016d0_33 *)(*(uint64_u *)a1)));
            sub_141158ad0(((struct s_140086830_43 *)(v10))); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct class_1463ee720 *class_1463ee720::ctor(struct s_1400016d0_33 *a2)
{
    struct s_1433096e0_33 *v1;
    uint32_t v2;

    this->f0x8_8 = 0;
    this->vt = ((struct class_1463ee720_vtbl *)((void *)&g_1463ee720));
    this->f0x10_16 = 0;
    this->f0x12_8 = this->f0x12_8 & 0xfe;
    if (a2 == NULL) {
        return this;
    }
    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a2->f0x20_64 + 612)) == 0) {
        this->f0x8_8 = 1;
        return this;
    }
    this->f0x10_8 = 1;
    if ((uint8_t)sub_141b249a0(a2, 0) != 0) {
        this->f0x11_8 = 1;
    }
    v1 = (struct s_1433096e0_33 *)sub_144db7b80(a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = v1->f0x10_32;
        this->f0x12_8 = (this->f0x12_8 & 0xfe) | (uint8_t)((v2 & 0x18000000) == 0 ? (uint32_t)((uint8_t)(v2 >> 26) & 1) : 1);
    }
    this->f0x8_8 = 1;
    return this;
}

int32_t class_1463ee720__vf0(void)
{
    return *(uint32_u *)&g_14856ac74;
}

void sub_143309790(void *a1)
{
    struct s_143309790_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148568a78));
    if (v1 == NULL) {
        return;
    }
    if (v1->f0xc_32 == v1->f0x10_32) {
        return;
    }
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1463ee6c0 *)((struct class_1463ee6c0 *)v10))->ctor(*(uint32_u *)a1);
            sub_141158ad0(((struct s_140086830_43 *)(v10))); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct class_1463ee6c0 *class_1463ee6c0::ctor(uint32_t a2)
{
    this->vt = ((struct class_1463ee6c0_vtbl *)((void *)&g_1463ee6c0));
    this->f0x10_32 = a2;
    this->f0x8_8 = 1;
    return this;
}

int32_t class_1463ee6c0__vf0(void)
{
    return *(uint32_u *)&g_14856ac3c;
}

void sub_143309880(void *a1)
{
    struct s_143309880_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148568a78));
    if (v1 == NULL) {
        return;
    }
    if (v1->f0xc_32 == v1->f0x10_32) {
        return;
    }
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1463ee660 *)((struct class_1463ee660 *)v10))->ctor(((struct s_140040120_33 *)(*(uint64_u *)a1)));
            sub_141158ad0(((struct s_140086830_43 *)(v10))); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct class_1463ee660 *class_1463ee660::ctor(struct s_140040120_33 *a2)
{
    struct class_1463ee660 *self = this;
    uint16_t v1, v19;
    void *v2, *v11, *v20;
    v256_t v3, v4, v8, v12, v13, v14, v15, v16, v18;
    uint64_t v5, v6, v7, v9, v10, v21, v22;
    uint128_t v17;

    self->f0x8_8 = 0;
    self->vt = ((struct class_1463ee660_vtbl *)((void *)&g_1463ee660));
    self->f0x10_64 = 0;
    self->f0x18_32 = 0;
    if (a2 == NULL) {
        return self;
    }
    if ((void *)&self->f0x10_64 == a2) {
        self->f0x8_8 = 1;
        return self;
    }
    v1 = a2->f0x8_16;
    if (v1 == 0) {
        self->f0x8_8 = 1;
        return self;
    }
    self->f0x18_16 = v1;
    self->f0x1a_16 = v1;
    v2 = (void *)sub_144d9c140(4, (uint64_t)v1 << 2);
    v3 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
    v4 = v_eq32x8(v3, v3);
    v5 = (uint64_t)v1 + 0x3fffffffffffffff;
    v6 = v5 & 0x3fffffffffffffff;
    v7 = v6 - ((uint32_t)v5 & 7) + 8;
    v8 = or256(v_shuffle64x4(zext256_64(v6), zext256_64(v6), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v9 = 0;
    v10 = 0;
    do {
        v11 = ((char *)(v2)) + v9;
        v9 = v9 + 32;
        v12 = v_shuffle64x4(zext256_64(v10), zext256_64(v10), 0, 0, 0, 0);
        v13 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v11 + 24), (uint128_t)((uint64_t)v11 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v11 + 16), (uint128_t)((uint64_t)v11 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v11 + 8), (uint128_t)((uint64_t)v11 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v11, (uint128_t)((uint64_t)v11 + 4), 0, 2)), v256(0, 0, 0, 0))));
        v14 = xor256(v_shuffle64x4(v13, v13, 0, 2, 1, 3), v4);
        v15 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v12, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v12, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8)));
        v16 = xor256(v_shuffle64x4(v15, v15, 0, 2, 1, 3), v4);
        v17 = (((uint128_t)v_truncsats32to16x4(extract128_256(v16, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v16))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v14, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v14)));
        v18 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v17, v17, 0, 2, 1, 3)), 31);
        __unknown("unlifted vpmaskmovd mem=rw",   v2,   v10,   0,   trunc128_256(v18),   0,   extract128_256(v18, 128));
        v10 = v10 + 8;
    } while (v7 != v10);
    self->f0x10_64 = (uint64_t)v2;
    v19 = self->f0x18_16;
    if (v19 != 0) {
        v20 = (void *)a2->f0x0_64;
        v21 = (uint32_t)v19 << 2;
        v22 = 0;
        do {
            *(uint32_u *)(((char *)(v2)) + v22) = *(uint32_u *)(((char *)(v20)) + v22);
            v22 = v22 + 4;
        } while (v21 != v22);
    }
    self->f0x8_8 = 1;
    return self;
}

int32_t class_1463ee660__vf0(void)
{
    return *(uint32_u *)&g_14856ac04;
}

struct class_1463ee660 *class_1463ee660::vf1(uint32_t a2)
{
    uint64_t v1, v4, v8, v10;
    struct s_143309b80_32 *v2;
    int32_t v3, v5, v6, v7, v9;
    bool v11;

    this->vt = ((struct class_1463ee660_vtbl *)((void *)&g_1463ee660));
    if (this->f0x1a_16 != 0) {
        v1 = this->f0x10_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 == 0) {
        return this;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_148568a78));
    v3 = ((uint64_t)this - v2->f0x0_64) / v2->f0x8_32;
    v4 = v2->f0x20_64;
    v5 = ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0x7f000000) | v3) + 0x1000000;
    v6 = (v5 & 0x7f000000) != 0 ? v5 : (v3 & 0xffffff) | 0x1000000;
    v7 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
    v9 = v6 & 0x7f000000;
    v8 = v6 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v2->f0x28_64 + (v8 << 2)) = ((uint32_t)v4 & 0xffffff) | v9;
        v10 = atomic_cas64((uint64_t)&v2->f0x20_64, v4, ((v4 & 0xffffffff00000000) | v8) + 0x100000000);
        v11 = v4 == v10;
        if (v4 != v10) {
            v4 = v11 ? v4 : v10;
        } else {
            break;
        }
    }
    if (v2->f0x18_64 != 0) {
        sub_140189080(v2, this);
    }
    return this;
}

void sub_143309c70(void)
{
    struct s_143309c70_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148568a78));
    if (v1 == NULL) {
        return;
    }
    if (v1->f0xc_32 == v1->f0x10_32) {
        return;
    }
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1463ee5a0 *)((struct class_1463ee5a0 *)v10))->ctor();
            sub_141158ad0(((struct s_140086830_43 *)(v10))); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct class_1463ee5a0 *class_1463ee5a0::ctor()
{
    this->vt = ((struct class_1463ee5a0_vtbl *)((void *)&g_1463ee5a0));
    this->f0x8_8 = 1;
    return this;
}

int32_t class_1463ee5a0__vf0(void)
{
    return *(uint32_u *)&g_14856ab94;
}

void sub_143309d50(void *a1)
{
    struct s_143309d50_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148568a78));
    if (v1 == NULL) {
        return;
    }
    if (v1->f0xc_32 == v1->f0x10_32) {
        return;
    }
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1463ee540 *)((struct class_1463ee540 *)v10))->ctor(*(uint64_u *)a1);
            sub_141158ad0(((struct s_140086830_43 *)(v10))); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct class_1463ee540 *class_1463ee540::ctor(uint64_t a2)
{
    this->vt = ((struct class_1463ee540_vtbl *)((void *)&g_1463ee540));
    this->f0x10_64 = a2;
    this->f0x8_8 = 1;
    return this;
}

int32_t class_1463ee540__vf0(void)
{
    return *(uint32_u *)&g_14856ab5c;
}

int32_t class_1463ec920__vf0(void)
{
    return *(uint32_u *)&g_148569dcc;
}

uint64_t sub_143309e50(uint64_t a1, uint32_t a2)
{
    struct s_143309e50_32 *v1;
    int32_t v2, v4, v5, v6, v8;
    uint64_t v3, v7, v9;
    bool v10;

    if (a2 == 0) {
        return a1;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148568a78));
    v2 = (a1 - v1->f0x0_64) / v1->f0x8_32;
    v3 = v1->f0x20_64;
    v4 = ((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0x7f000000) | v2) + 0x1000000;
    v5 = (v4 & 0x7f000000) != 0 ? v4 : (v2 & 0xffffff) | 0x1000000;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v8 = v5 & 0x7f000000;
    v7 = v5 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v3 & 0xffffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v3, ((v3 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v3 == v9;
        if (v3 != v9) {
            v3 = v10 ? v3 : v9;
        } else {
            break;
        }
    }
    if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
        sub_140189080(v1, ((void *)(a1)));
    }
    return a1;
}

int32_t class_1463ec560__vf0(void)
{
    return *(uint32_u *)&g_148569b9c;
}

void sub_143309f30(void *a1, void *a2, void *a3)
{
    struct s_143309f30_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148568a78));
    if (v1 == NULL) {
        return;
    }
    if (v1->f0xc_32 == v1->f0x10_32) {
        return;
    }
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1463ec9e0 *)((struct class_1463ec9e0 *)v10))->ctor(*(uint16_u *)a1, *(uint8_t *)a2, *(uint32_u *)a3);
            sub_141158ad0(((struct s_140086830_43 *)(v10))); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct class_1463ec9e0 *class_1463ec9e0::ctor(uint16_t a2, uint8_t a3, uint32_t a4)
{
    this->vt = ((struct class_1463ec9e0_vtbl *)((void *)&g_1463ec9e0));
    this->f0x10_16 = a2;
    this->f0x12_8 = a3;
    this->f0x14_32 = a4;
    this->f0x8_8 = 1;
    return this;
}

int32_t class_1463ec9e0__vf0(void)
{
    return *(uint32_u *)&g_148569e04;
}

int32_t class_1463eb980__vf0(void)
{
    return *(uint32_u *)&g_14856942c;
}

void sub_14330a040(void *a1)
{
    struct s_14330a040_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148568a78));
    if (v1 == NULL) {
        return;
    }
    if (v1->f0xc_32 == v1->f0x10_32) {
        return;
    }
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1463eecc0 *)((struct class_1463eecc0 *)v10))->ctor(*(uint32_u *)a1);
            sub_141158ad0(((struct s_140086830_43 *)(v10))); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct class_1463eecc0 *class_1463eecc0::ctor(uint32_t a2)
{
    this->vt = ((struct class_1463eecc0_vtbl *)((void *)&g_1463eecc0));
    this->f0x10_32 = a2;
    this->f0x8_8 = 1;
    return this;
}

int32_t class_1463eecc0__vf0(void)
{
    return *(uint32_u *)&g_14856adc4;
}

void sub_14330a130(void *a1, void *a2, void *a3)
{
    struct s_14330a130_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148568a78));
    if (v1 == NULL) {
        return;
    }
    if (v1->f0xc_32 == v1->f0x10_32) {
        return;
    }
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1463edac0 *)((struct class_1463edac0 *)v10))->ctor(((struct s_1400016d0_33 *)(*(uint64_u *)a1)), *(uint32_u *)a2, *(uint32_u *)a3);
            sub_141158ad0(((struct s_140086830_43 *)(v10))); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct class_1463edac0 *class_1463edac0::ctor(struct s_1400016d0_33 *a2, uint32_t a3, uint32_t a4)
{
    uint8_t v1, v2, v3;

    this->f0x8_8 = 0;
    this->vt = ((struct class_1463edac0_vtbl *)((void *)&g_1463edac0));
    this->f0x10_64 = 0x1ffff;
    this->f0x18_8 = this->f0x18_8 & 0xf0;
    if (a2 == NULL) {
        return this;
    }
    this->f0x8_8 = 1;
    this->f0x10_32 = a2->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_1400825f0(a2) != 0), 0)) {
        v1 = 1;
        this->f0x18_8 = this->f0x18_8 | v1;
    } else if ((uint8_t)sub_140d11730(a2, 0) != 0) {
        v2 = 2;
        this->f0x18_8 = this->f0x18_8 | v2;
    } else if ((uint8_t)sub_144e72530(a2->f0x9c_32) == 0) {
        v3 = 4;
        this->f0x18_8 = this->f0x18_8 | v3;
    }
    if (a3 == 0x7c407083) {
        this->f0x18_8 = this->f0x18_8 | 8;
        this->f0x14_32 = a4;
    }
    return this;
}

int32_t class_1463edac0__vf0(void)
{
    return *(uint32_u *)&g_14856a7dc;
}

void sub_14330a2a0(void)
{
    struct s_14330a2a0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148568a78));
    if (v1 == NULL) {
        return;
    }
    if (v1->f0xc_32 == v1->f0x10_32) {
        return;
    }
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1463eda60 *)((struct class_1463eda60 *)v10))->ctor();
            sub_141158ad0(((struct s_140086830_43 *)(v10))); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct class_1463eda60 *class_1463eda60::ctor()
{
    this->vt = ((struct class_1463eda60_vtbl *)((void *)&g_1463eda60));
    this->f0x8_8 = 1;
    return this;
}

int32_t class_1463eda60__vf0(void)
{
    return *(uint32_u *)&g_14856a7a4;
}

void sub_14330a380(void *a1)
{
    struct s_14330a380_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148568a78));
    if (v1 == NULL) {
        return;
    }
    if (v1->f0xc_32 == v1->f0x10_32) {
        return;
    }
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1463eda00 *)((struct class_1463eda00 *)v10))->ctor(*(uint32_u *)a1);
            sub_141158ad0(((struct s_140086830_43 *)(v10))); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct class_1463eda00 *class_1463eda00::ctor(uint32_t a2)
{
    this->vt = ((struct class_1463eda00_vtbl *)((void *)&g_1463eda00));
    this->f0x10_32 = a2;
    this->f0x8_8 = 1;
    return this;
}

int32_t class_1463eda00__vf0(void)
{
    return *(uint32_u *)&g_14856a76c;
}

void sub_14330a470(void *a1, void *a2, void *a3)
{
    struct s_14330a470_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148568a78));
    if (v1 == NULL) {
        return;
    }
    if (v1->f0xc_32 == v1->f0x10_32) {
        return;
    }
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1463ed880 *)((struct class_1463ed880 *)v10))->ctor(((struct s_140001440_32 *)(*(uint64_u *)a1)), *(uint32_u *)a2, *(uint32_u *)a3);
            sub_141158ad0(((struct s_140086830_43 *)(v10))); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct class_1463ed880 *class_1463ed880::ctor(struct s_140001440_32 *a2, uint32_t a3, uint32_t a4)
{
    this->f0x8_8 = 0;
    this->vt = ((struct class_1463ed880_vtbl *)((void *)&g_1463ed880));
    this->f0x10_32 = 0x1ffff;
    this->f0x14_32 = a3;
    this->f0x18_32 = a4;
    if (a2 != NULL) {
        this->f0x10_32 = a2->f0x9c_32;
    }
    this->f0x8_8 = 1;
    return this;
}

int32_t class_1463ed880__vf0(void)
{
    return *(uint32_u *)&g_14856a68c;
}

void sub_14330a590(void)
{
    struct s_14330a590_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148568a78));
    if (v1 == NULL) {
        return;
    }
    if (v1->f0xc_32 == v1->f0x10_32) {
        return;
    }
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1463ed820 *)((struct class_1463ed820 *)v10))->ctor();
            sub_141158ad0(((struct s_140086830_43 *)(v10))); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct class_1463ed820 *class_1463ed820::ctor()
{
    this->vt = ((struct class_1463ed820_vtbl *)((void *)&g_1463ed820));
    this->f0x8_8 = 1;
    return this;
}

int32_t class_1463ed820__vf0(void)
{
    return *(uint32_u *)&g_14856a654;
}

void sub_14330a670(void *a1, void *a2, void *a3, void *a4)
{
    struct s_14330a670_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148568a78));
    if (v1 == NULL) {
        return;
    }
    if (v1->f0xc_32 == v1->f0x10_32) {
        return;
    }
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1463ed760 *)((struct class_1463ed760 *)v10))->ctor(*(uint32_u *)a1, *(uint32_u *)a2, ((struct s_140001440_32 *)(*(uint64_u *)a3)), *(uint64_u *)a4);
            sub_141158ad0(((struct s_140086830_43 *)(v10))); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct class_1463ed760 *class_1463ed760::ctor(uint32_t a2, uint32_t a3, struct s_140001440_32 *a4, uint64_t a5)
{
    struct s_14330a820_0 *v1;
    struct s_14330a760_32 *v2;
    uint32_t v3;

    v1 = (struct s_14330a820_0 *)a5;
    this->f0x8_8 = 0;
    this->vt = ((struct class_1463ed760_vtbl *)((void *)&g_1463ed760));
    this->f0x10_32 = a2;
    this->f0x14_32 = a3;
    this->f0x18_64 = 0;
    if ((uint8_t)sub_14330a800(a2) == 0) {
        return this;
    }
    if (a4 != NULL) {
        this->f0x1e_8 = (uint8_t)sub_144da28f0(a4->f0x9c_32);
    }
    if (v1 != NULL) {
        v2 = (struct s_14330a760_32 *)sub_14330a820(v1);
        if (v2 != NULL) {
            v3 = v2->f0x30_8;
            this->f0x18_32 = v3;
            if (((uint32_t)28 >> (v3 & 0x1f)) & 1) {
                this->f0x1c_16 = v2->f0xf8_16;
                this->f0x1f_8 = (uint8_t)sub_1453b0630(v2);
            }
        }
    }
    this->f0x8_8 = 1;
    return this;
}

int8_t sub_14330a800(uint32_t a1)
{
    if (a1 == 128) {
        return sub_145ed9ff0();
    }
    if (a1 == 1) {
        return sub_145ed9ff0();
    }
    return 1;
}

void *sub_14330a820(struct s_14330a820_0 *a1)
{
    uint32_t v1;
    struct s_14330a820_32 *v2;
    uint64_t v3, v4;
    struct s_14330a820_33 *v5;

    if (a1 != NULL) {
        v1 = a1->f0x9c_32;
        v2 = (struct s_14330a820_32 *)sub_144fa4a90(v1);
        if (v2 != NULL) {
            v3 = ((uint64_t)(sub_140b961e0(v2->f0x1a0_32)));
            if (v3 != 0) {
                v4 = ((uint64_t)(sub_14330a820(((struct s_140001440_32 *)(v3)))));
                return (void *)(v4 == 0 ? v3 : v4);
            }
        }
        v5 = (struct s_14330a820_33 *)sub_1450ed6c0(v1);
        if (v5 == NULL) {
            v3 = 0;
            v4 = ((uint64_t)(sub_14330a820(((struct s_140001440_32 *)(v3)))));
            return (void *)(v4 == 0 ? v3 : v4);
        }
        v3 = v5->f0x10_64;
        v4 = ((uint64_t)(sub_14330a820(((struct s_140001440_32 *)(v3)))));
        return (void *)(v4 == 0 ? v3 : v4);
    }
    return NULL;
}

int32_t class_1463ed760__vf0(void)
{
    return *(uint32_u *)&g_14856a5e4;
}

void sub_14330a890(struct s_14330a950_1 *a1, void *a2)
{
    struct s_14330a890_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148568a78));
    if (v1 == NULL) {
        return;
    }
    if (v1->f0xc_32 == v1->f0x10_32) {
        return;
    }
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1463ed700 *)((struct class_1463ed700 *)v10))->ctor(a1, *(uint32_u *)a2);
            sub_141158ad0(((struct s_140086830_43 *)(v10))); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct class_1463ed700 *class_1463ed700::ctor(struct s_14001b020_1 *a2, uint32_t a3)
{
    this->f0x8_8 = 0;
    this->vt = ((struct class_1463ed700_vtbl *)((void *)&g_1463ed700));
    this->f0x10_64 = a2->f0x0_64;
    this->f0x18_32 = a2->f0x8_32;
    this->f0x1c_32 = a3;
    this->f0x8_8 = 1;
    return this;
}

int32_t class_1463ed700__vf0(void)
{
    return *(uint32_u *)&g_14856a5ac;
}

void sub_14330a990(void *a1)
{
    struct s_14330a990_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148568a78));
    if (v1 == NULL) {
        return;
    }
    if (v1->f0xc_32 == v1->f0x10_32) {
        return;
    }
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1463ed6a0 *)((struct class_1463ed6a0 *)v10))->ctor(*(uint32_u *)a1);
            sub_141158ad0(((struct s_140086830_43 *)(v10))); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct class_1463ed6a0 *class_1463ed6a0::ctor(uint32_t a2)
{
    this->vt = ((struct class_1463ed6a0_vtbl *)((void *)&g_1463ed6a0));
    this->f0x10_32 = a2;
    this->f0x8_8 = 1;
    return this;
}

int32_t class_1463ed6a0__vf0(void)
{
    return *(uint32_u *)&g_14856a574;
}

void sub_14330aa80(void *a1)
{
    struct s_14330aa80_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148568a78));
    if (v1 == NULL) {
        return;
    }
    if (v1->f0xc_32 == v1->f0x10_32) {
        return;
    }
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1463ed640 *)((struct class_1463ed640 *)v10))->ctor(*(uint32_u *)a1);
            sub_141158ad0(((struct s_140086830_43 *)(v10))); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct class_1463ed640 *class_1463ed640::ctor(uint32_t a2)
{
    this->vt = ((struct class_1463ed640_vtbl *)((void *)&g_1463ed640));
    this->f0x10_32 = a2;
    this->f0x8_8 = 1;
    return this;
}

int32_t class_1463ed640__vf0(void)
{
    return *(uint32_u *)&g_14856a53c;
}

void sub_14330ab70(void)
{
    struct s_14330ab70_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148568a78));
    if (v1 == NULL) {
        return;
    }
    if (v1->f0xc_32 == v1->f0x10_32) {
        return;
    }
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1463ed5e0 *)((struct class_1463ed5e0 *)v10))->ctor();
            sub_141158ad0(((struct s_140086830_43 *)(v10))); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct class_1463ed5e0 *class_1463ed5e0::ctor()
{
    this->vt = ((struct class_1463ed5e0_vtbl *)((void *)&g_1463ed5e0));
    this->f0x8_8 = 1;
    return this;
}

int32_t class_1463ed5e0__vf0(void)
{
    return *(uint32_u *)&g_14856a504;
}

void sub_14330ac50(void *a1)
{
    struct s_14330ac50_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148568a78));
    if (v1 == NULL) {
        return;
    }
    if (v1->f0xc_32 == v1->f0x10_32) {
        return;
    }
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1463ed460 *)((struct class_1463ed460 *)v10))->ctor(*(uint32_u *)a1);
            sub_141158ad0(((struct s_140086830_43 *)(v10))); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct class_1463ed460 *class_1463ed460::ctor(uint32_t a2)
{
    this->vt = ((struct class_1463ed460_vtbl *)((void *)&g_1463ed460));
    this->f0x10_32 = a2;
    this->f0x8_8 = 1;
    return this;
}
