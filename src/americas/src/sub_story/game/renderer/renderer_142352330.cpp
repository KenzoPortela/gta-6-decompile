#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142352330.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/audio/audio_140008e80.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/control/control_14006e640.h"
#include "americas/src/sub_story/game/network/network_140091b00.h"
#include "americas/src/sub_story/game/streaming/streaming_140100f40.h"
#include "americas/src/sub_story/game/renderer/renderer_14012ac20.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f560.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f740.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f7c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14038b000.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/peds/peds_14042de80.h"
#include "americas/src/sub_story/game/renderer/renderer_1404386e0.h"
#include "americas/src/sub_story/game/scene/scene_1405389d0.h"
#include "americas/src/sub_story/game/control/control_140787a70.h"
#include "americas/src/sub_story/game/peds/peds_140a78d40.h"
#include "americas/src/sub_story/game/stats/stats_140b44980.h"
#include "americas/src/sub_story/game/physics/physics_140c01bd0.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/script/script_14100aec0.h"
#include "americas/src/sub_story/game/task/ai_1411e2830.h"
#include "americas/src/sub_story/game/task/ai_1411e2b50.h"
#include "americas/src/sub_story/game/physics/physics_141288090.h"
#include "americas/src/sub_story/game/text/text_1413d7480.h"
#include "americas/src/sub_story/game/text/text_1414c0120.h"
#include "americas/src/sub_story/game/streaming/streaming_1414f55e0.h"
#include "americas/src/sub_story/game/vfx/vfx_141502e00.h"
#include "americas/src/sub_story/game/script/script_14154c9a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141816a70.h"
#include "americas/src/sub_story/game/streaming/streaming_141b17990.h"
#include "americas/src/sub_story/game/system/system_141b50840.h"
#include "americas/src/sub_story/game/system/system_141b50880.h"
#include "americas/src/sub_story/game/audio/audio_141b96570.h"
#include "americas/src/sub_story/game/audio/audio_141b96760.h"
#include "americas/src/sub_story/game/renderer/renderer_141cd6820.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/audio/audio_14225baf0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422fd1e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1423018f0.h"
#include "americas/src/sub_story/game/control/control_142333ce0.h"
#include "americas/src/sub_story/game/frontend/frontend_142350850.h"
#include "americas/src/sub_story/game/control/control_142379480.h"
#include "americas/src/sub_story/game/scene/scene_1423906c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1423bed90.h"
#include "americas/src/sub_story/game/script/SignOut.h"
#include "americas/src/sub_story/game/network/network_144034c40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b50.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/renderer/renderer_1451cce80.h"
#include "americas/src/sub_story/game/audio/audio_1451d9a50.h"
#include "americas/src/sub_story/game/frontend/frontend_1452295a0.h"
#include "americas/src/sub_story/game/streaming/streaming_14583d8f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1458a6510.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb4d70.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb4de0.h"
#include "americas/src/sub_story/game/network/network_145f05600.h"

struct class_1461bc810 *sub_142352330(void)
{
    struct class_1461bc810 *v1;
    void *v2;

