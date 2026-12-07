#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142a3d190.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140014c50.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/task/ai_140088fc0.h"
#include "americas/src/sub_story/game/audio/audio_140092640.h"
#include "americas/src/sub_story/game/audio/audio_1400947e0.h"
#include "americas/src/sub_story/game/audio/audio_140094900.h"
#include "americas/src/sub_story/game/scene/scene_1400fba90.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/vfx/vfx_140152eb0.h"
#include "americas/src/sub_story/game/system/system_14019bd50.h"
#include "americas/src/sub_story/game/physics/physics_1402e7620.h"
#include "americas/src/sub_story/game/audio/audio_140386b20.h"
#include "americas/src/sub_story/game/peds/peds_140395ba0.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140427cb0.h"
#include "americas/src/sub_story/game/peds/peds_140435530.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/scene/scene_14052f920.h"
#include "americas/src/sub_story/game/scene/scene_14052fa20.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140590d30.h"
#include "americas/src/sub_story/game/control/control_1405910f0.h"
#include "americas/src/sub_story/game/control/control_140591110.h"
#include "americas/src/sub_story/game/frontend/frontend_140591260.h"
#include "americas/src/sub_story/game/frontend/frontend_1405912d0.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/frontend/frontend_140594660.h"
#include "americas/src/sub_story/game/frontend/frontend_1405949b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1405c63d0.h"
#include "americas/src/sub_story/game/audio/audio_1405c63f0.h"
#include "americas/src/sub_story/game/network/network_1405c6460.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/audio/audio_14076bde0.h"
#include "americas/src/sub_story/game/frontend/frontend_1407bca30.h"
#include "americas/src/sub_story/game/script/script_1407bd520.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_1407bd800.h"
#include "americas/src/sub_story/game/animation/animation_1407cc710.h"
#include "americas/src/sub_story/game/network/network_1408654a0.h"
#include "americas/src/sub_story/game/audio/updateColors.h"
#include "americas/src/sub_story/game/scene/scene_140961290.h"
#include "americas/src/sub_story/game/renderer/renderer_140a76730.h"
#include "americas/src/sub_story/game/frontend/frontend_140b454a0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/scene/scene_140c17a10.h"
#include "americas/src/sub_story/game/frontend/frontend_140c80b90.h"
#include "americas/src/sub_story/game/peds/peds_140daaba0.h"
#include "americas/src/sub_story/game/stats/stats_140dab070.h"
#include "americas/src/sub_story/game/animation/animation_140e758e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141033690.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"
#include "americas/src/sub_story/game/network/network_14108abf0.h"
#include "americas/src/sub_story/game/audio/audio_14108ad10.h"
#include "americas/src/sub_story/game/scene/scene_1411cf130.h"
#include "americas/src/sub_story/game/network/network_141223420.h"
#include "americas/src/sub_story/game/streaming/streaming_14148f720.h"
#include "americas/src/sub_story/game/vfx/vfx_141502b90.h"
#include "americas/src/sub_story/game/animation/animation_1418d8bb0.h"
#include "americas/src/sub_story/game/audio/audio_1419db0d0.h"
#include "americas/src/sub_story/game/frontend/frontend_1419db1e0.h"
#include "americas/src/sub_story/game/network/network_1419db220.h"
#include "americas/src/sub_story/game/audio/audio_1419e9490.h"
#include "americas/src/sub_story/game/audio/audio_1419e9770.h"
#include "americas/src/sub_story/game/frontend/frontend_141a32780.h"
#include "americas/src/sub_story/game/network/network_141a3f1e0.h"
#include "americas/src/sub_story/game/network/network_141ab9a90.h"
#include "americas/src/sub_story/game/task/ai_141ab9b10.h"
#include "americas/src/sub_story/game/network/network_141b461a0.h"
#include "americas/src/sub_story/game/script/script_141b463f0.h"
#include "americas/src/sub_story/game/frontend/frontend_141b464a0.h"
#include "americas/src/sub_story/game/network/network_141b6d2c0.h"
#include "americas/src/sub_story/game/system/system_141b80c80.h"
#include "americas/src/sub_story/game/peds/peds_141baef90.h"
#include "americas/src/sub_story/game/system/system_141cf3420.h"
#include "americas/src/sub_story/game/frontend/frontend_141fbd550.h"
#include "americas/src/sub_story/game/network/network_142261740.h"
#include "americas/src/sub_story/game/audio/audio_1422c58c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422c59c0.h"
#include "americas/src/sub_story/game/network/network_14230b020.h"
#include "americas/src/sub_story/game/streaming/streaming_14230ba70.h"
#include "americas/src/sub_story/game/frontend/frontend_14230ba90.h"
#include "americas/src/sub_story/game/network/network_142316b80.h"
#include "americas/src/sub_story/game/control/control_14232e360.h"
#include "americas/src/sub_story/game/physics/physics_142680800.h"
#include "americas/src/sub_story/game/audio/audio_142a21960.h"
#include "americas/src/sub_story/game/network/network_142a270a0.h"
#include "americas/src/sub_story/game/frontend/frontend_142a2c580.h"
#include "americas/src/sub_story/game/network/network_142a303e0.h"
#include "americas/src/sub_story/game/frontend/frontend_142a35080.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144f21b90.h"
#include "americas/src/sub_story/game/frontend/frontend_144f82050.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb5bf0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/frontend/frontend_1452f3130.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"
#include "americas/src/sub_story/game/frontend/frontend_145359d40.h"
#include "americas/src/sub_story/game/vfx/vfx_1453d1b00.h"
#include "americas/src/sub_story/game/frontend/frontend_1457988c0.h"
#include "americas/src/sub_story/game/network/network_145800150.h"
#include "americas/src/sub_story/game/system/system_145827560.h"
#include "americas/src/sub_story/game/network/network_14585e580.h"
#include "americas/src/sub_story/game/network/network_14585e610.h"
#include "americas/src/sub_story/game/animation/animation_145872080.h"
#include "americas/src/sub_story/game/network/network_14587b400.h"
#include "americas/src/sub_story/game/network/network_14587b740.h"
#include "americas/src/sub_story/game/text/text_1458c87b0.h"
#include "americas/src/sub_story/game/network/network_1458c8c50.h"
#include "americas/src/sub_story/game/network/network_145912980.h"
#include "americas/src/sub_story/game/frontend/frontend_145b7e960.h"

void *class_146312440::vf105(void *a2)
{
    void *v1;
    uint64_t local_18;

    *(uint64_u *)a2 = 0;
    v1 = (void *)sub_142a3d1e0(this->f0x16c_32, ((void *)(this->f0x170_64)));
    if (v1 != NULL) {
        sub_142a3d1f0(v1);
        *(uint64_u *)a2 = local_18;
    }
    return a2;
}

uint64_t sub_142a3d1e0(int32_t a1, void *a2)
{
    return sub_1418d8bb0((uint32_t)a1, a2);
}

void sub_142a3d1f0(void *a1)
{
    VCALL(a1, 105)(a1); return;
}

struct class_14659e650 *class_14630ff60__vf2_off1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1469748a0));
}

int8_t class_14630ff60__vf3_off1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1407bd7c0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_14630fe20__vf3(((uint64_t)((struct class_14630fe20 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_14630ff60__vf4_off1(uint64_t a1, void *a2)
{
    sub_1407bd7c0(a2);
    return a2;
}

uint64_t class_14630fe20::class_14630ff60__vf7_off1(void *a2)
{
    struct class_14630fe20 *v1;
    uint64_t v2;

    v1 = (struct class_14630fe20 *)sub_1407bd780(a2);
    v2 = *(uint64_u *)((v1 == NULL ? (uint64_t)this : (uint64_t)v1) + 24);
    this->f0x18_64 = v2;
    return v2;
}

void sub_142a3d2a0(uint64_t a1, struct class_14631ad00 *a2)
{
    if (a2 != NULL) {
        ((struct class_146310470 *)((struct class_146310470 *)a2))->ctor();
        a2->vt = ((struct class_14631ad00_vtbl *)((void *)&g_14631ad00));
        a2->f0x8_64 = (uint64_t)&g_1461a7608;
        a2->f0x10_64 = (uint64_t)&g_1461a7618;
        a2->f0x18_64 = (uint64_t)&g_1461a7628;
        a2->f0x20_64 = (uint64_t)&g_1461a7638;
        a2->f0x28_64 = (uint64_t)&g_1461a7648;
    }
    return;
}

int8_t class_14631ad00__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_140c17a10)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_146310470__vf3(((uint64_t)((struct class_146310470 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_14631ad00__vf4(uint64_t a1, void *a2)
{
    sub_140c17a10(a2);
    return a2;
}

int32_t class_14631ad00::vf64()
{
    struct s_142a3d360_32 *v1;
    uint32_t v2, v3;

    v1 = (struct s_142a3d360_32 *)sub_1405917e0(((void *)(this->f0xe8_64)));
    v2 = this->f0x16c_32;
    if (v1 == NULL) {
        v3 = v2 != 0;
    } else {
        v3 = v1->f0x1c_32 == 1 ? (uint64_t)v2 : (uint64_t)(v2 != 0);
    }
    return v3;
}

int32_t class_14631ad00::vf65()
{
    struct s_142a3d3b0_32 *v1;
    uint32_t v2, v3;

    v1 = (struct s_142a3d3b0_32 *)sub_1405917e0(((void *)(this->f0xe8_64)));
    v2 = this->f0x16c_32;
    if (v1 == NULL) {
        v3 = v2 != 0;
    } else {
        v3 = v1->f0x1c_32 == 0 ? (uint64_t)v2 : (uint64_t)(v2 != 0);
    }
    return v3;
}

uint64_t class_14631ad00::vf67(uint64_t a2, uint64_t a3)
{
    struct s_142a3d400_32 *v1;
    struct s_141b464a0_0 *v2;
    uint8_t local_28[16];

    v1 = (struct s_142a3d400_32 *)sub_1405917e0(((void *)(this->f0xe8_64)));
    if (v1 != NULL) {
        a2 = v1->f0x1c_32 == 1 ? a3 : a2;
    }
    v2 = (struct s_141b464a0_0 *)sub_1405c63d0(this->f0x16c_32, ((void *)(this->f0x170_64)), a2);
    if (v2 != NULL) {
        v2 = (struct s_141b464a0_0 *)sub_141b464a0(v2, ((struct s_140007b80_0 *)(local_28)));
    }
    return (uint64_t)v2;
}

uint64_t class_14631ad00::vf68(uint64_t a2, uint64_t a3)
{
    struct s_142a3d470_32 *v1;
    struct s_141b464a0_0 *v2;
    uint8_t local_28[16];

    v1 = (struct s_142a3d470_32 *)sub_1405917e0(((void *)(this->f0xe8_64)));
    if (v1 != NULL) {
        a2 = v1->f0x1c_32 == 1 ? a3 : a2;
    }
    v2 = (struct s_141b464a0_0 *)sub_1405c63d0(this->f0x16c_32, ((void *)(this->f0x170_64)), a2);
    if (v2 != NULL) {
        v2 = (struct s_141b464a0_0 *)sub_141b464a0(v2, ((struct s_140007b80_0 *)(local_28)));
    }
    return (uint64_t)v2;
}

uint64_t class_14631ad00::vf69(uint64_t a2, uint64_t a3)
{
    struct s_142a3d4e0_32 *v1;
    struct s_141b464a0_0 *v2;
    uint8_t local_28[16];

    v1 = (struct s_142a3d4e0_32 *)sub_1405917e0(((void *)(this->f0xe8_64)));
    if (v1 != NULL) {
        a2 = v1->f0x1c_32 == 1 ? a3 : a2;
    }
    v2 = (struct s_141b464a0_0 *)sub_1405c63d0(this->f0x16c_32, ((void *)(this->f0x170_64)), a2);
    if (v2 != NULL) {
        v2 = (struct s_141b464a0_0 *)sub_141b464a0(v2, ((struct s_140007b80_0 *)(local_28)));
    }
    return (uint64_t)v2;
}

uint64_t class_14631ad00::vf70(uint64_t a2, uint64_t a3)
{
    struct s_142a3d550_32 *v1;
    struct s_141b464a0_0 *v2;
    uint8_t local_28[16];

    v1 = (struct s_142a3d550_32 *)sub_1405917e0(((void *)(this->f0xe8_64)));
    if (v1 != NULL) {
        a2 = v1->f0x1c_32 == 1 ? a3 : a2;
    }
    v2 = (struct s_141b464a0_0 *)sub_1405c63d0(this->f0x16c_32, ((void *)(this->f0x170_64)), a2);
    if (v2 != NULL) {
        v2 = (struct s_141b464a0_0 *)sub_141b464a0(v2, ((struct s_140007b80_0 *)(local_28)));
    }
    return (uint64_t)v2;
}

int32_t class_14631ad00::vf90(uint64_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2;
    uint64_t v3;
    uint32_t v4, v6;
    bool v5;

    v1 = (void *)a6;
    v2 = (void *)a5;
    sub_142a2d1a0(((struct class_146310470 *)(this)), ((void *)(a2)), a3, a4, ((uint64_t)(v2)), ((uint64_t)(v1)));
    v3 = sub_142a3b620(((void *)(this->f0xe8_64)));
    v4 = *(uint32_u *)a3;
    v5 = (uint8_t)v3 != 0;
    *(uint32_u *)v2 = v5 ? 0xffffffff : v4;
    v6 = v5 ? v4 : 0xffffffff;
    *(uint32_u *)v1 = v6;
    return v6;
}

struct s_14230ba90_0 *class_14631ad00::vf97(struct s_14230ba90_0 *a2, struct s_142a3d620_2 *a3)
{
    uint64_t v1, v13, v15;
    struct s_142a3d620_32 *v2;
    struct s_1405934a0_0 *v3;
    struct s_142a364b0_3 *v4;
    uint32_t v5, v6, v8, v10, v14;
    bool v7;
    struct s_14230b1e0_0 *v9;
    uint16_t v11;
    int64_t v12;
    uint32_t local_50;
    uint32_t local_4c;
    uint64_t local_48;
    uint8_t local_3c[4];

    v1 = sub_142a3b620(((void *)(this->f0xe8_64)));
    v2 = (struct s_142a3d620_32 *)a3->f0x0_64;
    v3 = (struct s_1405934a0_0 *)sub_14076bf70(((struct s_14050c330_0 *)(this)));
    v4 = (struct s_142a364b0_3 *)sub_141a3f1e0(((void *)(v2->f0x0_64)), v2->f0x8_64, v3);
    local_48 = 0;
    local_4c = 0xffffffff;
    v5 = a3->f0xc_32;
    v6 = a3->f0x10_32;
    v7 = (uint8_t)v1 != 0;
    if (__builtin_expect(!!((v7 ? v6 : v5) == 0), 0)) {
        v8 = 0xffffffff;
        v9 = NULL;
        v10 = 0xffffffff;
    } else {
        if ((uint8_t)v1 == 0) {
            v11 = 2;
            v12 = this->f0x68_32 != 2 ? v5 : -v5;
        } else {
            v13 = sub_142a3b640(((void *)(this->f0xe8_64)));
            v11 = 4;
            v12 = (uint8_t)v13 == 0 ? v6 : -v6;
        }
        sub_142a364b0(((struct class_14631b420 *)(this)), v12, (v2->f0xe0_16 & v11) != 0, v4, ((uint64_t)(&local_48)), ((uint64_t)(&local_4c)), a3->f0x1c_32);
        v14 = local_4c;
        v9 = (struct s_14230b1e0_0 *)local_48;
        local_50 = v14;
        if (v14 == -1) {
            v8 = 0xffffffff;
            v10 = 0xffffffff;
        } else {
            sub_14230b1e0(v9, a3->f0x1c_32, local_3c, ((uint64_t)(&local_50)));
            v10 = v14;
            v8 = local_50;
        }
    }
    v15 = sub_142a2d4a0(((struct class_14631b420 *)(this)), v10);
    sub_14230ba90(a2, v9, v10, (uint32_t)v15, v7 ? 0xffffffff : v8, v7 ? v8 : 0xffffffff);
    return a2;
}

int32_t class_14631ad00::vf100(void *a2, void *a3)
{
    uint32_t v1, v4;
    int32_t v2, v3, v5, v6;

    v1 = this->f0x16c_32;
    if ((uint8_t)sub_142a3b620(((void *)(this->f0xe8_64))) == 0) {
        v2 = *(uint32_u *)a2;
        v3 = v1 - 1;
        *(uint32_u *)a2 = v2 > -1 ? (v2 < v3 ? v2 : v3) : 0;
        v4 = 0xffffffff;
    } else {
        *(uint32_u *)a2 = 0xffffffff;
        v5 = v1 - 1;
        v6 = *(uint32_u *)a3;
        v4 = v6 > -1 ? (v6 < v5 ? v6 : v5) : 0;
    }
    *(uint32_u *)a3 = v4;
    return v4;
}

struct class_14659e650 *class_146311fe0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1469751c8));
}

void sub_142a3d7f0(uint64_t a1, struct class_146311fe0 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        ((struct class_146311fe0 *)(a2))->ctor(); return;
    }
    return;
}

void sub_142a3d800(uint64_t a1, struct class_146311bd0 *a2)
{
    void *v1;

    a2->vt = ((struct class_146311bd0_vtbl *)((void *)&g_146311bd0));
    a2->f0x8_64 = (uint64_t)&g_14619e6c8;
    a2->f0x10_64 = (uint64_t)&g_14619e6d8;
    a2->f0x18_64 = (uint64_t)&g_14619e6e8;
    a2->f0x20_64 = (uint64_t)&g_14619e6f8;
    a2->f0x28_64 = (uint64_t)&g_14619e708;
    a2->f0x3d0_64 = (uint64_t)&g_146317150;
    sub_144fb0750(((void *)(a2->f0x3e0_64)));
    v1 = (void *)a2->f0x3c8_64;
    if (v1 != NULL) {
        sub_14587b740(v1, a2->f0x3c0_16);
    }
    a2->f0x3c8_64 = 0;
    ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)a2 + 664)))->dtor();
    ((struct class_146310470 *)((struct class_146310470 *)a2))->dtor(); return;
}

