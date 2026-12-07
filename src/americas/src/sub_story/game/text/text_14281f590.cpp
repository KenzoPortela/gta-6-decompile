#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14281f590.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/task/ai_14014c9a0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/network/network_140283720.h"
#include "americas/src/sub_story/game/streaming/streaming_140466080.h"
#include "americas/src/sub_story/game/audio/audio_140888b00.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"
#include "americas/src/sub_story/game/physics/physics_141426a70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1427f9b60.h"
#include "americas/src/sub_story/game/peds/peds_1427fb870.h"
#include "americas/src/sub_story/game/peds/peds_1428049d0.h"
#include "americas/src/sub_story/game/peds/peds_142db6380.h"
#include "americas/src/sub_story/game/camera/camera_1438bff10.h"
#include "americas/src/sub_story/game/streaming/streaming_1438bff30.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb1320.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/peds/peds_1454ba4b0.h"
#include "americas/src/sub_story/game/text/text_145a7f7d0.h"

struct class_1462f97f0 *class_1462f97f0::ctor(struct s_1400016d0_33 *a2, uint64_t a3, uint8_t a4)
{
    uint8_t v1;

    ((struct class_1462f76c0 *)((struct class_1462f76c0 *)this))->ctor_2(a2, 6, ((struct s_140141810_42 *)(a3)), a4);
    this->vt = ((struct class_1462f97f0_vtbl *)((void *)&g_1462f97f0));
    v1 = rol8(this->f0xab_8, 3);
    this->f0xaa_8 = ror8(239, (v1 | 4) & 0x1f) ^ v1;
    return this;
}

int8_t class_1462f97f0__vf0(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xc2fa3987) | (a2 == 0x11be3949);
}

void *class_1462f97f0__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x11be3949;
    return a2;
}

struct class_1462f97f0 *class_1462f97f0::vf3(uint32_t a2)
{
    struct s_14281f610_32 *v1;
    int32_t v2, v4, v5, v6, v8;
    uint64_t v3, v7, v9;
    bool v10;

    this->ctor_2();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1478b0078));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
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
        sub_140189080(v1, this);
    }
    return this;
}

uint64_t class_1462f97f0::vf12(struct s_1400016d0_33 *a2)
{
    struct s_1454ba4b0_1 *v1;
    uint8_t local_58[72];

    ((struct class_1462f76c0 *)((struct class_1462f76c0 *)this))->vf12(a2);
    v1 = (struct s_1454ba4b0_1 *)sub_14281f880((__clobbered_rcx & 0xffffffffffffff00) | this->f0xa9_8, a2->f0x9c_32);
    if (__builtin_expect(!!((uint8_t)(uint64_t)v1 != 0), 1)) {
        sub_145224aa0(((struct s_1400ff690_0 *)(local_58)), a2);
        v1 = (struct s_1454ba4b0_1 *)sub_140c87100(((struct s_140d24360_0 *)(*(uint64_u *)&g_14a9b3e18)), 0x6ebe30c4, ((struct s_1404e9720_34 *)(local_58)));
    }
    return (uint64_t)v1;
}

struct s_140001440_32 *class_1462f97f0::vf15()
{
    struct s_14281f740_16 *v1;

    ((struct class_1462f76c0 *)((struct class_1462f76c0 *)this))->vf15();
    v1 = (struct s_14281f740_16 *)this->f0x108_64;
    if (__builtin_expect(!!(v1 == NULL || (this->f0xa9_8 & 2) == 0), 1)) {
        return v1;
    }
    return ((struct s_140001440_32 *)(sub_1438c0820(v1->f0x9c_32)));
}

int8_t class_1462f97f0::vf18(uint64_t a2, void *a3, void *a4)
{
    struct s_14281f780_32 *v1;
    uint64_t v2;
    uint8_t v3;

    v1 = ((struct s_1400016d0_32 *)(*(ptr_u *)&g_14a9b3e18));
    v2 = sub_14014c9a0(v1->f0xe94_32, ((void *)(v1->f0xe98_64)), 0x6ebe30c4);
    *(uint8_t *)a3 = v2;
    if ((uint8_t)v2 == 0) {
        if ((this->f0xa9_8 & 2) == 0) {
            v3 = (this->f0xac_8 & 2) == 0;
            *(uint8_t *)a4 = v3;
            return 1;
        }
    }
    v3 = 0;
    *(uint8_t *)a4 = v3;
    return 1;
}

void *class_1462f97f0::vf62(void *a2)
{
    uint32_t v1, v2;
    uint64_t v3;
    struct s_14281f7e0_34 *v4;
    uint32_t local_1c;

    ((struct class_1462f76c0 *)((struct class_1462f76c0 *)this))->vf62(&local_1c);
    v1 = local_1c;
    if (v1 != 0) {
        v2 = v1;
        *(uint32_u *)a2 = v2;
        return a2;
    }
    if ((this->f0xa9_8 & 2) != 0) {
        v3 = sub_140466080(this->f0xd8_32, this->f0xdc_32);
        if ((uint32_t)sub_144dc06c0((uint32_t)v3) >= 1250) {
            v4 = (struct s_14281f7e0_34 *)sub_142db6380(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(*(uint32_u *)(this->f0x108_64 + 156)) + 1616))));
            if (v4 == NULL || (v4->f0xd0_32 & 0x1fc0000) != 0xc0000) {
                v2 = 0x119edc8e;
                *(uint32_u *)a2 = v2;
                return a2;
            }
        }
    }
    v2 = 0;
    *(uint32_u *)a2 = v2;
    return a2;
}

int32_t sub_14281f880(uint32_t a1, uint32_t a2)
{
    struct s_14281f880_33 *v1;

    if ((uint8_t)sub_140005970(a1) != 0) {
        if ((uint8_t)sub_144eb1320(a2) != 0) {
            v1 = (struct s_14281f880_33 *)sub_142db6380(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(a2) + 1616))));
            if (v1 != NULL) {
                return sub_1438bff10(v1->f0xd0_32, v1->f0xd4_32);
            }
        }
    }
    return 0;
}

void class_1462f97f0::ctor_2()
{
    uint8_t local_58[72];

    this->vt = ((struct class_1462f97f0_vtbl *)((void *)&g_1462f97f0));
    sub_145224aa0(((struct s_1400ff690_0 *)(local_58)), ((struct s_1400016d0_33 *)(this->f0x108_64)));
    sub_141426a70(((struct s_1405054d0_0 *)(*(uint64_u *)&g_14a9b3e18)), 0x6ebe30c4, ((struct s_1404e9720_34 *)(local_58)));
    ((struct class_1462f76c0 *)((struct class_1462f76c0 *)this))->ctor();
    return;
}