    v1 = (struct class_1461bc810 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(712, 8);
    if (v1 != NULL) {
        v2 = ((char *)((void *)v1)) + 24;
        *(uint128_u *)(((char *)((void *)v1)) + 8) = 0;
        v1->vt = ((struct class_1461bc810_vtbl *)((void *)&g_1461bc810));
        memset(v2, 0, 688);
        ((struct class_1461bc710 *)((struct class_1461bc710 *)v2))->ctor();
    }
    return v1;
}

void sub_142352390(uint64_t a1, struct class_1461bc810 *a2)
{
    void *v1;

    if (a2 == NULL) {
        return;
    }
    v1 = ((char *)((void *)a2)) + 24;
    *(uint128_u *)(((char *)((void *)a2)) + 8) = 0;
    a2->vt = ((struct class_1461bc810_vtbl *)((void *)&g_1461bc810));
    memset(v1, 0, 688);
    ((struct class_1461bc710 *)((struct class_1461bc710 *)v1))->ctor(); return;
}

struct class_1461bc710 *class_1461bc710::ctor()
{
    struct class_1461bc710 *self = this;
    ((struct class_1461b2890 *)((struct class_1461b2890 *)self))->ctor();
    self->vt = ((struct class_1461bc710_vtbl *)((void *)&g_1461bc710));
    *(v256_u *)(((char *)((void *)self)) + 136) = v256(0, 0, 0, 0);
    sub_140438820(((char *)((void *)self)) + 168);
    *(v256_u *)&self->f0xb8_64 = v256(0, 0, 0, 0);
    self->f0xd8_64 = 0;
    ((struct class_146209118 *)((struct class_146209118 *)&self->f0xb8_64))->ctor_14();
    *(uint128_u *)(((char *)((void *)self)) + 208) = 0;
    self->f0xb8_64 = (uint64_t)&g_146315ad0;
    self->f0xc8_64 = (uint64_t)&g_146315b68;
    self->f0xe0_64 = (uint64_t)&g_146315b80;
    self->f0xe8_64 = (uint64_t)&g_146315bb8;
    self->f0xf0_64 = (uint64_t)&g_146315bd0;
    self->f0xf8_64 = (uint64_t)&g_146315c00;
    self->f0x1e0_8 = 0;
    *(v256_u *)(((char *)((void *)self)) + 416) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 256) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 288) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 320) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 352) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 384) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 444) = v256(0, 0, 0, 0);
    self->f0x210_64 = 0;
    self->f0x218_32 = 0;
    self->f0x220_64 = 0;
    self->f0x208_32 = 0;
    *(v256_u *)(((char *)((void *)self)) + 488) = v256(0, 0, 0, 0);
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)self)) + 560)), 0, 0);
    self->f0x250_64 = 0;
    self->f0x280_64 = 0;
    *(v256_u *)(((char *)((void *)self)) + 608) = v256(0, 0, 0, 0);
    sub_140091b00(((char *)((void *)self)) + 648);
    sub_140438820(((char *)((void *)self)) + 672);
    return self;
}

struct class_1461bc710 *class_1461bc710::deleting_dtor(uint32_t a2)
{
    sub_142352e20(this);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 176);
    }
    return this;
}