struct class_14659e650 *class_146311bd0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146975110));
}

int8_t class_146311bd0__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_141ab9b10)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_146310470__vf3(((uint64_t)((struct class_146310470 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_146311bd0__vf4(uint64_t a1, void *a2)
{
    sub_141ab9b10(a2);
    return a2;
}

void class_146311bd0::vf51()
{
    sub_142a3ded0(this);
    sub_14585e580(((struct s_14050c330_0 *)(this)));
    this->f0x4c8_8 = 0;
    this->f0x4c0_64 = 0;
    ((struct class_146310470 *)((struct class_146310470 *)this))->vf51(); return;
}

void sub_142a3d950(struct s_1419e99c0_0 *a1)
{
    sub_1419e99c0(a1);
    sub_1452f3130(((struct s_14052fd40_0 *)(((char *)((void *)a1)) + 664))); return;
}

uint64_t sub_142a3d980(struct class_146311fe0 *a1)
{
    void *v1;

    if (a1->vt->vf123(a1)   == 0) {
        return 0;
    }
    v1 = (void *)a1->vt->vf123(a1);
    return VCALL(v1, 62)(v1);
}

uint64_t sub_142a3d9c0(void *a1)
{
    void *v1;

    if (VCALL(a1, 123)(a1)   == 0) {
        return 0;
    }
    v1 = (void *)VCALL(a1, 123)(a1);
    return VCALL(v1, 63)(v1);
}

int8_t sub_142a3da00(struct s_142a3da00_0 *a1, uint64_t a2, struct s_142a3da00_2 *a3)
{
    uint32_t v1;
    int32_t v2;
    uint64_t v3, v5, v6;
    void *v4;

    if (a1->f0x16c_32 != 1) {
        return 0;
    }
    v1 = *(uint32_u *)(VCALL(a1, 123)(a1)   + 308);
    if (v1 != 0) {
        v2 = a3->f0xd0_32;
        a3->f0xd0_32 = v2 + 1;
        *(uint32_u *)(((char *)((void *)a3)) + ((int64_t)v2 << 2) + 16) = v1;
        v3 = (int32_t)a3->f0xd0_32;
        a3->f0x0_64 = (uint64_t)a3 + 16;
        a3->f0x8_64 = v3;
    }
    v4 = (void *)VCALL(a1, 123)(a1);
    v5 = VCALL(v4, 71)(v4, a2, a3);
    if ((uint8_t)v5 != 0) {
        return 1;
    }
    if (a3->f0x8_64 != 0) {
        v6 = (int64_t)(int32_t)a3->f0xd0_32 - 1;
        a3->f0xd0_32 = v6;
        a3->f0x0_64 = (uint64_t)a3 + 16;
        a3->f0x8_64 = v6;
    }
    return 0;
}

uint64_t sub_142a3dab0(void *a1, uint32_t a2)
{
    void *v1;

    v1 = (void *)VCALL(a1, 123)(a1);
    if (v1 == NULL) {
        return 0xffffffff;
    }
    return VCALL(v1, 80)(v1, a2);
}

int8_t sub_142a3daf0(struct s_142a3daf0_0 *a1, struct s_142a3daf0_1 *a2)
{
    struct s_142a3daf0_32 *v1;
    bool v2;

    v1 = (struct s_142a3daf0_32 *)sub_142a3c6a0(a1->f0x16c_32, ((void *)(a1->f0x170_64)));
    v2 = sub_140593280(v1->f0x16c_32, ((void *)(v1->f0x170_64)), a2->f0x134_32) != 0;
    return v2;
}

void *sub_142a3db40(struct s_142a3db40_0 *a1)
{
    void *v1;

    v1 = (void *)sub_142a3c6a0(a1->f0x16c_32, ((void *)(a1->f0x170_64)));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return v1;
    }
    return ((void *)(sub_142a31620(v1)));
}

void *sub_142a3db80(struct s_142a3db80_0 *a1)
{
    void *v1;

    v1 = (void *)sub_14587b610(a1->f0x16c_32, ((void *)(a1->f0x170_64)));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return v1;
    }
    return ((void *)(sub_142a295e0(v1)));
}

void *sub_142a3dbc0(struct s_142a3dbc0_0 *a1)
{
    void *v1;

    v1 = (void *)sub_142a3c6a0(a1->f0x16c_32, ((void *)(a1->f0x170_64)));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return v1;
    }
    return ((void *)(sub_142a31610(v1)));
}

void *sub_142a3dc00(struct s_142a3dc00_0 *a1)
{
    void *v1;

    v1 = (void *)sub_14587b610(a1->f0x16c_32, ((void *)(a1->f0x170_64)));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return v1;
    }
    return ((void *)(sub_142a315f0(v1)));
}

uint64_t sub_142a3dc40(struct s_142a3dc40_0 *a1)
{
    uint64_t rax;

    if (a1->f0x3a4_32 == -1 || a1->f0x3a8_32 == 0) {
        return (rax & 0xffffffffffffff00) | 1;
    }
    return VCALL(a1, 128)(a1);
}

uint128_t sub_142a3dc60(struct s_142a3dc60_0 *a1)
{
    uint128_t v1, v4;
    float v2, v3;
    uint8_t local_48[12];
    uint8_t local_38[12];

    sub_1405c63f0(local_48);
    if ((uint8_t)sub_14530e200((uint16_t)a1->f0x148_32) == 0) {
        v1 = 0xbf800000;
    } else if ((uint8_t)sub_1419db0d0(a1, ((struct s_140007b80_0 *)(local_48))) == 0) {
        v1 = 0xbf800000;
    } else {
        sub_140591260(a1, ((struct s_140007b80_0 *)(local_38)));
        v2 = *(float_u *)&local_38[8];
        v3 = *(float_u *)&local_48[8];
        v4 = (uint128_t)(uint32_t)-(int32_t)(0.0f < v2) & ((uint128_t)(uint32_t)-(int32_t)(0.0f < v3) & (uint128_t)as_u32(v2 / v3));
        v1 = ~insert128(v4, (uint32_t)-(int32_t)(as_f32((uint32_t)v4) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v4))), 0, 32);
    }
    return v1;
}

uint128_t sub_142a3dd00(struct s_142a3dd00_0 *a1)
{
    uint128_t v1, v4;
    float v2, v3;
    uint8_t local_48[16];
    uint8_t local_38[16];

    sub_1405c63f0(local_48);
    if ((uint8_t)sub_14530e200((uint16_t)a1->f0x148_32) != 0) {
        v1 = 0xbf800000;
    } else if ((uint8_t)sub_1419db0d0(a1, ((struct s_140007b80_0 *)(local_48))) == 0) {
        v1 = 0xbf800000;
    } else {
        sub_140591260(a1, ((struct s_140007b80_0 *)(local_38)));
        v3 = *(float_u *)&local_48[12];
        v2 = *(float_u *)&local_38[12];
        v4 = (uint128_t)(uint32_t)-(int32_t)(0.0f < v2) & ((uint128_t)(uint32_t)-(int32_t)(0.0f < v3) & (uint128_t)as_u32(v2 / v3));
        v1 = ~insert128(v4, (uint32_t)-(int32_t)(as_f32((uint32_t)v4) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v4))), 0, 32);
    }
    return v1;
}

int8_t sub_142a3dda0(struct class_146311fe0 *a1, void *a2)
{
    uint128_t v1, v2;
    uint8_t local_38[16];
    uint8_t local_28[16];

    sub_1405c63f0(local_38);
    if ((uint8_t)sub_14530e200((uint16_t)a1->f0x148_32) != 0) {
        if ((uint8_t)sub_1419db0d0(((struct s_14050c330_0 *)(a1)), ((struct s_140007b80_0 *)(local_38))) != 0) {
            sub_140591260(((struct s_14050c330_0 *)(a1)), ((struct s_140007b80_0 *)(local_28)));
            v1 = *(uint64_u *)&local_38[8];
            v2 = v_fcmp_olt32x4(0, v1) & v_fdiv32x4((uint128_t)*(uint64_u *)&local_28[8], v1);
            *(uint64_u *)a2 = v_fcmp_uge32x4(v2, 0) & v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v2);
            return 1;
        }
    }
    return 0;
}

