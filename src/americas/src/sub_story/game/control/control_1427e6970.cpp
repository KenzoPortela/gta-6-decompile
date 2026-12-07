#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1427e6970.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc0e0.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/peds/peds_1401a1a30.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/stats/stats_1405e6f70.h"
#include "americas/src/sub_story/game/network/network_140863ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8c50.h"
#include "americas/src/sub_story/game/system/system_140bd1520.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140ea7190.h"
#include "americas/src/sub_story/game/audio/audio_14194c7d0.h"
#include "americas/src/sub_story/game/audio/audio_14194c830.h"
#include "americas/src/sub_story/game/script/script_14212e360.h"
#include "americas/src/sub_story/game/control/control_14224cc60.h"
#include "americas/src/sub_story/game/frontend/frontend_1422bd7a0.h"
#include "americas/src/sub_story/game/streaming/streaming_142307a10.h"
#include "americas/src/sub_story/game/control/control_1423293e0.h"
#include "americas/src/sub_story/game/control/control_1423c1a70.h"
#include "americas/src/sub_story/game/peds/peds_1427d15e0.h"
#include "americas/src/sub_story/game/network/network_142a270a0.h"
#include "americas/src/sub_story/game/peds/peds_14402c550.h"
#include "americas/src/sub_story/game/network/network_14402cc00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_1457b8390.h"
#include "americas/src/sub_story/game/peds/peds_1457b83a0.h"
#include "americas/src/sub_story/game/control/control_1457e55e0.h"
#include "americas/src/sub_story/game/control/control_1457e55f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1458d6ab0.h"
#include "americas/src/sub_story/game/script/script_1459af8c0.h"
#include "americas/src/sub_story/game/streaming/streaming_145a84f50.h"

uint64_t sub_1427e6970(uint64_t a1, struct class_1462f4260 *a2)
{
    return ((struct class_1462f4260 *)(a2))->dtor();
}

uint64_t class_1462f4260::dtor()
{
    void *v1;

    this->vt = ((struct class_1462f4260_vtbl *)((void *)&g_1462f4260));
    v1 = (void *)this->f0x38_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    return ((struct class_1462edae0 *)((struct class_1462edae0 *)this))->dtor();
}

uint64_t class_1462edae0::dtor()
{
    void *v1;

    this->vt = ((struct class_1462edae0_vtbl *)((void *)&g_1462edae0));
    v1 = (void *)this->f0x28_64;
    if (v1 != NULL) {
        VCALL(v1, 4)(v1, 1);
    }
    return ((struct class_146209118 *)((struct class_146209118 *)this))->dtor();
}

struct class_1462edae0 *class_1462edae0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}

