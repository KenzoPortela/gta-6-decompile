#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14599d380.h"
#include "americas/src/sub_story/game/stats/stats_14003abe0.h"
#include "americas/src/sub_story/game/system/system_14006be10.h"
#include "americas/src/sub_story/game/network/network_140091b00.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/stats/stats_140392b00.h"
#include "americas/src/sub_story/game/network/network_14089ffb0.h"
#include "americas/src/sub_story/game/physics/physics_140c01bd0.h"
#include "americas/src/sub_story/game/network/network_140cad320.h"
#include "americas/src/sub_story/game/network/network_14180fed0.h"
#include "americas/src/sub_story/game/network/network_14180fee0.h"
#include "americas/src/sub_story/game/network/network_141810000.h"
#include "americas/src/sub_story/game/network/network_141a157d0.h"
#include "americas/src/sub_story/game/stats/stats_141ba5280.h"
#include "americas/src/sub_story/game/frontend/frontend_141c9bf90.h"
#include "americas/src/sub_story/game/network/network_1432402b0.h"
#include "americas/src/sub_story/game/physics/physics_144c6ace0.h"
#include "americas/src/sub_story/game/peds/peds_1456acbd0.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"
#include "americas/src/sub_story/game/network/network_145896050.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"

struct s_14599d380_0 *sub_14599d380(struct s_14599d380_0 *a1)
{
    void *v1;

    a1->f0x8_64 = 127;
    a1->f0x10_32 = 0;
    a1->f0x0_64 = 0xffffffff00000000;
    a1->f0x1c_32 = 1000;
    sub_14599d430(((struct s_14599d430_0 *)(((char *)((void *)a1)) + 32)));
    sub_14599d430(((struct s_14599d430_0 *)(((char *)((void *)a1)) + 3872)));
    sub_14599d430(((struct s_14599d430_0 *)(((char *)((void *)a1)) + 7712)));
    ((struct class_1463dbf98 *)((struct class_1463dbf98 *)((uint64_t)a1 + 0x2d20)))->ctor();
    v1 = ((char *)((void *)a1)) + 0x2d98;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    sub_14599d420(a1, v1);
    a1->f0x2d90_64 = (uint64_t)a1;
    a1->f0x2dc8_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 0x2db8) = 0;
    return a1;
}

void *sub_14599d420(void *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_1456acbd0;
    return a1;
}

struct s_14599d430_0 *sub_14599d430(struct s_14599d430_0 *a1)
{
    void *v1;
    uint64_t v2, v3;
    uint8_t local_f0[15];
    uint8_t local_e1[89];
    uint8_t local_88[15];
    uint8_t local_79[89];

    ((struct class_146546e30 *)((struct class_146546e30 *)a1))->ctor_2();
    v1 = ((char *)((void *)a1)) + 3504;
    v2 = (uint64_t)local_79 & 0xfffffffffffffff0;
    if (v2 != 0) {
        *(ptr_u *)v2 = (void *)sub_141ba5280;
        *(ptr_u *)(v2 + 16) = a1;
    }
    *(ptr_u *)&local_79[65] = (void *)sub_145896050;
    *(ptr_u *)&local_79[73] = (void *)sub_14599d590;
    *(ptr_u *)&local_79[81] = (void *)sub_145955790;
    sub_14599d4f0(((struct s_14599d4f0_0 *)(v1)), ((struct s_14006be10_32 *)(local_88)));
    v3 = (uint64_t)local_e1 & 0xfffffffffffffff0;
    if (v3 != 0) {
        *(ptr_u *)v3 = (void *)sub_143240830;
        *(ptr_u *)(v3 + 16) = a1;
    }
    *(ptr_u *)&local_e1[65] = (void *)sub_145896050;
    *(ptr_u *)&local_e1[73] = (void *)sub_14599d590;
    *(ptr_u *)&local_e1[81] = (void *)sub_145955790;
    sub_14599d4f0(((struct s_14599d4f0_0 *)(((char *)((void *)a1)) + 3664)), ((struct s_14006be10_32 *)(local_f0)));
    a1->f0xef0_8 = 3;
    a1->f0xef4_64 = 0xffffffffffffffff;
    return a1;
}

struct s_14599d4f0_0 *sub_14599d4f0(struct s_14599d4f0_0 *a1, struct s_14599d4f0_1 *a2)
{
    uint64_t v1, v2;