int8_t sub_142a3de30(struct class_146311fe0 *a1, void *a2)
{
    uint128_t v1;
    uint8_t local_38[16];
    uint8_t local_28[16];

    sub_1405c63f0(local_38);
    if ((uint8_t)sub_14530e200((uint16_t)a1->f0x148_32) != 0) {
        if ((uint8_t)sub_1419db0d0(((struct s_14050c330_0 *)(a1)), ((struct s_140007b80_0 *)(local_38))) != 0) {
            sub_140591260(((struct s_14050c330_0 *)(a1)), ((struct s_140007b80_0 *)(local_28)));
            v1 = v_fsub32x4((uint128_t)*(uint64_u *)&local_38[8], (uint128_t)*(uint64_u *)&local_28[8]);
            *(uint64_u *)a2 = v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fcmp_olt32x4(0, v1) & v_fdiv32x4(v_fmax_x86_32x4(v_fsub32x4((uint128_t)*(uint64_u *)local_28, (uint128_t)*(uint64_u *)local_38), 0), v1));
            return 1;
        }
    }
    return 0;
}

void sub_142a3ded0(struct class_146311bd0 *a1)
{
    struct s_142a3def0_0 *v1;

    v1 = ((struct s_140003fc0_0 *)(*(ptr_u *)&g_147bc7eb8));
    if (v1 != NULL) {
        sub_142a3def0(v1, ((uint64_t)(a1))); return;
    }
    return;
}

void sub_142a3def0(struct s_142a3def0_0 *a1, uint64_t a2)
{
    uint32_t v1, v2, v5, v7, v10, v11, v14, v15, v16, v17, v20, v21, v22, v23, v24, v25;
    uint64_t v3, v4;
    void *v6, *v12, *v18;
    uint128_t v8, v9, v13, v19;

    v1 = a1->f0x0_32;
    if (v1 == 0) {
        return;
    }
    v2 = v1 - 1;
    v3 = ((a2 >> 33) ^ a2) * 0xff51afd7ed558ccd;
    v4 = ((v3 >> 33) ^ v3) * 0xc4ceb9fe1a85ec53;
    v5 = (v4 >> 33) ^ v4;
    v6 = (void *)a1->f0x8_64;
    v7 = v5 >> 7;
    v8 = (uint8_t)v5 & 0x7f;
    v9 = v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v10 = v7;
    for (;;) {
        v11 = v10 & v2;
        v12 = ((char *)(v6)) + (uint64_t)v11 * 144;
        v13 = *(uint128_t *)v12;
        v14 = movemask8x16(v_eq8x16(v13, v9));
        if (v14 != 0) {
            v15 = (uint16_t)v14;
            do {
                v16 = ctz32(v15);
                if (*(uint64_u *)(((char *)(v12)) + ((uint64_t)v16 << 3) + 16) != a2) goto continue_142a3df82;
                if ((v16 | (v11 << 4)) == -1) {
                    return;
                }
                for (;;) {
                    v17 = v7 & v2;
                    v18 = ((char *)(v6)) + (uint64_t)v17 * 144;
                    v19 = *(uint128_t *)v18;
                    v20 = movemask8x16(v_eq8x16(v19, v9));
                    if (v20 != 0) {
                        v21 = (uint16_t)v20;
                        do {
                            v22 = ctz32(v21);
                            if (*(uint64_u *)(((char *)(v18)) + ((uint64_t)v22 << 3) + 16) != a2) goto continue_142a3dfd3;
                            v23 = v22 | (v17 << 4);
                            if (v23 == -1) {
                                return;
                            }
                            sub_142a3e010(a1, v23); return;
                        continue_142a3dfd3:
                            v24 = (v21 - 1) & v21;
                            v21 = v24;
                        } while (v21 != 0);
                    }
                    if (movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0)) != 0) {
                        return;
                    }
                    v7 = v17 + 1;
                }
            continue_142a3df82:
                v25 = (v15 - 1) & v15;
                v15 = v25;
            } while (v15 != 0);
        }
        if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
        v10 = v11 + 1;
    }
    return;
}

void sub_142a3e010(struct s_142a3e010_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v9, v10, v11, v12, v18, v23, v24;
    void *v4, *v7, *v21;
    uint64_t v5, v6, v13, v14, v15, v16, v17, v19, v20, v25;
    uint128_t v8, v22;

    v1 = a2 >> 4;
    v2 = v1;
    v3 = a2 & 0xf;
    for (;;) {
        v4 = (void *)a1->f0x8_64;
        v5 = v1;
        v6 = v5 * 144;
        v7 = ((char *)(v4)) + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (v1 != v2) {
            if (v10 == 0) break;
            v11 = a1->f0x0_32;
            v12 = v11 - 1;
            v13 = 0;
            for (;;) {
                v14 = (uint64_t)v7 + (v13 << 3) + 16;
                v15 = *(uint64_u *)v14;
                v16 = ((v15 >> 33) ^ v15) * 0xff51afd7ed558ccd;
                v17 = ((v16 >> 33) ^ v16) * 0xc4ceb9fe1a85ec53;
                v18 = (((uint32_t)(v17 >> 33) ^ (uint32_t)v17) >> 7) & v12;
                if ((v2 < v18 ? v11 : 0) + (v2 - v18) <= (v1 < v18 ? v11 : 0) + (v1 - v18)) break;
                v13 = v13 + 1;
                if (v10 == v13) {
                    v19 = v10;
                    goto L_b12;
                }
            }
            v20 = v3;
            v21 = ((char *)(v4)) + (uint64_t)v2 * 144;
            *(uint8_t *)(((char *)(v21)) + v20) = *(uint8_t *)(((char *)(v7)) + v13);
            *(uint64_u *)(((char *)(v21)) + (v20 << 3) + 16) = *(uint64_u *)v14;
            v7 = (void *)(a1->f0x8_64 + v6);
            v22 = *(uint128_t *)v7;
            v23 = movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0));
            v19 = v23 == 0 ? 16 : ctz32(v23);
        } else {
            v19 = v10;
            v13 = v3;
        }
        v24 = v19 - 1;
        if (v24 != (uint32_t)v13) {
            v25 = (uint32_t)v13;
            *(uint8_t *)(((char *)(v7)) + v25) = *(uint8_t *)(((char *)(v7)) + v24);
            *(uint64_u *)(((char *)(v7)) + (v25 << 3) + 16) = *(uint64_u *)(((char *)(v7)) + ((uint64_t)v24 << 3) + 16);
            v2 = v5;
            v3 = v24;
        } else {
            v2 = v5;
            v3 = v13;
        }
    L_b12:
        if ((uint32_t)v19 != 16) {
            v4 = (void *)a1->f0x8_64;
            break;
        }
        v1 = (v1 + 1) & (a1->f0x0_32 - 1);
    }
    *(uint8_t *)(((char *)(v4)) + (uint64_t)v2 * 144 + v3) = 128;
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return;
}

struct class_146310470 *class_14619e708::ctor_3(uint32_t a2)
{
    struct class_146310470 *v1;
    void *v2;

    v1 = ((struct class_146310470 *)(((char *)((void *)this)) - 40));
    v1->vt = ((struct class_146310470_vtbl *)((void *)&g_146311bd0));
    *(ptr_u *)(((char *)((void *)this)) - 32) = (void *)&g_14619e6c8;
    *(ptr_u *)(((char *)((void *)this)) - 24) = (void *)&g_14619e6d8;
    *(ptr_u *)(((char *)((void *)this)) - 16) = (void *)&g_14619e6e8;
    *(ptr_u *)(((char *)((void *)this)) - 8) = (void *)&g_14619e6f8;
    this->vt = ((struct class_14619e708_vtbl *)((void *)&g_14619e708));
    this->f0x3a8_64 = (uint64_t)&g_146317150;
    sub_144fb0750(((void *)(this->f0x3b8_64)));
    v2 = (void *)this->f0x3a0_64;
    if (v2 != NULL) {
        sub_14587b740(v2, this->f0x398_16);
    }
    this->f0x3a0_64 = 0;
    ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)this + 624)))->dtor();
    ((struct class_146310470 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 224);
    }
    return v1;
}

struct class_146310470 *class_14619e6f8::ctor_3(uint32_t a2)
{
    struct class_146310470 *v1;
    void *v2;

    v1 = ((struct class_146310470 *)(((char *)((void *)this)) - 32));
    v1->vt = ((struct class_146310470_vtbl *)((void *)&g_146311bd0));
    *(ptr_u *)(((char *)((void *)this)) - 24) = (void *)&g_14619e6c8;
    *(ptr_u *)(((char *)((void *)this)) - 16) = (void *)&g_14619e6d8;
    *(ptr_u *)(((char *)((void *)this)) - 8) = (void *)&g_14619e6e8;
    this->vt = ((struct class_14619e6f8_vtbl *)((void *)&g_14619e6f8));
    this->f0x8_64 = (uint64_t)&g_14619e708;
    this->f0x3b0_64 = (uint64_t)&g_146317150;
    sub_144fb0750(((void *)(this->f0x3c0_64)));
    v2 = (void *)this->f0x3a8_64;
    if (v2 != NULL) {
        sub_14587b740(v2, this->f0x3a0_16);
    }
    this->f0x3a8_64 = 0;
    ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)this + 632)))->dtor();
    ((struct class_146310470 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 224);
    }
    return v1;
}

struct class_146310470 *class_14619e6e8::ctor_3(uint32_t a2)
{
    struct class_146310470 *v1;
    void *v2;

    v1 = ((struct class_146310470 *)(((char *)((void *)this)) - 24));
    v1->vt = ((struct class_146310470_vtbl *)((void *)&g_146311bd0));
    *(ptr_u *)(((char *)((void *)this)) - 16) = (void *)&g_14619e6c8;
    *(ptr_u *)(((char *)((void *)this)) - 8) = (void *)&g_14619e6d8;
    this->vt = ((struct class_14619e6e8_vtbl *)((void *)&g_14619e6e8));
    this->f0x8_64 = (uint64_t)&g_14619e6f8;
    this->f0x10_64 = (uint64_t)&g_14619e708;
    this->f0x3b8_64 = (uint64_t)&g_146317150;
    sub_144fb0750(((void *)(this->f0x3c8_64)));
    v2 = (void *)this->f0x3b0_64;
    if (v2 != NULL) {
        sub_14587b740(v2, this->f0x3a8_16);
    }
    this->f0x3b0_64 = 0;
    ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)this + 640)))->dtor();
    ((struct class_146310470 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 224);
    }
    return v1;
}

struct class_146310470 *class_14619e6d8::ctor_3(uint32_t a2)
{
    struct class_146310470 *v1;
    void *v2;

    v1 = ((struct class_146310470 *)(((char *)((void *)this)) - 16));
    v1->vt = ((struct class_146310470_vtbl *)((void *)&g_146311bd0));
    *(ptr_u *)(((char *)((void *)this)) - 8) = (void *)&g_14619e6c8;
    this->vt = ((struct class_14619e6d8_vtbl *)((void *)&g_14619e6d8));
    this->f0x8_64 = (uint64_t)&g_14619e6e8;
    this->f0x10_64 = (uint64_t)&g_14619e6f8;
    this->f0x18_64 = (uint64_t)&g_14619e708;
    this->f0x3c0_64 = (uint64_t)&g_146317150;
    sub_144fb0750(((void *)(this->f0x3d0_64)));
    v2 = (void *)this->f0x3b8_64;
    if (v2 != NULL) {
        sub_14587b740(v2, this->f0x3b0_16);
    }
    this->f0x3b8_64 = 0;
    ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)this + 648)))->dtor();
    ((struct class_146310470 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 224);
    }
    return v1;
}

struct class_146310470 *class_14619e6c8::ctor_6(uint32_t a2)
{
    struct class_146310470 *v1;
    void *v2;

    v1 = ((struct class_146310470 *)(((char *)((void *)this)) - 8));
    v1->vt = ((struct class_146310470_vtbl *)((void *)&g_146311bd0));
    this->vt = ((struct class_14619e6c8_vtbl *)((void *)&g_14619e6c8));
    this->f0x8_64 = (uint64_t)&g_14619e6d8;
    this->f0x10_64 = (uint64_t)&g_14619e6e8;
    this->f0x18_64 = (uint64_t)&g_14619e6f8;
    this->f0x20_64 = (uint64_t)&g_14619e708;
    this->f0x3c8_64 = (uint64_t)&g_146317150;
    sub_144fb0750(((void *)(this->f0x3d8_64)));
    v2 = (void *)this->f0x3c0_64;
    if (v2 != NULL) {
        sub_14587b740(v2, this->f0x3b8_16);
    }
    this->f0x3c0_64 = 0;
    ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)this + 656)))->dtor();
    ((struct class_146310470 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 224);
    }
    return v1;
}

struct class_146311fe0 *class_146311fe0::deleting_dtor(uint32_t a2)
{
    void *v1;

