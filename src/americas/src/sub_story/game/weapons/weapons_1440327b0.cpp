#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1440327b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc0e0.h"
#include "americas/src/sub_story/game/task/ai_1404c2ef0.h"
#include "americas/src/sub_story/game/peds/peds_1408037b0.h"
#include "americas/src/sub_story/game/network/network_140863ea0.h"
#include "americas/src/sub_story/game/camera/camera_141651150.h"
#include "americas/src/sub_story/game/network/network_1419bd150.h"
#include "americas/src/sub_story/game/task/ai_1419d0ee0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b14a60.h"
#include "americas/src/sub_story/game/script/script_14212e360.h"
#include "americas/src/sub_story/game/frontend/frontend_1422ffbb0.h"
#include "americas/src/sub_story/game/network/network_142309df0.h"
#include "americas/src/sub_story/game/peds/peds_1427d15d0.h"
#include "americas/src/sub_story/game/peds/peds_1427d15e0.h"
#include "americas/src/sub_story/game/control/control_144031ed0.h"
#include "americas/src/sub_story/game/weapons/weapons_1440327a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/control/control_1457e55f0.h"
#include "americas/src/sub_story/game/weapons/weapons_1457fa6f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14583ef70.h"
#include "americas/src/sub_story/game/script/script_1459af8c0.h"

struct class_14658e410 *class_14658e410::deleting_dtor(uint32_t a2)
{
    ((struct class_146597f20 *)((struct class_146597f20 *)this))->dtor();
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}

int8_t class_14658e410::vf1(void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_20;
    uint32_t local_1c;

    ((void (*)(FD_ANYARGS))sub_144032ab0)(&local_1c,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_1c == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_20 = v2;
        v3 = class_14658e340__vf1(((uint64_t)((struct class_14658e340 *)__noarg)), &local_20);
    }
    return v3;
}

void *class_14658e410__vf2(uint64_t a1, void *a2)
{
    sub_144032ab0(a2);
    return a2;
}

void *class_14658e410::vf3(void *a2)
{
    class_14658e340__vf2(((uint64_t)((struct class_14658e340 *)__noarg)), a2);
    return a2;
}

uint64_t class_146597f20::vf8()
{
    return sub_1459af8c0(((void *)(this->f0x40_64)));
}

uint64_t class_146597f20::vf10()
{
    ((struct class_14658e340 *)((struct class_14658e340 *)this))->vf10();
    return sub_1457e55f0(((void *)(this->f0x40_64)));
}

uint64_t class_146597f20::vf19()
{
    ((struct class_14658e340 *)((struct class_14658e340 *)this))->vf19();
    return sub_14212e360(((void *)(this->f0x40_64)));
}

int32_t class_14658e340::vf19()
{
    void *v1;
    uint64_t v2;
    uint32_t local_2c;
    uint8_t local_28[24];

    v1 = ((char *)((void *)this)) + 40;
    sub_1440322c0(((struct s_140001550_33 *)(this->f0x10_64)), &local_2c);
    ((struct class_1461a97d0 *)((struct class_1461a97d0 *)local_28))->ctor(local_2c, v1);
    v2 = sub_144032900(((struct class_1461a9730 *)(local_28)));
    sub_1408038d0(((struct class_146351d60 *)(v1)));
    return v2;
}

int32_t sub_144032900(struct class_1461a9730 *a1)
{
    return sub_14583f040(((struct s_14131c200_0 *)(sub_1404c2ef0())), ((struct s_14131c280_1 *)(a1)));
}

int32_t class_14658e340::vf10()
{
    void *v1;
    uint64_t v2;
    uint32_t local_34;
    uint8_t local_30[24];

    v1 = ((char *)((void *)this)) + 40;
    sub_1416511d0(((struct class_146393b60 *)(v1)), this->f0x20_32);
    sub_1440322c0(((struct s_140001550_33 *)(this->f0x10_64)), &local_34);
    ((struct class_1461a9780 *)((struct class_1461a9780 *)local_30))->ctor(local_34, v1);
    v2 = sub_144032900(((struct class_1461a9730 *)(local_30)));
    sub_140864100(((struct class_1462f1ef0 *)(this)), 0x4bcd2941);
    return v2;
}