    v1 = a2->f0x58_64;
    if (v1 != 0) {
        ((fn_t)v1)(((uint64_t)a1 + 15) & 0xfffffffffffffff0, ((uint64_t)a2 + 15) & 0xfffffffffffffff0);
    }
    a1->f0x50_64 = a2->f0x50_64;
    a1->f0x58_64 = v1;
    a1->f0x60_64 = a2->f0x60_64;
    a1->f0x68_64 = 0;
    sub_140091b00(((char *)((void *)a1)) + 112);
    a1->f0x90_64 = 0;
    a1->f0x9c_16 = 0xffff;
    a1->f0x9e_8 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 128) = 0x1770000007d0;
    *(uint64_u *)(((char *)((void *)a1)) + 136) = 0;
    a1->f0x98_8 = 1;
    v2 = a2->f0x60_64;
    if (v2 != 0) {
        ((fn_t)v2)(((uint64_t)a2 + 15) & 0xfffffffffffffff0);
    }
    return a1;
}

void sub_14599d590(struct s_14599d590_0 *a1, struct s_14599d590_1 *a2)
{
    if (a1 != NULL) {
        a1->f0x0_64 = a2->f0x0_64;
        a1->f0x8_8 = a2->f0x8_8;
        a1->f0x9_8 = a2->f0x9_8;
        a1->f0x10_64 = a2->f0x10_64;
    }
    return;
}

struct class_146546e30 *class_146546e30::ctor_2()
{
    void *v1;

    sub_141c9bf90(((struct class_146187b70 *)(this)));
    this->vt = ((struct class_146546e30_vtbl *)((void *)&g_146546e30));
    this->f0x38_64 = 127;
    this->f0x30_64 = 0xffffffff00000000;
    this->f0x40_32 = 0;
    this->f0x4c_64 = 0xffffffff000003e8;
    this->f0x54_32 = 0xfffffff;
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 88)), 0, 0);
    sub_14599d750(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 104)));
    v1 = ((char *)((void *)this)) + 3444;
    *(v256_u *)(((char *)((void *)this)) + 3392) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 3408) = v256(0, 0, 0, 0);
    sub_141a157d0(((struct s_14003ac60_0 *)(v1)));
    this->f0xd9c_32 = 0;
    this->f0xda0_16 = 0xffff;
    this->f0xda2_8 = 0;
    this->f0xda4_32 = 0;
    this->f0xda8_8 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 3416) = 0x1770000007d0;
    *(uint64_u *)(((char *)((void *)this)) + 3424) = 0;
    this->f0xd70_8 = 1;
    sub_14599d690(((struct s_14003ac60_0 *)(v1)));
    ((struct class_1463a01e0 *)((struct class_1463a01e0 *)v1))->vf30();
    return this;
}

void sub_14599d690(struct s_14599d6a0_0 *a1)
{
    sub_14599d6a0(a1, 0xdbba0, 0xdbba0); return;
}

void sub_14599d6a0(struct s_14599d6a0_0 *a1, int32_t a2, int32_t a3)
{
    uint32_t v1;

    v1 = a3 - a2;
    if (__builtin_expect(!!(a3 < a2), 0)) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb4908)), 1, 460, 0x972b45c3); return;
    }
    a1->f0xc_32 = a2;
    a1->f0x10_32 = a3;
    a1->f0x14_32 = v1;
    sub_14180fed0(a1);
    sub_14180fee0(a1); return;
}

struct class_1463dbf98 *class_1463dbf98::ctor()
{
    void *v1;

    sub_141c9bf90(((struct class_146187b70 *)(this)));
    v1 = ((char *)((void *)this)) + 64;
    this->vt = ((struct class_1463dbf98_vtbl *)((void *)&g_1463dbf98));
    *(uint64_u *)(((char *)((void *)this)) + 48) = 0xfffffffffffffff;
    *(uint64_u *)(((char *)((void *)this)) + 56) = 0;
    sub_141a157d0(((struct s_14003ac60_0 *)(v1)));
    this->f0x68_64 = 0;
    sub_14599d690(((struct s_14003ac60_0 *)(v1)));
    ((struct class_1463a01e0 *)((struct class_1463a01e0 *)v1))->vf30();
    return this;
}