    this->vt = ((struct class_146311fe0_vtbl *)((void *)&g_146311bd0));
    this->f0x8_64 = (uint64_t)&g_14619e6c8;
    this->f0x10_64 = (uint64_t)&g_14619e6d8;
    this->f0x18_64 = (uint64_t)&g_14619e6e8;
    this->f0x20_64 = (uint64_t)&g_14619e6f8;
    this->f0x28_64 = (uint64_t)&g_14619e708;
    this->f0x3d0_64 = (uint64_t)&g_146317150;
    sub_144fb0750(((void *)(this->f0x3e0_64)));
    v1 = (void *)this->f0x3c8_64;
    if (v1 != NULL) {
        sub_14587b740(v1, this->f0x3c0_16);
    }
    this->f0x3c8_64 = 0;
    ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)this + 664)))->dtor();
    ((struct class_146310470 *)((struct class_146310470 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 224);
    }
    return this;
}

int8_t class_146311fe0__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_14108ad10)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_146311bd0__vf3(((uint64_t)((struct class_146311bd0 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_146311fe0__vf4(uint64_t a1, void *a2)
{
    sub_14108ad10(a2);
    return a2;
}

void *sub_142a3e6f0(uint64_t a1, void *a2)
{
    class_146311bd0__vf4(((uint64_t)((struct class_146311bd0 *)__noarg)), a2);
    return a2;
}

int32_t class_146311fe0__vf6(void)
{
    return 1248;
}

uint64_t class_146311fe0::vf29(struct s_14050c330_0 *a2)
{
    this->sub_142a3ff10();
    return sub_142a2c760(this, a2);
}

void class_146311fe0::vf51()
{
    struct s_142a3e750_32 *v1;
    struct s_14587b650_0 *v2;
    struct s_142a3e750_33 *v3;
    uint64_t v4, v5;
    struct s_142a3e750_34 *v6;
    void *v7;
    uint8_t local_28[16];

    v1 = (struct s_142a3e750_32 *)sub_14587b610(this->f0x16c_32, ((void *)(this->f0x170_64)));
    if (v1 != NULL) {
        sub_141b80c80(local_28);
        v2 = (struct s_14587b650_0 *)sub_140c80c30(((struct s_140669d40_32 *)(v1->f0x78_64)), *(uint32_u *)local_28);
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            sub_14587b650(v2, 0);
        }
    }
    v3 = (struct s_142a3e750_33 *)sub_1419db280(((void *)(this->f0xe8_64)));
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        ((struct class_146311bd0 *)((struct class_146311bd0 *)this))->vf51();
        return;
    }
    v4 = sub_14587b600(v3->f0x18_32);
    v5 = sub_14587b600(v3->f0x1c_32);
    if ((uint8_t)v4 != 0 || (uint8_t)v5 != 0) {
        sub_145872110(((struct class_146311690 *)(this)), ((struct s_145872110_1 *)(local_28)));
        v6 = ((struct s_140001140_32 *)(*(ptr_u *)&local_28[8]));
        if (v6 != NULL) {
            sub_142a3fe10(sub_1458721a0(((void *)(v6->f0x8_64))));
            v7 = *(ptr_u *)&local_28[8];
            if (v7 != NULL) {
                sub_14587b740(v7, *(uint16_u *)local_28);
            }
        }
    }
    ((struct class_146311bd0 *)((struct class_146311bd0 *)this))->vf51();
    return;
}

struct s_140007b80_0 *class_146311fe0::vf79(struct s_140007b80_0 *a2)
{
    sub_141b464a0(((struct s_14050c330_0 *)(this)), a2);
    return a2;
}

uint64_t class_146311fe0::vf81(void *a2)
{
    void *v1;
    uint64_t local_10;

    v1 = (void *)this->vf122();
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        local_10 = *(uint64_u *)a2;
        v1 = (void *)VCALL(v1, 81)(v1, &local_10);
    }
    return (uint64_t)v1;
}

struct s_142a3e880_1 *sub_142a3e880(struct s_142a3e880_0 *a1, struct s_142a3e880_1 *a2)
{
    void *v1;
    uint128_t v2;
    uint128_t local_38;
    uint64_t local_28;

    sub_14230ba70(a2);
    v1 = (void *)sub_14587b610(a1->f0x16c_32, ((void *)(a1->f0x170_64)));
    if (v1 != NULL) {
        sub_142a294e0(v1);
        v2 = local_38;
        a2->f0x10_64 = local_28;
        *(uint128_u *)a2 = v2;
    }
    return a2;
}

int32_t class_146311fe0::vf87(uint64_t a2, uint8_t a3)
{
    return this->vf114(((void *)(a2)), a3);
}

void *class_146311fe0::vf88()
{
    void *v1;

    v1 = (void *)sub_142a3c6a0(this->f0x16c_32, ((void *)(this->f0x170_64)));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return v1;
    }
    return ((void *)(sub_142a2b540(v1)));
}

int8_t class_146311fe0::vf89(uint64_t a2)
{
    bool v1;

    v1 = sub_142a3c6a0(this->f0x16c_32, ((void *)(this->f0x170_64))) == a2;
    return v1;
}

void *class_146311fe0::vf90()
{
    void *v1;

    v1 = (void *)sub_142a3c6a0(this->f0x16c_32, ((void *)(this->f0x170_64)));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return v1;
    }
    return ((void *)(sub_142a294d0(v1)));
}

int8_t class_146311fe0::vf93()
{
    struct class_14651ccc0 *v1;
    uint64_t v2;

    if ((uint8_t)sub_142a2d1f0(this) == 0) {
        return 0;
    }
    v1 = (struct class_14651ccc0 *)sub_142a3c6a0(this->f0x16c_32, ((void *)(this->f0x170_64)));
    if (v1 == NULL) {
        return 1;
    }
    if ((uint8_t)((struct class_14651ccc0 *)(v1))->vf94() != 0) {
        v2 = sub_14530d6e0(v1->f0x148_32);
        return (uint8_t)v2 ^ 1;
    }
    return 0;
}

struct s_142a3ea30_1 *class_146311fe0::vf95(struct s_142a3ea30_1 *a2, struct s_142a3ea30_2 *a3)
{
    struct s_142a3ea30_32 *v1;
    uint128_t v2;
    struct s_142a3ea30_33 *v3;
    uint64_t v4, v5;
    uint8_t v6, v7;
    uint8_t local_40[24];

    sub_14230ba70(a2);
    v1 = (struct s_142a3ea30_32 *)sub_14587b610(this->f0x16c_32, ((void *)(this->f0x170_64)));
    if (v1 == NULL) {
        return a2;
    }
    sub_142a28970(((struct s_140dab070_32 *)(v1)), ((struct s_140001830_35 *)(local_40)));
    a2->f0x10_64 = *(uint64_u *)&local_40[16];
    v2 = *(uint128_u *)local_40;
    v3 = (struct s_142a3ea30_33 *)a2->f0x0_64;
    *(uint128_u *)a2 = v2;
    if (v3 == NULL) {
        return a2;
    }
    v4 = sub_1405918f0(v1->f0x16c_32, ((void *)(v1->f0x170_64)), v3);
    v5 = sub_142a2d4a0(v1, (uint32_t)v4);
    if (v3->f0x134_32 != a3->f0x8_32) {
        if ((uint32_t)v5 == -1 || (uint32_t)v5 != a3->f0x10_32) {
            this->vf114(v3, 0);
            return a2;
        }
        v6 = a3->f0x1c_8;
        if ((v6 & 0x10) != 0) {
            this->vf114(v3, 0);
            return a2;
        }
        v7 = v6;
    } else {
        v7 = a3->f0x1c_8;
    }
    if ((v7 & 4) != 0) {
        this->vf114(v3, 0);
    }
    return a2;
}

struct s_140014c50_0 *class_146311fe0::vf96(struct s_140014c50_0 *a2)
{
    struct s_142a287c0_0 *v1;
    uint128_t v2;
    uint64_t v3;
    uint8_t local_38[24];

    sub_14230ba70(a2);
    v1 = (struct s_142a287c0_0 *)sub_14587b610(this->f0x16c_32, ((void *)(this->f0x170_64)));
    if (v1 != NULL) {
        sub_142a287c0(v1, ((struct s_140001830_35 *)(local_38)));
        a2->f0x10_64 = *(uint64_u *)&local_38[16];
        v2 = *(uint128_u *)local_38;
        *(uint128_u *)a2 = v2;
        v3 = a2->f0x0_64;
        if (v3 != 0) {
            this->vf114(((void *)(v3)), 0);
        }
    }
    return a2;
}

struct s_142a3eb80_1 *sub_142a3eb80(struct s_142a3eb80_0 *a1, struct s_142a3eb80_1 *a2)
{
    struct s_142a2b090_0 *v1;
    uint128_t v2;
    uint8_t local_30[24];

    sub_14230ba70(a2);
    v1 = (struct s_142a2b090_0 *)sub_14587b610(a1->f0x16c_32, ((void *)(a1->f0x170_64)));
    if (v1 != NULL) {
        sub_142a2b090(v1, ((struct s_140001830_35 *)(local_30)));
        v2 = *(uint128_u *)local_30;
        a2->f0x10_64 = *(uint64_u *)&local_30[16];
        *(uint128_u *)a2 = v2;
    }
    return a2;
}

void *class_146311fe0::vf100()
{
    void *v1;

    v1 = (void *)this->vf123();
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return v1;
    }
    return ((void *)(sub_142a2bb80(v1)));
}

void *class_146311fe0::vf105(void *a2)
{
    void *v1;
    uint64_t local_18;

    *(uint64_u *)a2 = 0;
    v1 = (void *)sub_142a3c6a0(this->f0x16c_32, ((void *)(this->f0x170_64)));
    if (v1 != NULL) {
        sub_142a3d1f0(v1);
        *(uint64_u *)a2 = local_18;
    }
    return a2;
}

int8_t class_146311fe0::vf110(void *a2)
{
    return sub_142a3de30(this, a2);
}

int8_t class_146311fe0::vf111(void *a2)
{
    return sub_142a3dda0(this, a2);
}

int8_t sub_142a3ec90(struct s_142a3ec90_0 *a1, uint8_t a2)
{
    uint64_t v1, v5, v8, v10, v11;
    uint32_t v2;
    uint8_t v3, v4, v6, v9, v12;
    struct s_14585e7f0_0 *v7;
    uint8_t local_28[4];
    uint8_t local_24[4];

    v1 = ((uint64_t)(sub_1419db280(((void *)(a1->f0xe8_64)))));
    if (v1 == 0) {
        return 0;
    }
    v2 = *(uint32_u *)(v1 + ((uint64_t)(a2 ^ 1) << 2) + 24);
    if (__builtin_expect(!!(v2 == 3), 1)) {
        return 1;
    }
    if (__builtin_expect(!!(v2 != 1), 1)) {
        return 0;
    }
    v3 = a1->f0x155_8;
    if (v3 != 1) {
        v4 = 0;
    } else if ((uint8_t)sub_1419db220(a1) == 0) {
        if ((uint8_t)sub_1458c8c50(a1, ((struct s_140196350_32 *)(local_28))) != 0) {
            v5 = a2 != 0 ? (uint64_t)local_28 : (uint64_t)local_24;
            v6 = *(float_u *)v5 > 0.0f;
            return v6 & v3;
        }
        v4 = 0;
    } else {
        v7 = (struct s_14585e7f0_0 *)sub_1419db1e0(a1);
        if (v7 != NULL) {
            if (a2 == 0) {
                if ((uint8_t)sub_14585ea20(v7) == 0) {
                    v4 = 0;
                    return v4 & v3;
                }
                v8 = sub_142a3fd40(a1);
                if ((uint8_t)v8 != 0) {
                    v9 = 1;
                    return v9 & v3;
                }
                v10 = sub_142a3fda0(a1);
            } else {
                if ((uint8_t)sub_14585e7f0(v7) == 0) {
                    v4 = 0;
                    return v4 & v3;
                }
                v11 = sub_142a3fc70(a1);
                if ((uint8_t)v11 != 0) {
                    v12 = 1;
                    return v12 & v3;
                }
                v10 = sub_142a3fcd0(a1);
            }
            return (uint8_t)v10 & v3;
        }
        v4 = 0;
    }
    return v4 & v3;
}

struct s_142a3ed90_1 *sub_142a3ed90(struct s_142a3ed90_0 *a1, struct s_142a3ed90_1 *a2)
{
    struct s_142a3ed90_32 *v1;
    uint8_t v2, v3;
    struct s_142a3ed90_33 *v4;
    struct s_142a3ed90_34 *v5;
    uint64_t v6, v8, v9, v10;
    struct s_142a3ed90_35 *v7;
    uint8_t local_50[16];
    uint8_t local_40[16];

