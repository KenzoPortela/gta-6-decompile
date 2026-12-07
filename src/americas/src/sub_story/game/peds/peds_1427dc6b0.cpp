#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1427dc6b0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/network/network_140863ea0.h"
#include "americas/src/sub_story/game/peds/peds_14150e4b0.h"
#include "americas/src/sub_story/game/weapons/weapons_14150e5f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422fd1e0.h"
#include "americas/src/sub_story/game/streaming/streaming_14235b1b0.h"
#include "americas/src/sub_story/game/peds/peds_1427d1900.h"
#include "americas/src/sub_story/game/peds/peds_1427d1970.h"
#include "americas/src/sub_story/game/script/script_1427d8ee0.h"
#include "americas/src/sub_story/game/streaming/streaming_1427dad80.h"
#include "americas/src/sub_story/game/script/script_1427dc640.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int8_t class_1462f11f0::vf1(void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_20;
    uint32_t local_1c;

    ((void (*)(FD_ANYARGS))sub_1427dc730)(&local_1c,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_1c == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_20 = v2;
        v3 = class_1462f2660__vf1(((uint64_t)((struct class_1462f2660 *)__noarg)), &local_20);
    }
    return v3;
}

void *class_1462f11f0__vf2(uint64_t a1, void *a2)
{
    sub_1427dc730(a2);
    return a2;
}

uint64_t class_1462f11f0::vf8()
{
    ((struct class_1462f2660 *)((struct class_1462f2660 *)this))->vf8();
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140864100)(((struct class_1462f1ef0 *)(this)), 0x4bcd2941)));
}

void sub_1427dc730(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146919728;
    return;
}

struct class_14659e650 *class_1462f5240__vf24(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1469196f8));
}

struct class_1462f5240 *sub_1427dc750(void)
{
    struct class_1462f5240 *v1;

    v1 = (struct class_1462f5240 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_14658e0b0 *)((struct class_14658e0b0 *)v1))->ctor();
        v1->vt = ((struct class_1462f5240_vtbl *)((void *)&g_1462f5240));
    }
    return v1;
}

void sub_1427dc790(uint64_t a1, struct class_1462f5240 *a2)
{
    if (a2 != NULL) {
        ((struct class_14658e0b0 *)((struct class_14658e0b0 *)a2))->ctor();
        a2->vt = ((struct class_1462f5240_vtbl *)((void *)&g_1462f5240));
    }
    return;
}

int8_t class_1462f5240::vf1(void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_20;
    uint32_t local_1c;

    ((void (*)(FD_ANYARGS))sub_1427dc880)(&local_1c,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_1c == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_20 = v2;
        v3 = class_1462f3750__vf1(((uint64_t)((struct class_1462f3750 *)__noarg)), &local_20);
    }
    return v3;
}

void *class_1462f5240__vf2(uint64_t a1, void *a2)
{
    sub_1427dc880(a2);
    return a2;
}

int32_t class_1462f5240__vf8(void)
{
    uint32_t local_1c;
    uint64_t local_18;

    local_1c = 0x72417e17;
    ((struct class_1466878a0 *)((struct class_1466878a0 *)&local_18))->ctor(&local_1c);
    local_18 = (uint64_t)&g_1462f3480;
    return sub_1427dae30(((struct s_14131c280_1 *)(&local_18)));
}

void class_1462f3480::vf8(struct s_140004ce0_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x0_64 = (uint64_t)&g_1466878a0;
        a2->f0x8_32 = this->f0x8_32;
        a2->f0x0_64 = (uint64_t)&g_1462f3480;
    }
    return;
}

void sub_1427dc880(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146919708;
    return;
}