struct s_14599d750_0 *sub_14599d750(struct s_14599d750_0 *a1)
{
    sub_140cad320(a1);
    sub_140cad320(((struct s_1408a0000_0 *)(((char *)((void *)a1)) + 40)));
    sub_140cad320(((struct s_1408a0000_0 *)(((char *)((void *)a1)) + 80)));
    sub_140cad320(((struct s_1408a0000_0 *)(((char *)((void *)a1)) + 120)));
    sub_140cad320(((struct s_1408a0000_0 *)(((char *)((void *)a1)) + 160)));
    sub_140cad320(((struct s_1408a0000_0 *)(((char *)((void *)a1)) + 200)));
    sub_140cad320(((struct s_1408a0000_0 *)(((char *)((void *)a1)) + 240)));
    sub_140cad320(((struct s_1408a0000_0 *)(((char *)((void *)a1)) + 280)));
    sub_140cad320(((struct s_1408a0000_0 *)(((char *)((void *)a1)) + 320)));
    sub_140cad320(((struct s_1408a0000_0 *)(((char *)((void *)a1)) + 360)));
    sub_140cad320(((struct s_1408a0000_0 *)(((char *)((void *)a1)) + 400)));
    sub_140cad320(((struct s_1408a0000_0 *)(((char *)((void *)a1)) + 440)));
    sub_140cad320(((struct s_1408a0000_0 *)(((char *)((void *)a1)) + 480)));
    sub_140cad320(((struct s_1408a0000_0 *)(((char *)((void *)a1)) + 520)));
    sub_140cad320(((struct s_1408a0000_0 *)(((char *)((void *)a1)) + 560)));
    sub_140cad320(((struct s_1408a0000_0 *)(((char *)((void *)a1)) + 600)));
    sub_140cad320(((struct s_1408a0000_0 *)(((char *)((void *)a1)) + 640)));
    sub_140cad320(((struct s_1408a0000_0 *)(((char *)((void *)a1)) + 680)));
    sub_140cad320(((struct s_1408a0000_0 *)(((char *)((void *)a1)) + 720)));
    sub_140cad320(((struct s_1408a0000_0 *)(((char *)((void *)a1)) + 760)));
    sub_140cad320(((struct s_1408a0000_0 *)(((char *)((void *)a1)) + 800)));
    sub_140cad320(((struct s_1408a0000_0 *)(((char *)((void *)a1)) + 840)));
    sub_140cad320(((struct s_1408a0000_0 *)(((char *)((void *)a1)) + 880)));
    sub_140cad320(((struct s_1408a0000_0 *)(((char *)((void *)a1)) + 920)));
    sub_140cad320(((struct s_1408a0000_0 *)(((char *)((void *)a1)) + 960)));
    sub_140cad320(((struct s_1408a0000_0 *)(((char *)((void *)a1)) + 1000)));
    sub_140cad320(((struct s_1408a0000_0 *)(((char *)((void *)a1)) + 1040)));
    sub_140cad320(((struct s_1408a0000_0 *)(((char *)((void *)a1)) + 1080)));
    sub_140cad320(((struct s_1408a0000_0 *)(((char *)((void *)a1)) + 1120)));
    sub_140cad320(((struct s_1408a0000_0 *)(((char *)((void *)a1)) + 1160)));
    sub_140cad320(((struct s_1408a0000_0 *)(((char *)((void *)a1)) + 1200)));
    sub_140cad320(((struct s_1408a0000_0 *)(((char *)((void *)a1)) + 1240)));
    sub_140cad320(((struct s_1408a0000_0 *)(((char *)((void *)a1)) + 1280)));
    sub_140cad320(((struct s_1408a0000_0 *)(((char *)((void *)a1)) + 1320)));
    sub_140cad320(((struct s_1408a0000_0 *)(((char *)((void *)a1)) + 1360)));
    sub_140cad320(((struct s_1408a0000_0 *)(((char *)((void *)a1)) + 1400)));
    sub_140cad320(((struct s_1408a0000_0 *)(((char *)((void *)a1)) + 1440)));
    sub_140cad320(((struct s_1408a0000_0 *)(((char *)((void *)a1)) + 1480)));
    sub_140cad320(((struct s_1408a0000_0 *)(((char *)((void *)a1)) + 1520)));
    sub_140cad320(((struct s_1408a0000_0 *)(((char *)((void *)a1)) + 1560)));
    sub_140cad320(((struct s_1408a0000_0 *)(((char *)((void *)a1)) + 1600)));
    sub_140cad320(((struct s_1408a0000_0 *)(((char *)((void *)a1)) + 1640)));
    sub_140cad320(((struct s_1408a0000_0 *)(((char *)((void *)a1)) + 1680)));
    sub_140cad320(((struct s_1408a0000_0 *)(((char *)((void *)a1)) + 1720)));
    sub_140cad320(((struct s_1408a0000_0 *)(((char *)((void *)a1)) + 1760)));
    sub_140cad320(((struct s_1408a0000_0 *)(((char *)((void *)a1)) + 1800)));
    sub_140cad320(((struct s_1408a0000_0 *)(((char *)((void *)a1)) + 1840)));
    sub_140cad320(((struct s_1408a0000_0 *)(((char *)((void *)a1)) + 1880)));
    sub_140cad320(((struct s_1408a0000_0 *)(((char *)((void *)a1)) + 1920)));
    sub_140cad320(((struct s_1408a0000_0 *)(((char *)((void *)a1)) + 1960)));
    sub_140cad320(((struct s_1408a0000_0 *)(((char *)((void *)a1)) + 2000)));
    sub_140cad320(((struct s_1408a0000_0 *)(((char *)((void *)a1)) + 2040)));
    sub_140cad320(((struct s_1408a0000_0 *)(((char *)((void *)a1)) + 2080)));
    sub_140cad320(((struct s_1408a0000_0 *)(((char *)((void *)a1)) + 2120)));
    sub_140cad320(((struct s_1408a0000_0 *)(((char *)((void *)a1)) + 2160)));
    sub_140cad320(((struct s_1408a0000_0 *)(((char *)((void *)a1)) + 2200)));
    sub_140cad320(((struct s_1408a0000_0 *)(((char *)((void *)a1)) + 2240)));
    sub_140cad320(((struct s_1408a0000_0 *)(((char *)((void *)a1)) + 2280)));
    sub_140cad320(((struct s_1408a0000_0 *)(((char *)((void *)a1)) + 2320)));
    sub_140cad320(((struct s_1408a0000_0 *)(((char *)((void *)a1)) + 2360)));
    sub_140cad320(((struct s_1408a0000_0 *)(((char *)((void *)a1)) + 2400)));
    sub_140cad320(((struct s_1408a0000_0 *)(((char *)((void *)a1)) + 2440)));
    sub_140cad320(((struct s_1408a0000_0 *)(((char *)((void *)a1)) + 2480)));
    sub_140cad320(((struct s_1408a0000_0 *)(((char *)((void *)a1)) + 2520)));
    sub_140cad320(((struct s_1408a0000_0 *)(((char *)((void *)a1)) + 2560)));
    sub_140cad320(((struct s_1408a0000_0 *)(((char *)((void *)a1)) + 2600)));
    sub_140cad320(((struct s_1408a0000_0 *)(((char *)((void *)a1)) + 2640)));
    sub_140cad320(((struct s_1408a0000_0 *)(((char *)((void *)a1)) + 2680)));
    sub_140cad320(((struct s_1408a0000_0 *)(((char *)((void *)a1)) + 2720)));
    sub_140cad320(((struct s_1408a0000_0 *)(((char *)((void *)a1)) + 2760)));
    sub_140cad320(((struct s_1408a0000_0 *)(((char *)((void *)a1)) + 2800)));
    sub_140cad320(((struct s_1408a0000_0 *)(((char *)((void *)a1)) + 2840)));
    sub_140cad320(((struct s_1408a0000_0 *)(((char *)((void *)a1)) + 2880)));
    sub_140cad320(((struct s_1408a0000_0 *)(((char *)((void *)a1)) + 2920)));
    sub_140cad320(((struct s_1408a0000_0 *)(((char *)((void *)a1)) + 2960)));
    sub_140cad320(((struct s_1408a0000_0 *)(((char *)((void *)a1)) + 3000)));
    sub_140cad320(((struct s_1408a0000_0 *)(((char *)((void *)a1)) + 3040)));
    sub_140cad320(((struct s_1408a0000_0 *)(((char *)((void *)a1)) + 3080)));
    sub_140cad320(((struct s_1408a0000_0 *)(((char *)((void *)a1)) + 3120)));
    sub_140cad320(((struct s_1408a0000_0 *)(((char *)((void *)a1)) + 3160)));
    a1->f0xc80_64 = 0x13fe00000000;
    return a1;
}