    a2->f0x0_64 = 0;
    if ((uint8_t)sub_14530e200((uint16_t)a1->f0x148_32) == 0) {
        return a2;
    }
    v1 = (struct s_142a3ed90_32 *)sub_1419db280(((void *)(a1->f0xe8_64)));
    if (v1 == NULL) {
        return a2;
    }
    if (v1->f0x20_32 == 0) {
        if (v1->f0x24_32 == 0) {
            return a2;
        }
        v2 = 0;
        v3 = v1->f0x2e_8;
    } else {
        v2 = v1->f0x2d_8;
        if (v1->f0x24_32 != 0) {
            v3 = v1->f0x2e_8;
        } else {
            v3 = 0;
        }
    }
    if ((v2 | v3) != 1) {
        return a2;
    }
    sub_1405c63f0(local_40);
    v4 = (struct s_142a3ed90_33 *)sub_1405c63d0(a1->f0x16c_32, ((void *)(a1->f0x170_64)), 0);
    v5 = (struct s_142a3ed90_34 *)sub_1419db1e0(a1);
    if (v5 == NULL) {
        v6 = 0;
        v7 = NULL;
    } else {
        v7 = (struct s_142a3ed90_35 *)v5->f0x8_64;
        if (__builtin_expect(!!(v7 == NULL), 0)) {
            v6 = 0;
            v7 = NULL;
        } else {
            v6 = sub_144f82050((uint16_t)v7->f0x148_32);
        }
    }
    if (v4 == NULL) {
        if ((uint8_t)v6 != 0) {
            VCALL(v7, 66)(v7, local_50);
            v8 = (uint64_t)local_50;
            sub_144f21c80(((struct s_140007b80_0 *)(local_40)), ((struct s_140007b80_0 *)(v8)));
        }
    } else if ((uint8_t)v6 != 0) {
        VCALL(v7, 66)(v7, local_50);
        v9 = (uint64_t)local_50;
        sub_144f21c80(((struct s_140007b80_0 *)(local_40)), ((struct s_140007b80_0 *)(v9)));
    } else if ((uint8_t)sub_144f82050((uint16_t)v4->f0x148_32) != 0) {
        sub_141b464a0(v4, ((struct s_140007b80_0 *)(local_50)));
        v10 = (uint64_t)local_50;
        sub_144f21c80(((struct s_140007b80_0 *)(local_40)), ((struct s_140007b80_0 *)(v10)));
    }
    sub_1405c63f0(local_50);
    sub_14108ac40(a1, ((struct s_140007b80_0 *)(local_50)));
    if (v2 != 0) {
        a2->f0x0_f32 = *(float_u *)&local_50[8] - *(float_u *)&local_40[8];
    }
    if (v3 != 0) {
        a2->f0x4_f32 = *(float_u *)&local_50[12] - *(float_u *)&local_40[12];
    }
    return a2;
}

int32_t class_146311fe0::vf114(void *a2, uint8_t a3)
{
    void *v1;
    uint64_t v2;
    uint8_t local_f8[212];

    v1 = (void *)this->vf122();
    if (v1 == NULL) {
        v2 = 0;
    } else {
        *(v256_u *)&local_f8[180] = v256(0, 0, 0, 0);
        *(v256_u *)&local_f8[160] = v256(0, 0, 0, 0);
        *(v256_u *)&local_f8[128] = v256(0, 0, 0, 0);
        *(v256_u *)&local_f8[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_f8[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_f8[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_f8 = v256(0, 0, 0, 0);
        VCALL(v1, 71)(v1, a2, local_f8);
        v2 = sub_142a3f3b0(this, ((struct s_1403873b0_32 *)(local_f8)), a3);
    }
    return v2;
}

int32_t class_146311fe0::vf116(struct s_140395ba0_33 *a2, uint32_t a3)
{
    float v1, v2, v6;
    struct s_14530e230_0 *v3, *v5;
    uint128_t v4;
    uint64_t v7;
    uint8_t local_70[8];
    uint128_t local_68;
    uint128_t local_58;

    if ((this->f0x149_8 & 0xc) == 0) {
        if ((uint8_t)this->sub_142a2a380() == 0) {
            v1 = 0.0f;
        } else {
            v1 = as_f32(a2->f0x0_32);
        }
        if ((uint8_t)this->sub_142a2a400() == 0) {
            v2 = 0.0f;
        } else {
            v2 = a2->f0x4_f32;
        }
        v3 = (struct s_14530e230_0 *)this->f0x70_64;
        local_58 = this->f0x108_64;
        v4 = sub_142a2a480(v3, &local_58);
        v5 = (struct s_14530e230_0 *)this->f0x70_64;
        local_68 = this->f0x108_64;
        v6 = as_f32((uint32_t)sub_142a2a4b0(v5, &local_68)) * v2;
        *(float_u *)local_70 = v1 * as_f32((uint32_t)v4);
        *(float_u *)&local_70[4] = v6;
        v7 = this->vf115(local_70, a3);
    } else {
        v7 = 0;
    }
    return v7;
}

int8_t class_146311fe0::vf117(void *a2, uint8_t a3)
{
    struct s_142a3f070_32 *v1;
    uint128_t v2;
    uint64_t v3;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;

    v1 = (struct s_142a3f070_32 *)sub_1419db280(((void *)(this->f0xe8_64)));
    if (__builtin_expect(!!(v1 == NULL || v1->f0x2f_8 == 1), 0)) {
        sub_145827560(((struct s_14050c330_0 *)(this)), ((struct s_140196350_32 *)(&local_50)));
        this->f0x38c_64 = local_50;
        v2 = *(uint64_u *)a2;
        if ((uint8_t)sub_1458c8c50(((struct s_14050c330_0 *)(this)), ((struct s_140196350_32 *)(&local_50))) != 0) {
            v3 = local_50;
            local_40 = v3;
            local_48 = v_fmul32x4((uint128_t)v3, v_fmin_x86_32x4(v_fmax_x86_32x4(v2, 0), u128(0x3f8000003f800000, 0x3f8000003f800000)));
            if ((uint8_t)sub_142a28cd0(((struct s_14050c330_0 *)(this)), ((struct s_140005030_32 *)(&local_48)), ((struct s_140008a30_3 *)(&local_40))) != 0) {
                sub_142a2a680(((struct s_14050c330_0 *)(this)), a3);
                return 1;
            }
        }
    }
    return 0;
}

uint64_t class_146311fe0::vf123()
{
    return ((uint64_t)(this->vf122()));
}

int32_t class_146311fe0::vf128()
{
    uint64_t rdi;
    uint64_t v1;
    uint128_t v2, v4, v5, v6, v7, v8;
    float v3, v10;
    bool v9, v11;
    uint32_t v12, v13;
    uint64_t local_58;
    uint64_t local_50;

    v1 = (rdi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(this->f0x39c_32 == 0), 1)) {
        return v1;
    }
    sub_145800150(((struct s_14050c330_0 *)(this)));
    if (__builtin_expect(!!(this->f0x3a0_8 != 1), 0)) {
        return 0;
    }
    ((void (*)(FD_ANYARGS))sub_142a3f2b0)(this->f0x3a8_32,   &v2);
    v3 = (float)(int32_t)(*(uint32_u *)&g_14ab73138 - this->f0x39c_32) / f32_round_trunc(as_f32((uint32_t)v2));
    v4 = insert128(__clobbered_xmm1, as_u32(v3), 0, 32);
    if (1e-6f > f32_max_x86(as_f32(as_u32(v3) ^ 0x80000000), v3)) {
        return 0;
    }
    v5 = sub_140427cb0(v4, this->f0x3a4_32);
    v6 = this->f0x3b8_64;
    v7 = (uint32_t)v5;
    v8 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0)), v6, v6);
    local_50 = v_fadd32x4((uint128_t)this->f0x3b0_64, v8);
    if ((uint8_t)sub_14585e670(((struct s_14050c330_0 *)(this)), &local_50) == 0) {
        this->f0x39c_32 = 0;
        return (v1 & 0xffffffffffffff00) | 1;
    }
    v9 = f32_unordered(as_f32((uint32_t)v8), 0.0f);
    if (!f32_lessgreater(as_f32((uint32_t)v8), 0.0f) && !v9) {
        v10 = as_f32((uint32_t)v_shuffle32x4(v8, v8, 1, 1, 3, 3));
        v11 = f32_unordered(v10, 0.0f);
        if (!f32_lessgreater(v10, 0.0f) && !v11) {
            sub_142a2a680(((struct s_14050c330_0 *)(this)), 0);
            local_58 = v8;
            this->vf81(&local_58);
            this->f0x39c_32 = 0;
            return (v1 & 0xffffffffffffff00) | 1;
        }
    }
    v12 = *(uint32_u *)&g_14ab73138 - this->f0x39c_32;
    v13 = f32_to_i32_trunc(as_f32((uint32_t)v2));
    sub_142a2a680(((struct s_14050c330_0 *)(this)), 0);
    local_58 = v8;
    this->vf81(&local_58);
    if (v12 < v13) {
        return 0;
    }
    v1 = 0;
    this->f0x39c_32 = 0;
    return (v1 & 0xffffffffffffff00) | 1;
}

void sub_142a3f2b0(uint32_t a1)
{
    struct s_142a3f2b0_32 *v1;

    v1 = (struct s_142a3f2b0_32 *)sub_140591f60(((struct s_1455aabc0_0 *)(*(uint64_u *)&g_14999abf0)), a1);
    if (v1 != NULL) {
        if (v1->f0x4_32 == 0) {
            if (v1->f0x0_f32 * 1000.0f > 0.0f) {
                return;
            }
        }
    }
    return;
}