int8_t class_1461bc710__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_142352e10)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1461b2890__vf1(((uint64_t)((struct class_1461b2890 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1461bc710__vf2(uint64_t a1, void *a2)
{
    sub_142352e10(a2);
    return a2;
}

int32_t class_1461bc710__vf4(void)
{
    return 688;
}

uint64_t class_1461bc710::vf12()
{
    void *v1, *v3, *v6;
    struct s_142209460_0 *v2;
    uint64_t v4, v7;
    uint32_t v5;
    uint128_t v8;
    struct s_141b96760_0 *v9;
    uint8_t local_48[24];
    uint8_t local_30[24];

    ((struct class_1461a9480 *)((struct class_1461a9480 *)this))->vf12();
    v1 = ((char *)((void *)this)) + 168;
    sub_1423bef80(((struct s_1423bed90_0 *)(v1)));
    sub_1423bf080(v1);
    v2 = (struct s_142209460_0 *)sub_142333df0();
    v3 = ((char *)((void *)this)) + 608;
    sub_142209460(v2, 32, ((struct s_142209460_2 *)(v3)));
    *(uint128_u *)v3 = 0;
    sub_141b50840(((void *)(*(uint64_u *)&g_1478aef10)), 2);
    this->f0x8c_32 = 0;
    v4 = this->f0x90_64;
    sub_144fc9930(local_48, 0);
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    sub_144fd9d80(*(uint64_u *)local_48);
    this->f0x90_64 = 0;
    this->f0x88_32 = 0;
    v5 = this->f0x9c_32;
    if (v5 != 0) {
        v6 = (void *)this->f0xa0_64;
        v7 = ((uint64_t)v5 << 2) + ((uint64_t)v5 << 4);
        do {
            sub_14323fff0(sub_141cd6820(), v6);
            v6 = ((char *)(v6)) + 20;
            v7 = v7 - 20;
        } while (v7 != 0);
    }
    sub_141b96570(((struct s_141b96570_0 *)(local_30)), 0xdef057c4);
    sub_144035020(((struct s_140001550_33 *)(local_30)), this->f0x298_8 != 0 ? (uint32_t)0xaf7e805e : 0x69d3ee70);
    v8 = *(uint128_u *)local_30;
    v9 = ((struct s_141b96760_0 *)(*(ptr_u *)&g_1474fc240));
    *(uint64_u *)&local_48[16] = *(uint64_u *)&local_30[16];
    *(uint128_t *)local_48 = v8;
    sub_141b96760(v9, 0x320a2f1c, ((uint64_t)(local_48)));
    return sub_140008e80(((struct class_1465b4a10 *)(&g_14ab77b90)), 1);
}

int32_t class_1461bc710::vf13(struct s_140173500_0 *a2, uint32_t a3)
{
    uint64_t v1, v3, v4;
    struct s_142352740_32 *v2;
    void *v5;
    uint128_t local_30;

    v1 = ((struct class_1461a9480 *)((struct class_1461a9480 *)this))->vf13(a2, a3);
    sub_144ec8b40();
    v2 = (struct s_142352740_32 *)sub_144ec8b50();
    v3 = sub_14006e640(((struct s_1400262f0_0 *)(v2->f0x20_64)), v2->f0x28_16, 0x8d41e8ea);
    (*(uint32_u *)((char *)(this) + 0x80)) = 0;
    this->f0x248_64 = 0;
    sub_140c1b970(((char *)((void *)this)) + 592, ((void *)(&g_14678d1bb)));
    this->f0x258_8 = 0;
    this->f0x298_8 = 0;
    this->f0x29c_32 = (uint8_t)v3 != 0 ? (uint32_t)0 : 0x1470edc0;
    sub_140438820(&local_30);
    *(uint128_u *)(((char *)((void *)this)) + 672) = local_30;
    this->f0x26c_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 604) = 0;
    sub_142352df0(this, ((char *)((void *)this)) + 616);
    this->f0x260_64 = (uint64_t)this;
    sub_1458a6510(sub_142333df0(), 32, ((struct s_1458a6510_2 *)(((char *)((void *)this)) + 608)));
    v4 = sub_1451cce80(0xbabd3eb9, 6000);
    v5 = ((char *)((void *)this)) + 648;
    sub_141288090(v5);
    sub_145f05600(((struct s_14007c4d0_32 *)(v5)));
    sub_1413d7480(((struct s_14007c4d0_32 *)(v5)), (uint32_t)v4);
    sub_141b50880(((void *)(*(uint64_u *)&g_1478aef10)), 2, 0.0);
    return v1;
}

void class_1461bc710::vf19()
{
    uint32_t v1;
    uint8_t local_11;

    class_1461a9480__vf19((struct class_1461a9480 *)this);
    if ((uint8_t)sub_1452295a0(((struct class_1461a9480 *)(this))) == 0) {
        return;
    }
    if ((uint8_t)sub_14031f820(((struct class_1461ade80 *)(this->f0x10_64))) == 0) {
        return;
    }
    sub_140c02020(((struct s_14007c4d0_32 *)(((char *)((void *)this)) + 648)));
    v1 = (*(uint32_u *)((char *)(this) + 0x80));
    if (__builtin_expect(!!(v1 > 4), 0)) {
        return;
    }
    switch ((uint64_t)v1) {
    case 0: case 1:
        sub_1423529f0(this); return;
    case 2:
        (*(uint32_u *)((char *)(this) + 0x80)) = 3;
        break;
    case 3:
        break;
    case 4:
        local_11 = 0;
        sub_142352a10(this, &local_11);
        if (local_11 == 1) {
            sub_142352a70(this);
        }
        break;
    default:
        __unreachable();
    }
    return;
}

struct class_14659e650 *class_1461bc710__vf29(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146861fb0));
}

void *class_1461bc710__vf30(uint64_t a1, void *a2)
{
    uint64_t v1;

    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(8, "priority_big_feed_scene",   &v1);
    *(uint32_u *)a2 = v1;
    return a2;
}

uint64_t sub_142352950(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14686a710 : 0;
}

uint64_t sub_142352970(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14686a70c : 0;
}

uint64_t sub_142352990(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14686a708 : 0;
}

uint64_t sub_1423529b0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14686a704 : 0;
}

