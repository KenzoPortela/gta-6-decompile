#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_144031ed0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/control/control_14006e5d0.h"
#include "americas/src/sub_story/game/peds/peds_1400e8820.h"
#include "americas/src/sub_story/game/renderer/renderer_14012ac20.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f740.h"
#include "americas/src/sub_story/game/task/ai_1404c2ef0.h"
#include "americas/src/sub_story/game/network/network_140863ea0.h"
#include "americas/src/sub_story/game/network/network_1419bd150.h"
#include "americas/src/sub_story/game/streaming/streaming_1422fd1e0.h"
#include "americas/src/sub_story/game/streaming/streaming_142307a10.h"
#include "americas/src/sub_story/game/streaming/streaming_142309db0.h"
#include "americas/src/sub_story/game/network/network_14230a290.h"
#include "americas/src/sub_story/game/network/network_14230a2f0.h"
#include "americas/src/sub_story/game/peds/peds_14402c550.h"
#include "americas/src/sub_story/game/network/network_144031e60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_1457f70d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1457f7120.h"
#include "americas/src/sub_story/game/streaming/streaming_1457f7150.h"
#include "americas/src/sub_story/game/streaming/streaming_14583ef70.h"

int8_t class_14658e930__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_144031fc0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_14658ea00__vf1(((uint64_t)((struct class_14658ea00 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_14658e930__vf2(uint64_t a1, void *a2)
{
    sub_144031fc0(a2);
    return a2;
}

void *sub_144031f30(uint64_t a1, void *a2)
{
    class_14658ea00__vf2(((uint64_t)((struct class_14658ea00 *)__noarg)), a2);
    return a2;
}

void class_14658e930::vf10()
{
    struct s_1422fda60_0 *v1;

    v1 = (struct s_1422fda60_0 *)sub_1404c2ef0();
    sub_1422fda60(v1, this->f0x20_32, this->f0x28_8, 0); return;
}

struct class_14659e650 *class_14658e930__vf24(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c70aa8));
}

void *class_14658ea00__vf2(uint64_t a1, void *a2)
{
    sub_144031fb0(a2);
    return a2;
}

void sub_144031fb0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146c70b08;
    return;
}

void sub_144031fc0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146c70ab8;
    return;
}

int8_t class_14658ea00__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_144031fb0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_14658e6c0__vf1(((uint64_t)((struct class_14658e6c0 *)__noarg)), &local_18);
    }
    return v3;
}

int8_t class_14658e6c0__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_144032050)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_14402c660(((uint64_t)((struct class_146209118 *)__noarg)), &local_18);
    }
    return v3;
}

void sub_144032050(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146c70a00;
    return;
}

struct class_14659e650 *class_14658ea00__vf24(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c70af8));
}

void *class_14658e6c0__vf2(uint64_t a1, void *a2)
{
    sub_144032050(a2);
    return a2;
}

struct class_14659e650 *class_14658e6c0__vf24(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c709f0));
}

struct class_14659e650 *sub_1440320a0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c70a58));
}

void sub_1440320b0(uint64_t a1, struct class_14658e860 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        ((struct class_14658e860 *)(a2))->ctor(); return;
    }
    return;
}

uint64_t class_14658e860::vf10()
{
    uint32_t v1;

    v1 = (uint8_t)sub_144032240(this) != 0 ? (uint32_t)0x72f2a99b : 0xff6220a6;
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140864100)(((struct class_1462f1ef0 *)(this)), v1)));
}

int32_t class_14658e860::vf14()
{
    uint64_t v1;
    uint32_t v2;
    uint8_t local_28[20];

    v1 = sub_144032190(this->f0x20_32);
    if (__builtin_expect(!!((uint8_t)v1 == 0), 0)) {
        ((struct class_1461a9a00 *)((struct class_1461a9a00 *)local_28))->ctor(this->f0x20_32);
        sub_14583f040(((struct s_14131c200_0 *)(sub_1404c2ef0())), ((struct s_14131c280_1 *)(local_28)));
        v2 = *(uint32_u *)&local_28[16];
        sub_140864100(((struct class_1462f1ef0 *)(this)), v2 != 0 ? v2 : 0x728e4b44);
        v1 = v2;
    }
    return v1;
}

void class_14658e860::vf17()
{
    sub_144032210(this->f0x20_32); return;
}