int8_t sub_142a3f300(uint128_t a1, float a2)
{
    float v1;

    if (!(as_f32((uint32_t)a1) > a2)) {
        return 0;
    }
    v1 = as_f32((uint32_t)a1) - a2;
    return !(0.01f >= f32_max_x86(as_f32((uint32_t)(insert128(a1, as_u32(v1), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v1));
}

int8_t sub_142a3f330(float a1, uint128_t a2, float a3, float a4)
{
    float v1, v2, v3;

    v1 = as_f32((uint32_t)a2) + a1;
    v2 = a4 + a3;
    if (!(v2 > v1)) {
        return 0;
    }
    v3 = v1 - v2;
    return !(0.01f >= f32_max_x86(as_f32((uint32_t)(insert128(a2, as_u32(v3), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v3));
}

uint128_t sub_142a3f370(uint32_t a1, uint128_t a2, float a3, float a4, uint32_t a5)
{
    float v1;
    uint128_t v2;

    v1 = as_f32(a5) - a3;
    v2 = (uint128_t)(uint32_t)-(int32_t)(0.0f < v1) & insert128(a2, as_u32(f32_max_x86(as_f32((uint32_t)a2) - a4, 0.0f) / v1), 0, 32);
    if (a1 != 0) {
        v2 = insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)v2)), 0, 32);
    }
    return v2;
}

int32_t sub_142a3f3b0(struct class_146311fe0 *a1, struct s_142a3f3b0_1 *a2, uint8_t a3)
{
    uint64_t rbp;
    struct s_1411cf320_0 *v1;
    struct s_142a3f3b0_32 *v2, *v13, *v14;
    int32_t v3, v8;
    void *v4, *v9;
    uint64_t v5, v6, v7, v10, v11, v12;
    struct s_142a3f3b0_33 *v15;
    uint32_t v16;
    uint64_t local_38;

    v1 = (struct s_1411cf320_0 *)((struct class_146311fe0 *)(a1))->vf122();
    if (v1 != NULL) {
        v2 = (struct s_142a3f3b0_32 *)sub_1411cf2c0(v1, ((void *)(a2->f0x0_64)), a2->f0x8_64);
        if (v2 != NULL) {
            if ((void *)&a1->f0x1c0_64 != a2) {
                v3 = a2->f0xd0_32;
                v4 = ((char *)((void *)a1)) + 464;
                a1->f0x290_32 = v3;
                if (v3 == 0) {
                    v5 = 0;
                } else {
                    v6 = (int64_t)v3 << 2;
                    v7 = 0;
                    do {
                        *(uint32_u *)(((char *)(v4)) + v7) = *(uint32_u *)(((char *)((void *)a2)) + v7 + 16);
                        v7 = v7 + 4;
                    } while (v6 != v7);
                    v5 = (int32_t)a1->f0x290_32;
                }
                a1->f0x1c0_64 = (uint64_t)v4;
                a1->f0x1c8_64 = v5;
            }
            a1->f0x4ca_8 = a3;
            if (__builtin_expect(!!((uint8_t)sub_142a3c4a0(((struct s_14050c330_0 *)(a1))) == 0), 0)) {
                return 0;
            }
            sub_145827560(((struct s_14050c330_0 *)(a1)), ((struct s_140196350_32 *)(&local_38)));
            a1->f0x38c_64 = local_38;
            if ((void *)&a1->f0x2a8_64 != a2) {
                v8 = a2->f0xd0_32;
                v9 = ((char *)((void *)a1)) + 696;
                a1->f0x378_32 = v8;
                if (v8 != 0) {
                    v10 = (int64_t)v8 << 2;
                    v11 = 0;
                    do {
                        *(uint32_u *)(((char *)(v9)) + v11) = *(uint32_u *)(((char *)((void *)a2)) + v11 + 16);
                        v11 = v11 + 4;
                    } while (v10 != v11);
                    v12 = (int32_t)a1->f0x378_32;
                } else {
                    v12 = 0;
                }
                a1->f0x2a8_64 = (uint64_t)v9;
                a1->f0x2b0_64 = v12;
            }
            v13 = (struct s_142a3f3b0_32 *)sub_142a3f5c0(a1, v2);
            v14 = v13 != NULL ? v13 : v2;
            v15 = (struct s_142a3f3b0_33 *)sub_14585e630(((struct s_14050c330_0 *)(a1)));
            v16 = (rbp & 0xffffffffffffff00) | 1;
            if (v15 == NULL || (v14->f0x149_8 & 4) != 0) {
                return v16;
            }
            if ((uint8_t)sub_142a3f730(((struct s_142a28bd0_0 *)(v15))) == 0) {
                return v16;
            }
            a1->f0x3b0_64 = v15->f0x10_64;
            a1->f0x290_32 = 0;
            a1->f0x1c0_64 = (uint64_t)a1 + 464;
            a1->f0x1c8_64 = 0;
            a1->f0x4ca_8 = 0;
            sub_142a2a680(((struct s_14050c330_0 *)(a1)), a3);
            if (a3 != 0) {
                return v16;
            }
            if (a1->f0x39c_32 == 0) {
                return v16;
            }
            a1->f0x3a0_8 = 0;
            a1->f0x39c_32 = 0;
            return v16;
        }
    }
    a1->f0x290_32 = 0;
    a1->f0x1c0_64 = (uint64_t)a1 + 464;
    a1->f0x1c8_64 = 0;
    a1->f0x4ca_8 = 0;
    return 0;
}

void *sub_142a3f5c0(struct class_146311fe0 *a1, struct s_141b464a0_0 *a2)
{
    struct s_142a3f5c0_32 *v1;
    uint32_t v2, v6, v16;
    uint32_t v3, v5, v14, v15;
    uint64_t v4;
    void *v7, *v17;
    int64_t v8, v18;
    struct s_142a3f5c0_33 *v9;
    struct s_142a3f5c0_36 *v10;
    float v11, v13, v20, v22;
    bool v12, v21;
    struct s_142a3f5c0_34 *v19;
    uint32_t local_40;
    uint32_t local_3c;

    local_40 = 0xffffffff;
    local_3c = 0;
    ((struct class_146311fe0 *)(a1))->sub_142a3f9b0(a2, &local_40, &local_3c);
    v1 = (struct s_142a3f5c0_32 *)((struct class_146311fe0 *)(a1))->vf123();
    v2 = local_3c;
    if (__builtin_expect(!!(v2 == 0 || v2 != v1->f0x134_32), 0)) {
        return NULL;
    }
    v3 = v1->f0x16c_32;
    v4 = ((struct class_146311fe0 *)(a1))->sub_142a3fa40(a2);
    if ((int32_t)v4 < 1) {
        if (!((v4 >> 31) & 1)) {
            return NULL;
        }
        v5 = local_40 - a1->f0x380_32;
        v7 = (void *)v1->f0x170_64;
        v6 = v1->f0x16c_32;
        v8 = (uint32_t)(~(v5 >> 31) & v5);
        for (;;) {
            v9 = (struct s_142a3f5c0_33 *)sub_1405c63d0(v6, v7, v8);
            if (v9 == NULL) goto continue_b20;
            v10 = (struct s_142a3f5c0_36 *)((struct class_146528770 *)((struct class_146528770 *)v9))->sub_140593e30();
            v11 = v10->f0x0_f32;
            v12 = f32_unordered(v11, 0.0f);
            if (__builtin_expect(!!(!f32_lessgreater(v11, 0.0f) && !v12), 1)) {
                v13 = v10->f0x4_f32;
                if (v13 == 0.0f) goto continue_b20;
            }
            if (v9->f0x155_8 != 0) {
                return (void *)v9;
            }
        continue_b20:
            if (v8 > 0) {
                v8 = v8 - 1;
            } else {
                break;
            }
        }
    } else {
        v14 = a1->f0x384_32 + local_40;
        v15 = v3 - 1;
        v16 = v1->f0x16c_32;
        v17 = (void *)v1->f0x170_64;
        v18 = v14 >= v15 ? v15 : v14;
        do {
            v9 = (struct s_142a3f5c0_33 *)sub_1405c63d0(v16, v17, v18);
            if (v9 == NULL) goto continue_b10;
            v19 = (struct s_142a3f5c0_34 *)((struct class_146528770 *)((struct class_146528770 *)v9))->sub_140593e30();
            v20 = v19->f0x0_f32;
            v21 = f32_unordered(v20, 0.0f);
            if (__builtin_expect(!!(!f32_lessgreater(v20, 0.0f) && !v21), 1)) {
                v22 = v19->f0x4_f32;
                if (v22 == 0.0f) goto continue_b10;
            }
            if (v9->f0x155_8 != 0) {
                return (void *)v9;
            }
        continue_b10:
            v18 = v18 + 1;
        } while (v18 < v3);
    }
    return NULL;
}

int32_t sub_142a3f730(struct s_142a3f730_0 *a1)
{
    uint64_t rdx;
    struct s_142a3f730_33 *v1, *v2;
    struct s_142a3f730_32 *v3, *v4;
    uint128_t v5;
    uint64_t v6, v7, v13, v16, v19;
    uint32_t v8;
    float v9, v10, v11, v12, v14, v15, v17, v18;
    uint8_t local_188[16];
    uint8_t local_178[16];
    uint8_t local_168[16];
    uint64_t local_158;
    uint8_t local_150[8];
    uint128_t local_148;
    uint128_t local_138;
    uint64_t local_128;
    uint8_t local_118[212];

    v1 = (struct s_142a3f730_33 *)a1->f0x8_64;
    if ((uint8_t)sub_142a3c4d0(((struct s_14050c330_0 *)(a1->f0x0_64)), v1) == 0) {
        return 0;
    }
    *(v256_u *)&local_118[180] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_118 = v256(0, 0, 0, 0);
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 71))(v1, rdx, local_118)   == 0) {
        return 0;
    }
    sub_1405c63f0(local_188);
    v2 = (struct s_142a3f730_33 *)a1->f0x8_64;
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v2, 72))(v2, 0xffffffffffffffff, 0xffffffffffffffff, local_118, local_188)   == 0), 1)) {
        return 0;
    }
    sub_141b464a0(((struct s_14050c330_0 *)(a1->f0x8_64)), ((struct s_140007b80_0 *)(&local_128)));
    sub_140591260(((struct s_14050c330_0 *)(a1->f0x0_64)), ((struct s_140007b80_0 *)(local_168)));
    v3 = (struct s_142a3f730_32 *)a1->f0x0_64;
    VCALL(v3, 113)(v3, local_150);
    v4 = (struct s_142a3f730_32 *)a1->f0x0_64;
    VCALL(v4, 107)(v4, &local_158);
    sub_1458c8950(((struct s_140007b80_0 *)(local_178)), ((struct s_140007b80_0 *)(local_188)));
    v5 = local_158;
    local_138 = v_fsub32x4((uint128_t)*(uint64_u *)local_188, v5);
    sub_140b45710(local_188, &local_138);
    local_148 = v_fsub32x4((uint128_t)local_128, v5);
    sub_140b45710(&local_128, &local_148);
    v6 = sub_14585e7f0(a1);
    v7 = sub_14585ea20(a1);
    if ((uint8_t)v6 == 0) {
        v8 = 0;
    } else {
        v10 = *(float_u *)local_168;
        v9 = *(float_u *)local_188;
        if (__builtin_expect(!!(v10 > v9), 0)) {
            v8 = (uint32_t)((uint64_t (*)(FD_ANYARGS))sub_14585e610)(a1, *(float_u *)local_178 - v10);
            v9 = *(float_u *)local_188;
            v11 = *(float_u *)local_168;
            v7 = (uint32_t)v7;
        } else {
            v11 = v10;
            v8 = 0;
        }
        v12 = v11 + *(float_u *)&local_168[8];
        if (v9 + *(float_u *)&local_188[8] > v12) {
            v13 = ((uint64_t (*)(FD_ANYARGS))sub_14585e610)(a1, *(float_u *)local_178 - v12 + *(float_u *)&local_178[8]);
            v7 = (uint32_t)v7;
            v8 = ((uint64_t)(uint32_t)v13 & 0xffffffffffffff00) | ((uint8_t)v13 | (uint8_t)v8);
        }
    }
    if ((uint8_t)v7 == 0) {
        return v8;
    }
    v15 = *(float_u *)&local_168[4];
    v14 = *(float_u *)&local_188[4];
    if (__builtin_expect(!!(v15 > v14), 0)) {
        v16 = ((uint64_t (*)(FD_ANYARGS))sub_14585e620)(a1, *(float_u *)&local_178[4] - v15);
        v14 = *(float_u *)&local_188[4];
        v17 = *(float_u *)&local_168[4];
        v8 = (v16 & 0xffffffffffffff00) | ((uint8_t)v16 | (uint8_t)v8);
    } else {
        v17 = v15;
    }
    v18 = v17 + *(float_u *)&local_168[12];
    if (!(v14 + *(float_u *)&local_188[12] > v18)) {
        return v8;
    }
    v19 = ((uint64_t (*)(FD_ANYARGS))sub_14585e620)(a1, *(float_u *)&local_178[4] - v18 + *(float_u *)&local_178[12]);
    return (v19 & 0xffffffffffffff00) | ((uint8_t)v19 | (uint8_t)v8);
}

int8_t class_146311fe0::sub_142a3f9b0(void *a2, void *a3, void *a4)
{
    void *v1;
    uint8_t v2;
    uint8_t local_59;
    uint8_t local_58[32];
    uint8_t local_38[32];

    local_59 = 0;
    *(uint32_u *)a3 = 0xffffffff;
    *(uint32_u *)a4 = 0;
    v1 = (void *)this->vt->vf123(this);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        *(ptr_u *)local_38 = a3;
        *(ptr_u *)&local_38[8] = a2;
        *(ptr_u *)&local_38[16] = a4;
        *(ptr_u *)local_58 = local_38;
        *(ptr_u *)&local_58[8] = (void *)sub_142a3fc10;
        *(ptr_u *)&local_38[24] = &local_59;
        *(ptr_u *)&local_58[16] = (void *)sub_1403a85f0;
        *(ptr_u *)&local_58[24] = (void *)sub_140004380;
        sub_14059c060(v1, ((uint64_t)(local_58)));
        v2 = local_59;
    }
    return v2 & 1;
}

int32_t class_146311fe0::sub_142a3fa40(struct s_14050c330_0 *a2)
{
    uint128_t v1, v2, v5, v6;
    float v3, v4, v7, v8;
    uint8_t local_f8[8];
    uint8_t local_f0[16];
    uint8_t local_e0[16];
    uint64_t local_d0;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    sub_141b464a0(a2, ((struct s_140007b80_0 *)(local_e0)));
    sub_145827560(((struct s_14050c330_0 *)(this)), ((struct s_140196350_32 *)(local_f0)));
    local_38 = *(uint64_u *)local_f0;
    sub_1405c6460(&local_d0, &local_38);
    local_48 = v_fsub32x4((uint128_t)*(uint64_u *)local_e0, (uint128_t)local_d0);
    sub_140b45710(local_e0, &local_48);
    sub_1405c63f0(local_f0);
    sub_14108ac40(((struct s_14050c330_0 *)(this)), ((struct s_140007b80_0 *)(local_f0)));
    if ((uint8_t)sub_142a3d9c0(this) == 0) {
        if (__builtin_expect(!!((uint8_t)sub_142a3d980(this) == 0), 0)) {
            return 0;
        }
        v1 = *(uint64_u *)local_e0;
        local_68 = *(uint64_u *)&local_e0[8];
        local_58 = v1;
        sub_142a29640(&local_58, &local_68, local_f8);
        v2 = *(uint64_u *)local_f0;
        v3 = *(float_u *)&local_f8[4];
        local_88 = *(uint64_u *)&local_f0[8];
        local_78 = v2;
        sub_142a29640(&local_78, &local_88, local_f8);
        v4 = *(float_u *)&local_f8[4];
        if (v3 > v4) {
            return 1;
        }
        if (!(v4 > v3)) {
            return 0;
        }
    } else {
        v5 = *(uint64_u *)local_e0;
        local_a8 = *(uint64_u *)&local_e0[8];
        local_98 = v5;
        sub_142a29640(&local_98, &local_a8, local_f8);
        v6 = *(uint64_u *)local_f0;
        v7 = *(float_u *)local_f8;
        local_c8 = *(uint64_u *)&local_f0[8];
        local_b8 = v6;
        sub_142a29640(&local_b8, &local_c8, local_f8);
        v8 = *(float_u *)local_f8;
        if (v7 > v8) {
            return 1;
        }
        if (!(v8 > v7)) {
            return 0;
        }
    }
    return 0xffffffff;
}