uint64_t sub_1423529d0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14686a700 : 0;
}

uint64_t sub_1423529f0(struct s_1423529f0_0 *a1)
{
    uint64_t v1;

    v1 = sub_1422fd260(((struct class_1461a9480 *)(a1)), 0);
    (*(uint32_u *)((char *)(a1) + 0x80)) = 5;
    return v1;
}

int8_t sub_142352a10(struct s_142352a10_0 *a1, void *a2)
{
    uint8_t v1, v2;
    uint32_t v3;

    v1 = (uint8_t)sub_1423bf2e0(a1->f0x218_32, a1->f0x220_64);
    v2 = (uint8_t)sub_1423bf2e0(a1->f0x208_32, a1->f0x210_64);
    v3 = v2 + (uint64_t)v1;
    *(uint8_t *)a2 = v3 != a1->f0x25c_32;
    a1->f0x25c_32 = v3;
    return v2 & v1;
}

void sub_142352a70(struct s_142352a70_0 *a1)
{
    uint32_t v1, v8, v13;
    void *v2, *v9, *v10;
    uint64_t v3, v6, v14, v15;
    int32_t v4;
    struct s_14323e9f0_0 *v5;
    struct s_142352a70_32 *v7;
    struct s_140787a70_0 *v11;
    struct s_1411e2830_0 *v12;
    uint8_t local_168[47];
    uint8_t local_139[1];
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_110[4];
    uint8_t local_10c[4];
    uint8_t local_108[16];
    uint128_t local_f8;
    uint8_t local_e8[8];
    uint8_t local_e0[8];
    uint8_t local_d8[8];
    uint8_t local_d0[144];

    v1 = a1->f0x248_32;
    if (v1 >= a1->f0x24c_32) {
        return;
    }
    v2 = ((char *)((void *)a1)) + 168;
    sub_1423bf300(((struct s_1423bed90_0 *)(v2)), ((struct s_1423bf300_1 *)(*(uint64_u *)(a1->f0x90_64 + ((uint64_t)v1 << 3)))));
    v3 = sub_142352a10(a1, local_139);
    local_f8 = *(uint128_u *)v2;
    v4 = a1->f0x24c_32;
    if (v4 < 2) {
        sub_140438820(&local_128);
        sub_140438820(&local_138);
    } else {
        local_128 = *(uint128_u *)*(uint64_u *)(a1->f0x90_64 + ((uint64_t)(uint32_t)((int32_t)(a1->f0x248_32 + 1) % v4) << 3));
        if (v4 < 3) {
            sub_140438820(&local_138);
        } else {
            local_138 = *(uint128_u *)*(uint64_u *)(a1->f0x90_64 + ((uint64_t)(uint32_t)((int32_t)((uint32_t)v4 + (uint64_t)a1->f0x248_32 - 1) % v4) << 3));
        }
    }
    v5 = (struct s_14323e9f0_0 *)sub_141cd6820();
    v6 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
    sub_14323eae0(v5, &local_f8, v6, 5000);
    if (local_128 != 0) {
        sub_14323eae0(v5, &local_128, v6, 5000);
    }
    if (local_138 != 0) {
        sub_14323eae0(v5, &local_138, v6, 5000);
    }
    v7 = ((struct class_14638fa10 *)(*(ptr_u *)(a1->f0x90_64 + ((uint64_t)a1->f0x248_32 << 3))));
    if (v7->f0x198_8 == 0) {
        sub_1423bf2f0(v7);
    }
    if ((uint8_t)v3 == 0) {
        sub_1423bf060(((struct s_1423bed90_0 *)(v2)));
    }
    *(uint32_u *)local_d8 = 9;
    sub_1414c0120(((struct s_1414c0120_0 *)(local_108)), a1->f0x248_32 + 1);
    *(uint32_u *)&local_d8[4] = 1;
    sub_1415046f0(((struct s_140c3f7d0_33 *)(local_d0)), ((struct s_1414c0120_0 *)(local_108)));
    sub_1411e2b50(((struct s_140c3f7d0_33 *)(local_108)));
    sub_1414c0120(((struct s_1414c0120_0 *)(local_108)), a1->f0x24c_32);
    v8 = *(uint32_u *)&local_d8[4];
    *(uint32_u *)&local_d8[4] = v8 + 1;
    sub_1415046f0(((struct s_140c3f7d0_33 *)(local_168 + ((uint64_t)v8 << 4) + 152)), ((struct s_1414c0120_0 *)(local_108)));
    sub_1411e2b50(((struct s_140c3f7d0_33 *)(local_108)));
    ((struct class_1467165d0 *)((struct class_1467165d0 *)local_108))->ctor_2(0xa288876c, ((uint64_t)(local_d8)));
    v9 = (void *)sub_14100b8b0(((void *)(*(uint64_u *)&local_108[8])), ((void *)(__noarg)));
    v10 = ((char *)((void *)a1)) + 592;
    sub_140c1b970(v10, v9);
    v11 = ((struct s_140787a70_0 *)(*(ptr_u *)&g_149e24da8));
    sub_1414f55e0(local_10c);
    sub_1423022b0(v11, local_e0, v2, local_10c, 2);
    sub_140787a70(v11, ((struct s_140005030_32 *)(local_e0)));
    sub_1414f55e0(local_110);
    sub_1423022b0(v11, local_e8, v10, local_110, 2);
    sub_140787a70(v11, ((struct s_140005030_32 *)(local_e8)));
    sub_1423bf080(v2);
    *(ptr_u *)local_108 = (void *)&g_1467165d0;
    v12 = ((struct class_1465018d0 *)(*(ptr_u *)&local_108[8]));
    if (v12 != NULL) {
        sub_1411e2830(v12);
    }
    v13 = *(uint32_u *)&local_d8[4];
    if (v13 != 0) {
        v14 = (uint64_t)local_d0;
        v15 = (uint64_t)v13 << 4;
        do {
            sub_1411e2b50(((struct s_140c3f7d0_33 *)(v14)));
            v14 = v14 + 16;
            v15 = v15 - 16;
        } while (v15 != 0);
    }
    return;
}