int8_t class_1462edae0__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1427e6c20)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_14402c660(((uint64_t)((struct class_146209118 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1462edae0__vf2(uint64_t a1, void *a2)
{
    sub_1427e6c20(a2);
    return a2;
}

uint64_t class_1462edae0::vf10()
{
    if (this->f0x34_32 != 2) {
        sub_1427e6bd0(this);
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140864100)(((struct class_1462f1ef0 *)(this)), 0x4bcd2941)));
}

void class_1462edae0::vf19()
{
    if (this->f0x34_32 == 2) {
        sub_1427e6bd0(this); return;
    }
    return;
}

uint64_t sub_1427e6ad0(uint64_t a1, uint64_t a2)
{
    uint64_t v1;

    if (__builtin_expect(!!(*(int32_u *)&g_1478af158 <= *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 1)) {
        return *(uint32_u *)&g_14999ac10 == (uint32_t)a2 ? (uint64_t)&g_1478af148 : 0;
    }
    sub_1455db8cc(&g_1478af158);
    a2 = (uint32_t)a2;
    if (*(uint32_u *)&g_1478af158 == -1) {
        *(uint128_u *)&g_1478af148 = 0;
        v1 = sub_144d9c140(4, 4);
        *(uint64_u *)&g_1478af150 = v1;
        if (v1 == 0) {
            __trap("bp");
        }
        *(uint32_u *)&g_1478af148 = 1;
        *(uint32_u *)v1 = 0x4bcd2941;
        *(uint32_u *)&g_1478af14c = 1;
        atexit(sub_1427e6b90);
        sub_1455db934(&g_1478af158);
    }
    return *(uint32_u *)&g_14999ac10 == (uint32_t)a2 ? (uint64_t)&g_1478af148 : 0;
}

void sub_1427e6b90(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1478af14c = 0;
    v1 = *(uint64_u *)&g_1478af150;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1478af148 = 0;
    *(uint64_u *)&g_1478af150 = 0;
    return;
}

void sub_1427e6bd0(struct class_1462edae0 *a1)
{
    uint32_t v1;
    struct s_14224cd60_0 *v2;
    uint8_t local_40[48];

    v1 = a1->f0x20_32;
    if (v1 != -1) {
        v2 = ((struct s_14224cd60_0 *)(*(ptr_u *)&g_147f00518));
        ((struct class_1461ca340 *)((struct class_1461ca340 *)local_40))->ctor_2(v1, ((char *)((void *)a1)) + 48, a1->f0x28_64);
        sub_14224cd60(v2, ((struct s_140004ce0_1 *)(local_40)));
        ((struct class_1461ca280 *)((struct class_1461ca280 *)local_40))->dtor();
    }
    return;
}

void sub_1427e6c20(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_1469176c0;
    return;
}

struct class_1462f4260 *class_1462f4260::deleting_dtor(uint32_t a2)
{
    void *v1;

    this->vt = ((struct class_1462f4260_vtbl *)((void *)&g_1462f4260));
    v1 = (void *)this->f0x38_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    ((struct class_1462edae0 *)((struct class_1462edae0 *)this))->dtor();
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}

uint64_t class_1462f4260::vf6()
{
    void *v1;

    v1 = (void *)this->f0x38_64;
    return VCALL(v1, 6)(v1);
}

uint64_t class_1462f4260::vf7()
{
    sub_1457b83a0(((struct class_1462f1ef0 *)(this)));
    return sub_1457b8390(((void *)(this->f0x38_64)));
}

uint64_t class_1462f4260::vf8()
{
    return sub_1459af8c0(((void *)(this->f0x38_64)));
}

uint64_t class_1462f4260::vf9()
{
    return sub_1457e55e0(((void *)(this->f0x38_64)));
}

uint64_t class_1462f4260::vf10()
{
    ((struct class_1462edae0 *)((struct class_1462edae0 *)this))->vf10();
    return sub_1457e55f0(((void *)(this->f0x38_64)));
}

uint64_t class_1462f4260::vf11()
{
    return sub_145a84f50(((struct s_14132fc50_39 *)(this->f0x38_64)));
}

uint64_t class_1462f4260::vf12()
{
    uint64_t rdx;

    return sub_14402ed80(((void *)(this->f0x38_64)), rdx);
}

uint64_t class_1462f4260::vf13()
{
    uint64_t rdx;

    return sub_14402edc0(((struct s_14402edc0_0 *)(this->f0x38_64)), rdx);
}

__regs_t class_1462f4260::vf14()
{
    uint128_t v1;
    uint64_t v2;
    uint32_t v3;
    uint32_t local_1c;

    ((uint64_t (*)(FD_ANYARGS))class_14630dd50__vf2)((struct class_14630dd50 *)this->f0x38_64,   &v1);
    v2 = sub_14402ed60(this->f0x18_32);
    if ((uint8_t)v2 == 0) {
        v3 = *(uint32_u *)(this->f0x38_64 + 24);
        v2 = sub_14402ed60(v3);
        if ((uint8_t)v2 != 0) {
            sub_140019da0(v3, &local_1c);
            return __tailcall(sub_140864100(((struct class_1462f1ef0 *)(this)), local_1c));
        }
    }
    return __regs(  v2,   v1);
}

uint64_t class_1462f4260::vf15()
{
    return sub_1401a1a30(((void *)(this->f0x38_64)));
}

uint64_t class_1462f4260::vf16()
{
    return ((struct class_14639b400 *)((struct class_14639b400 *)this->f0x38_64))->sub_1408e8c50();
}

uint64_t class_1462f4260::vf17()
{
    return sub_142a299d0(((void *)(this->f0x38_64)));
}

uint64_t class_1462f4260::vf18()
{
    return sub_1405e7a70(((void *)(this->f0x38_64)));
}

uint64_t class_1462f4260::vf19()
{
    ((struct class_1462edae0 *)((struct class_1462edae0 *)this))->vf19();
    return sub_14212e360(((void *)(this->f0x38_64)));
}

uint64_t class_1462f4260::vf22()
{
    return sub_1458d6ab0(((struct s_14402edc0_0 *)(this->f0x38_64)), this->f0x10_64);
}

uint64_t class_1462f4260::vf23()
{
    return ((struct class_146343eb0 *)((struct class_146343eb0 *)this->f0x38_64))->vf4();
}

struct class_14659e650 *class_1462f4260__vf24(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146917740));
}

struct class_1462edbb0 *class_1462edbb0::deleting_dtor(uint32_t a2)
{
    ((struct class_1462f4260 *)((struct class_1462f4260 *)this))->dtor();
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}

int8_t class_1462edbb0::vf1(void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_20;
    uint32_t local_1c;

    ((void (*)(FD_ANYARGS))sub_1427e6ec0)(&local_1c,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_1c == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_20 = v2;
        v3 = class_1462edae0__vf1(((uint64_t)((struct class_1462edae0 *)__noarg)), &local_20);
    }
    return v3;
}

void *class_1462edbb0__vf2(uint64_t a1, void *a2)
{
    sub_1427e6ec0(a2);
    return a2;
}

void *class_1462edbb0::vf3(void *a2)
{
    class_1462edae0__vf2(((uint64_t)((struct class_1462edae0 *)__noarg)), a2);
    return a2;
}

void sub_1427e6ec0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146917770;
    return;
}

struct class_1462f4260 *sub_1427e6ed0(void)
{
    struct class_1462f4260 *v1;

    v1 = (struct class_1462f4260 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        ((struct class_1462edae0 *)((struct class_1462edae0 *)v1))->ctor();
        v1->vt = ((struct class_1462f4260_vtbl *)((void *)&g_1462f4260));
        v1->f0x38_64 = 0;
    }
    return v1;
}

void sub_1427e6f10(uint64_t a1, struct class_1462f4260 *a2)
{
    if (a2 != NULL) {
        ((struct class_1462edae0 *)((struct class_1462edae0 *)a2))->ctor();
        a2->vt = ((struct class_1462f4260_vtbl *)((void *)&g_1462f4260));
        a2->f0x38_64 = 0;
    }
    return;
}
