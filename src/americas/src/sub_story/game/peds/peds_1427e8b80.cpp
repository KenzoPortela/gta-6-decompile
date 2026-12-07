#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1427e8b80.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f560.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f740.h"
#include "americas/src/sub_story/game/scene/scene_1405389d0.h"
#include "americas/src/sub_story/game/network/network_140863ea0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b14a60.h"
#include "americas/src/sub_story/game/streaming/streaming_141b16440.h"
#include "americas/src/sub_story/game/system/system_141b50840.h"
#include "americas/src/sub_story/game/system/system_141b50880.h"
#include "americas/src/sub_story/game/stats/stats_14220c960.h"
#include "americas/src/sub_story/game/system/system_14220eeb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1422de2f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422fd1e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1423585b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14235a570.h"
#include "americas/src/sub_story/game/peds/peds_1427d1900.h"
#include "americas/src/sub_story/game/peds/peds_1427d1970.h"
#include "americas/src/sub_story/game/renderer/renderer_1427e8b70.h"
#include "americas/src/sub_story/game/script/ScriptSaveBlock.h"
#include "americas/src/sub_story/game/network/network_14402cc00.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/script/script_1453d54b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14583ef70.h"
#include "americas/src/sub_story/game/frontend/frontend_1458701e0.h"

int8_t class_1462ecf60::vf1(void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_20;
    uint32_t local_1c;

    ((void (*)(FD_ANYARGS))sub_1427e8e60)(&local_1c,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_1c == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_20 = v2;
        v3 = class_1462f2660__vf1(((uint64_t)((struct class_1462f2660 *)__noarg)), &local_20);
    }
    return v3;
}

void *class_1462ecf60__vf2(uint64_t a1, void *a2)
{
    sub_1427e8e60(a2);
    return a2;
}

uint64_t class_1462ecf60::vf8()
{
    ((struct class_1462f2660 *)((struct class_1462f2660 *)this))->vf8();
    return sub_141b50880(((void *)(*(uint64_u *)&g_1478aef10)), 9, 6.0f);
}

uint64_t class_1462ecf60::vf14()
{
    uint64_t v1;
    struct class_146194cc0 *v2;
    uint8_t v3;

    ((struct class_1462f2660 *)((struct class_1462f2660 *)this))->vf14();
    v1 = sub_14402ed60(this->f0x18_32);
    if ((uint8_t)v1 != 0) {
        return v1;
    }
    v1 = sub_14220c960(__noarg, __noarg);
    if ((uint8_t)v1 != 0) {
        return sub_1427e8d20(this);
    }
    if (this->f0x68_64 == 0) {
        v2 = ((struct class_146194cc0 *)(*(ptr_u *)(*(uint64_u *)&g_14aad3ce0 + 8)));
        v3 = *(uint8_t *)(*(uint64_u *)&g_14aad4500 + 32);
        v1 = v2->vt->vf17(v2);
        if ((uint8_t)v1 != 0 && v3 != 0) {
            return sub_1427e8d50(this);
        }
    }
    return v1;
}

uint64_t class_1462ecf60::vf19()
{
    ((struct class_1462f2660 *)((struct class_1462f2660 *)this))->vf19();
    return sub_141b50840(((void *)(*(uint64_u *)&g_1478aef10)), 9);
}

void class_1462ecf60::vf31(uint32_t a2)
{
    if (a2 == 0xbecd815a) {
        sub_1427e8cc0(); return;
    }
    return;
}

int32_t sub_1427e8cc0(void)
{
    struct s_141b15010_0 *v1;
    uint32_t local_1c;
    uint64_t local_18;

    local_1c = 0xbaab6434;
    ((struct class_1466878a0 *)((struct class_1466878a0 *)&local_18))->ctor(&local_1c);
    v1 = ((struct s_14131c200_0 *)(*(ptr_u *)&g_149e24e10));
    local_18 = (uint64_t)&g_1462f3390;
    return sub_14583f040(v1, ((struct s_14131c280_1 *)(&local_18)));
}

void class_1462f3390::vf8(struct s_140004ce0_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x0_64 = (uint64_t)&g_1466878a0;
        a2->f0x8_32 = this->f0x8_32;
        a2->f0x0_64 = (uint64_t)&g_1462f3390;
    }
    return;
}

int32_t sub_1427e8d20(struct class_1462ecf60 *a1)
{
    sub_140864100(((struct class_1462f1ef0 *)(a1)), 0x728e4b44);
    sub_141b50840(((void *)(*(uint64_u *)&g_1478aef10)), 9);
    return sub_1427e8cc0();
}

uint64_t sub_1427e8d50(struct class_1462ecf60 *a1)
{
    struct class_146194cc0 *v1;
    uint64_t v2;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;

    if (__builtin_expect(!!((uint8_t)sub_1428bb380() == 0), 0)) {
        v1 = ((struct class_146194cc0 *)(*(ptr_u *)(*(uint64_u *)&g_14aad3ce0 + 8)));
        v2 = v1->vt->vf18(v1);
        sub_1422de2f0(((struct s_14041e810_0 *)(*(uint64_u *)&g_1478aef18)), (uint8_t)v2);
        sub_1458701f0((uint8_t)v2 ^ 1);
        sub_140864100(((struct class_1462f1ef0 *)(a1)), (uint8_t)v2 != 0 ? (uint32_t)0x728e4b44 : 0x4bcd2941);
        if ((uint8_t)v2 == 1) {
            sub_1427e8cc0();
        }
    } else {
        if (a1->f0x68_64 == 0) {
            sub_1428bb3a0(&local_20);
            sub_1427d2200(((struct class_1462f2660 *)(a1)), 0x7f7a6ad6, local_20);
            sub_1428bb3a0(&local_24);
            sub_14220f1e0(0xfac6008d, local_24);
        } else {
            sub_1428bb3a0(&local_1c);
            sub_1427e8e30(a1, local_1c);
        }
        sub_1428bb3e0();
    }
    return sub_141b50840(((void *)(*(uint64_u *)&g_1478aef10)), 9);
}

void sub_1427e8e30(struct class_1462ecf60 *a1, uint32_t a2)
{
    struct s_1423599c0_0 *v1;

    sub_144ec8b40();
    v1 = (struct s_1423599c0_0 *)sub_1453d54b0();
    sub_142359990(v1, a1->f0x68_64, a2); return;
}

void sub_1427e8e60(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_1469170d8;
    return;
}