void sub_142352d40(struct s_142352d40_0 *a1, struct s_142352d40_1 *a2)
{
    struct s_142352d40_32 *v1;
    uint32_t v2;
    uint8_t local_20[4];
    uint8_t local_1c[4];

    if ((*(uint32_u *)((char *)(a1) + 0x80)) != 4) {
        return;
    }
    sub_142390ca0(local_1c);
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, local_1c)   == 0) {
        return;
    }
    v1 = (struct s_142352d40_32 *)a2->f0x18_64;
    if (v1 == NULL) {
        return;
    }
    sub_14237a0b0(local_20);
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 0))(v1, local_20)   == 0) {
        return;
    }
    v2 = v1->f0x8_32;
    if (!(v2 == 0x83343f8b)) {
        if (v2 == 0x92fab373) {
            a1->f0x298_8 = 1;
            sub_142931d00(((struct s_141d650f0_0 *)(sub_14154c9a0())), ((struct s_140008d40_0 *)(((char *)((void *)a1)) + 560)));
        } else if (v2 != 0x131455ec) {
            return;
        }
        sub_1423529f0(a1);
    } else {
        sub_142352e00(a1);
    }
    return;
}

struct class_1461bc710 *sub_142352df0(struct class_1461bc710 *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_142352d40;
    return a1;
}

void sub_142352e00(struct s_142352a70_0 *a1)
{
    sub_142352a70(a1); return;
}

void sub_142352e10(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146861fc0;
    return;
}