void *class_14658e340__vf2(uint64_t a1, void *a2)
{
    sub_1440329a0(a2);
    return a2;
}

void sub_1440329a0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146c708d0;
    return;
}

uint64_t sub_1440329b0(uint64_t a1, uint64_t a2)
{
    uint64_t v1;

    if (__builtin_expect(!!(*(int32_u *)&g_14999ac28 <= *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 1)) {
        return *(uint32_u *)&g_14999ac10 == (uint32_t)a2 ? (uint64_t)&g_14999ac18 : 0;
    }
    sub_1455db8cc(&g_14999ac28);
    a2 = (uint32_t)a2;
    if (*(uint32_u *)&g_14999ac28 == -1) {
        *(uint128_u *)&g_14999ac18 = 0;
        v1 = sub_144d9c140(4, 4);
        *(uint64_u *)&g_14999ac20 = v1;
        if (v1 == 0) {
            __trap("bp");
        }
        *(uint32_u *)&g_14999ac18 = 1;
        *(uint32_u *)v1 = 0x4bcd2941;
        *(uint32_u *)&g_14999ac1c = 1;
        atexit(sub_144032a70);
        sub_1455db934(&g_14999ac28);
    }
    return *(uint32_u *)&g_14999ac10 == (uint32_t)a2 ? (uint64_t)&g_14999ac18 : 0;
}

void sub_144032a70(void)
{
    uint64_t v1;

    *(uint32_u *)&g_14999ac1c = 0;
    v1 = *(uint64_u *)&g_14999ac20;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_14999ac18 = 0;
    *(uint64_u *)&g_14999ac20 = 0;
    return;
}

void sub_144032ab0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146c70970;
    return;
}

int8_t class_14658e340__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1440329a0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_14658e270__vf1(((uint64_t)((struct class_14658e270 *)__noarg)), &local_18);
    }
    return v3;
}

int8_t class_14658e270__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_144032b40)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_14658e6c0__vf1(((uint64_t)((struct class_14658e6c0 *)__noarg)), &local_18);
    }
    return v3;
}

void sub_144032b40(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146c70898;
    return;
}

void class_146597f20::dtor()
{
    void *v1;

    this->vt = ((struct class_146597f20_vtbl *)((void *)&g_146597f20));
    v1 = (void *)this->f0x40_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    ((struct class_14658e340 *)((struct class_14658e340 *)this))->dtor(); return;
}

void class_14658e340::dtor()
{
    this->vt = ((struct class_14658e340_vtbl *)((void *)&g_14658e340));
    ((struct class_1461a96e0 *)((struct class_1461a96e0 *)((uint64_t)this + 40)))->dtor();
    sub_1427d15d0(((struct class_146209118 *)(this))); return;
}

struct class_14658e340 *class_14658e340::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}

void *class_14658e340::vf3(void *a2)
{
    class_14658e270__vf2(((uint64_t)((struct class_14658e270 *)__noarg)), a2);
    return a2;
}

void *class_14658e270__vf2(uint64_t a1, void *a2)
{
    sub_144032b40(a2);
    return a2;
}

struct class_146597f20 *class_146597f20::deleting_dtor(uint32_t a2)
{
    void *v1;

    this->vt = ((struct class_146597f20_vtbl *)((void *)&g_146597f20));
    v1 = (void *)this->f0x40_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    ((struct class_14658e340 *)((struct class_14658e340 *)this))->dtor();
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}

struct class_14659e650 *class_146597f20__vf24(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c70940));
}

struct class_14659e650 *class_14658e270__vf24(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c70888));
}

struct class_146597f20 *sub_144032ca0(void)
{
    struct class_146597f20 *v1;

    v1 = (struct class_146597f20 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_14658e340 *)((struct class_14658e340 *)v1))->ctor();
        v1->vt = ((struct class_146597f20_vtbl *)((void *)&g_146597f20));
        v1->f0x40_64 = 0;
    }
    return v1;
}

void sub_144032ce0(uint64_t a1, struct class_146597f20 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        ((struct class_14658e340 *)((struct class_14658e340 *)a2))->ctor();
        a2->vt = ((struct class_146597f20_vtbl *)((void *)&g_146597f20));
        a2->f0x40_64 = 0;
    }
    return;
}