uint64_t sub_142a3fc10(struct s_142a3fc10_0 *a1, struct s_142a3fc10_1 *a2)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)a1->f0x0_64;
    if (*(uint32_u *)v1 == -1) {
        v1 = (void *)sub_145359d40(a2);
        if (__builtin_expect(!!(v1 != NULL), 1)) {
            v2 = sub_1405912d0(*(uint32_u *)(((char *)(v1)) + 364), ((void *)(*(uint64_u *)(((char *)(v1)) + 368))), ((void *)(a1->f0x8_64)));
            *(uint32_u *)a1->f0x0_64 = v2;
            *(uint32_u *)a1->f0x10_64 = a2->f0x134_32;
            v1 = (void *)a1->f0x18_64;
            *(uint8_t *)v1 = 1;
        }
    }
    return (uint64_t)v1;
}

int32_t sub_142a3fc70(struct s_142a3fc70_0 *a1)
{
    uint64_t v1;
    uint32_t local_30;
    uint32_t local_20;

    sub_1405c63f0(&local_30);
    if ((uint8_t)sub_14530e200((uint16_t)a1->f0x148_32) != 0) {
        if ((uint8_t)sub_1419db0d0(a1, ((struct s_140007b80_0 *)(&local_30))) != 0) {
            sub_140591260(a1, ((struct s_140007b80_0 *)(&local_20)));
            v1 = sub_142a3f300(local_20, local_30);
            return v1;
        }
    }
    return 0;
}

int32_t sub_142a3fcd0(struct s_142a3fcd0_0 *a1)
{
    uint64_t v1;
    uint8_t local_30[12];
    uint8_t local_20[12];

    sub_1405c63f0(local_30);
    if ((uint8_t)sub_14530e200((uint16_t)a1->f0x148_32) != 0) {
        if ((uint8_t)sub_1419db0d0(a1, ((struct s_140007b80_0 *)(local_30))) != 0) {
            sub_140591260(a1, ((struct s_140007b80_0 *)(local_20)));
            v1 = sub_142a3f330(*(uint32_u *)local_20, *(uint32_u *)&local_20[8], *(uint32_u *)local_30, *(uint32_u *)&local_30[8]);
            return v1;
        }
    }
    return 0;
}

int32_t sub_142a3fd40(struct s_142a3fd40_0 *a1)
{
    uint64_t v1;
    uint8_t local_30[8];
    uint8_t local_20[8];

    sub_1405c63f0(local_30);
    if ((uint8_t)sub_14530e200((uint16_t)a1->f0x148_32) != 0) {
        if ((uint8_t)sub_1419db0d0(a1, ((struct s_140007b80_0 *)(local_30))) != 0) {
            sub_140591260(a1, ((struct s_140007b80_0 *)(local_20)));
            v1 = sub_142a3f300(*(uint32_u *)&local_20[4], *(uint32_u *)&local_30[4]);
            return v1;
        }
    }
    return 0;
}

int32_t sub_142a3fda0(struct s_142a3fda0_0 *a1)
{
    uint64_t v1;
    uint8_t local_30[16];
    uint8_t local_20[16];

    sub_1405c63f0(local_30);
    if ((uint8_t)sub_14530e200((uint16_t)a1->f0x148_32) != 0) {
        if ((uint8_t)sub_1419db0d0(a1, ((struct s_140007b80_0 *)(local_30))) != 0) {
            sub_140591260(a1, ((struct s_140007b80_0 *)(local_20)));
            v1 = sub_142a3f330(*(uint32_u *)&local_20[4], *(uint32_u *)&local_20[12], *(uint32_u *)&local_30[4], *(uint32_u *)&local_30[12]);
            return v1;
        }
    }
    return 0;
}

void sub_142a3fe10(void *a1)
{
    sub_141baef90(((struct s_141baef90_0 *)(((char *)(a1)) + 496)), 0); return;
}

uint64_t sub_142a3fe20(uint64_t a1, uint32_t a2)
{
    return sub_140c10880(a1 - 8, a2);
}

int8_t class_14630fdb0__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1419db2c0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_14630fe20__vf3(((uint64_t)((struct class_14630fe20 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_14630fdb0__vf4(uint64_t a1, void *a2)
{
    sub_1419db2c0(a2);
    return a2;
}

void *class_146311fe0::sub_142a3fe90()
{
    void *v1, *v2;
    uint8_t local_28[24];

    *(uint32_u *)&local_28[8] = this->f0x3d8_32;
    v1 = (void *)sub_144fb5bf0(((void *)(this->f0x3e0_64)), 0xffffffff);
    *(ptr_u *)&local_28[16] = v1;
    *(ptr_u *)local_28 = (void *)&g_146317120;
    if (v1 == NULL) {
        v2 = NULL;
    } else if (*(uint8_t *)v1 == 0) {
        v2 = NULL;
    } else {
        v2 = (void *)sub_1411cf280(((struct s_14050c330_0 *)(this)), local_28);
        v1 = *(ptr_u *)&local_28[16];
    }
    *(ptr_u *)local_28 = (void *)&g_146317150;
    sub_144fb0750(v1);
    return v2;
}

void class_146311fe0::sub_142a3ff10()
{
    uint64_t v1;

    v1 = sub_14585e630(((struct s_14050c330_0 *)(this)));
    if (v1 != 0 && *(uint64_u *)v1 == (uint64_t)this) {
        *(uint64_u *)v1 = 0;
    }
    return;
}

struct class_1461a9ca0 *sub_142a3ff40(struct s_142a3ff40_0 *a1, uint32_t a2)
{
    void *v1;
    struct class_1461a9ca0 *v2;

    v1 = (void *)a1->f0x20_64;
    v2 = ((struct class_1461a9ca0 *)(((char *)((void *)a1)) - 40));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_14587b740(v1, a1->f0x18_16);
    }
    a1->f0x20_64 = 0;
    ((struct class_1461a9ca0 *)(v2))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 80);
    }
    return v2;
}

struct class_1461a9ca0 *sub_142a3ffa0(struct s_142a3ffa0_0 *a1, uint32_t a2)
{
    void *v1;
    struct class_1461a9ca0 *v2;

    v1 = (void *)a1->f0x28_64;
    v2 = ((struct class_1461a9ca0 *)(((char *)((void *)a1)) - 32));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_14587b740(v1, a1->f0x20_16);
    }
    a1->f0x28_64 = 0;
    ((struct class_1461a9ca0 *)(v2))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 80);
    }
    return v2;
}

struct class_1461a9ca0 *sub_142a40000(struct s_142a40000_0 *a1, uint32_t a2)
{
    void *v1;
    struct class_1461a9ca0 *v2;

    v1 = (void *)a1->f0x30_64;
    v2 = ((struct class_1461a9ca0 *)(((char *)((void *)a1)) - 24));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_14587b740(v1, a1->f0x28_16);
    }
    a1->f0x30_64 = 0;
    ((struct class_1461a9ca0 *)(v2))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 80);
    }
    return v2;
}

struct class_1461a9ca0 *sub_142a40060(struct s_142a40060_0 *a1, uint32_t a2)
{
    void *v1;
    struct class_1461a9ca0 *v2;

    v1 = (void *)a1->f0x38_64;
    v2 = ((struct class_1461a9ca0 *)(((char *)((void *)a1)) - 16));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_14587b740(v1, a1->f0x30_16);
    }
    a1->f0x38_64 = 0;
    ((struct class_1461a9ca0 *)(v2))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 80);
    }
    return v2;
}

struct class_1461a9ca0 *sub_142a400c0(struct s_142a400c0_0 *a1, uint32_t a2)
{
    void *v1;
    struct class_1461a9ca0 *v2;

    v1 = (void *)a1->f0x40_64;
    v2 = ((struct class_1461a9ca0 *)(((char *)((void *)a1)) - 8));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_14587b740(v1, a1->f0x38_16);
    }
    a1->f0x40_64 = 0;
    ((struct class_1461a9ca0 *)(v2))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 80);
    }
    return v2;
}

struct class_146316fb0 *class_146316fb0::deleting_dtor(uint32_t a2)
{
    void *v1;

    v1 = (void *)this->f0x48_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_14587b740(v1, this->f0x40_16);
    }
    this->f0x48_64 = 0;
    ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}

int8_t class_1463170e0__vf0(uint64_t a1, void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_18;
    uint32_t local_14;

    sub_142a401d0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v1;
        v2 = class_146315380__vf0(((uint64_t)((struct class_146315380 *)__noarg)), &local_18);
    }
    return v2;
}

void *class_1463170e0__vf1(uint64_t a1, void *a2)
{
    sub_142a401d0(a2);
    return a2;
}

void sub_142a401d0(void *a1)
{
    *(uint32_u *)a1 = 0xe395e68c;
    return;
}

int32_t class_146311fe0::sub_142a401e0()
{
    struct s_1411cf320_0 *v1;
    uint64_t v2, v4;
    uint32_t v3;
    uint32_t local_18;
    uint32_t local_14;

    v1 = (struct s_1411cf320_0 *)this->vt->vf123(this);
    v2 = this->f0x2b0_64;
    if (((v2 == 0) | (v1 == NULL)) != 0) {
        v3 = 0xffffffff;
    } else {
        v4 = sub_1411cf2c0(v1, ((void *)(this->f0x2a8_64)), v2);
        if (v4 == 0) {
            v3 = 0xffffffff;
        } else {
            local_14 = 0;
            local_18 = 0xffffffff;
            if (__builtin_expect(!!((uint8_t)this->sub_142a3f9b0(((void *)(v4)), &local_18, &local_14) == 0), 1)) {
                v3 = 0xffffffff;
            } else {
                v3 = local_18;
            }
        }
    }
    return v3;
}

struct class_14659e650 *sub_142a40260(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146974dc0));
}

void sub_142a40270(uint64_t a1, struct class_146311690 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        ((struct class_146311690 *)(a2))->ctor(); return;
    }
    return;
}

void sub_142a40280(uint64_t a1, struct class_146311bd0 *a2)
{
    uint64_t v1;
    void *v2;
    uint64_t local_18;

    sub_1422625b0(((struct s_141f69030_32 *)(((char *)((void *)a2)) + 1232)));
    v1 = a2->f0x4d8_64;
    sub_144fc9930(&local_18, 0);
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    sub_144fd9d80(local_18);
    a2->f0x4d8_64 = 0;
    a2->vt = ((struct class_146311bd0_vtbl *)((void *)&g_146311bd0));
    a2->f0x8_64 = (uint64_t)&g_14619e6c8;
    a2->f0x10_64 = (uint64_t)&g_14619e6d8;
    a2->f0x18_64 = (uint64_t)&g_14619e6e8;
    a2->f0x20_64 = (uint64_t)&g_14619e6f8;
    a2->f0x28_64 = (uint64_t)&g_14619e708;
    a2->f0x3d0_64 = (uint64_t)&g_146317150;
    sub_144fb0750(((void *)(a2->f0x3e0_64)));
    v2 = (void *)a2->f0x3c8_64;
    if (v2 != NULL) {
        sub_14587b740(v2, a2->f0x3c0_16);
    }
    a2->f0x3c8_64 = 0;
    ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)a2 + 664)))->dtor();
    ((struct class_146310470 *)((struct class_146310470 *)a2))->dtor();
    return;
}

uint64_t sub_142a40360(void *a1, uint32_t a2)
{
    return ((uint64_t)(((struct class_146311690 *)((struct class_146311690 *)((uint64_t)a1 - 40)))->deleting_dtor(a2)));
}

struct class_146311690 *class_146311690::deleting_dtor(uint32_t a2)
{
    uint64_t v1;
    void *v2;
    uint64_t local_20;

    sub_1422625b0(((struct s_141f69030_32 *)(((char *)((void *)this)) + 1232)));
    v1 = this->f0x4d8_64;
    sub_144fc9930(&local_20, 0);
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    sub_144fd9d80(local_20);
    this->f0x4d8_64 = 0;
    this->vt = ((struct class_146311690_vtbl *)((void *)&g_146311bd0));
    this->f0x8_64 = (uint64_t)&g_14619e6c8;
    this->f0x10_64 = (uint64_t)&g_14619e6d8;
    this->f0x18_64 = (uint64_t)&g_14619e6e8;
    this->f0x20_64 = (uint64_t)&g_14619e6f8;
    this->f0x28_64 = (uint64_t)&g_14619e708;
    this->f0x3d0_64 = (uint64_t)&g_146317150;
    sub_144fb0750(((void *)(this->f0x3e0_64)));
    v2 = (void *)this->f0x3c8_64;
    if (v2 != NULL) {
        sub_14587b740(v2, this->f0x3c0_16);
    }
    this->f0x3c8_64 = 0;
    ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)this + 664)))->dtor();
    ((struct class_146310470 *)((struct class_146310470 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 248);
    }
    return this;
}

uint64_t sub_142a40470(void *a1, uint32_t a2)
{
    return ((uint64_t)(((struct class_146311690 *)((struct class_146311690 *)((uint64_t)a1 - 32)))->deleting_dtor(a2)));
}

uint64_t sub_142a40480(void *a1, uint32_t a2)
{
    return ((uint64_t)(((struct class_146311690 *)((struct class_146311690 *)((uint64_t)a1 - 24)))->deleting_dtor(a2)));
}

uint64_t sub_142a40490(void *a1, uint32_t a2)
{
    return ((uint64_t)(((struct class_146311690 *)((struct class_146311690 *)((uint64_t)a1 - 16)))->deleting_dtor(a2)));
}