void sub_142352e20(struct s_142352e20_0 *a1)
{
    struct s_142352e20_32 *v1, *v2;
    bool v3;
    void *v4;
    struct s_142352e20_33 *v5;
    struct s_142352e20_34 *v6;
    struct s_142352e20_35 *v7, *v8;
    struct s_142352e20_36 *v9, *v10;
    struct s_142352e20_37 *v11;
    uint64_t v12, v13;
    uint64_t local_20;

    v1 = (struct s_142352e20_32 *)a1->f0x280_64;
    if (v1 != NULL) {
        v2 = (struct s_142352e20_32 *)atomic_cas64((uint64_t)&a1->f0x280_64, (uint64_t)v1, 0);
        v3 = v1 == v2;
        if ((uint64_t)v1 == (v3 ? (uint64_t)v1 : (uint64_t)v2)) {
            v4 = ((char *)((void *)a1)) + 608;
            v5 = (struct s_142352e20_33 *)v1->f0x18_64;
            for (; v5 != NULL; v5 = ((struct s_142352e20_33 *)(v5->f0x0_64))) {
                v6 = (struct s_142352e20_34 *)v5->f0x8_64;
                if (v6 == v4 && (uint64_t)v6 != v5->f0x18_64) {
                    v5->f0x8_64 = v6->f0x10_64;
                    v5->f0x28_8 = v5->f0x28_8 & 0xfe;
                }
            }
            v7 = (struct s_142352e20_35 *)v1->f0x0_64;
            if (v7 == v4) {
                v1->f0x0_64 = v7->f0x10_64;
                a1->f0x270_64 = 0;
                v8 = (struct s_142352e20_35 *)v1->f0x0_64;
                if (v8 == NULL) {
                    v1->f0x8_64 = 0;
                } else {
                    v8->f0x18_64 = 0;
                }
            } else {
                v9 = (struct s_142352e20_36 *)v1->f0x8_64;
                if (v9 == v4) {
                    v1->f0x8_64 = v9->f0x18_64;
                    a1->f0x278_64 = 0;
                    v10 = (struct s_142352e20_36 *)v1->f0x8_64;
                    if (v10 != NULL) {
                        v10->f0x10_64 = 0;
                    }
                } else {
                    v11 = (struct s_142352e20_37 *)a1->f0x270_64;
                    *(ptr_u *)(a1->f0x278_64 + 16) = v11;
                    v11->f0x18_64 = a1->f0x278_64;
                    *(uint128_u *)&a1->f0x270_64 = 0;
                }
            }
            v1->f0x10_64 = v1->f0x10_64 - 1;
        }
    }
    sub_144fb0750(((void *)(a1->f0x250_64)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)a1)) + 560)));
    sub_144fb0750(((void *)(a1->f0x200_64)));
    sub_144fb0750(((void *)(a1->f0x1f8_64)));
    sub_144fb0750(((void *)(a1->f0x1f0_64)));
    sub_144fb0750(((void *)(a1->f0x1e8_64)));
    ((struct class_1463158c0 *)((struct class_1463158c0 *)((uint64_t)a1 + 184)))->dtor();
    a1->f0x9c_32 = 0;
    v12 = a1->f0xa0_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    a1->f0x98_32 = 0;
    a1->f0xa0_64 = 0;
    a1->f0x8c_32 = 0;
    v13 = a1->f0x90_64;
    sub_144fc9930(&local_20, 0);
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    sub_144fd9d80(local_20);
    a1->f0x90_64 = 0;
    a1->f0x88_32 = 0;
    sub_144fc9930(&local_20, 0);
    sub_144fd9d80(local_20);
    a1->f0x90_64 = 0;
    ((struct class_1461b2890 *)((struct class_1461b2890 *)a1))->dtor();
    return;
}

struct class_1461bc810 *class_1461bc810::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1461bc810_vtbl *)((void *)&g_1461bc810));
    sub_142352e20(((struct class_1461bc710 *)(((char *)((void *)this)) + 24)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 200);
    }
    return this;
}