int8_t class_14658e860::vf18()
{
    uint64_t v1;
    uint8_t v2;

    if ((uint8_t)sub_144032190(this->f0x20_32) == 0) {
        v1 = sub_1440321a0(this->f0x20_32);
        v2 = (uint8_t)v1 ^ 1;
    } else {
        v2 = 0;
    }
    return v2;
}

int32_t sub_144032190(uint32_t a1)
{
    return sub_1440321e0(a1);
}

int32_t sub_1440321a0(uint32_t a1)
{
    return sub_1440321b0(a1);
}

int32_t sub_1440321b0(uint32_t a1)
{
    struct s_1440321b0_32 *v1;

    v1 = (struct s_1440321b0_32 *)sub_1404c2ef0();
    return sub_1400e8820(((struct s_1400262f0_0 *)(v1->f0x20_64)), v1->f0x28_16, a1);
}

int32_t sub_1440321e0(uint32_t a1)
{
    struct s_1440321e0_32 *v1;

    v1 = (struct s_1440321e0_32 *)sub_1404c2ef0();
    return sub_14006e5d0(((struct s_1400262f0_0 *)(v1->f0x20_64)), v1->f0x28_16, a1);
}

void sub_144032210(uint32_t a1)
{
    sub_1422fda60(((struct s_14131c200_0 *)(sub_1404c2ef0())), a1, 0, 0); return;
}

int8_t sub_144032240(struct class_14658e860 *a1)
{
    return sub_144032260(((struct s_140001550_33 *)(a1->f0x10_64)), a1->f0x20_32, a1->f0x28_32);
}

int8_t sub_144032260(struct s_1440322d0_1 *a1, uint32_t a2, uint32_t a3)
{
    struct s_1423098c0_0 *v1;
    bool v2;
    uint32_t local_48;
    uint8_t local_44[28];

    v1 = (struct s_1423098c0_0 *)sub_1404c2ef0();
    sub_1440322c0(a1, &local_48);
    sub_142309db0(((struct s_14014ede0_33 *)(local_44)), a3);
    v2 = (uint32_t)sub_1423098a0(v1, a2, local_48, local_44, 0) == 0;
    return v2;
}

void sub_1440322c0(struct s_1440322d0_1 *a1, void *a2)
{
    sub_1440322d0(a2, a1); return;
}

uint64_t sub_1440322d0(void *a1, struct s_1440322d0_1 *a2)
{
    if (a2 == NULL) {
        *(uint32_u *)a1 = 0;
        return   (uint64_t)a1;
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140019da0)(a2->f0x4_32, a1)));
}

struct class_14659e650 *class_14658e790__vf24(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c70a38));
}

struct class_14658e790 *sub_144032300(void)
{
    struct class_14658e790 *v1;

    v1 = (struct class_14658e790 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_14658e790 *)(v1))->ctor();
    }
    return v1;
}

void sub_144032330(uint64_t a1, struct class_14658e790 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        ((struct class_14658e790 *)(a2))->ctor(); return;
    }
    return;
}

struct class_14658e5f0 *sub_144032340(void)
{
    struct class_14658e5f0 *v1;

    v1 = (struct class_14658e5f0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_14658e5f0 *)(v1))->ctor();
    }
    return v1;
}

void sub_144032370(uint64_t a1, struct class_14658e5f0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14658e5f0 *)(a2))->ctor(); return;
}

struct class_14658e5f0 *class_14658e5f0::ctor()
{
    ((struct class_14658ea00 *)((struct class_14658ea00 *)this))->ctor();
    this->vt = ((struct class_14658e5f0_vtbl *)((void *)&g_14658e5f0));
    return this;
}

int8_t class_14658e5f0__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_144032450)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_14658ea00__vf1(((uint64_t)((struct class_14658ea00 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_14658e5f0__vf2(uint64_t a1, void *a2)
{
    sub_144032450(a2);
    return a2;
}

uint64_t class_14658e5f0::vf10()
{
    struct s_144032400_32 *v1;
    uint32_t v2;

    v1 = (struct s_144032400_32 *)sub_1404c2ef0();
    v2 = (uint8_t)sub_14006e5d0(((struct s_1400262f0_0 *)(v1->f0x20_64)), v1->f0x28_16, this->f0x20_32) != 0 ? (uint32_t)0xebd19c80 : 0xff420245;
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140864100)(((struct class_1462f1ef0 *)(this)), v2)));
}

struct class_14659e650 *class_14658e5f0__vf24(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c709d0));
}

void sub_144032450(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146c709e0;
    return;
}
