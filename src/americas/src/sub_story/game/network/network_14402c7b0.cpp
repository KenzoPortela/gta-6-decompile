#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14402c7b0.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc0e0.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/network/network_140863ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a69160.h"
#include "americas/src/sub_story/game/control/control_1417f8560.h"
#include "americas/src/sub_story/game/network/network_142319ef0.h"
#include "americas/src/sub_story/game/peds/peds_14402c550.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/control/control_1457e5640.h"

struct class_14658f190 *sub_14402c7b0(struct class_14658f190 *a1, uint32_t a2)
{
    sub_14402c930(a1);
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(a1)));
    }
    return a1;
}

int8_t class_14658f0c0__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_14402c8e0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_14658f190__vf1(((uint64_t)((struct class_14658f190 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_14658f0c0__vf2(uint64_t a1, void *a2)
{
    sub_14402c8e0(a2);
    return a2;
}

void *sub_14402c840(uint64_t a1, void *a2)
{
    class_14658f190__vf2(((uint64_t)((struct class_14658f190 *)__noarg)), a2);
    return a2;
}

int8_t class_14658f190::vf17()
{
    return ((struct class_14658f0c0 *)((struct class_14658f0c0 *)this))->vf18();
}

int8_t class_14658f0c0::vf18()
{
    return sub_14402c880(this);
}

int8_t sub_14402c880(struct class_14658f0c0 *a1)
{
    uint8_t v1;
    uint8_t local_11;

    sub_142319ef0(&local_11, ((void *)(a1->f0x20_64)), a1->f0x28_16);
    v1 = local_11;
    a1->f0x30_8 = v1;
    return sub_140a69620(v1);
}

void *class_14658f190__vf2(uint64_t a1, void *a2)
{
    sub_14402c8d0(a2);
    return a2;
}

void sub_14402c8d0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146c71388;
    return;
}

void sub_14402c8e0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146c712c8;
    return;
}

int8_t class_14658f190__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_14402c8d0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_14402c660(((uint64_t)((struct class_146209118 *)__noarg)), &local_18);
    }
    return v3;
}

void sub_14402c930(struct class_14658f190 *a1)
{
    ((struct class_14658f190 *)(a1))->dtor(); return;
}

void class_14658f190::dtor()
{
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3, v4, v6;
    uint64_t local_28;

    this->vt = ((struct class_14658f190_vtbl *)((void *)&g_14658f190));
    ((struct class_14658f0c0 *)((struct class_14658f0c0 *)this))->vf18();
    v1 = this->f0x28_16;
    if (v1 != 0) {
        v2 = (void *)this->f0x20_64;
        v3 = (uint32_t)v1 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(((char *)(v2)) + v4);
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1);
            }
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    if (this->f0x2a_16 != 0) {
        v6 = this->f0x20_64;
        sub_144fc9930(&local_28, 0);
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        sub_144fd9d80(local_28);
    }
    ((struct class_146209118 *)((struct class_146209118 *)this))->dtor();
    return;
}

struct class_14658f190 *class_14658f190::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}

struct class_14659e650 *class_14658f190__vf24(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c71378));
}

struct class_14658eff0 *sub_14402ca10(void)
{
    struct class_14658eff0 *v1;

    v1 = (struct class_14658eff0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        ((struct class_14658eff0 *)(v1))->ctor();
    }
    return v1;
}

void sub_14402ca40(uint64_t a1, struct class_14658eff0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14658eff0 *)(a2))->ctor(); return;
}

struct class_14658eff0 *class_14658eff0::ctor()
{
    ((struct class_14658f190 *)((struct class_14658f190 *)this))->ctor();
    this->vt = ((struct class_14658eff0_vtbl *)((void *)&g_14658eff0));
    return this;
}

int8_t class_14658eff0__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_14402cb10)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_14658f190__vf1(((uint64_t)((struct class_14658f190 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_14658eff0__vf2(uint64_t a1, void *a2)
{
    sub_14402cb10(a2);
    return a2;
}

int8_t class_14658eff0::vf9()
{
    sub_1457e5640(((struct class_14658f190 *)(this)));
    sub_140864100(((struct class_1462f1ef0 *)(this)), 0x4bcd2941);
    return 1;
}

struct class_14659e650 *class_14658eff0__vf24(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c71268));
}

void sub_14402cb10(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146c71278;
    return;
}
