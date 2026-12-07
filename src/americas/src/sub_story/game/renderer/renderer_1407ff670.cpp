#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1407ff670.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/physics/physics_14013e540.h"
#include "americas/src/sub_story/game/frontend/frontend_140298e70.h"
#include "americas/src/sub_story/game/animation/animation_140371840.h"
#include "americas/src/sub_story/game/renderer/renderer_1404386e0.h"
#include "americas/src/sub_story/game/task/ai_140692440.h"
#include "americas/src/sub_story/game/animation/animation_1407d3650.h"
#include "americas/src/sub_story/game/system/system_140b0aa80.h"
#include "americas/src/sub_story/game/network/network_144954270.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/physics/physics_144db77b0.h"
#include "americas/src/sub_story/game/audio/audio_144e96700.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffe2e0.h"
#include "americas/src/sub_story/game/peds/peds_1451621a0.h"
#include "americas/src/sub_story/game/peds/peds_1451a3410.h"
#include "americas/src/sub_story/game/audio/audio_1451e6a10.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t class_14633bfc0::vf4(struct s_1406947a0_33 *a2)
{
    return sub_1407ff680(a2, this);
}

uint64_t sub_1407ff680(struct s_144ffe2e0_0 *a1, struct class_14633bfc0 *a2)
{
    struct class_14633bb20 *v1;

    v1 = (struct class_14633bb20 *)sub_144e96700(((struct s_141035750_0 *)(&g_147c17c58)));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v1 = (struct class_14633bb20 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 48, 16);
    }
    ((struct class_14633bb20 *)(v1))->ctor(a1, a2);
    return sub_144ffe2e0(a1, ((struct class_14633b830 *)(v1)), __noarg, __noarg);
}

struct class_14633bb20 *class_14633bb20::ctor(void *a2, struct class_14633bfc0 *a3)
{
    ((struct class_14633b830 *)((struct class_14633b830 *)this))->ctor(a2, a3);
    this->vt = ((struct class_14633bb20_vtbl *)((void *)&g_14633bb20));
    this->f0x18_64 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x24_32 = 0;
    }
    this->f0x29_8 = 0;
    sub_1407ff770(this, a3->f0x10_8);
    return this;
}

void sub_1407ff770(struct class_14633bb20 *a1, uint8_t a2)
{
    struct s_1451e6a10_0 *v1;
    struct class_1465e2180 *v2;

    a1->f0x24_8 = a1->f0x24_8 | 1;
    a1->f0x28_8 = (uint8_t)sub_1407ff820(((void *)(a1->f0x8_64)), a2);
    sub_1407ff990(a1);
    a1->f0x20_32 = 0;
    v1 = (struct s_1451e6a10_0 *)sub_144db7870(((void *)(a1->f0x8_64)));
    v2 = (struct class_1465e2180 *)sub_144e96700(((struct s_141035750_0 *)(&g_149aae5a0)));
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v2 = (struct class_1465e2180 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 152, 16);
    }
    ((struct class_1465e2180 *)(v2))->ctor(v1);
    sub_1451e6a10(v1, ((struct class_14667aad0 *)(v2)));
    ((struct class_1465e2180 *)(v2))->sub_1407ff850(a1);
    if (*(uint8_t *)(*(uint64_u *)a1->f0x8_64 + 48) == 3) {
        a1->f0x29_8 = 1;
    }
    return;
}

int32_t sub_1407ff820(void *a1, uint8_t a2)
{
    uint8_t v1;

    if (a2 != 0) {
        v1 = *(uint8_t *)(((char *)(a1)) + (uint64_t)*(uint8_t *)&g_149e39dd0 * 6 + 24);
        if (v1 != 30) {
            return (uint32_t)(*(uint64_u *)(((char *)(a1)) + ((uint64_t)v1 << 3) + 160) != 0);
        }
    }
    return 0;
}

void class_1465e2180::sub_1407ff850(struct class_14633bb20 *a2)
{
    struct class_1463ce850 *v1;
    uint64_t v2;
    struct class_1463ce850 *v3;
    struct s_144954280_1 *v4;
    uint32_t local_1c;

    this->f0x88_64 = (uint64_t)a2;
    v1 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
    v2 = this->vt->vf14(this);
    v1->vt->vf64(v1, &local_1c, this->f0x8_64, v2);
    v3 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
    v4 = (struct s_144954280_1 *)v3->vt->vf8(v3, local_1c);
    sub_144954280(((struct s_140b0ad20_0 *)(((char *)((void *)this)) + 32)), v4, ((struct s_140327f80_32 *)(this->f0x8_64)));
    sub_1407d37f0(this);
    sub_1451e6af0(((struct class_14667ab40 *)(this)));
    return;
}

struct class_1465e2180 *class_1465e2180::ctor(void *a2)
{
    ((struct class_14667a9f0 *)((struct class_14667a9f0 *)this))->ctor(9, a2);
    this->vt = ((struct class_1465e2180_vtbl *)((void *)&g_1465e2180));
    sub_1407ff970(((char *)((void *)this)) + 32);
    sub_140438820(((char *)((void *)this)) + 88);
    *(v256_u *)(((char *)((void *)this)) + 104) = v256(0, 0, 0, 0);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    this->f0x90_32 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) != 0 ? this->f0x90_32 | 8 : 8;
    return this;
}

void *sub_1407ff970(void *a1)
{
    *(v256_u *)(((char *)(a1)) + 24) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    return a1;
}

void sub_1407ff990(struct class_14633bb20 *a1)
{
    uint16_t v1;
    void *v2, *v4;
    uint64_t v3, v5;

    sub_140004b40(((struct s_140004b40_0 *)(&g_147c17c28)));
    v1 = *(uint16_u *)&g_147c17c50;
    v2 = *(ptr_u *)&g_147c17c48;
    if (__builtin_expect(!!(v1 == *(uint16_u *)&g_147c17c52), 0)) {
        v3 = (uint64_t)v1 << 3;
        v4 = (void *)sub_144d9c140(8, v3 + 128);
        memcpy(v4, v2, v3);
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
        *(uint16_u *)&g_147c17c52 = v1 + 16;
        *(ptr_u *)&g_147c17c48 = v4;
        v5 = *(uint16_u *)&g_147c17c50;
        v2 = v4;
    } else {
        v5 = v1;
    }
    *(uint16_u *)&g_147c17c50 = v5 + 1;
    *(ptr_u *)(((char *)(v2)) + ((uint64_t)(uint16_t)v5 << 3)) = a1;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c17c28))); return;
}