uint64_t sub_142a404a0(void *a1, uint32_t a2)
{
    return ((uint64_t)(((struct class_146311690 *)((struct class_146311690 *)((uint64_t)a1 - 8)))->deleting_dtor(a2)));
}

int8_t class_146311690__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_141cf3420)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_146311bd0__vf3(((uint64_t)((struct class_146311bd0 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_146311690__vf4(uint64_t a1, void *a2)
{
    sub_141cf3420(a2);
    return a2;
}

int32_t class_146311690__vf6(void)
{
    return 1272;
}

void class_146311690::vf31(struct s_14052fd40_0 *a2)
{
    void *v1;
    uint64_t v2, v17;
    struct s_142a40520_32 *v3;
    float v4, v5, v9, v10, v16, v18, v19;
    int32_t v6, v11, v12, v13, v14;
    struct class_146528770 *v7;
    struct s_142a40520_33 *v8;
    struct s_142a40520_34 *v15;
    bool v20;
    uint128_t v21;
    uint32_t v22;
    uint8_t v23, v24;
    uint8_t local_b8[8];
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint8_t local_98[8];
    uint8_t local_90[8];
    uint128_t local_88;

    sub_140591980(((struct class_14619d520 *)(this)), a2);
    if ((this->f0x14d_8 & 2) == 0) {
        return;
    }
    v1 = ((char *)((void *)this)) + 664;
    if ((uint8_t)sub_14530d6f0(((struct s_14052fd40_0 *)(v1))) == 0) {
        return;
    }
    sub_140598d20(((struct s_14052fd40_0 *)(v1)));
    v2 = *(uint64_u *)((struct class_146528770 *)((struct class_146528770 *)this))->sub_140593e30();
    *(uint64_u *)local_b8 = v2;
    v3 = (struct s_142a40520_32 *)sub_142a3c000(this);
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        v4 = as_f32((uint32_t)v2);
        v5 = as_f32((uint32_t)(v2 >> 32));
    } else {
        v6 = v3->f0x16c_32;
        if (__builtin_expect(!!(v6 < 2), 0)) {
            v4 = as_f32((uint32_t)v2);
            v5 = as_f32((uint32_t)(v2 >> 32));
        } else {
            v7 = (struct class_146528770 *)sub_1405c63d0((uint32_t)v6, ((void *)(v3->f0x170_64)), 0);
            if (__builtin_expect(!!(v7 == NULL), 0)) {
                v4 = as_f32((uint32_t)v2);
                v5 = as_f32((uint32_t)(v2 >> 32));
            } else {
                v8 = (struct s_142a40520_33 *)((struct class_146528770 *)(v7))->sub_140593e30();
                v9 = v8->f0x0_f32;
                v10 = v8->f0x4_f32;
                v11 = this->f0x4e4_32;
                v13 = v6 - 2;
                v12 = v11 == -1 ? v6 : v11;
                v14 = v13 >= v12 ? v12 : v13;
                v15 = (struct s_142a40520_34 *)sub_1405917e0(((void *)(v3->f0xe8_64)));
                if (v15 == NULL) {
                    v16 = 0.0f;
                } else {
                    v16 = as_f32(v15->f0x18_32);
                }
                v17 = VCALL(v3, 63)(v3);
                v18 = (float)v14;
                v19 = v16 * (float)(v14 - 1);
                if ((uint8_t)v17 == 0) {
                    v5 = f32_fma(v10, v18, v19);
                    *(float_u *)&local_b8[4] = v5;
                    v4 = as_f32((uint32_t)v2);
                } else {
                    v4 = f32_fma(v9, v18, v19);
                    *(float_u *)local_b8 = v4;
                    v5 = as_f32((uint32_t)(v2 >> 32));
                }
            }
        }
    }
    v20 = f32_unordered(v4, 0.0f);
    if (__builtin_expect(!!(f32_lessgreater(v4, 0.0f) || v20 || v5 != 0.0f), 1)) {
        sub_140593ab0(((struct s_14050c330_0 *)(this)), &local_a0);
        sub_142316e40(((struct s_14052fd40_0 *)(((struct class_146209ce0 *)((struct class_146209ce0 *)this))->vf113())), ((struct s_140005030_32 *)(local_90)));
        v21 = local_a0;
        v22 = this->f0x128_32;
        local_a8 = 0x3f0000003f000000;
        v23 = this->f0x151_8;
        v24 = this->f0x152_8;
        local_88 = v21;
        sub_140594660(((struct s_14052fd40_0 *)(v1)), ((struct s_140008a30_3 *)(local_90)), ((struct s_140008a30_3 *)(local_b8)), &local_88, 0, 0, v22, ((uint64_t)(&local_a8)), 0, v23, v24);
        *(float_u *)local_98 = v4;
        *(float_u *)&local_98[4] = v5;
        local_b0 = 0;
        sub_141a32a70(((struct s_14052fd40_0 *)(v1)), &local_b0, local_98, 0xffffffff, 0x42c80000, 0, 0xffffffff, 0);
    }
    return;
}

uint64_t class_146311690::vf38(uint64_t a2, void *a3)
{
    uint64_t v1, v3, v4;
    struct s_1407bcd50_0 *v2;

    v1 = *(uint64_u *)a3;
    v2 = (struct s_1407bcd50_0 *)sub_1405c63d0(this->f0x16c_32, ((void *)(this->f0x170_64)), 0);
    if (v2 != NULL) {
        v3 = ((int8_t (*)(FD_ANYARGS))sub_1407be1e0)(this->f0x5c_32, this->f0x64_32, 0);
        v4 = ((int8_t (*)(FD_ANYARGS))sub_1407be1e0)(this->f0x58_32, this->f0x60_32, 0);
        ((void (*)(FD_ANYARGS))sub_1407bd2f0)(v2, a3, 0);
        v2 = (struct s_1407bcd50_0 *)sub_1407bcd50(v2);
        v1 = v_select32x4(v_shl32x4(insert128((uint128_t)(uint32_t)v4, (uint8_t)v3, 32, 8), 31), (uint128_t)*(uint64_u *)v2, (uint128_t)v1);
    }
    *(uint64_u *)a3 = v1;
    return (uint64_t)v2;
}

uint64_t class_146311690::vf39(struct s_140094bc0_1 *a2)
{
    struct s_142a40820_32 *v1;
    void *v2, *v6;
    uint64_t v3;
    struct s_142a40820_33 *v4;
    struct s_140591110_0 *v5;
    uint16_t v7;
    uint64_t local_98;
    uint64_t local_90;
    uint8_t local_88[16];
    uint128_t local_78;
    uint8_t local_60[16];
    uint64_t local_50;
    uint8_t local_40[24];

    v1 = (struct s_142a40820_32 *)sub_1405c63d0(this->f0x16c_32, ((void *)(this->f0x170_64)), 0);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return (uint64_t)v1;
    }
    v2 = (void *)v1->f0x0_64;
    v3 = VTCALL(v2, 23)(v1, v2, 0);
    if (v3 != 0 && *(uint64_u *)v3 == 0) {
        *(ptr_u *)v3 = this;
    }
    v4 = (struct s_142a40820_33 *)sub_1419db280(((void *)(this->f0xe8_64)));
    local_90 = v_select32x4(v_shl32x4(v_zext8to32x4((uint32_t)v4->f0x2d_16), 31), u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff), (uint128_t)a2->f0x0_64);
    sub_1458c8a10(((struct s_14050c330_0 *)(this)), ((struct s_140089a50_32 *)(&local_98)), ((struct s_140008a30_3 *)(a2)));
    local_78 = local_98;
    sub_144f21c60(((struct s_140007b80_0 *)(local_88)), &local_78, &local_90);
    sub_140b46740(v1, ((struct s_140070be0_0 *)(local_88)));
    if ((uint8_t)sub_1458c8b30(((struct s_14050c330_0 *)(this))) != 0) {
        sub_14066a390(v1);
        sub_140b46740(v1, ((struct s_140070be0_0 *)(local_88)));
    }
    v5 = (struct s_140591110_0 *)this->vf122();
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        sub_140591260(((struct s_14050c330_0 *)(this)), ((struct s_140007b80_0 *)(local_60)));
        ((struct class_146315380 *)((struct class_146315380 *)&local_50))->ctor(this);
        local_50 = (uint64_t)&g_1463170a0;
        sub_1458c8950(((struct s_140007b80_0 *)(local_40)), ((struct s_140007b80_0 *)(local_60)));
        *(ptr_u *)&local_40[16] = v5;
        sub_140591110(v5, ((uint64_t)(&local_50)));
    }
    v6 = ((char *)((void *)this)) + 160;
    for (;;) {
        v7 = this->f0x148_32;
        if ((uint8_t)sub_144f82050(v7) != 0) {
            v1 = (struct s_142a40820_32 *)sub_1453d1b00(v7);
            if ((uint8_t)(uint64_t)v1 != 0) break;
        }
        sub_1407bd2f0(((struct s_14050c330_0 *)(this)), v6);
    }
    return (uint64_t)v1;
}

void class_146311690::vf42()
{
    uint32_t v1, v2;
    struct s_142a409b0_33 *v3;
    void *v4;
    uint8_t local_20[16];

    sub_14076c100(((struct s_14050c330_0 *)(this)), 512);
    v1 = this->f0x148_32;
    if (((v1 | *(uint32_u *)(sub_14587b610(this->f0x16c_32, ((void *)(this->f0x170_64))) + 328)) & 0xc00) == 0) {
        v2 = this->f0x4e0_32;
        if (v2 != 0) {
            if (this->f0x4e9_8 != 1) {
                if (v2 != 1) {
                    sub_142a3c0d0(this, 0);
                } else {
                    sub_142a3c210(this, 0);
                }
            } else {
                sub_142a3c0d0(this, 0);
                this->f0x4e9_8 = 0;
            }
            this->f0x4e0_32 = 0;
            this->f0x4e8_8 = 0;
        }
    }
    sub_145872110(this, ((struct s_145872110_1 *)(local_20)));
    v3 = ((struct s_140001140_32 *)(*(ptr_u *)&local_20[8]));
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        sub_142a2acb0(((struct class_146313df0 *)(sub_1458721a0(((void *)(v3->f0x8_64))))));
        v4 = *(ptr_u *)&local_20[8];
        if (v4 != NULL) {
            sub_14587b740(v4, *(uint16_u *)local_20);
        }
    }
    return;
}

void class_146311690::vf51()
{
    struct s_142a40a80_32 *v1;
    struct s_14587b650_0 *v2;
    struct s_142a40a80_33 *v3;
    uint64_t v4, v5, v10, v11;
    struct s_142a40a80_34 *v6;
    void *v7, *v9, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25,
        *v26, *v27;
    uint32_t v8;
    uint8_t local_28[16];

    v1 = (struct s_142a40a80_32 *)sub_14587b610(this->f0x16c_32, ((void *)(this->f0x170_64)));
    if (v1 != NULL) {
        sub_141b80c80(local_28);
        v2 = (struct s_14587b650_0 *)sub_140c80c30(((struct s_140669d40_32 *)(v1->f0x78_64)), *(uint32_u *)local_28);
        if (v2 != NULL) {
            sub_14587b650(v2, 0);
        }
    }
    v3 = (struct s_142a40a80_33 *)sub_1419db280(((void *)(this->f0xe8_64)));
    if (v3 != NULL) {
        v4 = sub_14587b600(v3->f0x18_32);
        v5 = sub_14587b600(v3->f0x1c_32);
        if ((uint8_t)v4 != 0 || (uint8_t)v5 != 0) {
            sub_145872110(this, ((struct s_145872110_1 *)(local_28)));
            v6 = ((struct s_140001140_32 *)(*(ptr_u *)&local_28[8]));
            if (v6 != NULL) {
                sub_142a3fe10(sub_1458721a0(((void *)(v6->f0x8_64))));
                v7 = *(ptr_u *)&local_28[8];
                if (v7 != NULL) {
                    sub_14587b740(v7, *(uint16_u *)local_28);
                }
            }
        }
    }
    sub_1407cc710(local_28);
    this->f0x3b0_64 = *(uint64_u *)local_28;
    sub_14585e580(((struct s_14050c330_0 *)(this)));
    this->f0x39c_32 = 0;
    this->f0x4e8_8 = 0;
    this->f0x4e0_32 = 0;
    v8 = this->f0x4d0_32;
    if (v8 != 0) {
        v9 = (void *)this->f0x4d8_64;
        v10 = ((uint64_t)v8 << 4) + ((uint64_t)v8 << 7);
        v11 = 0;
        do {
            v12 = ((char *)(v9)) + v11;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v12)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v12)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v12)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v12)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v12)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v12)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v12)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v12)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = ((char *)(v12)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = ((char *)(v12)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = ((char *)(v12)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = ((char *)(v12)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = ((char *)(v12)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = ((char *)(v12)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = ((char *)(v12)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v11 = v11 + 144;
        } while (v10 != v11);
    }
    this->f0x4d4_32 = 0;
    this->f0x4e9_8 = 0;
    this->sub_142a3c530();
    ((struct class_146311bd0 *)((struct class_146311bd0 *)this))->vf51();
    return;
}
