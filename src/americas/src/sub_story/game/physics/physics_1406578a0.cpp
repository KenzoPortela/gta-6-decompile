#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_1400053d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/control/control_14001b280.h"
#include "americas/src/sub_story/game/control/control_14001b330.h"
#include "americas/src/sub_story/game/camera/camera_14001c8c0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/audio/audio_140040580.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_140054560.h"
#include "americas/src/sub_story/game/physics/physics_1400545f0.h"
#include "americas/src/sub_story/game/physics/physics_1400546c0.h"
#include "americas/src/sub_story/game/physics/physics_140054850.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_14006afe0.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/scene/scene_14006feb0.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/audio/audio_140093420.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/system/system_1400e8a70.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/audio/audio_140114490.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_14013ff80.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/camera/camera_140188170.h"
#include "americas/src/sub_story/game/camera/camera_1401881b0.h"
#include "americas/src/sub_story/game/peds/peds_1401b3540.h"
#include "americas/src/sub_story/game/peds/peds_1401ef860.h"
#include "americas/src/sub_story/game/peds/peds_140217360.h"
#include "americas/src/sub_story/game/peds/peds_140218100.h"
#include "americas/src/sub_story/game/peds/peds_14021d1d0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/frontend/frontend_140299090.h"
#include "americas/src/sub_story/game/script/script_1402ad250.h"
#include "americas/src/sub_story/game/task/ai_1402ba4c0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140311360.h"
#include "americas/src/sub_story/game/text/text_140341fc0.h"
#include "americas/src/sub_story/game/scene/scene_140344f00.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/task/ai_1403b4dc0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/task/ai_1403c8030.h"
#include "americas/src/sub_story/game/network/network_1403dbda0.h"
#include "americas/src/sub_story/game/network/network_1403dbdb0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/text/text_1403dee50.h"
#include "americas/src/sub_story/game/text/text_1403deec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1404386e0.h"
#include "americas/src/sub_story/game/peds/peds_14044d3a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/animation/animation_1404b0340.h"
#include "americas/src/sub_story/game/camera/camera_1404c8fd0.h"
#include "americas/src/sub_story/game/network/network_1404d49a0.h"
#include "americas/src/sub_story/game/scene/scene_14052f4e0.h"
#include "americas/src/sub_story/game/scene/scene_14052f5c0.h"
#include "americas/src/sub_story/game/task/ai_140629aa0.h"
#include "americas/src/sub_story/game/physics/physics_14065fa20.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/script/script_14084ab70.h"
#include "americas/src/sub_story/game/script/script_14084bb60.h"
#include "americas/src/sub_story/game/script/script_140898b40.h"
#include "americas/src/sub_story/game/task/ai_1409a4d50.h"
#include "americas/src/sub_story/game/camera/camera_140b37f20.h"
#include "americas/src/sub_story/game/peds/peds_140ba5190.h"
#include "americas/src/sub_story/game/control/control_140bbc9b0.h"
#include "americas/src/sub_story/game/peds/peds_140c3bb10.h"
#include "americas/src/sub_story/game/renderer/renderer_140f7b860.h"
#include "americas/src/sub_story/game/physics/physics_140fdaec0.h"
#include "americas/src/sub_story/game/renderer/renderer_141120aa0.h"
#include "americas/src/sub_story/game/audio/audio_14115bb90.h"
#include "americas/src/sub_story/game/audio/audio_1412bb860.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ef620.h"
#include "americas/src/sub_story/game/renderer/renderer_141405070.h"
#include "americas/src/sub_story/game/peds/peds_1414325e0.h"
#include "americas/src/sub_story/game/peds/peds_14143b0f0.h"
#include "americas/src/sub_story/game/scene/scene_1415819b0.h"
#include "americas/src/sub_story/game/physics/physics_1416c61d0.h"
#include "americas/src/sub_story/game/scene/scene_1420cad50.h"
#include "americas/src/sub_story/game/task/ai_143c3e180.h"
#include "americas/src/sub_story/game/animation/animation_143c403c0.h"
#include "americas/src/sub_story/game/physics/physics_144351f00.h"
#include "americas/src/sub_story/game/renderer/renderer_14436abe0.h"
#include "americas/src/sub_story/game/renderer/renderer_14436af80.h"
#include "americas/src/sub_story/game/animation/animation_14436b000.h"
#include "americas/src/sub_story/game/renderer/renderer_14436b0a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144372970.h"
#include "americas/src/sub_story/game/physics/physics_1444560b0.h"
#include "americas/src/sub_story/game/script/script_14487b590.h"
#include "americas/src/sub_story/game/renderer/renderer_144880d60.h"
#include "americas/src/sub_story/game/control/control_144a37a90.h"
#include "americas/src/sub_story/game/camera/camera_144a4d420.h"
#include "americas/src/sub_story/game/audio/audio_144c2d040.h"
#include "americas/src/sub_story/game/audio/audio_144c2dcc0.h"
#include "americas/src/sub_story/game/audio/audio_144c2fcf0.h"
#include "americas/src/sub_story/game/audio/audio_144c4a480.h"
#include "americas/src/sub_story/game/camera/camera_144c53980.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/network/network_144db6ef0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/camera/camera_144dd5cf0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/system/system_144e3b430.h"
#include "americas/src/sub_story/game/physics/physics_144e46cc0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7b020.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7b8c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7e5f0.h"
#include "americas/src/sub_story/game/audio/audio_144e96700.h"
#include "americas/src/sub_story/game/audio/audio_144eacc20.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbf10.h"
#include "americas/src/sub_story/game/system/system_144ebf810.h"
#include "americas/src/sub_story/game/frontend/frontend_144eca5f0.h"
#include "americas/src/sub_story/game/audio/audio_144ecebe0.h"
#include "americas/src/sub_story/game/physics/physics_144ee3000.h"
#include "americas/src/sub_story/game/audio/audio_144eebc90.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f399e0.h"
#include "americas/src/sub_story/game/animation/animation_144f66340.h"
#include "americas/src/sub_story/game/peds/peds_144f7ac60.h"
#include "americas/src/sub_story/game/audio/audio_144f7bd40.h"
#include "americas/src/sub_story/game/network/network_144f8a000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/network/network_145118ec0.h"
#include "americas/src/sub_story/game/camera/camera_145159970.h"
#include "americas/src/sub_story/game/peds/peds_145162130.h"
#include "americas/src/sub_story/game/renderer/renderer_1451cf660.h"
#include "americas/src/sub_story/game/renderer/renderer_145203960.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/frontend/frontend_145229410.h"
#include "americas/src/sub_story/game/network/network_1452cb890.h"
#include "americas/src/sub_story/game/peds/peds_14531ddb0.h"
#include "americas/src/sub_story/game/scene/scene_14534b590.h"
#include "americas/src/sub_story/game/control/control_1453587f0.h"
#include "americas/src/sub_story/game/control/control_145358920.h"
#include "americas/src/sub_story/game/renderer/renderer_145359720.h"
#include "americas/src/sub_story/game/renderer/renderer_1453597b0.h"
#include "americas/src/sub_story/game/control/control_1453597d0.h"
#include "americas/src/sub_story/game/audio/audio_145359980.h"
#include "americas/src/sub_story/game/audio/audio_145359990.h"
#include "americas/src/sub_story/game/scene/scene_1453fe500.h"
#include "americas/src/sub_story/game/peds/peds_1454061c0.h"
#include "americas/src/sub_story/game/camera/camera_14549f490.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_1456ac200.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456cfc70.h"
#include "americas/src/sub_story/game/renderer/renderer_145759fc0.h"
#include "americas/src/sub_story/game/physics/physics_145f2c7e0.h"

void sub_1406578a0(struct class_14670ab60 *a1)
{
    struct s_1406578a0_32 *v1;
    uint8_t local_58[72];

    v1 = (struct s_1406578a0_32 *)a1->f0x8_64;
    if (__builtin_expect(!!((uint8_t)sub_1406578f0(v1) != 0), 0)) {
        if ((uint8_t)sub_1403deec0(((void *)(v1->f0x60_64))) != 0) {
            sub_140658860(a1, ((struct s_140658860_1 *)(local_58)), 0);
            sub_144c2f4c0(a1, local_58, 0);
        }
    }
    return;
}

int8_t sub_1406578f0(void *a1)
{
    uint8_t v1;

    v1 = 1;
    if (__builtin_expect(!!(*(uint8_t *)(((char *)(a1)) + 112) == 0 && *(uint8_t *)(((char *)(a1)) + 113) == 0 && *(uint8_t *)(((char *)(a1)) + 114) == 0 && *(uint8_t *)(((char *)(a1)) + 115) == 0), 1)) {
        v1 = *(uint8_t *)(((char *)(a1)) + 119);
    }
    return v1;
}

uint64_t sub_140657910(struct class_14670ab60 *a1)
{
    uint64_t v1;
    uint64_t local_30;
    uint8_t local_28[32];

    v1 = sub_1403dee50(a1);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 1)) {
        *(ptr_u *)local_28 = &local_30;
        local_30 = (uint64_t)a1;
        *(ptr_u *)&local_28[8] = (void *)sub_144c2d040;
        *(ptr_u *)&local_28[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_28[24] = (void *)sub_140004380;
        v1 = ((uint64_t)(sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_28)))));
    }
    return v1;
}

void class_14670ab60::sub_140657970(uint64_t a2)
{
    struct s_1401ef860_0 *v1;
    struct s_140657970_33 *v2;
    uint64_t v3;
    void *v4;
    struct s_140657970_34 *v5;
    uint128_t v6;
    struct s_145358920_0 *v7;
    uint8_t local_81;
    uint64_t local_80;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[16];
    uint8_t local_38[24];

    if (this->f0xa0_8 != 1) {
        sub_14065d390(this, ((void *)(a2))); return;
    }
    v1 = (struct s_1401ef860_0 *)sub_140657dd0(a2, *(uint32_u *)(this->f0x8_64 + 56));
    v2 = (struct s_140657970_33 *)sub_1401ef860(v1, ((void *)(this->f0x8_64 + 60)));
    if (v2 == NULL) {
        sub_14065d390(this, ((void *)(a2))); return;
    }
    v3 = sub_140657ad0(this);
    if (sub_144dd0bd0(*(uint32_u *)(*(uint64_u *)(v2->f0x8_64 + 24) + 40)) != v3) {
        sub_14065d390(this, ((void *)(a2))); return;
    }
    if ((uint8_t)sub_1403deec0(((void *)(*(uint64_u *)(this->f0x8_64 + 96)))) == 0) {
        return;
    }
    local_81 = 0;
    v4 = (void *)sub_1406580c0(this, &local_81);
    v5 = (struct s_140657970_34 *)v2->f0x8_64;
    if (v5->f0x40_64 != 0) {
        sub_144e3ba40(((uint64_t)(v5)), &local_80);
        v6 = *(uint128_t *)(((char *)(v4)) + 16);
        if (__builtin_expect(!!(v3 != 0), 0)) {
            local_68 = v6;
            sub_144e46d90(&local_68, local_38);
            sub_14065a490(&local_80, local_38);
        } else {
            local_78 = v6;
            sub_144e46d90(&local_78, local_48);
            sub_140657c40(&local_80, local_48);
        }
        v7 = (struct s_145358920_0 *)local_80;
        local_58 = *(uint128_t *)(((char *)(v4)) + 32);
        sub_145358920(v7, &local_58);
    }
    if (v4 != NULL && local_81 != 0) {
        VCALL(v4, 0)(v4, 1);
    }
    return;
}

uint64_t sub_140657ad0(void *a1)
{
    return sub_140657ae0(((struct s_1403805c0_0 *)(((char *)(a1)) + 80)));
}

uint64_t sub_140657ae0(struct s_145100600_0 *a1)
{
    return sub_145228e00(a1);
}

struct class_1465e5b10 *class_1465e5b10::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}

void class_1465e5b10::dtor()
{
    void *v1, *v3, *v6;
    struct s_140657b20_32 *v2;
    uint32_t v4, v7;
    uint64_t v5, v8;

    this->vt = ((struct class_1465e5b10_vtbl *)((void *)&g_1465e5b10));
    v1 = (void *)this->f0x30_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (struct s_140657b20_32 *)this->f0x38_64;
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return;
    }
    ((struct class_1465e5a20 *)((struct class_1465e5a20 *)((uint64_t)v2 + 32)))->dtor();
    v3 = (void *)v2->f0x18_64;
    v4 = v2->f0x14_32;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        v5 = ((uint64_t)v4 << 4) + ((uint64_t)v4 << 5);
        do {
            VCALL(v3, 0)(v3, 0);
            v3 = ((char *)(v3)) + 48;
            v5 = v5 - 48;
        } while (v5 != 0);
        v3 = (void *)v2->f0x18_64;
    }
    v2->f0x14_32 = 0;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    v2->f0x10_32 = 0;
    v2->f0x18_64 = 0;
    v6 = (void *)v2->f0x8_64;
    v7 = v2->f0x4_32;
    if (v7 != 0) {
        v8 = (uint64_t)v7 << 6;
        do {
            VCALL(v6, 0)(v6, 0);
            v6 = ((char *)(v6)) + 64;
            v8 = v8 - 64;
        } while (v8 != 0);
        v6 = (void *)v2->f0x8_64;
    }
    v2->f0x4_32 = 0;
    if (v6 != NULL) {
        sub_144d9c130(((uint64_t)(v6)));
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 112); return;
}

uint64_t sub_140657c10(uint64_t a1, uint32_t a2)
{
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 16);
    }
    return a1;
}

void sub_140657c40(void *a1, void *a2)
{
    struct s_140657c40_32 *v1;
    struct s_140657c40_33 *v2;
    void *v3, *v10, *v12;
    uint64_t v4, v8, v14;
    struct s_14065f320_0 *v5;
    uint128_t v6, v7, v9, v11, v13;
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = ((struct s_1400df830_32 *)(*(ptr_u *)a1));
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_144da4370(((uint64_t)a1 & 0xffffffffffffff00) | v1->f0x50_8) == 0) {
        return;
    }
    v2 = (struct s_140657c40_33 *)sub_144e7b570(v1);
    v3 = (void *)v1->f0x18_64;
    v4 = VCALL(v3, 26)(v3);
    v5 = (struct s_14065f320_0 *)v2->f0x38_64;
    if (__builtin_expect(!!((uint32_t)v4 != 3), 0)) {
        if (__builtin_expect(!!(v5 == NULL), 0)) {
            v6 = *(uint128_t *)a2;
            v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            local_88 = v_fmuladd32x4(v_shuffle64x2(v7, v7, 1, 3), 0x4200000042000000, v6);
            v8 = (uint64_t)&local_88;
        } else {
            v9 = *(uint128_t *)a2;
            v10 = *(ptr_u *)(*(uint64_u *)a1 + 24);
            v11 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            local_68 = v_fmuladd32x4(v_shuffle64x2(v11, v11, 1, 3), 0x4200000042000000, v9);
            sub_14065f320(v5, ((struct s_140005a50_0 *)(&local_58)), &local_68, v10);
            local_78 = local_58;
            v8 = (uint64_t)&local_78;
        }
        sub_14065a5d0(((struct class_1465e5b10 *)(v2)), ((void *)(v8)));
    } else {
        if (__builtin_expect(!!(v5 != NULL), 0)) {
            v12 = *(ptr_u *)(*(uint64_u *)a1 + 24);
            local_48 = *(uint128_t *)a2;
            sub_140898b40(v5, &local_38, &local_48, v12);
            v13 = local_38;
            v14 = (uint64_t)local_98;
        } else {
            v13 = *(uint128_t *)a2;
            v14 = (uint64_t)local_a8;
        }
        *(uint128_t *)v14 = v13;
        sub_1454061c0(((struct class_1465e5b10 *)(v2)), ((void *)(v14)));
    }
    return;
}

struct class_1465e5a50 *class_1465e5a50::deleting_dtor(uint32_t a2)
{
    ((struct class_1465e5a20 *)((struct class_1465e5a20 *)this))->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

void class_1465e5a20::dtor()
{
    void *v1;

    this->vt = ((struct class_1465e5a20_vtbl *)((void *)&g_1465e5a20));
    v1 = (void *)this->f0x10_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1); return;
    }
    return;
}

void *sub_140657dd0(uint64_t a1, uint32_t a2)
{
    struct s_140657dd0_32 *v1;
    struct s_14436abe0_0 *v2;
    struct s_140657dd0_33 *v3;
    void *v4, *v8, *v11;
    uint32_t v5, v6, v13, v14;
    uint64_t v7, v9, v12;
    struct s_140657dd0_34 *v10;
    uint32_t local_4c;
    uint8_t local_48[16];
    uint8_t local_38[17];

    v1 = ((struct s_14021d280_32 *)(*(ptr_u *)&g_14ab7ef10));
    local_4c = a2;
    v2 = (struct s_14436abe0_0 *)v1->f0x10_64;
    v3 = (struct s_140657dd0_33 *)sub_1453597d0(((void *)(a1)), a2);
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        return (void *)v3;
    }
    sub_145359990(sub_145359980(((void *)(a1))), ((struct s_1453599b0_0 *)(local_48)));
    v4 = *(ptr_u *)&local_48[8];
    v3 = (struct s_140657dd0_33 *)sub_14436abe0(v2);
    sub_140665c20(((struct s_1400056a0_0 *)(((char *)(v4)) + 16)), ((struct s_1400155c0_1 *)(local_38)), &local_4c);
    v5 = *(uint32_u *)&local_38[12];
    v6 = v5 & 0xf;
    v7 = v5 >> 4;
    if (__builtin_expect(!!(*(uint8_t *)&local_38[16] != 0), 0)) {
        v8 = *(ptr_u *)local_38;
        v9 = (v6 << 4) + (v7 * 272 + (uint64_t)v8);
        *(uint32_u *)(v9 + 16) = a2;
        *(uint64_u *)(v9 + 24) = 0;
        v10 = NULL;
    } else {
        v8 = *(ptr_u *)local_38;
        v10 = ((struct s_1400189b0_35 *)(*(ptr_u *)(((char *)(v8)) + v7 * 272 + (v6 << 4) + 24)));
    }
    if ((void *)v10 == v3) {
        sub_14515ada0(((struct s_140004b40_0 *)(*(uint64_u *)local_48)));
        return (void *)v3;
    }
    v11 = ((char *)(v8)) + v7 * 272;
    v12 = (v6 << 4) + (uint64_t)v11 + 24;
    if (v3 != NULL) {
        v13 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
        v10 = ((struct s_1400189b0_35 *)(*(ptr_u *)v12));
    }
    if (v10 != NULL) {
        v14 = atomic_add32((uint64_t)&v10->f0x10_32, 0xffffffff);
        if (v14 == 1) {
            VCALL(v10, 0)(v10, 1, v11, v3);
        }
    }
    *(ptr_u *)v12 = v3;
    sub_14515ada0(((struct s_140004b40_0 *)(*(uint64_u *)local_48)));
    return (void *)v3;
}

void sub_140657ef0(struct s_140657ef0_0 *a1, uint64_t a2, uint32_t a3)
{
    uint64_t v1;

    if ((uint8_t)sub_140657f90(a1->f0x90_32, (uint8_t)a3) != 0) {
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a1, 43))(a1)   != 0), 0)) {
            sub_140249fd0(a1, 1);
            v1 = sub_14534b590(sub_14534b590(sub_14534b590(8, 16), 32), 4);
            a1->f0x88_64 = a1->f0x88_64 & ~v1;
            return;
        }
    }
    VCALL(a1, 40)(a1, a2, a3); return;
}

uint64_t sub_140657f90(uint32_t a1, uint8_t a2)
{
    uint32_t v1;

    v1 = a1 << ((9 - a2) & 0x1f);
    return ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)((v1 & 0x1ff) == 0);
}

void class_146703e10::vf42(struct s_14023cbc0_0 *a2, uint32_t a3)
{
    uint32_t v1;

    if (__builtin_expect(!!(a3 == 0), 0)) {
        this->sub_140659ab0();
        this->f0x290_32 = 0;
        this->f0x288_64 = 0;
        this->f0x2ac_32 = 0;
        this->f0x2a4_64 = 0;
        this->f0x1d8_64 = 0;
        this->f0x1e0_32 = 0;
        this->f0x1d0_16 = 0;
        this->f0x1e8_64 = 0xbf80000000000000;
        this->sub_14062a4c0(0);
        v1 = 0;
    } else {
        v1 = a3;
    }
    ((struct class_146705a30 *)((struct class_146705a30 *)this))->vf42(a2, v1); return;
}

int32_t class_1463cd890::vf43(struct s_140658030_1 *a2)
{
    uint64_t rsi;
    uint32_t v1;
    struct s_140658030_32 *v2;
    struct s_140658030_33 *v3;
    uint64_t v4;
    uint64_t local_20;

    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))this->vt->vf26)(this)   != 0), 0)) {
        v1 = a2->f0xaa8_32;
        if (v1 == 0) {
            rsi = (rsi & 0xffffffffffffff00) | 1;
            return rsi;
        }
        rsi = (rsi & 0xffffffffffffff00) | 1;
        sub_140240750(((struct class_1463cd830 *)(a2)), &local_20, v1, 1, 0);
        v2 = (struct s_140658030_32 *)local_20;
        if (v2 == NULL) {
            return rsi;
        }
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v2, 6))(v2)   != 2) {
            return rsi;
        }
        v3 = (struct s_140658030_33 *)sub_1450fb340(v2->f0x110_32);
        if (v3 != NULL) {
            v4 = sub_144ecebe0(v3->f0x9c_32);
            rsi = ((uint64_t)(uint32_t)v4 & 0xffffffffffffff00) | ((uint8_t)v4 ^ 1);
            return rsi;
        }
        rsi = (rsi & 0xffffffffffffff00) | 1;
    } else {
        rsi = 0;
    }
    return rsi;
}

void *sub_1406580c0(struct s_1406580c0_0 *a1, void *a2)
{
    void *v1, *v5;
    uint64_t v2, v47;
    struct s_1406580c0_32 *v3;
    bool v4;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v48, v49, v50, v51, v52, v53, v54, v55, v57, v58, v59, v60, v61, v62, v63, v64,
        v65, v66, v67, v68, v69, v70, v71, v72, v73;
    float v56;
    uint8_t local_108[64];
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = *(ptr_u *)(a1->f0x8_64 + 96);
    v2 = sub_140657ad0(a1);
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1)   != 1) {
            return v1;
        }
        v3 = (struct s_1406580c0_32 *)a1->f0x8_64;
        v4 = v2 != 0;
        if (__builtin_expect(!!(v4), 0)) {
            if ((uint8_t)sub_1406587c0(v3) == 0) {
                return v1;
            }
        }
        *(uint8_t *)a2 = 1;
        v5 = (void *)v3->f0x60_64;
        v1 = (void *)VCALL(v5, 2)(v5);
        sub_140658770(a1, ((struct s_140658860_1 *)(local_108)), ((struct s_140025b20_2 *)(*(uint64_u *)(((char *)(v1)) + 48))), 0);
        if (__builtin_expect(!!(v4), 0)) {
            v6 = *(uint128_t *)(v2 + 80);
            v7 = *(uint128_t *)(v2 + 112);
            v8 = *(uint128_t *)(v2 + 64);
            v9 = *(uint128_t *)(v2 + 96);
            v10 = v_shuffle32x4(v6, v6, 2, 0, 1, 3);
            v11 = v_shuffle32x4(v6, v6, 1, 2, 0, 3);
            v12 = v_shuffle32x4(v9, v9, 2, 0, 5, 7);
            v13 = v_shuffle32x4(v9, v9, 1, 2, 4, 7);
            v14 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v15 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v14, v14, 1, 3)), 0x4200000042000000, v_fneg32x4(v7)), *(uint128_u *)&local_108[48]);
            v16 = v_shuffle32x4(v8, v8, 1, 2, 4, 7);
            v17 = v_shuffle32x4(v8, v8, 2, 0, 5, 7);
            v18 = v_fmuladd32x4(v_fneg32x4(v11), v17, v_fmul32x4(v10, v16));
            v19 = v_fmuladd32x4(v_fneg32x4(v13), v10, v_fmul32x4(v12, v11));
            v20 = v_fmuladd32x4(v_fneg32x4(v16), v12, v_fmul32x4(v13, v17));
            v21 = v_shuffle32x4(v_fmul32x4(v18, v9), 0, 0, 1, 2, 7);
            v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            v24 = rcpps(v23);
            v25 = v_shuffle32x4(v20, 0, 0, 4, 1, 5);
            v26 = v_fadd32x4(v_shuffle32x4(v6, v_shuffle32x4(v9, v6, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v27 = rcpps(v26);
            v28 = v_shuffle32x4(v19, v18, 0, 4, 1, 5);
            v29 = *(uint32_u *)&local_108[8];
            v30 = *(uint32_u *)&local_108[24];
            v31 = v_fcmp_une32x4(v23, v23 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v23, v24, u128(0xbf800000bf800000, 0xbf800000bf800000))), v24, v24);
            v32 = *(uint32_u *)&local_108[40];
            v33 = v_fmul32x4(v31, v_shuffle32x4(v_shuffle32x4(v19, v18, 2, 6, 3, 7), v_shuffle32x4(v20, 0, 2, 6, 3, 7), 0, 4, 1, 5));
            v34 = *(uint32_u *)local_108;
            v35 = v_fmul32x4(v31, v_shuffle32x4(v28, v25, 0, 4, 1, 5));
            v36 = v_fmul32x4(v31, v_shuffle32x4(v28, v25, 2, 6, 3, 7));
            v37 = *(uint32_u *)&local_108[4];
            v38 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v27, v26, u128(0xbf800000bf800000, 0xbf800000bf800000))), v27, v27);
            v39 = *(uint32_u *)&local_108[16];
            v40 = *(uint32_u *)&local_108[20];
            v41 = *(uint32_u *)&local_108[32];
            v42 = *(uint32_u *)&local_108[36];
            v43 = (uint32_t)v15;
            *(uint128_t *)local_108 = v_fmul32x4(v38, v_fmuladd32x4(v33, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmuladd32x4(v36, v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_fmul32x4(v35, v_shuffle32x4(v34, v34, 0, 0, 0, 0)))));
            *(uint128_t *)&local_108[16] = v_fmul32x4(v_fmuladd32x4(v33, v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fmuladd32x4(v36, v_shuffle32x4(v40, v40, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), v35))), v38);
            *(uint128_t *)&local_108[32] = v_fmul32x4(v_fmuladd32x4(v33, v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_fmuladd32x4(v36, v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), v35))), v38);
            *(uint128_t *)&local_108[48] = v_fmul32x4(v38, v_fmuladd32x4(v33, v_shuffle32x4(v15, v15, 2, 2, 6, 6), v_fmuladd32x4(v36, v_shuffle32x4(v15, v15, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), v35))));
            sub_144c2d830(a1, ((struct s_140658860_33 *)(v1)), ((struct s_140103c40_33 *)(local_108)), 0);
            local_b8 = *(uint128_t *)&local_108[48];
            sub_14065a5d0(((struct class_1465e5b10 *)(v1)), &local_b8);
        } else {
            v44 = *(uint128_t *)&local_108[48];
            v45 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v46 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v45), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v45, v45), v44));
            v47 = v_truncsats32to16x4(v_ftosi_rtz32x4(v46));
            local_c8 = v_shuffle32x4(v_shuffle32x4(v44, v_fmuladd32x4(v_fneg32x4(v46), u128(0x4200000042000000, 0x4200000042000000), v44), 4, 5, 2, 3), ((uint128_t)v47 << 64) | v47, 0, 1, 2, 4);
            sub_1454061c0(((struct class_1465e5b10 *)(v1)), &local_c8);
        }
        v48 = *(uint32_u *)&local_108[8];
        v49 = v_shuffle32x4(v48, v48, 0, 0, 0, 0);
        v50 = *(uint32_u *)&local_108[32];
        v51 = *(uint128_t *)local_108;
        v52 = *(uint32_u *)&local_108[40];
        v53 = v_shuffle32x4(v52, v52, 0, 0, 0, 0);
        v54 = rcpps(v49);
        v55 = v_fmuladd32x4(v_fmuladd32x4(v49, v54, u128(0xbf800000bf800000, 0xbf800000bf800000)), v54, v_fneg32x4(v54));
        v56 = as_f32((uint32_t)v49) * -1.5707964f;
        v57 = *(uint32_u *)&local_108[16];
        v58 = v_fmuladd32x4(v_fneg32x4(v51), v51, u128(0x3f8000003f800000, 0x3f8000003f800000));
        v59 = rsqrtps(v58);
        v60 = v49 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v61 = v_fcmp_ugt32x4(v_fadd32x4(u128(0xba83126fba83126f, 0xba83126fba83126f), v60), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v60));
        v62 = v_select32x4(v61, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v51, *(uint128_u *)&local_108[16], 1, 3), v51, 2, 0, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v55, v_shuffle32x4(v57, v57, 0, 0, 0, 0)));
        v63 = v_select32x4(v61, v_shuffle32x4(v_shuffle64x2(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v58) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v59, v59), v58), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v59, v59), v58), v53, 1, 2), insert128(v53, (uint64_t)v51, 64, 64), 2, 0, 6, 4), v_fmul32x4(v55, v_shuffle32x4(v50, v50, 0, 0, 0, 0)));
        v64 = rcpps(v63);
        v65 = v63 ^ u128(0x8000000080000000, 0x8000000080000000);
        v66 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v63, v64, u128(0xbf800000bf800000, 0xbf800000bf800000))), v64, v64), v62);
        v67 = rcpps(v66);
        v68 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v66 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v69 = v_select32x4(v68, v_fmuladd32x4(v_fmuladd32x4(v66, v67, u128(0xbf800000bf800000, 0xbf800000bf800000)), v67, v_fneg32x4(v67)), v66);
        v70 = v_fmul32x4(v69, v69);
        v71 = v_fmul32x4(v70, v70);
        v72 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v71, v71), v69), v_fmuladd32x4(v70, v_fmuladd32x4(v70, v_fmuladd32x4(v70, v_fmuladd32x4(v70, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v70, v69), v_fmuladd32x4(v70, v_fmuladd32x4(v70, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v69, v68 & ((v66 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)))));
        v73 = v_select32x4(v_fcmp_oeq32x4(v63, v65), v_select32x4(v_fcmp_olt32x4(0, v62), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v63, v65), v_fadd32x4(v72, v_select32x4(v_fcmp_olt32x4(v62, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v72));
        *(uint128_t *)(((char *)(v1)) + 32) = v_shuffle32x4(v_select32x4(v61, v73, (uint128_t)(((uint64_t)as_u32(v56) << 32) | as_u32(v56))), v73, 4, 1, 2, 3);
    }
    return v1;
}

struct class_1465e5b10 *class_1465e5b10::vf2()
{
    struct class_1465e5b10 *v1;

    v1 = (struct class_1465e5b10 *)sub_144f97130(80);
    if (v1 != NULL) {
        ((struct class_1465e5b10 *)(v1))->ctor_2(this);
    }
    return v1;
}

struct class_1465e5b10 *class_1465e5b10::ctor_2(struct class_1465e5b10 *a2)
{
    void *v1;
    uint64_t v2;
    struct s_144351f00_1 *v3;
    struct s_144351f00_0 *v4;

    this->vt = ((struct class_1465e5b10_vtbl *)((void *)&g_1465e5b10));
    *(uint128_t *)(((char *)((void *)this)) + 16) = *(uint128_t *)(((char *)((void *)a2)) + 16);
    *(uint128_t *)(((char *)((void *)this)) + 32) = *(uint128_t *)(((char *)((void *)a2)) + 32);
    v1 = (void *)a2->f0x30_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = VCALL(v1, 2)(v1);
    }
    this->f0x30_64 = v2;
    v3 = (struct s_144351f00_1 *)a2->f0x38_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v4 = (struct s_144351f00_0 *)sub_144f97130(112);
        if (v4 != NULL) {
            sub_144351f00(v4, v3);
        }
    } else {
        v4 = NULL;
    }
    this->f0x38_64 = (uint64_t)v4;
    this->f0x40_32 = a2->f0x40_32;
    return this;
}

struct class_146681060 *class_146681060::vf2()
{
    struct class_146681060 *v1;

    v1 = (struct class_146681060 *)sub_144f97130(32);
    if (v1 != NULL) {
        v1->vt = ((struct class_146681060_vtbl *)((void *)&g_146681060));
        *(uint128_t *)(((char *)((void *)v1)) + 16) = *(uint128_t *)(((char *)((void *)this)) + 16);
    }
    return v1;
}

void sub_140658770(struct s_140658770_0 *a1, struct s_140658860_1 *a2, struct s_140025b20_2 *a3, struct s_140659060_3 *a4)
{
    sub_140658860(a1, a2, a4);
    if (__builtin_expect(!!((uint8_t)sub_1406587c0(((void *)(a1->f0x8_64))) != 0), 0)) {
        sub_144c2dcc0(a1, a2, a3); return;
    }
    return;
}

int8_t sub_1406587c0(void *a1)
{
    uint8_t v1;

    v1 = 1;
    if (__builtin_expect(!!(*(uint8_t *)(((char *)(a1)) + 112) == 0 && *(uint8_t *)(((char *)(a1)) + 113) == 0 && *(uint8_t *)(((char *)(a1)) + 114) == 0 && *(uint8_t *)(((char *)(a1)) + 115) == 0 && *(uint8_t *)(((char *)(a1)) + 118) == 0), 1)) {
        v1 = *(uint8_t *)(((char *)(a1)) + 119);
    }
    return v1;
}

struct class_1466811f0 *class_1466811f0::vf2()
{
    struct class_1466811f0 *v1;

    v1 = (struct class_1466811f0 *)sub_144f97130(16);
    if (v1 != NULL) {
        v1->vt = ((struct class_1466811f0_vtbl *)((void *)&g_1466811f0));
        v1->f0x8_64 = this->f0x8_64;
    }
    return v1;
}

int8_t class_14670cd30::vf43(struct s_140658030_1 *a2)
{
    uint64_t v1;
    uint8_t v2;
    void *v3;

    v1 = ((struct class_1463cd890 *)((struct class_1463cd890 *)this))->vf43(a2);
    v2 = 1;
    if (__builtin_expect(!!((uint8_t)v1 != 0), 1)) {
        return v2;
    }
    if (__builtin_expect(!!((this->f0x88_8 & 0x20) != 0), 1)) {
        v3 = (void *)this->f0x8_64;
        if (*(uint8_t *)(((char *)(v3)) + 61) != 0) {
            return v2;
        }
        if (*(uint8_t *)(((char *)(v3)) + 60) != 0) {
            return v2;
        }
    }
    return 0;
}

uint64_t sub_140658860(struct s_140658860_0 *a1, struct s_140658860_1 *a2, struct s_140659060_3 *a3)
{
    struct s_140658860_33 *v1, *v6;
    struct s_140658860_34 *v2;
    void *v3;
    uint8_t v4, v5;
    uint32_t v7;
    uint128_t v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v39, v40, v41, v42, v43, v44, v45,
        v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64,
        v65, v66, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84,
        v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103,
        v104, v105, v106, v107, v108, v109, v110, v111, v112;
    uint64_t v38;
    struct s_140658860_35 *v67;
    uint64_t local_e8;
    uint64_t local_e0;
    uint128_t local_d8;
    uint8_t local_c8[64];

    v1 = ((struct s_140658860_33 *)(*(ptr_u *)(a1->f0x8_64 + 96)));
    if (v1 != NULL) {
        v2 = (struct s_140658860_34 *)VCALL(v1, 10)(v1);
        v3 = *(ptr_u *)&g_146dd9f48;
        v4 = v2 == NULL;
        v5 = v4;
        if (__builtin_expect(!!(((v2 == v3) | v4) == 0), 0)) {
            for (;;) {
                v2 = (struct s_140658860_34 *)v2->f0x8_64;
                v5 = v2 == NULL;
                if (((v2 != NULL) & (v2 != v3)) == 0) break;
            }
        }
        v6 = v5 != 0 ? NULL : v1;
        v7 = v6->f0x40_32;
        local_d8 = *(uint128_t *)(((char *)((void *)v6)) + 16);
        sub_140658fc0(&local_d8, v7, local_c8);
        v8 = *(uint128_t *)local_c8;
        v9 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v8, v8, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v10 = *(uint128_t *)(((char *)((void *)v6)) + 32);
        v11 = v_fmul32x4(v10, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
        v12 = (v11 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v13 = v_ftosi_rtz32x4(v_fadd32x4(v11, v12));
        v14 = v_sitof32x4(v13);
        v15 = v13 & u128(0x100000001, 0x100000001);
        v16 = v_fmuladd32x4(v14, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v14, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v10, u128(0x3f0000003f000000, 0x3f0000003f000000))));
        v17 = v_fmul32x4(v16, v16);
        v18 = v_fmuladd32x4(v17, v_fmuladd32x4(v17, v_fmuladd32x4(v17, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v19 = v_fmuladd32x4(v_fmul32x4(v16, v17), v_fmuladd32x4(v17, v_fmuladd32x4(v17, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v16);
        v20 = v_select32x4(v_eq32x4(v15, 0), v19, v18);
        v21 = v_select32x4(v_sub32x4(0, v15), v19, v18);
        v22 = v_select32x4(v_eq32x4(v_sub32x4(v13, v_eq32x4(v12, v12)) & u128(0x200000002, 0x200000002), 0), v21, v21 ^ u128(0x8000000080000000, 0x8000000080000000));
        v23 = v_select32x4(v_eq32x4(v13 & u128(0x200000002, 0x200000002), 0), v20, v20 ^ u128(0x8000000080000000, 0x8000000080000000));
        v24 = (uint32_t)v22;
        v25 = (uint32_t)v23;
        v26 = v_shuffle32x4(v23, v22, 2, 2, 6, 6);
        v27 = v_shuffle32x4(v22, v23, 2, 2, 6, 6);
        v28 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v23, v22, 1, 1, 5, 5), v_shuffle32x4(v24, v24, 0, 0, 0, 0)), v_shuffle32x4(v26, v26, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_shuffle32x4(v22, v23, 1, 1, 5, 5)), v_shuffle32x4(v27, v27, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
        v29 = v_fadd32x4(v28, v28);
        v30 = v_shuffle32x4(v28, v28, 3, 3, 7, 7);
        v31 = v_shuffle32x4(v28, v28, 1, 2, 4, 7);
        v32 = v_shuffle32x4(v28, v28, 2, 0, 5, 7);
        v33 = v_shuffle32x4(v29, v29, 1, 2, 4, 7);
        v34 = v_shuffle32x4(v29, v29, 2, 0, 5, 7);
        v35 = v_fmuladd32x4(v32, v29, v_fmul32x4(v33, v30));
        v36 = v_fmuladd32x4(v_fneg32x4(v30), v34, v_fmul32x4(v31, v29));
        v37 = v_fmuladd32x4(v_fneg32x4(v34), v32, v_fneg32x4(v_fmuladd32x4(v31, v33, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        *(uint128_t *)a2 = v_shuffle32x4(v36, v_shuffle32x4(v37, v35, 0, 5, 2, 3), 4, 5, 2, 3);
        *(uint128_t *)&a2->f0x10_32 = v_shuffle32x4(v35, v_shuffle32x4(v36, v37, 0, 5, 2, 3), 4, 5, 2, 3);
        *(uint128_t *)&a2->f0x20_32 = v_shuffle32x4(v37, v_shuffle32x4(v35, v36, 0, 5, 2, 3), 4, 5, 2, 3);
        *(uint128_t *)&a2->f0x30_32 = v_fmuladd32x4(v_shuffle64x2(v9, v9, 1, 3), 0x4200000042000000, v8);
        sub_140659060(a1, v6, a2, a3);
    }
    v38 = sub_140657ad0(a1);
    if (__builtin_expect(!!(v38 != 0), 0)) {
        v39 = *(uint128_t *)a2;
        v40 = *(uint128_t *)(v38 + 80);
        v41 = *(uint128_t *)(v38 + 96);
        v42 = *(uint128_t *)(v38 + 64);
        v43 = *(uint128_t *)(v38 + 112);
        v44 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
        v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
        v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
        v47 = rsqrtps(v46);
        v48 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v47, v47), v46), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v47, v47), v46) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v46);
        v49 = rcpps(v48);
        v50 = v_select32x4(v_fcmp_oeq32x4(v48 ^ u128(0x8000000080000000, 0x8000000080000000), v48), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v48, v49, u128(0xbf800000bf800000, 0xbf800000bf800000))), v49, v49));
        v51 = v_fmul32x4(v50, *(uint128_u *)&a2->f0x10_32);
        v52 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v40, v_shuffle32x4(v41, v40, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), *(uint128_u *)&a2->f0x30_32);
        v53 = v_fmul32x4(v50, v39);
        v54 = v_fmul32x4(v50, *(uint128_u *)&a2->f0x20_32);
        v55 = (uint32_t)v53;
        v56 = (uint32_t)v51;
        *(uint128_t *)a2 = v_fmuladd32x4(v41, v_shuffle32x4(v53, v53, 2, 2, 6, 6), v_fmuladd32x4(v40, v_shuffle32x4(v53, v53, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v55, v55, 0, 0, 0, 0), v42)));
        v57 = (uint32_t)v54;
        v58 = (uint32_t)v52;
        v59 = v_fmuladd32x4(v41, v_shuffle32x4(v52, v52, 2, 2, 6, 6), v_fmuladd32x4(v40, v_shuffle32x4(v52, v52, 1, 1, 5, 5), v_fmuladd32x4(v42, v_shuffle32x4(v58, v58, 0, 0, 0, 0), v43)));
        v60 = v_shuffle32x4(v59, v43, 0, 1, 2, 7);
        v61 = v_fadd32x4(v48, u128(0xbf800000bf800000, 0xbf800000bf800000));
        *(uint128_t *)&a2->f0x10_32 = v_shuffle32x4(v_fmuladd32x4(v41, v_shuffle32x4(v51, v51, 2, 2, 6, 6), v_fmuladd32x4(v40, v_shuffle32x4(v51, v51, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v56, v56, 0, 0, 0, 0), v42))), v61, 0, 1, 2, 4);
        *(uint128_t *)&a2->f0x20_32 = v_shuffle32x4(v_fmuladd32x4(v41, v_shuffle32x4(v54, v54, 2, 2, 6, 6), v_fmuladd32x4(v40, v_shuffle32x4(v54, v54, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v57, v57, 0, 0, 0, 0), v42))), v61, 0, 1, 2, 6);
        v62 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v63 = v_fround_rtz32x4(v_fmul32x4(v60, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v62), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v62, v62)));
        v64 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v63));
        v65 = v_shuffle32x4(v_shuffle32x4(v59, v_fmuladd32x4(v_fneg32x4(v63), u128(0x4200000042000000, 0x4200000042000000), v60), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v64, v64, 0, 0, 0, 0), v43), 0, 1, 2, 7);
        v66 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v65, v65, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&a2->f0x30_32 = v_fmuladd32x4(v_shuffle64x2(v66, v66, 1, 3), 0x4200000042000000, v65);
    } else {
        sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)a1)) + 80)), local_c8);
        v67 = ((struct s_140240890_32 *)(*(ptr_u *)local_c8));
        if (v67 != NULL) {
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v67, 6))(v67)   == 24) {
                sub_145100c20(((struct class_1463cda20 *)(a1->f0x48_64)), &local_e0);
                sub_140659390(v67, ((struct s_140659390_1 *)(local_c8)), local_e0);
                v68 = *(uint128_t *)local_c8;
                v69 = a2->f0x0_32;
                v70 = *(uint128_t *)&local_c8[16];
                v71 = a2->f0x4_32;
                v72 = *(uint128_t *)&local_c8[32];
                v73 = a2->f0x8_32;
                v74 = a2->f0x24_32;
                v75 = a2->f0x28_32;
                v76 = a2->f0x30_32;
                v77 = a2->f0x18_32;
                v78 = v_fmuladd32x4(v68, v_shuffle32x4(v76, v76, 0, 0, 0, 0), *(uint128_u *)&local_c8[48]);
                v79 = a2->f0x10_32;
                v80 = a2->f0x14_32;
                v81 = a2->f0x20_32;
                v82 = a2->f0x38_32;
                v83 = a2->f0x34_32;
                *(uint128_t *)a2 = v_fmuladd32x4(v72, v_shuffle32x4(v73, v73, 0, 0, 0, 0), v_fmuladd32x4(v70, v_shuffle32x4(v71, v71, 0, 0, 0, 0), v_fmul32x4(v68, v_shuffle32x4(v69, v69, 0, 0, 0, 0))));
                *(uint128_t *)&a2->f0x10_32 = v_fmuladd32x4(v72, v_shuffle32x4(v77, v77, 0, 0, 0, 0), v_fmuladd32x4(v70, v_shuffle32x4(v80, v80, 0, 0, 0, 0), v_fmul32x4(v68, v_shuffle32x4(v79, v79, 0, 0, 0, 0))));
                *(uint128_t *)&a2->f0x20_32 = v_fmuladd32x4(v72, v_shuffle32x4(v75, v75, 0, 0, 0, 0), v_fmuladd32x4(v70, v_shuffle32x4(v74, v74, 0, 0, 0, 0), v_fmul32x4(v68, v_shuffle32x4(v81, v81, 0, 0, 0, 0))));
                *(uint128_t *)&a2->f0x30_32 = v_fmuladd32x4(v72, v_shuffle32x4(v82, v82, 0, 0, 0, 0), v_fmuladd32x4(v70, v_shuffle32x4(v83, v83, 0, 0, 0, 0), v78));
            }
        }
        sub_1453588a0(((struct class_1463cda20 *)(a1->f0x48_64)), &local_e8);
        v38 = ((uint64_t)(sub_1450fcbe0(((void *)(local_e8)), local_c8)));
        v84 = *(uint128_t *)local_c8;
        v85 = *(uint32_u *)&local_c8[12];
        v86 = v_shuffle32x4(v85, v85, 0, 0, 0, 0);
        v87 = *(uint128_t *)&local_c8[32];
        v88 = *(uint128_t *)&local_c8[16];
        v89 = a2->f0x30_32;
        v90 = v_fadd32x4(v84, v84);
        v91 = v_shuffle32x4(v84, v84, 1, 2, 4, 7);
        v92 = v_shuffle32x4(v84, v84, 2, 0, 5, 7);
        v93 = v_shuffle32x4(v90, v90, 1, 2, 4, 7);
        v94 = v_shuffle32x4(v90, v90, 2, 0, 5, 7);
        v95 = a2->f0x8_32;
        v96 = v_fmuladd32x4(v92, v90, v_fmul32x4(v93, v86));
        v97 = v_fmuladd32x4(v_fneg32x4(v86), v94, v_fmul32x4(v91, v90));
        v98 = v_fmuladd32x4(v_fneg32x4(v94), v92, v_fneg32x4(v_fmuladd32x4(v91, v93, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v99 = a2->f0x18_32;
        v100 = a2->f0x24_32;
        v101 = a2->f0x28_32;
        v102 = v_fmul32x4(v_shuffle32x4(v98, v_shuffle32x4(v96, v97, 0, 5, 2, 3), 4, 5, 2, 3), v87);
        v103 = v_fmul32x4(v_shuffle32x4(v97, v_shuffle32x4(v98, v96, 0, 5, 2, 3), 4, 5, 2, 3), v87);
        v104 = v_fmul32x4(v_shuffle32x4(v96, v_shuffle32x4(v97, v98, 0, 5, 2, 3), 4, 5, 2, 3), v87);
        v105 = a2->f0x4_32;
        v106 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v102, v88, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v107 = a2->f0x0_32;
        v108 = a2->f0x10_32;
        v109 = a2->f0x14_32;
        v110 = a2->f0x20_32;
        v111 = a2->f0x38_32;
        v112 = a2->f0x34_32;
        *(uint128_t *)a2 = v_fmuladd32x4(v102, v_shuffle32x4(v95, v95, 0, 0, 0, 0), v_fmuladd32x4(v104, v_shuffle32x4(v105, v105, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v107, v107, 0, 0, 0, 0), v103)));
        *(uint128_t *)&a2->f0x10_32 = v_fmuladd32x4(v102, v_shuffle32x4(v99, v99, 0, 0, 0, 0), v_fmuladd32x4(v104, v_shuffle32x4(v109, v109, 0, 0, 0, 0), v_fmul32x4(v103, v_shuffle32x4(v108, v108, 0, 0, 0, 0))));
        *(uint128_t *)&a2->f0x20_32 = v_fmuladd32x4(v102, v_shuffle32x4(v101, v101, 0, 0, 0, 0), v_fmuladd32x4(v104, v_shuffle32x4(v100, v100, 0, 0, 0, 0), v_fmul32x4(v103, v_shuffle32x4(v110, v110, 0, 0, 0, 0))));
        *(uint128_t *)&a2->f0x30_32 = v_fmuladd32x4(v102, v_shuffle32x4(v111, v111, 0, 0, 0, 0), v_fmuladd32x4(v104, v_shuffle32x4(v112, v112, 0, 0, 0, 0), v_fmuladd32x4(v103, v_shuffle32x4(v89, v89, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v106, v106, 1, 3), 0x4200000042000000, v88))));
    }
    return v38;
}

struct class_14659e650 *class_1465e5b10__vf10(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd9f48));
}

void sub_140658fc0(void *a1, uint32_t a2, void *a3)
{
    uint128_t v1, v2, v3, v4;
    uint64_t v5;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(uint128_t *)a1;
    if (__builtin_expect(!!((uint8_t)sub_144eec1e0(a2) != 0), 0)) {
        local_58 = v1;
        sub_144e46d90(&local_58, a3);
    } else {
        local_48 = v1;
        sub_144e46d90(&local_48, &local_38);
        v2 = local_38;
        v3 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v4 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v3), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v3, v3), v2));
        v5 = v_truncsats32to16x4(v_ftosi_rtz32x4(v4));
        *(uint128_t *)a3 = v_shuffle32x4(v_shuffle32x4(v2, v_fmuladd32x4(v_fneg32x4(v4), u128(0x4200000042000000, 0x4200000042000000), v2), 4, 5, 2, 3), ((uint128_t)v5 << 64) | v5, 0, 1, 2, 4);
    }
    return;
}

void sub_140659060(void *a1, struct s_140659060_1 *a2, struct s_140659060_2 *a3, struct s_140659060_3 *a4)
{
    uint32_t v1, v4;
    void *v2, *v27;
    struct s_1444560b0_0 *v3;
    uint64_t v5, v14, v29;
    uint128_t v6, v7, v8, v9, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v30, v31, v32,
        v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45;
    struct s_140659060_33 *v10;
    struct s_140659060_35 *v11;
    uint16_t v12, v13;
    struct s_1400746e0_0 *v28;
    uint32_t local_ac;
    uint8_t local_a8[6];

    v1 = ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 1))(a2);
    if (!(v1 == 3)) {
        if (v1 != 2) {
            return;
        }
        v27 = (void *)sub_140657ad0(a1);
        if (v27 == NULL) {
            return;
        }
        if (a4 == NULL) {
            v28 = (struct s_1400746e0_0 *)VCALL(v27, 21)(v27);
            if (v28 == NULL) {
                return;
            }
            local_ac = 0;
            if ((uint8_t)sub_1400746e0(v28, a2->f0x50_32, &local_ac) == 0) {
                return;
            }
            sub_144ec0a70(v28, local_ac, local_a8);
            v29 = (uint64_t)local_a8;
        } else {
            local_ac = 0;
            if ((uint8_t)sub_14006feb0(((struct class_146699e40 *)(a4->f0x8_64)), a2->f0x50_32, &local_ac) == 0) {
                return;
            }
            sub_1453fe500(((struct s_1405668f0_0 *)(a4)), local_ac, local_a8);
            v29 = (uint64_t)local_a8;
        }
        v30 = *(uint128_t *)v29;
        v31 = a3->f0x0_32;
        v32 = *(uint128_t *)(v29 + 16);
        v33 = a3->f0x4_32;
        v34 = *(uint128_t *)(v29 + 32);
        v35 = a3->f0x8_32;
        v36 = a3->f0x24_32;
        v37 = a3->f0x28_32;
        v38 = a3->f0x30_32;
        v39 = a3->f0x18_32;
        v40 = v_fmuladd32x4(v30, v_shuffle32x4(v38, v38, 0, 0, 0, 0), *(uint128_u *)(v29 + 48));
        v41 = a3->f0x10_32;
        v42 = a3->f0x14_32;
        v43 = a3->f0x20_32;
        v44 = a3->f0x38_32;
        v45 = a3->f0x34_32;
        *(uint128_t *)a3 = v_fmuladd32x4(v34, v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_fmuladd32x4(v32, v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_fmul32x4(v30, v_shuffle32x4(v31, v31, 0, 0, 0, 0))));
        *(uint128_t *)&a3->f0x10_32 = v_fmuladd32x4(v34, v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_fmuladd32x4(v32, v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_fmul32x4(v30, v_shuffle32x4(v41, v41, 0, 0, 0, 0))));
        *(uint128_t *)&a3->f0x20_32 = v_fmuladd32x4(v34, v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_fmuladd32x4(v32, v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_fmul32x4(v30, v_shuffle32x4(v43, v43, 0, 0, 0, 0))));
        *(uint128_t *)&a3->f0x30_32 = v_fmuladd32x4(v34, v_shuffle32x4(v44, v44, 0, 0, 0, 0), v_fmuladd32x4(v32, v_shuffle32x4(v45, v45, 0, 0, 0, 0), v40));
    } else {
        v2 = (void *)sub_140657ad0(a1);
        if (v2 == NULL) {
            return;
        }
        v3 = (struct s_1444560b0_0 *)VCALL(v2, 32)(v2);
        if (v3 == NULL) {
            return;
        }
        sub_1444560b0(v3, ((struct s_1402c5990_0 *)(local_a8)), a2->f0x50_32);
        v4 = *(uint32_u *)local_a8;
        v5 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v4 << 4);
        if (*(uint16_u *)(v5 + 8) != (uint16_t)(v4 >> 16)) {
            v6 = 0x3f800000;
            v7 = 0x3f80000000000000;
            v8 = u128(0x3f800000, 0x0);
            v9 = 0;
        } else {
            v10 = ((struct s_140659060_33 *)(*(ptr_u *)v5));
            if (v10 == NULL) {
                v6 = 0x3f800000;
                v7 = 0x3f80000000000000;
                v8 = u128(0x3f800000, 0x0);
                v9 = 0;
            } else {
                v11 = ((struct s_140066dc0_40 *)(*(ptr_u *)(v10->f0x8_64 + 32)));
                if (v11 == NULL) {
                    v6 = 0x3f800000;
                    v7 = 0x3f80000000000000;
                    v8 = u128(0x3f800000, 0x0);
                    v9 = 0;
                } else if (v11->f0x10_8 != 6) {
                    v6 = 0x3f800000;
                    v7 = 0x3f80000000000000;
                    v8 = u128(0x3f800000, 0x0);
                    v9 = 0;
                } else {
                    v12 = *(uint16_u *)&local_a8[4];
                    if (v12 == 0xfffe) {
                        v6 = 0x3f800000;
                        v7 = 0x3f80000000000000;
                        v8 = u128(0x3f800000, 0x0);
                        v9 = 0;
                    } else {
                        v13 = (uint16_t)sub_1403dc2f0(v10, v12);
                        if (v13 == 0xffff || v13 >= v11->f0x9a_16) {
                            v6 = 0x3f800000;
                            v7 = 0x3f80000000000000;
                            v8 = u128(0x3f800000, 0x0);
                            v9 = 0;
                        } else {
                            v14 = v11->f0x78_64 + ((uint32_t)v13 << 6);
                            v6 = *(uint128_t *)v14;
                            v7 = *(uint128_t *)(v14 + 16);
                            v8 = *(uint128_t *)(v14 + 32);
                            v9 = *(uint128_t *)(v14 + 48);
                        }
                    }
                }
            }
        }
        v15 = a3->f0x0_32;
        v16 = a3->f0x4_32;
        v17 = a3->f0x8_32;
        v18 = a3->f0x18_32;
        v19 = a3->f0x28_32;
        v20 = a3->f0x38_32;
        v21 = a3->f0x10_32;
        v22 = a3->f0x14_32;
        v23 = a3->f0x20_32;
        v24 = a3->f0x24_32;
        v25 = a3->f0x30_32;
        v26 = a3->f0x34_32;
        *(uint128_t *)a3 = v_fmuladd32x4(v8, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmuladd32x4(v7, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmul32x4(v6, v_shuffle32x4(v15, v15, 0, 0, 0, 0))));
        *(uint128_t *)&a3->f0x10_32 = v_fmuladd32x4(v8, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fmuladd32x4(v7, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fmul32x4(v6, v_shuffle32x4(v21, v21, 0, 0, 0, 0))));
        *(uint128_t *)&a3->f0x20_32 = v_fmuladd32x4(v8, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fmuladd32x4(v7, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fmul32x4(v6, v_shuffle32x4(v23, v23, 0, 0, 0, 0))));
        *(uint128_t *)&a3->f0x30_32 = v_fmuladd32x4(v8, v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fmuladd32x4(v7, v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fmuladd32x4(v6, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v9)));
    }
    return;
}

uint64_t sub_140659390(struct s_140659390_0 *a1, struct s_140659390_1 *a2, uint64_t a3)
{
    v256_t v1;
    uint32_t v2;
    struct s_140659390_32 *v3;
    struct s_14487bec0_1 *v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61,
        v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80,
        v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99,
        v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115,
        v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131,
        v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147,
        v148, v149, v150, v151, v152, v153, v154, v155, v156, v157;
    uint8_t local_118[64];
    uint8_t local_d8[48];

    v1 = *(v256_u *)(((char *)((void *)a1)) + 400);
    *(v256_u *)&a2->f0x20_32 = *(v256_u *)(((char *)((void *)a1)) + 432);
    *(v256_u *)a2 = v1;
    v2 = a1->f0x1d4_32;
    if (__builtin_expect(!!(v2 == 3), 0)) {
        v3 = (struct s_140659390_32 *)a1->f0x220_64;
        if (v3 == NULL) {
            return (uint64_t)v3;
        }
        v4 = (struct s_14487bec0_1 *)sub_144dd0bd0(v3->f0x110_32);
        if ((uint8_t)sub_1456ac200(v4) != 0) {
            *(v256_u *)local_118 = v256(0, 0, 0, 0);
            *(v256_u *)&local_118[32] = v256(0, 0, 0, 0);
            *(uint32_u *)local_118 = 0x3f800000;
            *(uint32_u *)&local_118[20] = 0x3f800000;
            *(uint32_u *)&local_118[40] = 0x3f800000;
            sub_14487bec0(((struct s_140003730_35 *)(*(uint64_u *)(a1->f0x8_64 + 128))), v4, ((struct s_140066da0_32 *)(local_118)));
            v5 = *(uint128_t *)local_118;
            v6 = a2->f0x0_32;
            v7 = *(uint128_t *)&local_118[16];
            v8 = a2->f0x4_32;
            v9 = a2->f0x10_32;
            v10 = *(uint128_t *)&local_118[32];
            v11 = a2->f0x8_32;
            v12 = a2->f0x20_32;
            v13 = a2->f0x30_32;
            v14 = a2->f0x14_32;
            v15 = v_fmuladd32x4(v10, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmuladd32x4(v7, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmul32x4(v5, v_shuffle32x4(v6, v6, 0, 0, 0, 0))));
            v16 = a2->f0x18_32;
            v17 = a2->f0x24_32;
            v18 = v_fmuladd32x4(v10, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmuladd32x4(v7, v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fmul32x4(v5, v_shuffle32x4(v9, v9, 0, 0, 0, 0))));
            v19 = a2->f0x28_32;
            v20 = a2->f0x38_32;
            v21 = v_fmuladd32x4(v10, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fmuladd32x4(v7, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v5)));
            v22 = a2->f0x34_32;
            v23 = v_fmuladd32x4(v10, v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fmuladd32x4(v7, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fmuladd32x4(v5, v_shuffle32x4(v13, v13, 0, 0, 0, 0), *(uint128_u *)&local_118[48])));
            v3 = (struct s_140659390_32 *)sub_140384230(a1, local_d8, a3, 0);
            v24 = *(uint128_t *)local_d8;
            v25 = *(uint32_u *)&local_d8[12];
            v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
            v27 = *(uint128_t *)&local_d8[16];
            v28 = *(uint128_t *)&local_d8[32];
            v29 = v_fadd32x4(v24, v24);
            v30 = v_shuffle32x4(v24, v24, 1, 2, 4, 7);
            v31 = v_shuffle32x4(v24, v24, 2, 0, 5, 7);
            v32 = v_shuffle32x4(v29, v29, 1, 2, 4, 7);
            v33 = v_shuffle32x4(v29, v29, 2, 0, 5, 7);
            v34 = v_fmuladd32x4(v31, v29, v_fmul32x4(v32, v26));
            v35 = v_fmuladd32x4(v_fneg32x4(v26), v33, v_fmul32x4(v30, v29));
            v36 = v_fmuladd32x4(v_fneg32x4(v33), v31, v_fneg32x4(v_fmuladd32x4(v30, v32, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            v37 = v_fmul32x4(v_shuffle32x4(v35, v_shuffle32x4(v36, v34, 0, 5, 2, 3), 4, 5, 2, 3), v28);
            v38 = v_fmul32x4(v_shuffle32x4(v34, v_shuffle32x4(v35, v36, 0, 5, 2, 3), 4, 5, 2, 3), v28);
            v39 = v_fmul32x4(v_shuffle32x4(v36, v_shuffle32x4(v34, v35, 0, 5, 2, 3), 4, 5, 2, 3), v28);
            v40 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v27, v27, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v41 = v_shuffle32x4(v_fmul32x4(v37, v18), 0, 0, 1, 2, 7);
            v42 = v_shuffle32x4(v_fmul32x4(v38, v18), 0, 0, 1, 2, 7);
            v43 = v_shuffle32x4(v_fmul32x4(v39, v18), 0, 0, 1, 2, 7);
            v44 = v_shuffle32x4(v_fmul32x4(v21, v37), 0, 0, 1, 2, 7);
            v45 = v_shuffle32x4(v_fmul32x4(v21, v38), 0, 0, 1, 2, 7);
            v46 = v_shuffle32x4(v_fmul32x4(v21, v39), 0, 0, 1, 2, 7);
            v47 = v_fadd32x4(v23, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v40, v40, 1, 3)), 0x4200000042000000, v_fneg32x4(v27)));
            v48 = v_shuffle32x4(v_fmul32x4(v37, v15), 0, 0, 1, 2, 7);
            v49 = v_shuffle32x4(v_fmul32x4(v38, v15), 0, 0, 1, 2, 7);
            v50 = v_shuffle32x4(v_fmul32x4(v39, v15), 0, 0, 1, 2, 7);
            v51 = v_fadd32x4(v_shuffle32x4(v50, v49, 0, 2, 4, 6), v_shuffle32x4(v50, v49, 1, 3, 5, 7));
            v52 = v_fadd32x4(v_shuffle32x4(v48, v49, 0, 2, 4, 6), v_shuffle32x4(v48, v49, 1, 3, 5, 7));
            v53 = v_shuffle32x4(v_fmul32x4(v47, v37), 0, 0, 1, 2, 7);
            v54 = v_shuffle32x4(v_fmul32x4(v47, v38), 0, 0, 1, 2, 7);
            v55 = v_shuffle32x4(v_fmul32x4(v47, v39), 0, 0, 1, 2, 7);
            v56 = v_fadd32x4(v_shuffle32x4(v55, v54, 0, 2, 4, 6), v_shuffle32x4(v55, v54, 1, 3, 5, 7));
            v57 = v_fadd32x4(v_shuffle32x4(v53, v54, 0, 2, 4, 6), v_shuffle32x4(v53, v54, 1, 3, 5, 7));
            v58 = v_fadd32x4(v_shuffle32x4(v41, v42, 0, 2, 4, 6), v_shuffle32x4(v41, v42, 1, 3, 5, 7));
            *(uint128_t *)a2 = v_fadd32x4(v_shuffle32x4(v52, v51, 0, 2, 4, 6), v_shuffle32x4(v52, v51, 1, 3, 5, 7));
            v59 = v_fadd32x4(v_shuffle32x4(v43, v42, 0, 2, 4, 6), v_shuffle32x4(v43, v42, 1, 3, 5, 7));
            v60 = v_fadd32x4(v_shuffle32x4(v44, v45, 0, 2, 4, 6), v_shuffle32x4(v44, v45, 1, 3, 5, 7));
            *(uint128_t *)&a2->f0x10_32 = v_fadd32x4(v_shuffle32x4(v58, v59, 0, 2, 4, 6), v_shuffle32x4(v58, v59, 1, 3, 5, 7));
            v61 = v_fadd32x4(v_shuffle32x4(v46, v45, 0, 2, 4, 6), v_shuffle32x4(v46, v45, 1, 3, 5, 7));
            *(uint128_t *)&a2->f0x20_32 = v_fadd32x4(v_shuffle32x4(v60, v61, 0, 2, 4, 6), v_shuffle32x4(v60, v61, 1, 3, 5, 7));
            *(uint128_t *)&a2->f0x30_32 = v_fadd32x4(v_shuffle32x4(v57, v56, 0, 2, 4, 6), v_shuffle32x4(v57, v56, 1, 3, 5, 7));
            return (uint64_t)v3;
        }
        v3 = ((struct class_1466857a0 *)(*(ptr_u *)(a1->f0x8_64 + 128)));
        if ((*(uint8_t *)(((char *)((void *)v3)) + 28) & 1) == 0) {
            return (uint64_t)v3;
        }
        v62 = a2->f0x0_32;
        v63 = a2->f0x4_32;
        v64 = a2->f0x8_32;
        v65 = a2->f0x10_32;
        v66 = a2->f0x20_32;
        v67 = a2->f0x30_32;
        v68 = *(uint128_t *)(((char *)((void *)a1)) + 480);
        v69 = *(uint128_t *)(((char *)((void *)a1)) + 496);
        v70 = *(uint128_t *)(((char *)((void *)a1)) + 512);
        v71 = a2->f0x14_32;
        v72 = v_fmuladd32x4(v70, v_shuffle32x4(v64, v64, 0, 0, 0, 0), v_fmuladd32x4(v69, v_shuffle32x4(v63, v63, 0, 0, 0, 0), v_fmul32x4(v68, v_shuffle32x4(v62, v62, 0, 0, 0, 0))));
        v73 = a2->f0x18_32;
        v74 = a2->f0x24_32;
        v75 = v_fmuladd32x4(v70, v_shuffle32x4(v73, v73, 0, 0, 0, 0), v_fmuladd32x4(v69, v_shuffle32x4(v71, v71, 0, 0, 0, 0), v_fmul32x4(v68, v_shuffle32x4(v65, v65, 0, 0, 0, 0))));
        v76 = a2->f0x28_32;
        v77 = a2->f0x38_32;
        v78 = v_fmuladd32x4(v70, v_shuffle32x4(v76, v76, 0, 0, 0, 0), v_fmuladd32x4(v69, v_shuffle32x4(v74, v74, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v66, v66, 0, 0, 0, 0), v68)));
        v79 = a2->f0x34_32;
        v80 = v_fmuladd32x4(v70, v_shuffle32x4(v77, v77, 0, 0, 0, 0), v_fmuladd32x4(v69, v_shuffle32x4(v79, v79, 0, 0, 0, 0), v_fmuladd32x4(v68, v_shuffle32x4(v67, v67, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a1)) + 528))));
        v3 = (struct s_140659390_32 *)sub_140384230(a1, local_118, a3, 0);
        v81 = *(uint128_t *)local_118;
        v82 = *(uint32_u *)&local_118[12];
        v83 = v_shuffle32x4(v82, v82, 0, 0, 0, 0);
        v84 = *(uint128_t *)&local_118[16];
        v85 = *(uint128_t *)&local_118[32];
        v86 = v_fadd32x4(v81, v81);
        v87 = v_shuffle32x4(v81, v81, 1, 2, 4, 7);
        v88 = v_shuffle32x4(v81, v81, 2, 0, 5, 7);
        v89 = v_shuffle32x4(v86, v86, 1, 2, 4, 7);
        v90 = v_shuffle32x4(v86, v86, 2, 0, 5, 7);
        v91 = v_fmuladd32x4(v88, v86, v_fmul32x4(v89, v83));
        v92 = v_fmuladd32x4(v_fneg32x4(v83), v90, v_fmul32x4(v87, v86));
        v93 = v_fmuladd32x4(v_fneg32x4(v90), v88, v_fneg32x4(v_fmuladd32x4(v87, v89, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v94 = v_fmul32x4(v_shuffle32x4(v92, v_shuffle32x4(v93, v91, 0, 5, 2, 3), 4, 5, 2, 3), v85);
        v95 = v_fmul32x4(v_shuffle32x4(v91, v_shuffle32x4(v92, v93, 0, 5, 2, 3), 4, 5, 2, 3), v85);
        v96 = v_fmul32x4(v_shuffle32x4(v93, v_shuffle32x4(v91, v92, 0, 5, 2, 3), 4, 5, 2, 3), v85);
        v97 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v84, v84, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v98 = v_shuffle32x4(v_fmul32x4(v94, v75), 0, 0, 1, 2, 7);
        v99 = v_shuffle32x4(v_fmul32x4(v95, v75), 0, 0, 1, 2, 7);
        v100 = v_shuffle32x4(v_fmul32x4(v96, v75), 0, 0, 1, 2, 7);
        v101 = v_shuffle32x4(v_fmul32x4(v78, v94), 0, 0, 1, 2, 7);
        v102 = v_shuffle32x4(v_fmul32x4(v78, v95), 0, 0, 1, 2, 7);
        v103 = v_shuffle32x4(v_fmul32x4(v78, v96), 0, 0, 1, 2, 7);
        v104 = v_fadd32x4(v80, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v97, v97, 1, 3)), 0x4200000042000000, v_fneg32x4(v84)));
        v105 = v_shuffle32x4(v_fmul32x4(v94, v72), 0, 0, 1, 2, 7);
        v106 = v_shuffle32x4(v_fmul32x4(v95, v72), 0, 0, 1, 2, 7);
        v107 = v_shuffle32x4(v_fmul32x4(v96, v72), 0, 0, 1, 2, 7);
        v108 = v_fadd32x4(v_shuffle32x4(v107, v106, 0, 2, 4, 6), v_shuffle32x4(v107, v106, 1, 3, 5, 7));
        v109 = v_fadd32x4(v_shuffle32x4(v105, v106, 0, 2, 4, 6), v_shuffle32x4(v105, v106, 1, 3, 5, 7));
        v110 = v_shuffle32x4(v_fmul32x4(v104, v94), 0, 0, 1, 2, 7);
        v111 = v_shuffle32x4(v_fmul32x4(v104, v95), 0, 0, 1, 2, 7);
        v112 = v_shuffle32x4(v_fmul32x4(v104, v96), 0, 0, 1, 2, 7);
        v113 = v_fadd32x4(v_shuffle32x4(v98, v99, 0, 2, 4, 6), v_shuffle32x4(v98, v99, 1, 3, 5, 7));
        *(uint128_t *)a2 = v_fadd32x4(v_shuffle32x4(v109, v108, 0, 2, 4, 6), v_shuffle32x4(v109, v108, 1, 3, 5, 7));
        v114 = v_fadd32x4(v_shuffle32x4(v100, v99, 0, 2, 4, 6), v_shuffle32x4(v100, v99, 1, 3, 5, 7));
        v115 = v_fadd32x4(v_shuffle32x4(v101, v102, 0, 2, 4, 6), v_shuffle32x4(v101, v102, 1, 3, 5, 7));
        *(uint128_t *)&a2->f0x10_32 = v_fadd32x4(v_shuffle32x4(v113, v114, 0, 2, 4, 6), v_shuffle32x4(v113, v114, 1, 3, 5, 7));
        v116 = v_fadd32x4(v_shuffle32x4(v103, v102, 0, 2, 4, 6), v_shuffle32x4(v103, v102, 1, 3, 5, 7));
        *(uint128_t *)&a2->f0x20_32 = v_fadd32x4(v_shuffle32x4(v115, v116, 0, 2, 4, 6), v_shuffle32x4(v115, v116, 1, 3, 5, 7));
        v117 = v_fadd32x4(v_shuffle32x4(v110, v111, 0, 2, 4, 6), v_shuffle32x4(v110, v111, 1, 3, 5, 7));
        v118 = v_fadd32x4(v_shuffle32x4(v112, v111, 0, 2, 4, 6), v_shuffle32x4(v112, v111, 1, 3, 5, 7));
    } else {
        if (__builtin_expect(!!(v2 != 1), 1)) {
            return v2;
        }
        v3 = (struct s_140659390_32 *)sub_140384230(a1, local_118, a3, 0);
        v119 = *(uint128_t *)local_118;
        v120 = *(uint32_u *)&local_118[12];
        v121 = v_shuffle32x4(v120, v120, 0, 0, 0, 0);
        v122 = *(uint128_t *)&local_118[32];
        v123 = *(uint128_t *)&local_118[16];
        v124 = v_fadd32x4(v119, v119);
        v125 = v_shuffle32x4(v119, v119, 1, 2, 4, 7);
        v126 = v_shuffle32x4(v119, v119, 2, 0, 5, 7);
        v127 = v_shuffle32x4(v124, v124, 1, 2, 4, 7);
        v128 = v_shuffle32x4(v124, v124, 2, 0, 5, 7);
        v129 = *(uint128_t *)&a2->f0x20_32;
        v130 = v_fmuladd32x4(v126, v124, v_fmul32x4(v127, v121));
        v131 = v_fmuladd32x4(v_fneg32x4(v121), v128, v_fmul32x4(v125, v124));
        v132 = v_fmuladd32x4(v_fneg32x4(v128), v126, v_fneg32x4(v_fmuladd32x4(v125, v127, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v133 = v_fmul32x4(v_shuffle32x4(v131, v_shuffle32x4(v132, v130, 0, 5, 2, 3), 4, 5, 2, 3), v122);
        v134 = v_fmul32x4(v_shuffle32x4(v132, v_shuffle32x4(v130, v131, 0, 5, 2, 3), 4, 5, 2, 3), v122);
        v135 = v_fmul32x4(v_shuffle32x4(v130, v_shuffle32x4(v131, v132, 0, 5, 2, 3), 4, 5, 2, 3), v122);
        v136 = *(uint128_t *)&a2->f0x10_32;
        v137 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v123, v123, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v138 = v_shuffle32x4(v_fmul32x4(v133, v129), 0, 0, 1, 2, 7);
        v139 = v_shuffle32x4(v_fmul32x4(v135, v129), 0, 0, 1, 2, 7);
        v140 = v_shuffle32x4(v_fmul32x4(v134, v129), 0, 0, 1, 2, 7);
        v141 = *(uint128_t *)a2;
        v142 = v_shuffle32x4(v_fmul32x4(v133, v136), 0, 0, 1, 2, 7);
        v143 = v_shuffle32x4(v_fmul32x4(v135, v136), 0, 0, 1, 2, 7);
        v144 = v_shuffle32x4(v_fmul32x4(v134, v136), 0, 0, 1, 2, 7);
        v145 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v137, v137, 1, 3)), 0x4200000042000000, v_fneg32x4(v123)), *(uint128_u *)&a2->f0x30_32);
        v146 = v_shuffle32x4(v_fmul32x4(v133, v141), 0, 0, 1, 2, 7);
        v147 = v_shuffle32x4(v_fmul32x4(v135, v141), 0, 0, 1, 2, 7);
        v148 = v_shuffle32x4(v_fmul32x4(v134, v141), 0, 0, 1, 2, 7);
        v149 = v_fadd32x4(v_shuffle32x4(v148, v147, 0, 2, 4, 6), v_shuffle32x4(v148, v147, 1, 3, 5, 7));
        v150 = v_fadd32x4(v_shuffle32x4(v146, v147, 0, 2, 4, 6), v_shuffle32x4(v146, v147, 1, 3, 5, 7));
        v151 = v_shuffle32x4(v_fmul32x4(v145, v133), 0, 0, 1, 2, 7);
        v152 = v_shuffle32x4(v_fmul32x4(v145, v135), 0, 0, 1, 2, 7);
        v153 = v_shuffle32x4(v_fmul32x4(v145, v134), 0, 0, 1, 2, 7);
        v154 = v_fadd32x4(v_shuffle32x4(v142, v143, 0, 2, 4, 6), v_shuffle32x4(v142, v143, 1, 3, 5, 7));
        *(uint128_t *)a2 = v_fadd32x4(v_shuffle32x4(v150, v149, 0, 2, 4, 6), v_shuffle32x4(v150, v149, 1, 3, 5, 7));
        v155 = v_fadd32x4(v_shuffle32x4(v144, v143, 0, 2, 4, 6), v_shuffle32x4(v144, v143, 1, 3, 5, 7));
        v156 = v_fadd32x4(v_shuffle32x4(v138, v139, 0, 2, 4, 6), v_shuffle32x4(v138, v139, 1, 3, 5, 7));
        *(uint128_t *)&a2->f0x10_32 = v_fadd32x4(v_shuffle32x4(v154, v155, 0, 2, 4, 6), v_shuffle32x4(v154, v155, 1, 3, 5, 7));
        v157 = v_fadd32x4(v_shuffle32x4(v140, v139, 0, 2, 4, 6), v_shuffle32x4(v140, v139, 1, 3, 5, 7));
        *(uint128_t *)&a2->f0x20_32 = v_fadd32x4(v_shuffle32x4(v156, v157, 0, 2, 4, 6), v_shuffle32x4(v156, v157, 1, 3, 5, 7));
        v117 = v_fadd32x4(v_shuffle32x4(v151, v152, 0, 2, 4, 6), v_shuffle32x4(v151, v152, 1, 3, 5, 7));
        v118 = v_fadd32x4(v_shuffle32x4(v153, v152, 0, 2, 4, 6), v_shuffle32x4(v153, v152, 1, 3, 5, 7));
    }
    *(uint128_t *)&a2->f0x30_32 = v_fadd32x4(v_shuffle32x4(v117, v118, 0, 2, 4, 6), v_shuffle32x4(v117, v118, 1, 3, 5, 7));
    return (uint64_t)v3;
}

void class_146703e10::sub_140659ab0()
{
    struct s_140659ab0_32 *v1;
    uint32_t v2, v6, v8;
    void *v3;
    int32_t v4;
    struct s_140659ab0_33 *v5;
    struct s_140659ab0_35 *v7;
    struct s_140659ab0_37 *v9;

    v1 = (struct s_140659ab0_32 *)sub_14503fa20(this);
    if (this->f0x278_32 != 0) {
        v2 = this->f0x274_32;
        v3 = ((char *)((void *)this)) + 576;
        v4 = v2 + 1;
        v5 = ((struct s_140659ab0_33 *)(*(ptr_u *)(((char *)((void *)this)) + (int64_t)(v2 == 1 ? 0 : v4) * 24 + 584)));
        if (__builtin_expect(!!(v5 == NULL || v1 == NULL), 0)) {
            v6 = v4;
        } else {
            v7 = ((struct s_1400095e0_32 *)(*(ptr_u *)(v5->f0x8_64 + 48)));
            if (__builtin_expect(!!(v7 != NULL), 0)) {
                sub_1456cfc70(v1->f0x9c_32, v7->f0x4_32, ((void *)(v7->f0x8_64)), 1);
                v6 = this->f0x274_32 + 1;
            } else {
                v6 = v4;
            }
        }
        sub_140188170(((struct s_140188170_0 *)(((char *)(v3)) + (int64_t)(int32_t)(v6 == 2 ? 0 : v6) * 24)));
        this->f0x278_32 = this->f0x278_32 - 1;
        v8 = this->f0x274_32;
        this->f0x274_32 = v8 == 1 ? 0 : v8 + 1;
    }
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v9 = ((struct s_1400095e0_32 *)(*(ptr_u *)(this->f0x8_64 + 400)));
        if (v9 != NULL) {
            sub_1456cfc70(v1->f0x9c_32, v9->f0x4_32, ((void *)(v9->f0x8_64)), 0);
        }
    }
    this->f0x1d0_16 = 3;
    this->f0x1e8_32 = 0;
    sub_14065d430(((struct s_140005030_32 *)(*(uint64_u *)&g_14ab72fa8)), ((char *)((void *)this)) + 504); return;
}

void class_146703e10::vf40(struct class_1463cd830 *a2, uint64_t a3)
{
    uint64_t v1, v3, v5, v6, v7, v8;
    struct s_140659bc0_33 *v2;
    struct s_140659bc0_35 *v4;
    uint128_t v9;
    struct s_140659bc0_37 *v10;
    struct s_140659bc0_38 *v11;
    uint64_t local_28;

    if ((uint32_t)a3 != 0) {
        v1 = a3;
    } else {
        this->f0x1d0_16 = 1;
        this->f0x1e0_32 = 0;
        this->f0x1e8_32 = 0;
        this->f0x1f0_32 = (uint32_t)sub_14503ff50(0.0, *(uint32_u *)(this->f0x8_64 + 384));
        sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)), &local_28);
        v2 = (struct s_140659bc0_33 *)local_28;
        if (sub_145229410(((struct s_140188290_32 *)(this->f0xa0_64)), __noarg, __noarg, ((void *)(__noarg))) != 0) {
            if (__builtin_expect(!!((uint8_t)sub_140659d50(a2, ((struct s_140003340_34 *)(this->f0x8_64 + 312))) == 0), 1)) {
                v3 = __clobbered_rdx;
            } else {
                v4 = ((struct s_140014650_34 *)(*(ptr_u *)(((char *)(sub_145229410(((struct s_140188290_32 *)(this->f0xa0_64)), __noarg, __noarg, ((void *)(__noarg))))) + 72)));
                v5 = v4->f0x20_64;
                v3 = v5 + (uint64_t)v4 + 32;
                v6 = v5 != 1 ? v3 : 0;
                v7 = (uint64_t)v4->f0x1c_32 & 0x7fffffff;
                if (v7 != 0) {
                    v8 = (v7 << 3) + (v7 << 6);
                    v3 = 0;
                    while (*(uint32_u *)(v6 + v3 + 64) != 0xabec72af) {
                        v3 = v3 + 72;
                        if (v8 == v3) goto L_b18;
                    }
                    if (v2->f0x398_8 == 0 && *(uint8_t *)(v2->f0x48_64 + 1200) == 0) goto L_b10;
                }
            }
        L_b18:
            ((struct class_146705a30 *)((struct class_146705a30 *)this))->vf66(((void *)(v3)), __noarg, __noarg, (uint64_t)(&v9));
            goto L_b11;
        }
    L_b10:
        v9 = sub_14503ff50(0.0, 1.0f);
    L_b11:
        this->f0x1ec_32 = v9;
        v1 = 0;
    }
    ((struct class_146705a30 *)((struct class_146705a30 *)this))->vf40(((struct s_14023cbc0_0 *)(a2)), v1);
    if ((uint32_t)a3 != 1 || this->f0x1d0_16 > 4) {
        return;
    }
    if (this->f0x160_64 != 0) {
        v10 = (struct s_140659bc0_37 *)sub_14503fa20(this);
        if (v10 != NULL) {
            v11 = ((struct s_1400095e0_32 *)(*(ptr_u *)(this->f0x8_64 + 400)));
            if (__builtin_expect(!!(v11 != NULL), 0)) {
                sub_1456cfc70(v10->f0x9c_32, v11->f0x4_32, ((void *)(v11->f0x8_64)), 0); return;
            }
        }
    }
    return;
}

int8_t sub_140659d50(struct s_140240750_0 *a1, struct s_140659d50_1 *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t local_18;

    if (a1 == NULL) {
        return *(uint8_t *)(((char *)((void *)a2)) + 24);
    }
    v1 = a2->f0x10_32;
    if (v1 != 0) {
        sub_140240750(a1, &local_18, v1, 1, 0);
        v2 = (void *)local_18;
        if (v2 != NULL) {
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v2, 6))(v2)   == 5) {
                return *(uint8_t *)(((char *)(v2)) + 264);
            }
        }
    }
    return *(uint8_t *)(((char *)((void *)a2)) + 24);
}

int32_t class_146705a30::vf43(struct s_140658030_1 *a2)
{
    uint64_t rsi;
    uint64_t v1;
    uint32_t v2, v5, v6, v8, v10, v11;
    struct s_140659db0_32 *v3;
    struct s_140659db0_33 *v4;
    void *v7, *v9;
    struct s_140659db0_34 *v12;
    uint32_t local_2c;

    v1 = ((struct class_1463cd890 *)((struct class_1463cd890 *)this))->vf43(a2);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        return v2;
    }
    v3 = (struct s_140659db0_32 *)sub_145228e00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)));
    if (v3 == NULL) {
        return v2;
    }
    if (v3->f0x30_8 == 4) {
        if (class_1462e6510__vf21((struct class_1462e6510 *)v3) == 0) {
            return v2;
        }
        if ((uint8_t)sub_144f399e0(v3->f0x9c_32) == 0) {
            return v2;
        }
    }
    v4 = (struct s_140659db0_33 *)this->f0xa0_64;
    if (__builtin_expect(!!(v4->f0x10_8 == 0), 0)) {
        sub_140311360(&local_2c, v4->f0x8_32);
        v5 = local_2c;
        v6 = *(uint32_u *)(*(uint64_u *)&g_14ab3ce88 + ((uint64_t)(v5 % *(uint32_u *)&g_14ab3ce90) << 2));
        if (v6 == -1) {
            return v2;
        }
        v7 = *(ptr_u *)&g_14ab3ce78;
        v8 = v6;
        for (;;) {
            v9 = ((char *)(v7)) + (uint64_t)v8 * 12;
            if (*(uint32_u *)v9 == v5) break;
            v10 = *(uint32_u *)(((char *)(v9)) + 8);
            if (v10 == -1) {
                return v2;
            }
            v8 = v10;
        }
        v11 = *(uint32_u *)(((char *)(v9)) + 4);
        if (__builtin_expect(!!(v11 == -1), 1)) {
            return v2;
        }
        if ((~v11 & 0x3fffff) == 0) {
            return v2;
        }
    }
    if (sub_145229410(v4, __noarg, __noarg, ((void *)(__noarg))) == 0) {
        return v2;
    }
    v12 = (struct s_140659db0_34 *)this->f0x8_64;
    if (v12->f0x74_32 != 0) {
        if (sub_143c40570(((struct s_1411ae720_33 *)(((char *)((void *)v12)) + 104)), __noarg, __noarg, __noarg) == 0) {
            return v2;
        }
    }
    if (v3->f0x30_8 == 3) {
        if ((uint8_t)sub_144eacc20(v3->f0x9c_32) == 0 && (this->f0x151_8 & 0x20) == 0) {
            return v2;
        }
    }
    return 0;
}

struct class_1466810b0 *class_1466810b0::vf2()
{
    struct class_1466810b0 *v1;

    v1 = (struct class_1466810b0 *)sub_144f97130(16);
    if (v1 != NULL) {
        v1->vt = ((struct class_1466810b0_vtbl *)((void *)&g_1466810b0));
        v1->f0x8_32 = this->f0x8_32;
    }
    return v1;
}

void class_146705a30::vf42(struct s_14023cbc0_0 *a2, uint32_t a3)
{
    struct s_140659f30_32 *v1;
    struct s_140659f30_33 *v2;
    struct s_140659f30_34 *v3, *v20;
    uint32_t v4, v6, v9, v11, v17, v19, v21, v23, v25, v26, v29, v31, v32, v33, v35, v37, v38, v40, v41,
        v44, v46, v47, v48, v50;
    struct s_140659f30_35 *v5;
    struct s_140659f30_36 *v7;
    struct s_140659f30_37 *v8;
    struct s_140659f30_48 *v10;
    struct s_140659f30_38 *v12;
    void *v13, *v22, *v27, *v30, *v36, *v42, *v45, *v53;
    struct s_140659f30_39 *v14;
    float v15;
    uint128_t v16, v24, v28, v39, v43;
    struct s_140659f30_41 *v18;
    struct s_140659f30_49 *v34;
    struct s_140659f30_42 *v49;
    struct s_140659f30_43 *v51;
    struct s_140659f30_47 *v52;
    struct s_140659f30_44 *v54;
    struct s_140659f30_45 *v55;
    struct s_140659f30_46 *v56;
    uint8_t local_70[8];
    uint8_t local_68[32];

    ((struct class_146712b10 *)((struct class_146712b10 *)this))->vf42(__noarg, a3);
    if (a3 == 0) {
        sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)), local_68);
        v1 = ((struct s_14023f840_35 *)(*(ptr_u *)local_68));
        v2 = (struct s_140659f30_33 *)sub_144dd0bd0(v1->f0x110_32);
        if ((uint8_t)sub_1451005d0(this->f0x88_64) != 0) {
            v3 = (struct s_140659f30_34 *)a2->f0x8_64;
            if (v3 != NULL && (v3->f0x158_8 & 1) != 0 && (this->f0x150_8 & 2) != 0) {
                this->sub_144c4c540();
            }
        }
        if ((*(uint8_t *)(this->f0x8_64 + 154) & 0x20) != 0) {
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v1, 6))(v1)   == 3) {
                v4 = this->f0x150_32;
                if (((uint8_t)v4 & 4) != 0) {
                    v5 = (struct s_140659f30_35 *)sub_140383930(v1->f0x110_32);
                    if (v5 == NULL) {
                        v6 = v4;
                    } else {
                        v7 = (struct s_140659f30_36 *)sub_144eb3750(v5->f0x9c_32);
                        if (v7 == NULL) {
                            v6 = v4;
                        } else {
                            v8 = (struct s_140659f30_37 *)sub_144da10f0(v7->f0x9c_32);
                            if (v8 == NULL) {
                                v6 = v4;
                            } else if (sub_145203960(((void *)(v8->f0x650_64)), ((void *)(v8->f0x660_64)), 153, 1) == 0) {
                                v6 = v4;
                            } else {
                                sub_1448850b0(v7, v5);
                                v6 = this->f0x150_32;
                            }
                        }
                    }
                    this->f0x150_32 = v6 & 0xfffffffb;
                }
            }
        }
        if (v2 != NULL && v2->f0x30_8 == 3) {
            v9 = this->f0x150_32;
            if (__builtin_expect(!!((v9 & 0x200008) == 0 && this->f0x160_64 != 0 && (v2->f0xe8_32 & 2) == 0), 0)) {
                v10 = (struct s_140659f30_48 *)sub_144f12500(v2->f0x9c_32);
                if (v10 == NULL) {
                    v11 = v9;
                } else {
                    v10->f0x21b_8 = v10->f0x21b_8 | 4;
                    v11 = this->f0x150_32;
                }
            } else {
                v11 = v9;
            }
            if ((v11 >> 22) & 1) {
                v12 = (struct s_140659f30_38 *)sub_144da10f0(v2->f0x9c_32);
                if (v12 != NULL) {
                    v12->f0xdb0_8 = v12->f0xdb0_8 & 0xfd;
                }
            }
        }
        this->f0x152_8 = this->f0x152_8 & 0xbf;
    }
    if ((uint32_t)(((uint64_t)((uint32_t)a2->f0x50_8 ^ 1) << 1) + 1) == a3) {
        v13 = ((char *)((void *)this)) + 80;
        v14 = (struct s_140659f30_39 *)sub_145228e00(((struct s_1403805c0_0 *)(v13)));
        v15 = this->f0x40_f32;
        ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(this,   &v16);
        if (__builtin_expect(!!((uint8_t)sub_141405110(((struct class_1463cd890 *)(this)), as_f32((uint32_t)v16) + v15) == 0), 1)) {
            sub_145227d00(((struct s_1403805c0_0 *)(v13)), local_68);
            if (*(uint64_u *)local_68 == 0) {
                this->f0x151_8 = this->f0x151_8 & 0xef;
                goto L_b39;
            }
            sub_145227d00(((struct s_1403805c0_0 *)(v13)), local_70);
            v17 = *(uint32_u *)(*(uint64_u *)local_70 + 108) & 0x80;
            this->f0x150_32 = (this->f0x150_32 & 0xffffefff) | (v17 << 5);
            if (v17 == 0) goto L_b39;
        } else {
            this->f0x151_8 = this->f0x151_8 | 0x10;
        }
        sub_145227d40(((struct class_1463cda20 *)(this->f0x48_64)), local_68);
        v18 = ((struct s_14003aff0_32 *)(*(ptr_u *)local_68));
        if (__builtin_expect(!!(v18 != NULL), 0)) {
            v19 = a2->f0x9a8_32;
            if (v18->f0x20_32 != v19) {
                v20 = (struct s_140659f30_34 *)a2->f0x8_64;
                if (v20 != NULL) {
                    v21 = v20->f0xa8_32;
                    if (v21 != 0) {
                        v22 = (void *)v20->f0xb0_64;
                        v23 = v21 - 1;
                        v24 = (uint8_t)v19 & 0x7f;
                        v25 = v19 >> 7;
                        for (;;) {
                            v26 = v25 & v23;
                            v27 = ((char *)(v22)) + (uint64_t)v26 * 272;
                            v28 = *(uint128_t *)v27;
                            v29 = movemask8x16(v_eq8x16(v28, v_shuffle8x16(v24, v24, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v29 != 0) {
                                v30 = ((char *)(v27)) + 16;
                                v31 = (uint16_t)v29;
                                do {
                                    v32 = ctz32(v31);
                                    if (*(uint32_u *)(((char *)(v30)) + (v32 << 4)) != v19) goto continue_14065a1d2;
                                    v33 = (v26 << 4) | v32;
                                    if (v33 == -1) goto L_b39;
                                    v34 = ((struct s_140659f30_49 *)(*(ptr_u *)(((char *)(v22)) + (uint64_t)(v33 >> 4) * 272 + ((v32 & 0xf) << 4) + 24)));
                                    if (v34 == NULL) goto L_b39;
                                    v35 = v34->f0x28_32;
                                    if (v35 == 0) goto L_b39;
                                    v36 = (void *)v34->f0x30_64;
                                    v37 = v35 - 1;
                                    v38 = *(uint32_u *)(this->f0x58_64 + 8);
                                    v39 = (uint8_t)v38 & 0x7f;
                                    v40 = v38 >> 7;
                                    for (;;) {
                                        v41 = v40 & v37;
                                        v42 = ((char *)(v36)) + (uint64_t)v41 * 2064;
                                        v43 = *(uint128_t *)v42;
                                        v44 = movemask8x16(v_eq8x16(v43, v_shuffle8x16(v39, v39, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                        if (v44 != 0) {
                                            v45 = ((char *)(v42)) + 16;
                                            v46 = (uint16_t)v44;
                                            do {
                                                if (*(uint32_u *)(((char *)(v45)) + (ctz32(v46) << 7)) == v38) goto L_b39;
                                                v47 = (v46 - 1) & v46;
                                                v46 = v47;
                                            } while (v46 != 0);
                                        }
                                        if (movemask8x16(v_select8x16(v43, v_neg8x16(v43), v43) & v_ne8x16(v43, 0)) != 0) goto L_b39;
                                        v40 = v41 + 1;
                                    }
                                continue_14065a1d2:
                                    v48 = (v31 - 1) & v31;
                                    v31 = v48;
                                } while (v31 != 0);
                            }
                            if (movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0)) != 0) break;
                            v25 = v26 + 1;
                        }
                    }
                }
            }
        }
    L_b39:
        if (v14 != NULL) {
            if (v14->f0x30_8 == 2) {
                if ((uint8_t)sub_14511c4e0(v14->f0x9c_32) != 0) {
                    v49 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
                    v50 = (uint32_t)(((uint64_t)v14 - v49->f0x0_64) / v49->f0x8_32) & 0x1ffff;
                    *(uint32_u *)local_70 = (*(uint32_u *)(v49->f0x28_64 + ((uint64_t)v50 << 2)) & 0xfffe0000) | v50;
                    *(ptr_u *)local_68 = local_70;
                    *(ptr_u *)&local_68[8] = (void *)sub_144c4c8c0;
                    *(ptr_u *)&local_68[16] = (void *)sub_1413b41f0;
                    *(ptr_u *)&local_68[24] = (void *)sub_140004380;
                    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_68)));
                }
                if ((*(uint8_t *)(this->f0x8_64 + 162) & 1) != 0) {
                    v51 = (struct s_140659f30_43 *)sub_144ebbf10(v14->f0x9c_32);
                    if (v51 != NULL) {
                        v51->f0x10_8 = v51->f0x10_8 & 0xfe;
                    }
                }
            }
        }
    }
    if (a3 == 8) {
        if ((uint8_t)sub_14084ae80(this) != 0) {
            sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)), local_68);
            v52 = ((struct s_140659f30_47 *)(*(ptr_u *)local_68));
            if (v52 != NULL) {
                sub_14084bb60(v52->f0x110_32, (uint8_t)v52->f0x430_32);
            }
        }
    } else if (a3 == 1) {
        v53 = ((char *)((void *)this)) + 80;
        sub_145227d00(((struct s_1403805c0_0 *)(v53)), local_68);
        v54 = ((struct s_14003d350_40 *)(*(ptr_u *)local_68));
        if (v54 != NULL) {
            v55 = (struct s_140659f30_45 *)sub_144dd0bd0(v54->f0x110_32);
            if (v55 != NULL && v55->f0x30_8 == 3) {
                sub_145227d00(((struct s_1403805c0_0 *)(v53)), local_68);
                v56 = ((struct s_140659f30_46 *)(*(ptr_u *)local_68));
                if (v56 != NULL) {
                    if (__builtin_expect(!!((uint8_t)sub_140006170(v56->f0x53c_32) != 0), 0)) {
                        sub_145f2c7e0(((struct s_140217560_34 *)(v56)));
                    }
                }
            }
        }
        this->f0x151_8 = this->f0x151_8 & 0xfe;
    }
    if ((this->f0x152_8 & 1) != 0) {
        sub_144c4c940(this, a2, a3);
    } else {
        this->sub_144c4c980(a2, a3);
    }
    return;
}

void sub_14065a490(void *a1, void *a2)
{
    struct s_14065a490_32 *v1;
    struct s_14065a490_33 *v2;
    void *v3, *v10, *v13;
    uint128_t v4, v6, v7, v9, v14;
    struct s_14065f320_0 *v5, *v12;
    uint64_t v8, v11, v15;
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = ((struct s_1400df830_32 *)(*(ptr_u *)a1));
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_144da4370(((uint64_t)a1 & 0xffffffffffffff00) | v1->f0x50_8) == 0) {
        return;
    }
    v2 = (struct s_14065a490_33 *)sub_144e7b570(v1);
    v3 = (void *)v1->f0x18_64;
    if (__builtin_expect(!!(((uint32_t (*)(FD_ANYARGS))VCALL(v3, 26))(v3)   == 3), 0)) {
        v4 = *(uint128_t *)a2;
        v5 = (struct s_14065f320_0 *)v2->f0x38_64;
        v6 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v7 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v6), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v6, v6), v4));
        v8 = v_truncsats32to16x4(v_ftosi_rtz32x4(v7));
        v9 = v_shuffle32x4(v_shuffle32x4(v4, v_fmuladd32x4(v_fneg32x4(v7), u128(0x4200000042000000, 0x4200000042000000), v4), 4, 5, 2, 3), ((uint128_t)v8 << 64) | v8, 0, 1, 2, 4);
        if (__builtin_expect(!!(v5 != NULL), 0)) {
            v10 = *(ptr_u *)(*(uint64_u *)a1 + 24);
            local_68 = v9;
            sub_140898b40(v5, &local_58, &local_68, v10);
            v9 = local_58;
            v11 = (uint64_t)local_98;
        } else {
            v11 = (uint64_t)local_a8;
        }
        *(uint128_t *)v11 = v9;
        sub_1454061c0(((struct class_1465e5b10 *)(v2)), ((void *)(v11)));
    } else {
        v12 = (struct s_14065f320_0 *)v2->f0x38_64;
        if (__builtin_expect(!!(v12 != NULL), 0)) {
            v13 = *(ptr_u *)(*(uint64_u *)a1 + 24);
            local_48 = *(uint128_t *)a2;
            sub_14065f320(v12, ((struct s_140005a50_0 *)(&local_38)), &local_48, v13);
            v14 = local_38;
            v15 = (uint64_t)local_78;
        } else {
            v14 = *(uint128_t *)a2;
            v15 = (uint64_t)local_88;
        }
        *(uint128_t *)v15 = v14;
        sub_14065a5d0(((struct class_1465e5b10 *)(v2)), ((void *)(v15)));
    }
    return;
}

void sub_14065a5d0(struct s_14065a5d0_0 *a1, void *a2)
{
    *(uint128_t *)(((char *)((void *)a1)) + 16) = *(uint128_t *)a2;
    a1->f0x40_32 = 1;
    return;
}

void sub_14065a5f0(struct s_14065a5f0_0 *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60,
        v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79,
        v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98,
        v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114,
        v115, v116, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133,
        v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149,
        v150, v151, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161, v162, v163, v164, v165,
        v166, v167, v168, v169, v170, v171, v172, v173, v174, v175, v176, v177, v178, v179, v180, v181,
        v182, v183, v184, v185, v186, v187, v188, v189, v190, v191, v192, v193, v194, v195, v196, v197,
        v198, v199, v200, v201, v202, v203, v204, v205;
    uint32_t v4, v117;
    void *v27;
    struct s_14065a5f0_32 *v118;
    uint64_t v119, v206;
    uint128_t local_108;
    uint8_t local_f8[48];

    *(uint128_t *)a2 = *(uint128_t *)a3;
    VCALL(a4, 37)(a4, local_f8);
    v1 = *(uint128_t *)local_f8;
    v2 = *(uint128_t *)&local_f8[16];
    v3 = *(uint128_t *)&local_f8[32];
    v4 = a1->f0x28_32;
    v5 = v_shuffle32x4(v3, v_shuffle32x4(v1, v2, 0, 5, 2, 3), 4, 5, 2, 3);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 2, 0, 5, 6), v_shuffle32x4(v5, v5, 1, 2, 4, 5));
    v7 = v_fadd32x4(v6, v_shuffle32x4(v5, v5, 0, 1, 6, 4));
    v8 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v5, v6), v7, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v9 = rsqrtps(v8);
    v10 = v_shuffle32x4(v_shuffle32x4(v2, v3, 4, 5, 2, 3), v1, 2, 0, 5, 4);
    v11 = v_shuffle32x4(v_shuffle32x4(v1, v2, 4, 5, 2, 3), v3, 0, 5, 2, 3);
    v12 = v_shuffle32x4(v11, v11, 1, 2, 4, 4);
    v13 = v_fadd32x4(v10, v12);
    v14 = v_fsub32x4(v10, v12);
    v15 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v16 = *(uint32_u *)&local_f8[20];
    v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
    v18 = v_shuffle32x4(v13, v14, 4, 1, 2, 3);
    v19 = v_shuffle32x4(v13, v14, 0, 5, 2, 3);
    v20 = (uint32_t)v15;
    v21 = *(uint32_u *)&local_f8[40];
    v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
    v23 = *(uint32_u *)local_f8;
    v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
    v25 = (uint32_t)v_fcmp_olt32x4(0, v7);
    local_108 = v_select32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v15, v15, 3, 3, 7, 7), v_shuffle32x4(v14, v8, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v24, v22) & v_fcmp_olt32x4(v17, v22), v_fmul32x4(v_shuffle32x4(v15, v15, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v13, v14, 1, 0, 6, 6), v8, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v24, v17), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v19, v19, 1, 2), v8, 0, 5, 2, 3), v_shuffle32x4(v15, v15, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v18, v18, 0, 2, 5, 4), v8, 4, 1, 2, 3)))));
    if (v4 != -1) {
        v26 = local_108;
        v27 = ((char *)((void *)a1)) + 32;
        v28 = v_shuffle32x4(v26, v26, 3, 3, 7, 7);
        v29 = (uint32_t)v26;
        v30 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
        v31 = v_shuffle32x4(v26, v26, 1, 1, 5, 5);
        v32 = v_shuffle32x4(v26, v26, 2, 2, 6, 6);
        if (a1->f0x2c_8 == 1) {
            v33 = *(uint128_t *)a2;
            v34 = v_fmul32x4(v33, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
            v35 = (v34 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v36 = v_ftosi_rtz32x4(v_fadd32x4(v34, v35));
            v37 = v_sitof32x4(v36);
            v38 = v36 & u128(0x100000001, 0x100000001);
            v39 = v_fmuladd32x4(v37, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v37, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v33)));
            v40 = v_fmul32x4(v39, v39);
            v41 = v_fmuladd32x4(v40, v_fmuladd32x4(v40, v_fmuladd32x4(v40, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v42 = v_fmuladd32x4(v_fmul32x4(v40, v39), v_fmuladd32x4(v40, v_fmuladd32x4(v40, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v39);
            v43 = v_select32x4(v_eq32x4(v38, 0), v42, v41);
            v44 = v_select32x4(v_sub32x4(0, v38), v42, v41);
            v45 = v_select32x4(v_eq32x4(v36 & u128(0x200000002, 0x200000002), 0), v43, v43 ^ u128(0x8000000080000000, 0x8000000080000000));
            v46 = v_select32x4(v_eq32x4(v_sub32x4(v36, v_eq32x4(v35, v35)) & u128(0x200000002, 0x200000002), 0), v44, v44 ^ u128(0x8000000080000000, 0x8000000080000000));
            v47 = (uint32_t)v45;
            v48 = (uint32_t)v46;
            v49 = v_shuffle32x4(v45, v46, 2, 2, 6, 6);
            v50 = v_shuffle32x4(v46, v45, 2, 2, 6, 6);
            v51 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v45, v46, 1, 1, 5, 5), v_shuffle32x4(v48, v48, 0, 0, 0, 0)), v_shuffle32x4(v49, v49, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0), v_shuffle32x4(v46, v45, 1, 1, 5, 5)), v_shuffle32x4(v50, v50, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
            v52 = v51 ^ u128(0x8000000080000000, 0x8000000080000000);
            v53 = v_shuffle32x4(v52, v51, 0, 5, 2, 7);
            v54 = v_shuffle32x4(v52, v51, 4, 1, 2, 7);
            v55 = v_fmul32x4(v_fmuladd32x4(v32, v_shuffle32x4(v54, v54, 1, 0, 7, 6), v_fmuladd32x4(v31, v_shuffle64x2(v51, v52, 1, 2), v_fmuladd32x4(v30, v_shuffle32x4(v53, v53, 3, 2, 5, 4), v_fmul32x4(v28, v51)))), u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3));
            v56 = v_fmul32x4(v55, v55);
            v57 = v_shuffle32x4(v55, v55, 3, 3, 7, 7);
            v58 = v_fmuladd32x4(v55, v57, v_fmul32x4(v_shuffle32x4(v55, v55, 1, 0, 4, 4), v_shuffle32x4(v55, v55, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
            v59 = (uint32_t)v55;
            v60 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v58, v58)));
            v61 = rsqrtps(v60);
            v62 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v58, v58, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v63 = v_shuffle32x4(0, v62, 4, 1, 2, 3);
            v64 = v_select32x4(v63, v57, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v56, v_shuffle32x4(v56, v56, 1, 1, 5, 5))), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v61, v61), v60), u128(0x3f0000003f000000, 0x3f0000003f000000)), v61, v61), v60) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v60), 0, 5, 2, 3));
            v65 = v_select32x4(v63, v_shuffle32x4(v59, v59, 0, 0, 0, 0), v58);
            v66 = rcpps(v64);
            v67 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v64, v66, u128(0xbf800000bf800000, 0xbf800000bf800000))), v66, v66), v65);
            v68 = rcpps(v67);
            v69 = v64 ^ u128(0x8000000080000000, 0x8000000080000000);
            v70 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v67 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v71 = v_select32x4(v70, v_fmuladd32x4(v_fmuladd32x4(v67, v68, u128(0xbf800000bf800000, 0xbf800000bf800000)), v68, v_fneg32x4(v68)), v67);
            v72 = v_fmul32x4(v71, v71);
            v73 = v_fmul32x4(v72, v72);
            v74 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v73, v73), v71), v_fmuladd32x4(v72, v_fmuladd32x4(v72, v_fmuladd32x4(v72, v_fmuladd32x4(v72, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v72, v71), v_fmuladd32x4(v72, v_fmuladd32x4(v72, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v70 & ((v67 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v71)));
            *(uint128_t *)a2 = v_fmul32x4(v_select32x4(v62, 0x3f80000040000000, u128(0x3f8000003f800000, 0x3f8000003f800000)), v_select32x4(v_fcmp_oeq32x4(v64, v69), v_select32x4(v_fcmp_olt32x4(0, v65), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v64, v69), v_fadd32x4(v74, v_select32x4(v_fcmp_olt32x4(v65, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v74)));
        }
        sub_14065b710(((struct s_14065b710_0 *)(v27)), a2);
        if (a1->f0x2c_8 == 1) {
            v75 = *(uint128_t *)a2;
            v76 = v_fmul32x4(v75, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
            v77 = v_fadd32x4(v76, (v76 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000));
            v78 = v_ftosi_rtz32x4(v77);
            v79 = v_sitof32x4(v78);
            v80 = v_fmuladd32x4(v79, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v79, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v75)));
            v81 = v_fmul32x4(v80, v80);
            v82 = v_fmuladd32x4(v81, v_fmuladd32x4(v81, v_fmuladd32x4(v81, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v83 = v_fmuladd32x4(v_fmul32x4(v81, v80), v_fmuladd32x4(v81, v_fmuladd32x4(v81, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v80);
            v84 = v78 & u128(0x100000001, 0x100000001);
            v85 = v_select32x4(v_eq32x4(v84, 0), v83, v82);
            v86 = v_select32x4(v_sub32x4(0, v84), v83, v82);
            v87 = v_select32x4(v_eq32x4(v78 & u128(0x200000002, 0x200000002), 0), v85, v85 ^ u128(0x8000000080000000, 0x8000000080000000));
            v88 = v_select32x4(v_eq32x4(v_sub32x4(v78, v_eq32x4(v77, v77)) & u128(0x200000002, 0x200000002), 0), v86, v86 ^ u128(0x8000000080000000, 0x8000000080000000));
            v89 = (uint32_t)v87;
            v90 = (uint32_t)v88;
            v91 = v_shuffle32x4(v87, v88, 2, 2, 6, 6);
            v92 = v_shuffle32x4(v88, v87, 2, 2, 6, 6);
            v93 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v87, v88, 1, 1, 5, 5), v_shuffle32x4(v90, v90, 0, 0, 0, 0)), v_shuffle32x4(v91, v91, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v89, v89, 0, 0, 0, 0), v_shuffle32x4(v88, v87, 1, 1, 5, 5)), v_shuffle32x4(v92, v92, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
            v94 = v93 ^ u128(0x8000000080000000, 0x8000000080000000);
            v95 = v_shuffle32x4(v94, v93, 0, 5, 2, 7);
            v96 = v_shuffle32x4(v94, v93, 4, 1, 2, 7);
            v97 = v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v96, v96, 1, 0, 7, 6), v32, v_fmuladd32x4(v_shuffle64x2(v93, v94, 1, 2), v31, v_fmuladd32x4(v_shuffle32x4(v95, v95, 3, 2, 5, 4), v30, v_fneg32x4(v_fmul32x4(v28, v93))))), u128(0xbfb504f3bfb504f3, 0xbfb504f3bfb504f3));
            v98 = v_fmul32x4(v97, v97);
            v99 = v_shuffle32x4(v97, v97, 3, 3, 7, 7);
            v100 = v_fmuladd32x4(v97, v99, v_fmul32x4(v_shuffle32x4(v97, v97, 1, 0, 4, 4), v_shuffle32x4(v97, v97, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
            v101 = (uint32_t)v97;
            v102 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v100, v100)));
            v103 = rsqrtps(v102);
            v104 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v100, v100, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v105 = v_shuffle32x4(0, v104, 4, 1, 2, 3);
            v106 = v_select32x4(v105, v99, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v98, v_shuffle32x4(v98, v98, 1, 1, 5, 5))), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v103, v103), v102), u128(0x3f0000003f000000, 0x3f0000003f000000)), v103, v103), v102) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v102), 0, 5, 2, 3));
            v107 = v_select32x4(v105, v_shuffle32x4(v101, v101, 0, 0, 0, 0), v100);
            v108 = rcpps(v106);
            v109 = v106 ^ u128(0x8000000080000000, 0x8000000080000000);
            v110 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v106, v108, u128(0xbf800000bf800000, 0xbf800000bf800000))), v108, v108), v107);
            v111 = rcpps(v110);
            v112 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v110 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v113 = v_select32x4(v112, v_fmuladd32x4(v_fmuladd32x4(v110, v111, u128(0xbf800000bf800000, 0xbf800000bf800000)), v111, v_fneg32x4(v111)), v110);
            v114 = v_fmul32x4(v113, v113);
            v115 = v_fmul32x4(v114, v114);
            v116 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v115, v115), v113), v_fmuladd32x4(v114, v_fmuladd32x4(v114, v_fmuladd32x4(v114, v_fmuladd32x4(v114, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v114, v113), v_fmuladd32x4(v114, v_fmuladd32x4(v114, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v112 & ((v110 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v113)));
            *(uint128_t *)a2 = v_fmul32x4(v_select32x4(v104, 0x3f80000040000000, u128(0x3f8000003f800000, 0x3f8000003f800000)), v_select32x4(v_fcmp_oeq32x4(v106, v109), v_select32x4(v_fcmp_olt32x4(0, v107), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v106, v109), v_fadd32x4(v116, v_select32x4(v_fcmp_olt32x4(v107, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v116)));
        }
    }
    v117 = a1->f0x14_32;
    if (__builtin_expect(!!(v117 == 0), 1)) {
        return;
    }
    v118 = (struct s_14065a5f0_32 *)a1->f0x18_64;
    v119 = ((uint64_t)v117 << 4) + ((uint64_t)v117 << 5);
    for (;;) {
        if (__builtin_expect(!!(v118->f0xc_8 == 1), 0)) {
            v120 = *(uint128_t *)a2;
            v121 = local_108;
            v122 = v_fmul32x4(v120, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
            v123 = (uint32_t)v121;
            v124 = v_ftosi_rtz32x4(v_fadd32x4(v122, (v122 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
            v125 = v_sitof32x4(v124);
            v126 = v_fmuladd32x4(v125, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v125, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v120)));
            v127 = v_fmul32x4(v126, v126);
            v128 = v_fmuladd32x4(v127, v_fmuladd32x4(v127, v_fmuladd32x4(v127, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v129 = v_fmuladd32x4(v_fmul32x4(v127, v126), v_fmuladd32x4(v127, v_fmuladd32x4(v127, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v126);
            v130 = v124 & u128(0x100000001, 0x100000001);
            v131 = v_select32x4(v_eq32x4(v130, 0), v129, v128);
            v132 = v_select32x4(v_sub32x4(0, v130), v129, v128);
            v133 = v_select32x4(v_eq32x4(v124 & u128(0x200000002, 0x200000002), 0), v131, v131 ^ u128(0x8000000080000000, 0x8000000080000000));
            v134 = v_select32x4(v_eq32x4(v_sub32x4(v124, v_eq32x4(v128, v128)) & u128(0x200000002, 0x200000002), 0), v132, v132 ^ u128(0x8000000080000000, 0x8000000080000000));
            v135 = (uint32_t)v133;
            v136 = (uint32_t)v134;
            v137 = v_shuffle32x4(v133, v134, 2, 2, 6, 6);
            v138 = v_shuffle32x4(v134, v133, 2, 2, 6, 6);
            v139 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v133, v134, 1, 1, 5, 5), v_shuffle32x4(v136, v136, 0, 0, 0, 0)), v_shuffle32x4(v137, v137, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v135, v135, 0, 0, 0, 0), v_shuffle32x4(v134, v133, 1, 1, 5, 5)), v_shuffle32x4(v138, v138, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
            v140 = v139 ^ u128(0x8000000080000000, 0x8000000080000000);
            v141 = v_shuffle32x4(v140, v139, 0, 5, 2, 7);
            v142 = v_shuffle32x4(v140, v139, 4, 1, 2, 7);
            v143 = v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v121, v121, 2, 2, 6, 6), v_shuffle32x4(v142, v142, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v121, v121, 1, 1, 5, 5), v_shuffle64x2(v139, v140, 1, 2), v_fmuladd32x4(v_shuffle32x4(v123, v123, 0, 0, 0, 0), v_shuffle32x4(v141, v141, 3, 2, 5, 4), v_fmul32x4(v139, v_shuffle32x4(v121, v121, 3, 3, 7, 7))))), u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3));
            v144 = v_fmul32x4(v143, v143);
            v145 = v_shuffle32x4(v143, v143, 3, 3, 7, 7);
            v146 = v_fmuladd32x4(v143, v145, v_fmul32x4(v_shuffle32x4(v143, v143, 1, 0, 4, 4), v_shuffle32x4(v143, v143, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
            v147 = (uint32_t)v143;
            v148 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v146, v146)));
            v149 = rsqrtps(v148);
            v150 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v146, v146, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v151 = v_shuffle32x4(0, v150, 4, 1, 2, 3);
            v152 = v_select32x4(v151, v145, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v144, v_shuffle32x4(v144, v144, 1, 1, 5, 5))), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v149, v149), v148), u128(0x3f0000003f000000, 0x3f0000003f000000)), v149, v149), v148) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v148), 0, 5, 2, 3));
            v153 = v_select32x4(v151, v_shuffle32x4(v147, v147, 0, 0, 0, 0), v146);
            v154 = rcpps(v152);
            v155 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v152, v154, u128(0xbf800000bf800000, 0xbf800000bf800000))), v154, v154), v153);
            v156 = rcpps(v155);
            v157 = v152 ^ u128(0x8000000080000000, 0x8000000080000000);
            v158 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v155 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v159 = v_select32x4(v158, v_fmuladd32x4(v_fmuladd32x4(v155, v156, u128(0xbf800000bf800000, 0xbf800000bf800000)), v156, v_fneg32x4(v156)), v155);
            v160 = v_fmul32x4(v159, v159);
            v161 = v_fmul32x4(v160, v160);
            v162 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v161, v161), v159), v_fmuladd32x4(v160, v_fmuladd32x4(v160, v_fmuladd32x4(v160, v_fmuladd32x4(v160, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v160, v159), v_fmuladd32x4(v160, v_fmuladd32x4(v160, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v158 & ((v155 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v159)));
            *(uint128_t *)a2 = v_fmul32x4(v_select32x4(v150, 0x3f80000040000000, u128(0x3f8000003f800000, 0x3f8000003f800000)), v_select32x4(v_fcmp_oeq32x4(v152, v157), v_select32x4(v_fcmp_olt32x4(0, v153), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v152, v157), v_fadd32x4(v162, v_select32x4(v_fcmp_olt32x4(v153, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v162)));
        }
        sub_14065c550(((struct s_14065c550_0 *)(v118)), a2);
        if (v118->f0xc_8 == 1) {
            v163 = *(uint128_t *)a2;
            v164 = local_108;
            v165 = v_fmul32x4(v163, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
            v166 = (uint32_t)v164;
            v167 = v_ftosi_rtz32x4(v_fadd32x4(v165, (v165 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
            v168 = v_sitof32x4(v167);
            v169 = v_fmuladd32x4(v168, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v168, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v163)));
            v170 = v_fmul32x4(v169, v169);
            v171 = v_fmuladd32x4(v170, v_fmuladd32x4(v170, v_fmuladd32x4(v170, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v172 = v_fmuladd32x4(v_fmul32x4(v170, v169), v_fmuladd32x4(v170, v_fmuladd32x4(v170, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v169);
            v173 = v167 & u128(0x100000001, 0x100000001);
            v174 = v_select32x4(v_eq32x4(v173, 0), v172, v171);
            v175 = v_select32x4(v_sub32x4(0, v173), v172, v171);
            v176 = v_select32x4(v_eq32x4(v167 & u128(0x200000002, 0x200000002), 0), v174, v174 ^ u128(0x8000000080000000, 0x8000000080000000));
            v177 = v_select32x4(v_eq32x4(v_sub32x4(v167, v_eq32x4(v171, v171)) & u128(0x200000002, 0x200000002), 0), v175, v175 ^ u128(0x8000000080000000, 0x8000000080000000));
            v178 = (uint32_t)v176;
            v179 = (uint32_t)v177;
            v180 = v_shuffle32x4(v176, v177, 2, 2, 6, 6);
            v181 = v_shuffle32x4(v177, v176, 2, 2, 6, 6);
            v182 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v176, v177, 1, 1, 5, 5), v_shuffle32x4(v179, v179, 0, 0, 0, 0)), v_shuffle32x4(v180, v180, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v178, v178, 0, 0, 0, 0), v_shuffle32x4(v177, v176, 1, 1, 5, 5)), v_shuffle32x4(v181, v181, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
            v183 = v182 ^ u128(0x8000000080000000, 0x8000000080000000);
            v184 = v_shuffle32x4(v183, v182, 0, 5, 2, 7);
            v185 = v_shuffle32x4(v183, v182, 4, 1, 2, 7);
            v186 = v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v164, v164, 2, 2, 6, 6), v_shuffle32x4(v185, v185, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v164, v164, 1, 1, 5, 5), v_shuffle64x2(v182, v183, 1, 2), v_fmuladd32x4(v_shuffle32x4(v166, v166, 0, 0, 0, 0), v_shuffle32x4(v184, v184, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v182, v_shuffle32x4(v164, v164, 3, 3, 7, 7)))))), u128(0xbfb504f3bfb504f3, 0xbfb504f3bfb504f3));
            v187 = v_fmul32x4(v186, v186);
            v188 = v_shuffle32x4(v186, v186, 3, 3, 7, 7);
            v189 = v_fmuladd32x4(v186, v188, v_fmul32x4(v_shuffle32x4(v186, v186, 1, 0, 4, 4), v_shuffle32x4(v186, v186, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
            v190 = (uint32_t)v186;
            v191 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v189, v189)));
            v192 = rsqrtps(v191);
            v193 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v189, v189, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v194 = v_shuffle32x4(0, v193, 4, 1, 2, 3);
            v195 = v_select32x4(v194, v188, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v187, v_shuffle32x4(v187, v187, 1, 1, 5, 5))), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v192, v192), v191), u128(0x3f0000003f000000, 0x3f0000003f000000)), v192, v192), v191) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v191), 0, 5, 2, 3));
            v196 = v_select32x4(v194, v_shuffle32x4(v190, v190, 0, 0, 0, 0), v189);
            v197 = rcpps(v195);
            v198 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v195, v197, u128(0xbf800000bf800000, 0xbf800000bf800000))), v197, v197), v196);
            v199 = rcpps(v198);
            v200 = v195 ^ u128(0x8000000080000000, 0x8000000080000000);
            v201 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v198 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v202 = v_select32x4(v201, v_fmuladd32x4(v_fmuladd32x4(v198, v199, u128(0xbf800000bf800000, 0xbf800000bf800000)), v199, v_fneg32x4(v199)), v198);
            v203 = v_fmul32x4(v202, v202);
            v204 = v_fmul32x4(v203, v203);
            v205 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v204, v204), v202), v_fmuladd32x4(v203, v_fmuladd32x4(v203, v_fmuladd32x4(v203, v_fmuladd32x4(v203, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v203, v202), v_fmuladd32x4(v203, v_fmuladd32x4(v203, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v201 & ((v198 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v202)));
            *(uint128_t *)a2 = v_fmul32x4(v_select32x4(v193, 0x3f80000040000000, u128(0x3f8000003f800000, 0x3f8000003f800000)), v_select32x4(v_fcmp_oeq32x4(v195, v200), v_select32x4(v_fcmp_olt32x4(0, v196), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v195, v200), v_fadd32x4(v205, v_select32x4(v_fcmp_olt32x4(v196, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v205)));
        }
        v118 = ((struct s_140088aa0_34 *)(((char *)((void *)v118)) + 48));
        v206 = v119 - 48;
        if (v119 == 48) break;
        v119 = v206;
    }
    return;
}

void sub_14065b710(struct s_14065b710_0 *a1, void *a2)
{
    uint32_t v1, v42;
    uint128_t v2, v3, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41;
    struct class_1463d1380 *v4;
    float v5;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    local_d8 = *(uint128_t *)a2;
    v1 = a1->f0x8_32;
    sub_14065bae0(v1, &local_c8, &local_d8);
    v2 = local_c8;
    v3 = *(uint128_t *)(((char *)((void *)a1)) + 48);
    v4 = ((struct class_1463d1380 *)(*(ptr_u *)&g_14ab7ef10));
    v5 = a1->f0x20_f32;
    v6 = v_fmul32x4(v3, v2);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)), 0), v2 ^ u128(0x8000000080000000, 0x8000000080000000), v2);
    v9 = v4->vt->vf10__purecall(v4, &local_c8, &local_d8);
    v10 = v_fmul32x4(v8, v3);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = (uint128_t)as_u32(v5 * as_f32((uint32_t)v9));
    v13 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v14 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v15 = rcpps(v14);
    v16 = v14 ^ u128(0x8000000080000000, 0x8000000080000000);
    v17 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v14), v14, u128(0x3f8000003f800000, 0x3f8000003f800000)));
    v18 = rsqrtps(v17);
    v19 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v17) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v17);
    v20 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v14, v15, u128(0xbf800000bf800000, 0xbf800000bf800000))), v15, v15), v19);
    v21 = rcpps(v20);
    v22 = v19 ^ u128(0x8000000080000000, 0x8000000080000000);
    v23 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v20 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v24 = v_select32x4(v23, v_fmuladd32x4(v_fmuladd32x4(v20, v21, u128(0xbf800000bf800000, 0xbf800000bf800000)), v21, v_fneg32x4(v21)), v20);
    v25 = v_fmul32x4(v24, v24);
    v26 = v_fmul32x4(v25, v25);
    v27 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v26, v26), v24), v_fmuladd32x4(v25, v_fmuladd32x4(v25, v_fmuladd32x4(v25, v_fmuladd32x4(v25, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v25, v24), v_fmuladd32x4(v25, v_fmuladd32x4(v25, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v23 & ((v20 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v24)));
    v28 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v14, v16), v_select32x4(v_fcmp_olt32x4(v22, v19), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v14, v16), v_fadd32x4(v27, v_select32x4(v_fcmp_olt32x4(v19, v22), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v27)), v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v13), v13, 0, 4, 1, 5));
    v29 = v_fround_rne32x4(v_fmul32x4(v28, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
    v30 = v_fmuladd32x4(v29, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v28);
    v31 = v_fmul32x4(v30, v30);
    v32 = v_fmuladd32x4(v31, v_fmuladd32x4(v31, v_fmuladd32x4(v31, v_fmuladd32x4(v31, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v33 = rcpps(v19);
    v34 = v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v29) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v32, v30), v_fmuladd32x4(v_fneg32x4(v30), v32, u128(0x8000000080000000, 0x8000000080000000))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v19, v33, u128(0xbf800000bf800000, 0xbf800000bf800000))), v33, v33));
    v35 = (uint32_t)v34;
    v36 = v_fmuladd32x4(v8, v_shuffle32x4(v34, v34, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), v3));
    v37 = v_fmul32x4(v36, v36);
    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
    v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
    v40 = rsqrtps(v39);
    v41 = v_select32x4(v_fcmp_oeq32x4(v22, v19), v3, v_fmul32x4(v36, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v40, v40), v39), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40)));
    local_c8 = v41;
    *(uint128_t *)(((char *)((void *)a1)) + 64) = local_c8;
    v42 = a1->f0x8_32;
    local_e8 = v41;
    sub_14065c630(v42, &local_e8, a2);
    return;
}

void sub_14065bae0(uint32_t a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58,
        v59, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78,
        v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v95, v96, v97, v98,
        v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114,
        v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v128, v129, v130, v131,
        v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142;
    float v60, v94, v127;

    v1 = v_shuffle32x4(0, *(uint128_u *)a3, 4, 5, 6, 3);
    v2 = v_fmul32x4(v1, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
    v3 = v_ftosi_rtz32x4(v_fadd32x4(v2, (v2 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v4 = v_sitof32x4(v3);
    v5 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v4, v_fmuladd32x4(v4, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v1));
    v6 = v_fmul32x4(v5, v5);
    v7 = v_fmuladd32x4(v_fmul32x4(v6, v5), v_fmuladd32x4(v6, v_fmuladd32x4(v6, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v5);
    v8 = v_fmuladd32x4(v6, v_fmuladd32x4(v6, v_fmuladd32x4(v6, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v9 = v3 & u128(0x100000001, 0x100000001);
    v10 = v_sub32x4(0, v9);
    v11 = v_select32x4(v10, v7, v8);
    v12 = v_select32x4(v_eq32x4(v9, 0), v7, v8);
    v13 = v_select32x4(v_eq32x4(v3 & u128(0x200000002, 0x200000002), 0), v12, v12 ^ u128(0x8000000080000000, 0x8000000080000000));
    v14 = v13 ^ u128(0x8000000080000000, 0x8000000080000000);
    v15 = v_select32x4(v_eq32x4(v_sub32x4(v3, v_eq32x4(v10, v10)) & u128(0x200000002, 0x200000002), 0), v11, v11 ^ u128(0x8000000080000000, 0x8000000080000000));
    v16 = v_shuffle32x4(v15, v13, 2, 6, 3, 7);
    v17 = (uint32_t)v15;
    v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
    *(uint64_u *)a2 = 0;
    *(uint64_u *)(((char *)(a2)) + 8) = 0x3f80000000000000;
    v19 = v_shuffle32x4(v_shuffle32x4(v14, v15, 2, 6, 3, 7), 0, 0, 1, 2, 7);
    v20 = (uint32_t)v13;
    v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
    v22 = v_fmul32x4(v16, v_shuffle32x4(v13, v15, 1, 1, 5, 4));
    v23 = v_fmuladd32x4(v_fneg32x4(v21), v19, v_fmul32x4(v18, v22));
    if (__builtin_expect(!!(a1 != 2), 1)) {
        v24 = v_fmul32x4(v16, v_shuffle32x4(v15, v14, 1, 1, 5, 4));
        v25 = v_fmuladd32x4(v19, v18, v_fmul32x4(v22, v21));
        if (a1 == 3) {
            v26 = v_shuffle32x4(v23, v_shuffle32x4(v24, v25, 0, 5, 2, 3), 4, 5, 2, 3);
            v27 = v_shuffle32x4(v_shuffle32x4(v24, v25, 4, 5, 2, 3), v23, 0, 5, 2, 3);
            v28 = v_shuffle32x4(v27, v27, 1, 2, 4, 4);
            v29 = v_fadd32x4(v_shuffle32x4(v26, v26, 2, 0, 5, 6), v_shuffle32x4(v26, v26, 1, 2, 4, 5));
            v30 = v_fadd32x4(v29, v_shuffle32x4(v26, v26, 0, 1, 6, 4));
            v31 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v26, v29), v30, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v32 = rsqrtps(v31);
            v33 = v_shuffle32x4(v23, v23, 2, 2, 6, 6);
            v34 = v_shuffle32x4(v_shuffle32x4(v25, v23, 4, 5, 2, 3), v24, 2, 0, 5, 4);
            v35 = v_fadd32x4(v34, v28);
            v36 = v_fsub32x4(v34, v28);
            v37 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v38 = v_shuffle32x4(v35, v36, 4, 1, 2, 3);
            v39 = v_shuffle32x4(v35, v36, 0, 5, 2, 3);
            v40 = (uint32_t)v37;
            v41 = (uint32_t)v24;
            v42 = v_shuffle32x4(v41, v41, 0, 0, 0, 0);
            v43 = v_shuffle32x4(v25, v25, 1, 1, 5, 5);
            v44 = (uint32_t)v_fcmp_olt32x4(0, v30);
            v45 = v_select32x4(v_shuffle32x4(v44, v44, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v37, v37, 3, 3, 7, 7), v_shuffle32x4(v36, v31, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v42, v33) & v_fcmp_olt32x4(v43, v33), v_fmul32x4(v_shuffle32x4(v37, v37, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v35, v36, 1, 0, 6, 6), v31, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v42, v43), v_fmul32x4(v_shuffle32x4(v37, v37, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v39, v39, 1, 2), v31, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v38, v38, 0, 2, 5, 4), v31, 4, 1, 2, 3)))));
            *(uint128_t *)a2 = v45;
            return;
        }
        if (a1 != 1) {
            if (__builtin_expect(!!(a1 != 0), 0)) {
                return;
            }
            v46 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v24, v24, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v24, v24, 2, 0, 5, 7), u128(0x3f800000, 0x0)));
            v47 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
            v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
            v49 = v_shuffle32x4(v_fmul32x4(v24, 0x3f800000), 0, 0, 1, 2, 7);
            v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
            v51 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v52 = rsqrtps(v51);
            v53 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v52, v52), v51), u128(0x3f0000003f000000, 0x3f0000003f000000)), v52, v52), v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v54 = v53 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v55 = v_fmul32x4(v53, v53);
            v56 = v_fmuladd32x4(v_fmul32x4(v55, v55), v_fmuladd32x4(v54, v_fmuladd32x4(v54, v_fmuladd32x4(v54, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v54, v_fmuladd32x4(v54, v_fmuladd32x4(v54, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
            v57 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v54);
            v58 = rsqrtps(v57);
            v59 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v57) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v58, v58), v57), u128(0x3f0000003f000000, 0x3f0000003f000000)), v58, v58), v57);
            v60 = as_f32((uint32_t)v_select32x4(v53, v_fmuladd32x4(v_fneg32x4(v56), v59, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v59, v56)));
            v61 = (uint128_t)as_u32(v60 * 0.31830987f);
            v62 = v_shuffle32x4(v61, v61, 0, 0, 0, 0);
            v63 = (uint128_t)as_u32(v60 * 0.5f);
            v64 = v_ftosi_rtz32x4(v_fadd32x4(v62, (v62 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
            v65 = v_sitof32x4(v64);
            v66 = v_fmuladd32x4(v65, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v65, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v63, v63, 0, 0, 0, 0)));
            v67 = v_fmul32x4(v66, v66);
            v68 = v_fmuladd32x4(v67, v_fmuladd32x4(v67, v_fmuladd32x4(v67, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v69 = v64 & u128(0x100000001, 0x100000001);
            v70 = v_fmuladd32x4(v_fmul32x4(v67, v66), v_fmuladd32x4(v67, v_fmuladd32x4(v67, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v66);
            v71 = v_select32x4(v_eq32x4(v69, 0), v70, v68);
            v72 = v_select32x4(v_sub32x4(0, v69), v70, v68);
            v73 = v71 ^ u128(0x8000000080000000, 0x8000000080000000);
            v74 = v_shuffle32x4(v_fmul32x4(v46, v46), 0, 0, 1, 2, 7);
            v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
            v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
            v77 = rsqrtps(v76);
            v78 = v_fcmp_olt32x4(0, v76);
            v79 = v_select32x4(v_eq32x4(v64 & u128(0x200000002, 0x200000002), 0), v71, v73);
            v80 = v_select32x4(v_eq32x4(v_sub32x4(v64, v_eq32x4(v73, v73)) & u128(0x200000002, 0x200000002), 0), v72, v72 ^ u128(0x8000000080000000, 0x8000000080000000));
        } else {
            v46 = v_fmuladd32x4(u128(0x80000000bf800000, 0x8000000080000000), v_shuffle32x4(v25, v25, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v25, v25, 2, 0, 5, 7), 0x3f800000));
            v81 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
            v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
            v83 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v84 = rsqrtps(v83);
            v85 = v_shuffle32x4(v_fmul32x4(v25, 0x3f80000000000000), 0, 0, 1, 2, 7);
            v86 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
            v87 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v84, v84), v83), u128(0x3f0000003f000000, 0x3f0000003f000000)), v84, v84), v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v88 = v87 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v89 = v_fmul32x4(v87, v87);
            v90 = v_fmuladd32x4(v_fmul32x4(v89, v89), v_fmuladd32x4(v88, v_fmuladd32x4(v88, v_fmuladd32x4(v88, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v88, v_fmuladd32x4(v88, v_fmuladd32x4(v88, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
            v91 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v88);
            v92 = rsqrtps(v91);
            v93 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v91) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v92, v92), v91), u128(0x3f0000003f000000, 0x3f0000003f000000)), v92, v92), v91);
            v94 = as_f32((uint32_t)v_select32x4(v87, v_fmuladd32x4(v_fneg32x4(v90), v93, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v93, v90)));
            v95 = (uint128_t)as_u32(v94 * 0.31830987f);
            v96 = v_shuffle32x4(v95, v95, 0, 0, 0, 0);
            v97 = (uint128_t)as_u32(v94 * 0.5f);
            v98 = v_ftosi_rtz32x4(v_fadd32x4(v96, (v96 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
            v99 = v_sitof32x4(v98);
            v100 = v_fmuladd32x4(v99, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v99, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v97, v97, 0, 0, 0, 0)));
            v101 = v_fmul32x4(v100, v100);
            v102 = v_fmuladd32x4(v101, v_fmuladd32x4(v101, v_fmuladd32x4(v101, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v103 = v98 & u128(0x100000001, 0x100000001);
            v104 = v_fmuladd32x4(v_fmul32x4(v101, v100), v_fmuladd32x4(v101, v_fmuladd32x4(v101, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v100);
            v105 = v_select32x4(v_eq32x4(v103, 0), v104, v102);
            v106 = v_select32x4(v_sub32x4(0, v103), v104, v102);
            v107 = v105 ^ u128(0x8000000080000000, 0x8000000080000000);
            v108 = v_shuffle32x4(v_fmul32x4(v46, v46), 0, 0, 1, 2, 7);
            v109 = v_fadd32x4(v_shuffle32x4(v108, v108, 0, 2, 4, 6), v_shuffle32x4(v108, v108, 1, 3, 5, 7));
            v110 = v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7));
            v77 = rsqrtps(v110);
            v78 = v_fcmp_olt32x4(0, v110);
            v79 = v_select32x4(v_eq32x4(v98 & u128(0x200000002, 0x200000002), 0), v105, v107);
            v80 = v_select32x4(v_eq32x4(v_sub32x4(v98, v_eq32x4(v107, v107)) & u128(0x200000002, 0x200000002), 0), v106, v106 ^ u128(0x8000000080000000, 0x8000000080000000));
        }
        v111 = v_fmul32x4(v46, v77);
    } else {
        v112 = v_fmul32x4(v23, 0x3f800000);
        v113 = v_fmuladd32x4(u128(0x8000000080000000, 0x80000000bf800000), v_shuffle32x4(v23, v23, 1, 2, 4, 7), v_shuffle32x4(v112, v112, 2, 0, 5, 7));
        v114 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
        v115 = v_fadd32x4(v_shuffle32x4(v114, v114, 0, 2, 4, 6), v_shuffle32x4(v114, v114, 1, 3, 5, 7));
        v116 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v115, v115, 0, 2, 4, 6), v_shuffle32x4(v115, v115, 1, 3, 5, 7)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v117 = rsqrtps(v116);
        v118 = v_shuffle32x4(v_fmul32x4(v23, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
        v119 = v_fadd32x4(v_shuffle32x4(v118, v118, 0, 2, 4, 6), v_shuffle32x4(v118, v118, 1, 3, 5, 7));
        v120 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v117, v117), v116), u128(0x3f0000003f000000, 0x3f0000003f000000)), v117, v117), v_fadd32x4(v_shuffle32x4(v119, v119, 0, 2, 4, 6), v_shuffle32x4(v119, v119, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v121 = v120 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v122 = v_fmul32x4(v120, v120);
        v123 = v_fmuladd32x4(v_fmul32x4(v122, v122), v_fmuladd32x4(v121, v_fmuladd32x4(v121, v_fmuladd32x4(v121, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v121, v_fmuladd32x4(v121, v_fmuladd32x4(v121, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v124 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v121);
        v125 = rsqrtps(v124);
        v126 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v125, v125), v124), u128(0x3f0000003f000000, 0x3f0000003f000000)), v125, v125), v124) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v124);
        v127 = as_f32((uint32_t)v_select32x4(v120, v_fmuladd32x4(v_fneg32x4(v123), v126, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v126, v123)));
        v128 = (uint128_t)as_u32(v127 * 0.31830987f);
        v129 = v_shuffle32x4(v128, v128, 0, 0, 0, 0);
        v130 = (uint128_t)as_u32(v127 * 0.5f);
        v131 = v_ftosi_rtz32x4(v_fadd32x4(v129, (v129 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v132 = v_sitof32x4(v131);
        v133 = v_fmuladd32x4(v132, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v132, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v130, v130, 0, 0, 0, 0)));
        v134 = v_fmul32x4(v133, v133);
        v135 = v_fmuladd32x4(v134, v_fmuladd32x4(v134, v_fmuladd32x4(v134, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v136 = v131 & u128(0x100000001, 0x100000001);
        v137 = v_fmuladd32x4(v_fmul32x4(v134, v133), v_fmuladd32x4(v134, v_fmuladd32x4(v134, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v133);
        v138 = v_select32x4(v_eq32x4(v136, 0), v137, v135);
        v139 = v_select32x4(v_sub32x4(0, v136), v137, v135);
        v140 = v_shuffle32x4(v_fmul32x4(v113, v113), 0, 0, 1, 2, 7);
        v141 = v_fadd32x4(v_shuffle32x4(v140, v140, 0, 2, 4, 6), v_shuffle32x4(v140, v140, 1, 3, 5, 7));
        v142 = v_fadd32x4(v_shuffle32x4(v141, v141, 0, 2, 4, 6), v_shuffle32x4(v141, v141, 1, 3, 5, 7));
        v78 = v_fcmp_olt32x4(0, v142);
        v111 = v_fmul32x4(v113, rsqrtps(v142));
        v79 = v_select32x4(v_eq32x4(v131 & u128(0x200000002, 0x200000002), 0), v138, v138 ^ u128(0x8000000080000000, 0x8000000080000000));
        v80 = v_select32x4(v_eq32x4(v_sub32x4(v131, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v139, v139 ^ u128(0x8000000080000000, 0x8000000080000000));
    }
    v45 = v_shuffle32x4(v_fmul32x4(v79, v78 & v111), v80, 0, 1, 2, 7);
    *(uint128_t *)a2 = v45;
    return;
}

uint64_t sub_14065c550(struct s_14065c550_0 *a1, void *a2)
{
    uint128_t v1, v4;
    struct class_1463d1380 *v2;
    float v3, v5, v6;
    uint128_t local_48;

    local_48 = *(uint128_t *)a2;
    v1 = sub_14065c600(a1->f0x8_32, ((struct s_140005a50_0 *)(&local_48)));
    v2 = ((struct class_1463d1380 *)(*(ptr_u *)&g_14ab7ef10));
    v3 = a1->f0x20_f32;
    v4 = v2->vt->vf10__purecall(v2, &local_48);
    v5 = a1->f0x28_f32;
    v6 = f32_fma(f32_min_x86(f32_max_x86(as_f32((uint32_t)v4) * v3, 0.0f), 1.0f), as_f32((uint32_t)v1) - v5, v5);
    a1->f0x2c_f32 = v6;
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14065c5e0)(a1->f0x8_32, v6, a2)));
}

void sub_14065c5e0(uint32_t a1, float a2, void *a3)
{
    if (__builtin_expect(!!(a1 == 0), 1)) {
        *(float_u *)a3 = a2;
        return;
    }
    if (a1 != 1) {
        if (a1 != 2) {
            return;
        }
        a3 = ((char *)(a3)) + 8;
    } else {
        a3 = ((char *)(a3)) + 4;
    }
    *(float_u *)a3 = a2;
    return;
}

float sub_14065c600(uint32_t a1, struct s_14065c600_1 *a2)
{
    if (a1 == 0) {
        return as_f32(a2->f0x0_32);
    }
    if (__builtin_expect(!!(a1 == 1), 0)) {
        return as_f32(a2->f0x4_32);
    }
    if (a1 != 2) {
        return 0.0f;
    }
    return as_f32(a2->f0x8_32);
}

void sub_14065c630(uint32_t a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v45, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59,
        v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v79, v80, v81, v82, v83, v84, v85, v86,
        v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104,
        v105, v106, v107, v108, v109, v110, v111, v112, v113, v122, v123, v124, v125, v126, v127, v128,
        v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144,
        v145, v146, v147, v148, v149, v150, v151, v152, v153, v154, v155, v156, v157, v158, v159, v160,
        v161, v162, v163, v164, v165, v166, v167, v168, v169, v170, v171;
    float v46, v71, v72, v73, v74, v75, v76, v77, v78, v114, v115, v116, v117, v118, v119, v120, v121;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[12];

    v1 = v_shuffle32x4(0, *(uint128_u *)a3, 4, 5, 6, 3);
    v2 = *(uint128_t *)a2;
    v3 = v_fmul32x4(v1, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
    v4 = (v3 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v5 = v_ftosi_rtz32x4(v_fadd32x4(v3, v4));
    v6 = v_sitof32x4(v5);
    v7 = v_fmuladd32x4(v6, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v6, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v1));
    v8 = v_fmul32x4(v7, v7);
    v9 = v_fmuladd32x4(v8, v_fmuladd32x4(v8, v_fmuladd32x4(v8, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v10 = v_fmuladd32x4(v_fmul32x4(v8, v7), v_fmuladd32x4(v8, v_fmuladd32x4(v8, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v7);
    v11 = v5 & u128(0x100000001, 0x100000001);
    v12 = v_select32x4(v_eq32x4(v11, 0), v10, v9);
    v13 = v_select32x4(v_sub32x4(0, v11), v10, v9);
    v14 = v_select32x4(v_eq32x4(v5 & u128(0x200000002, 0x200000002), 0), v12, v12 ^ u128(0x8000000080000000, 0x8000000080000000));
    v15 = v_select32x4(v_eq32x4(v_sub32x4(v5, v_eq32x4(v4, v4)) & u128(0x200000002, 0x200000002), 0), v13, v13 ^ u128(0x8000000080000000, 0x8000000080000000));
    v16 = v14 ^ u128(0x8000000080000000, 0x8000000080000000);
    v17 = v_shuffle32x4(v15, v14, 2, 6, 3, 7);
    v18 = (uint32_t)v14;
    v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
    v20 = (uint32_t)v15;
    v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
    v22 = v_fmul32x4(v17, v_shuffle32x4(v14, v15, 1, 1, 5, 4));
    v23 = v_shuffle32x4(v_shuffle32x4(v16, v15, 2, 6, 3, 7), 0, 0, 1, 2, 7);
    v24 = v_fmul32x4(v17, v_shuffle32x4(v15, v16, 1, 1, 5, 4));
    v25 = v_fmuladd32x4(v23, v21, v_fmul32x4(v22, v19));
    v26 = v_fmuladd32x4(v_fneg32x4(v19), v23, v_fmul32x4(v22, v21));
    if (__builtin_expect(!!(a1 != 2), 0)) {
        local_e8 = v2;
        if (a1 != 3) {
            if (__builtin_expect(!!(a1 != 1), 0)) {
                if (a1 != 0) goto L_b6;
                v27 = v_shuffle32x4(v_fmul32x4(v24, 0x3f800000), 0, 0, 1, 2, 7);
                v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                v30 = v_fadd32x4(v29, u128(0x358637bd358637bd, 0x358637bd358637bd));
                if ((v_fcmp_ugt32x4(v30, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto L_b6;
                v31 = v29 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v32 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v31);
                v33 = rsqrtps(v32);
                v34 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v32) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33), v32);
                v35 = v_fmul32x4(v29, v29);
                v36 = v_fmuladd32x4(v_fmuladd32x4(v31, v_fmuladd32x4(v31, v_fmuladd32x4(v31, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmul32x4(v35, v35), v_fmuladd32x4(v31, v_fmuladd32x4(v31, v_fmuladd32x4(v31, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                v37 = v_fcmp_olt32x4(v24 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3f13cd3a3f13cd3a, 0x3f13cd3a3f13cd3a));
                v38 = (uint32_t)v37;
                v39 = v_select32x4(v_fcmp_ole32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v31), v_select32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), 0x3f800000, v_select32x4(v_shuffle32x4(v37, v37, 1, 1, 5, 5), 0x3f80000000000000, u128(0x3f800000, 0x0))), 0x3f800000);
                v40 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v39, v39, 1, 2, 4, 7)), v_shuffle32x4(v24, v24, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v39, v39, 2, 0, 5, 7), v_shuffle32x4(v24, v24, 1, 2, 4, 7)));
                v41 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
                v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
                v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
                v44 = rsqrtps(v43);
                v45 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v44, v44), v43), u128(0x3f0000003f000000, 0x3f0000003f000000)), v44, v44), v40);
                v46 = as_f32((uint32_t)v30);
                v47 = v_select32x4(insert128(v29, (uint32_t)-(int32_t)(as_f32((uint32_t)v29) + -1e-6f <= -1.0f), 0, 32), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v_select32x4(v29, v_fmuladd32x4(v_fneg32x4(v34), v36, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v34, v36)));
            } else {
                v48 = v_shuffle32x4(v_fmul32x4(v25, 0x3f80000000000000), 0, 0, 1, 2, 7);
                v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
                v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
                v51 = v_fadd32x4(v50, u128(0x358637bd358637bd, 0x358637bd358637bd));
                if ((v_fcmp_ugt32x4(v51, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto L_b6;
                v52 = v50 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v53 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v52);
                v54 = rsqrtps(v53);
                v55 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v53) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v54, v54), v53), u128(0x3f0000003f000000, 0x3f0000003f000000)), v54, v54), v53);
                v56 = v_fmul32x4(v50, v50);
                v57 = v_fmuladd32x4(v_fmuladd32x4(v52, v_fmuladd32x4(v52, v_fmuladd32x4(v52, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmul32x4(v56, v56), v_fmuladd32x4(v52, v_fmuladd32x4(v52, v_fmuladd32x4(v52, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                v58 = v_fcmp_olt32x4(v25 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3f13cd3a3f13cd3a, 0x3f13cd3a3f13cd3a));
                v59 = (uint32_t)v58;
                v60 = v_select32x4(v_fcmp_ole32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v52), v_select32x4(v_shuffle32x4(v59, v59, 0, 0, 0, 0), 0x3f800000, v_select32x4(v_shuffle32x4(v58, v58, 1, 1, 5, 5), 0x3f80000000000000, u128(0x3f800000, 0x0))), 0x3f80000000000000);
                v61 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v60, v60, 1, 2, 4, 7)), v_shuffle32x4(v25, v25, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v25, v25, 1, 2, 4, 7), v_shuffle32x4(v60, v60, 2, 0, 5, 7)));
                v62 = v_shuffle32x4(v_fmul32x4(v61, v61), 0, 0, 1, 2, 7);
                v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
                v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
                v65 = rsqrtps(v64);
                v45 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v65, v65), v64), u128(0x3f0000003f000000, 0x3f0000003f000000)), v65, v65), v61);
                v46 = as_f32((uint32_t)v51);
                v47 = v_select32x4(insert128(v50, (uint32_t)-(int32_t)(as_f32((uint32_t)v50) + -1e-6f <= -1.0f), 0, 32), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v_select32x4(v50, v_fmuladd32x4(v_fneg32x4(v55), v57, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v57, v55)));
            }
            v66 = v_shuffle32x4(v45, v45, 1, 1, 3, 3);
            v67 = v_shuffle64x2(v45, v45, 1, 2);
            v68 = insert128(0x3f800000, (uint32_t)-(int32_t)!(1.0f <= v46), 0, 32) & v47;
            v69 = cosf(v68);
            v70 = sinf(v68);
            v71 = 1.0f - as_f32((uint32_t)v69);
            v72 = as_f32((uint32_t)v45) * v71;
            v73 = as_f32((uint32_t)v67) * as_f32((uint32_t)v70);
            v74 = as_f32((uint32_t)v66) * v72;
            v75 = as_f32((uint32_t)v67) * v72;
            v76 = as_f32((uint32_t)v67) * (as_f32((uint32_t)v66) * v71);
            v77 = as_f32((uint32_t)v66) * as_f32((uint32_t)v70);
            v78 = as_f32((uint32_t)v45) * as_f32((uint32_t)v70);
            v79 = (uint32_t)v24;
            v80 = v_shuffle32x4(v_shuffle32x4(insert128(v45, as_u32(f32_fma(v71, as_f32((uint32_t)v45) * as_f32((uint32_t)v45), as_f32((uint32_t)v69))), 0, 32), insert128(v66, as_u32(v74 + v73), 0, 32), 0, 4, 2, 3), insert128(v67, as_u32(v75 - v77), 0, 32), 0, 1, 4, 3);
            v81 = v_shuffle32x4(v_shuffle32x4(insert128(v66, as_u32(v74 - v73), 0, 32), insert128(v66, as_u32(f32_fma(v71, as_f32((uint32_t)v66) * as_f32((uint32_t)v66), as_f32((uint32_t)v69))), 0, 32), 0, 4, 2, 3), insert128(v67, as_u32(v76 + v78), 0, 32), 0, 1, 4, 3);
            v82 = v_shuffle32x4(v_shuffle32x4(insert128(v67, as_u32(v75 + v77), 0, 32), insert128(v67, as_u32(v76 - v78), 0, 32), 0, 4, 2, 3), insert128(v67, as_u32(f32_fma(v71, as_f32((uint32_t)v67) * as_f32((uint32_t)v67), as_f32((uint32_t)v69))), 0, 32), 0, 1, 4, 3);
            v83 = (uint32_t)v25;
            v84 = (uint32_t)v26;
            v24 = v_fmuladd32x4(v82, v_shuffle32x4(v24, v24, 2, 2, 6, 6), v_fmuladd32x4(v81, v_shuffle32x4(v24, v24, 1, 1, 5, 5), v_fmul32x4(v80, v_shuffle32x4(v79, v79, 0, 0, 0, 0))));
            v25 = v_fmuladd32x4(v82, v_shuffle32x4(v25, v25, 2, 2, 6, 6), v_fmuladd32x4(v81, v_shuffle32x4(v25, v25, 1, 1, 5, 5), v_fmul32x4(v80, v_shuffle32x4(v83, v83, 0, 0, 0, 0))));
            v26 = v_fmuladd32x4(v82, v_shuffle32x4(v26, v26, 2, 2, 6, 6), v_fmuladd32x4(v81, v_shuffle32x4(v26, v26, 1, 1, 5, 5), v_fmul32x4(v80, v_shuffle32x4(v84, v84, 0, 0, 0, 0))));
        } else {
            v24 = 0x3f800000;
            v25 = 0x3f80000000000000;
            v26 = u128(0x3f800000, 0x0);
        }
    L_b6:
        v2 = local_e8;
    } else {
        sub_144f7ac60(local_c8);
        v85 = *(uint32_u *)local_c8;
        v86 = *(uint32_u *)&local_c8[4];
        v87 = *(uint32_u *)&local_c8[8];
        v88 = v_fmuladd32x4(v26, v_shuffle32x4(v87, v87, 0, 0, 0, 0), v_fmuladd32x4(v25, v_shuffle32x4(v86, v86, 0, 0, 0, 0), v_fmul32x4(v24, v_shuffle32x4(v85, v85, 0, 0, 0, 0))));
        sub_144f7ac60(&local_d8);
        v89 = local_d8;
        v90 = v_shuffle32x4(v_fmul32x4(v88, v89), 0, 0, 1, 2, 7);
        v91 = v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7));
        v92 = v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7));
        v93 = v_fadd32x4(v92, u128(0x358637bd358637bd, 0x358637bd358637bd));
        if (__builtin_expect(!!((v_fcmp_ugt32x4(v93, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 1)) {
            local_e8 = v2;
            v94 = v92 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v95 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v94);
            v96 = rsqrtps(v95);
            v97 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v95) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v96, v96), v95), u128(0x3f0000003f000000, 0x3f0000003f000000)), v96, v96), v95);
            v98 = v_fmul32x4(v92, v92);
            v99 = v_fmuladd32x4(v_fmuladd32x4(v94, v_fmuladd32x4(v94, v_fmuladd32x4(v94, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmul32x4(v98, v98), v_fmuladd32x4(v94, v_fmuladd32x4(v94, v_fmuladd32x4(v94, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
            v100 = v_fcmp_olt32x4(v88 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3f13cd3a3f13cd3a, 0x3f13cd3a3f13cd3a));
            v101 = (uint32_t)v100;
            v102 = v_select32x4(v_fcmp_ole32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v94), v_select32x4(v_shuffle32x4(v101, v101, 0, 0, 0, 0), 0x3f800000, v_select32x4(v_shuffle32x4(v100, v100, 1, 1, 5, 5), 0x3f80000000000000, u128(0x3f800000, 0x0))), v89);
            v103 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v102, v102, 1, 2, 4, 7)), v_shuffle32x4(v88, v88, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v102, v102, 2, 0, 5, 7), v_shuffle32x4(v88, v88, 1, 2, 4, 7)));
            v104 = insert128(0x3f800000, (uint32_t)-(int32_t)!(1.0f <= as_f32((uint32_t)v93)), 0, 32) & v_select32x4(insert128(v92, (uint32_t)-(int32_t)(as_f32((uint32_t)v92) + -1e-6f <= -1.0f), 0, 32), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v_select32x4(v92, v_fmuladd32x4(v_fneg32x4(v97), v99, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v97, v99)));
            v105 = v_shuffle32x4(v_fmul32x4(v103, v103), 0, 0, 1, 2, 7);
            v106 = v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7));
            v107 = v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7));
            v108 = rsqrtps(v107);
            v109 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v108, v108), v107), u128(0x3f0000003f000000, 0x3f0000003f000000)), v108, v108), v103);
            v110 = v_shuffle32x4(v109, v109, 1, 1, 3, 3);
            v111 = v_shuffle64x2(v109, v109, 1, 2);
            v112 = cosf(v104);
            v113 = sinf(v104);
            v114 = 1.0f - as_f32((uint32_t)v112);
            v115 = as_f32((uint32_t)v109) * v114;
            v116 = as_f32((uint32_t)v111) * as_f32((uint32_t)v113);
            v117 = as_f32((uint32_t)v110) * v115;
            v118 = as_f32((uint32_t)v111) * v115;
            v119 = as_f32((uint32_t)v111) * (as_f32((uint32_t)v110) * v114);
            v120 = as_f32((uint32_t)v110) * as_f32((uint32_t)v113);
            v121 = as_f32((uint32_t)v109) * as_f32((uint32_t)v113);
            v122 = (uint32_t)v24;
            v123 = v_shuffle32x4(v_shuffle32x4(insert128(v109, as_u32(f32_fma(v114, as_f32((uint32_t)v109) * as_f32((uint32_t)v109), as_f32((uint32_t)v112))), 0, 32), insert128(v110, as_u32(v117 + v116), 0, 32), 0, 4, 2, 3), insert128(v111, as_u32(v118 - v120), 0, 32), 0, 1, 4, 3);
            v124 = v_shuffle32x4(v_shuffle32x4(insert128(v110, as_u32(v117 - v116), 0, 32), insert128(v110, as_u32(f32_fma(v114, as_f32((uint32_t)v110) * as_f32((uint32_t)v110), as_f32((uint32_t)v112))), 0, 32), 0, 4, 2, 3), insert128(v111, as_u32(v119 + v121), 0, 32), 0, 1, 4, 3);
            v125 = v_shuffle32x4(v_shuffle32x4(insert128(v111, as_u32(v118 + v120), 0, 32), insert128(v111, as_u32(v119 - v121), 0, 32), 0, 4, 2, 3), insert128(v111, as_u32(f32_fma(v114, as_f32((uint32_t)v111) * as_f32((uint32_t)v111), as_f32((uint32_t)v112))), 0, 32), 0, 1, 4, 3);
            v126 = (uint32_t)v25;
            v127 = (uint32_t)v26;
            v24 = v_fmuladd32x4(v125, v_shuffle32x4(v24, v24, 2, 2, 6, 6), v_fmuladd32x4(v124, v_shuffle32x4(v24, v24, 1, 1, 5, 5), v_fmul32x4(v123, v_shuffle32x4(v122, v122, 0, 0, 0, 0))));
            v25 = v_fmuladd32x4(v125, v_shuffle32x4(v25, v25, 2, 2, 6, 6), v_fmuladd32x4(v124, v_shuffle32x4(v25, v25, 1, 1, 5, 5), v_fmul32x4(v123, v_shuffle32x4(v126, v126, 0, 0, 0, 0))));
            v26 = v_fmuladd32x4(v125, v_shuffle32x4(v26, v26, 2, 2, 6, 6), v_fmuladd32x4(v124, v_shuffle32x4(v26, v26, 1, 1, 5, 5), v_fmul32x4(v123, v_shuffle32x4(v127, v127, 0, 0, 0, 0))));
            v2 = local_e8;
        }
    }
    v128 = v_shuffle32x4(v26, v26, 2, 2, 6, 6);
    v129 = v_shuffle32x4(v26, v_shuffle32x4(v24, v25, 0, 5, 2, 3), 4, 5, 2, 3);
    v130 = v_shuffle32x4(v_shuffle32x4(v24, v25, 4, 5, 2, 3), v26, 0, 5, 2, 3);
    v131 = v_shuffle32x4(v130, v130, 1, 2, 4, 4);
    v132 = v_fadd32x4(v_shuffle32x4(v129, v129, 2, 0, 5, 6), v_shuffle32x4(v129, v129, 1, 2, 4, 5));
    v133 = v_fadd32x4(v132, v_shuffle32x4(v129, v129, 0, 1, 6, 4));
    v134 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v129, v132), v133, 0, 1, 2, 7));
    v135 = rsqrtps(v134);
    v136 = v_shuffle32x4(v_shuffle32x4(v25, v26, 4, 5, 2, 3), v24, 2, 0, 5, 4);
    v137 = v_fadd32x4(v136, v131);
    v138 = v_fsub32x4(v136, v131);
    v139 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v135, v135), v134), u128(0x3f0000003f000000, 0x3f0000003f000000)), v135, v135), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v140 = v_shuffle32x4(v137, v138, 4, 1, 2, 3);
    v141 = v_shuffle32x4(v137, v138, 0, 5, 2, 3);
    v142 = (uint32_t)v139;
    v143 = (uint32_t)v24;
    v144 = v_shuffle32x4(v143, v143, 0, 0, 0, 0);
    v145 = v_shuffle32x4(v25, v25, 1, 1, 5, 5);
    v146 = (uint32_t)v2;
    v147 = (uint32_t)v_fcmp_olt32x4(0, v133);
    v148 = v_select32x4(v_shuffle32x4(v147, v147, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v139, v139, 3, 3, 7, 7), v_shuffle32x4(v138, v134, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v144, v128) & v_fcmp_olt32x4(v145, v128), v_fmul32x4(v_shuffle32x4(v139, v139, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v137, v138, 1, 0, 6, 6), v134, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v144, v145), v_fmul32x4(v_shuffle32x4(v139, v139, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v141, v141, 1, 2), v134, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v142, v142, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v140, v140, 0, 2, 5, 4), v134, 4, 1, 2, 3)))));
    v149 = v148 ^ u128(0x8000000080000000, 0x8000000080000000);
    v150 = v_shuffle32x4(v149, v148, 0, 5, 2, 7);
    v151 = v_shuffle32x4(v149, v148, 4, 1, 2, 7);
    v152 = v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v2, v2, 2, 2, 6, 6), v_shuffle32x4(v151, v151, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v2, v2, 1, 1, 5, 5), v_shuffle64x2(v148, v149, 1, 2), v_fmuladd32x4(v_shuffle32x4(v146, v146, 0, 0, 0, 0), v_shuffle32x4(v150, v150, 3, 2, 5, 4), v_fmul32x4(v148, v_shuffle32x4(v2, v2, 3, 3, 7, 7))))), u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3));
    v153 = v_fmul32x4(v152, v152);
    v154 = v_shuffle32x4(v152, v152, 3, 3, 7, 7);
    v155 = v_fmuladd32x4(v152, v154, v_fmul32x4(v_shuffle32x4(v152, v152, 1, 0, 4, 4), v_shuffle32x4(v152, v152, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
    v156 = (uint32_t)v152;
    v157 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v155, v155)));
    v158 = rsqrtps(v157);
    v159 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v155, v155, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v160 = v_shuffle32x4(0, v159, 4, 1, 2, 3);
    v161 = v_select32x4(v160, v154, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v153, v_shuffle32x4(v153, v153, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v157) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v158, v158), v157), u128(0x3f0000003f000000, 0x3f0000003f000000)), v158, v158), v157), 0, 5, 2, 3));
    v162 = v_select32x4(v160, v_shuffle32x4(v156, v156, 0, 0, 0, 0), v155);
    v163 = rcpps(v161);
    v164 = v161 ^ u128(0x8000000080000000, 0x8000000080000000);
    v165 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v161, v163, u128(0xbf800000bf800000, 0xbf800000bf800000))), v163, v163), v162);
    v166 = rcpps(v165);
    v167 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v165 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v168 = v_select32x4(v167, v_fmuladd32x4(v_fmuladd32x4(v165, v166, u128(0xbf800000bf800000, 0xbf800000bf800000)), v166, v_fneg32x4(v166)), v165);
    v169 = v_fmul32x4(v168, v168);
    v170 = v_fmul32x4(v169, v169);
    v171 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v170, v170), v168), v_fmuladd32x4(v169, v_fmuladd32x4(v169, v_fmuladd32x4(v169, v_fmuladd32x4(v169, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v169, v168), v_fmuladd32x4(v169, v_fmuladd32x4(v169, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v167 & ((v165 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v168)));
    *(uint128_t *)a3 = v_fmul32x4(v_select32x4(v159, 0x3f80000040000000, u128(0x3f8000003f800000, 0x3f8000003f800000)), v_select32x4(v_fcmp_oeq32x4(v161, v164), v_select32x4(v_fcmp_olt32x4(0, v162), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v161, v164), v_fadd32x4(v171, v_select32x4(v_fcmp_olt32x4(v162, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v171)));
    return;
}

uint64_t sub_14065d390(struct s_14065e9a0_0 *a1, void *a2)
{
    struct s_14065d390_32 *v1;
    uint32_t v2;
    void *v3, *v6;
    uint64_t v4, v5;
    uint8_t local_40[16];

    sub_145359990(sub_145359980(a2), ((struct s_1453599b0_0 *)(local_40)));
    v1 = ((struct s_14062a410_0 *)(*(ptr_u *)&local_40[8]));
    v2 = v1->f0x144_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (void *)v1->f0x148_64;
        v4 = (uint64_t)v2 << 3;
        v5 = 0;
        for (;;) {
            v6 = *(ptr_u *)(((char *)(v3)) + v5);
            if (v6 != NULL) {
                VCALL(v6, 0)(v6, 1);
            }
            v5 = v5 + 8;
            if (v4 == v5) break;
        }
    }
    v1->f0x144_32 = 0;
    sub_14515ada0(((struct s_140004b40_0 *)(*(uint64_u *)local_40)));
    sub_14065f050(a1, ((uint64_t)(a2)));
    return sub_14065e9a0(a1, ((uint64_t)(a2)));
}

void sub_14065d430(struct s_14065d430_0 *a1, void *a2)
{
    void *v1, *v9, *v14, *v17, *v25, *v34, *v35, *v41;
    uint32_t v2, v3, v4, v6, v10, v12, v13, v16, v18, v19, v20, v21, v22, v23, v27, v28, v29, v30, v31,
        v32, v37, v38, v39, v45, v50, v51;
    uint64_t v5, v7, v8, v24, v26, v33, v40, v42, v43, v44, v46, v47, v48, v52;
    uint128_t v11, v15, v36, v49;
    uint8_t local_68[8];

    if (__builtin_expect(!!(*(uint64_u *)a2 == 0), 0)) {
        return;
    }
    v1 = ((char *)((void *)a1)) + 0x4410;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = a1->f0x0_32;
    if (v2 == 0) {
        v3 = v2 << 4;
        v4 = v3;
    } else {
        v5 = *(uint64_u *)a2;
        v6 = v2 - 1;
        v7 = ((v5 >> 33) ^ v5) * 0xff51afd7ed558ccd;
        v8 = ((v7 >> 33) ^ v7) * 0xc4ceb9fe1a85ec53;
        v9 = ((char *)((void *)a1)) + 16;
        v10 = (v8 >> 33) ^ v8;
        v11 = (uint8_t)v10 & 0x7f;
        v12 = v10 >> 7;
        for (;;) {
            v13 = v12 & v6;
            v14 = ((char *)(v9)) + (uint64_t)v13 * 272;
            v15 = *(uint128_t *)v14;
            v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v16 != 0) {
                v17 = ((char *)(v14)) + 16;
                v18 = (uint16_t)v16;
                for (;;) {
                    v19 = ctz32(v18);
                    if (*(uint64_u *)(((char *)(v17)) + (v19 << 4)) == v5) {
                        v20 = v19 | (v13 << 4);
                        if (v20 == -1) {
                            v3 = v2 << 4;
                            v4 = v3;
                            goto L_b17;
                        }
                        v21 = v2 << 4;
                        if (__builtin_expect(!!(v20 == v21), 0)) {
                            v4 = v20;
                            v3 = v20;
                            goto L_b17;
                        }
                        v4 = v20;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v9)) + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) {
                                v3 = v21;
                                goto L_b17;
                            }
                            v22 = v4 + 1;
                            if (v21 == v22) {
                                v3 = v21;
                                v4 = v3;
                                goto L_b17;
                            }
                            v4 = v22;
                        }
                    }
                    v23 = (v18 - 1) & v18;
                    if (v23 == 0) break;
                    v18 = v23;
                }
            }
            if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
            v12 = v13 + 1;
        }
        v3 = v2 << 4;
        v4 = v3;
    }
L_b17:
    v24 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (__builtin_expect(!!(v24 == (uint64_t)(v2 & 0xfffffff) * 272), 1)) {
        *(uint64_u *)a2 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
    }
    v25 = ((char *)((void *)a1)) + 16;
    v26 = (uint64_t)v25 + (v24 + 16) + 8;
    v27 = *(uint32_u *)v26;
    *(uint32_u *)v26 = v27 - 1;
    if (v27 != 1) {
        *(uint64_u *)a2 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
    }
    if (v4 == v3) {
        v28 = v3 >> 4;
        v29 = v28;
        v30 = v3 & 0xf;
    } else {
        do {
            if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v25)) + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) goto continue_14065d6b5;
            v31 = v4;
            v28 = v31 >> 4;
            v29 = v28;
            v30 = v31 & 0xf;
            goto L_b24;
        continue_14065d6b5:
            v32 = v4 + 1;
            v4 = v32;
        } while (v3 != v4);
        v28 = v3 >> 4;
        v29 = v28;
        v30 = v3 & 0xf;
    }
    for (;;) {
    L_b24:
        v33 = v28;
        v34 = ((char *)(v25)) + v33 * 272;
        v35 = ((char *)(v34)) + 16;
        v36 = *(uint128_t *)v34;
        v37 = movemask8x16(v_select8x16(v36, v_neg8x16(v36), v36) & v_ne8x16(v36, 0));
        v38 = v37 == 0 ? 16 : ctz32(v37);
        if (__builtin_expect(!!(v28 != v29), 0)) {
            if (v38 == 0) break;
            v39 = v2 - 1;
            v40 = 0;
            v41 = v35;
            for (;;) {
                v42 = *(uint64_u *)v41;
                v43 = ((v42 >> 33) ^ v42) * 0xff51afd7ed558ccd;
                v44 = ((v43 >> 33) ^ v43) * 0xc4ceb9fe1a85ec53;
                v45 = (((uint32_t)(v44 >> 33) ^ (uint32_t)v44) >> 7) & v39;
                *(uint32_u *)local_68 = (v29 < v45 ? v2 : 0) + (uint32_t)*(uint64_u *)local_68;
                *(uint64_u *)local_68 = v29 - v45;
                if (*(uint32_u *)local_68 <= (v28 < v45 ? v2 : 0) + (v28 - v45)) break;
                v40 = v40 + 1;
                if (v38 == v40) {
                    v46 = v38;
                    goto L_b28;
                }
                v41 = ((char *)(v41)) + 16;
            }
            v47 = v30;
            v48 = (uint64_t)v29 * 272 + (uint64_t)v25;
            *(uint8_t *)(v47 + v48) = *(uint8_t *)(((char *)(v34)) + v40);
            *(uint128_t *)((v47 << 4) + v48 + 16) = *(uint128_t *)v41;
            v49 = *(uint128_t *)v34;
            v50 = movemask8x16(v_select8x16(v49, v_neg8x16(v49), v49) & v_ne8x16(v49, 0));
            v46 = v50 != 0 ? ctz32(v50) : 16;
        } else {
            v46 = v38;
            v40 = v30;
        }
        v51 = v46 - 1;
        if (v51 != (uint32_t)v40) {
            v52 = (uint32_t)v40;
            *(uint8_t *)(((char *)(v34)) + v52) = *(uint8_t *)(((char *)(v34)) + v51);
            *(uint128_t *)(((char *)(v35)) + (v52 << 4)) = *(uint128_t *)(((char *)(v35)) + ((uint64_t)v51 << 4));
            v29 = v33;
            v30 = v51;
        } else {
            v29 = v33;
            v30 = v40;
        }
    L_b28:
        if ((uint32_t)v46 != 16) break;
        v28 = (v28 + 1) & (v2 - 1);
    }
    *(uint8_t *)(((char *)(v25)) + (uint64_t)v29 * 272 + v30) = 128;
    a1->f0x4_32 = a1->f0x4_32 - 1;
    *(uint64_u *)a2 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

void class_146705a30::vf40(struct s_14023cbc0_0 *a2, uint64_t a3)
{
    bool v1;
    struct s_14065d800_34 *v2;
    struct s_14065dd50_1 *v3;
    uint64_t v4, v7, v10, v14;
    uint32_t v5, v9, v16, v24;
    struct s_14065d800_35 *v6;
    void *v8;
    struct s_145359720_0 *v11;
    struct s_145359720_1 *v12;
    uint8_t v13;
    uint128_t v15, v20;
    struct s_14065d800_36 *v17;
    struct s_14065d800_37 *v18;
    struct s_14065d800_38 *v19;
    struct s_14065d800_32 *v21;
    struct s_14065d800_33 *v22;
    struct s_14065d800_39 *v23;
    struct s_14143b0f0_0 *v25;
    uint64_t local_80;
    uint128_t local_78;
    uint128_t local_68;

    ((struct class_146712b10 *)((struct class_146712b10 *)this))->vf40(__noarg, a3);
    v1 = (uint32_t)a3 == 0;
    if (__builtin_expect(!!(v1), 1)) {
        sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)), &local_80);
        v2 = (struct s_14065d800_34 *)local_80;
        v3 = (struct s_14065dd50_1 *)sub_144dd0bd0(v2->f0x110_32);
        v4 = ((uint64_t)(sub_145229410(((struct s_140188290_32 *)(this->f0xa0_64)), __noarg, __noarg, ((void *)(__noarg)))));
        if (v3 == NULL || v4 == 0) {
            return;
        }
        v5 = this->f0x150_32;
        this->f0x150_32 = v5 & 0xffdfffff;
        v6 = (struct s_14065d800_35 *)v2->f0x128_64;
        v7 = sub_145227d20(((struct s_140210970_34 *)(v6)));
        v8 = (void *)(uint64_t)this->vt;
        v9 = (int32_t)(*(uint32_u *)((uint8_t)v7 != 0 ? (uint64_t)v6 : this->f0x8_64 + 128) << 23) >> 31;
        this->f0x150_32 = ((v9 ^ v5) & 0x40) ^ ((v5 & 0xffdfff7f) | (v9 & 0x80));
        v10 = ((struct class_146705a30_vtbl *)v8)->vf49(this, a2);
        this->f0x150_32 = (this->f0x150_32 & 0xfffbffff) | ((uint32_t)(uint8_t)v10 << 18);
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v2, 6))(v2)   == 3) {
            if ((uint8_t)sub_14084ae80(this) != 0) {
                local_78 = 0;
                local_68 = u128(0x3f80000000000000, 0x0);
                v11 = (struct s_145359720_0 *)v2->f0x8_64;
                v12 = (struct s_145359720_1 *)v2->f0x48_64;
                if ((uint8_t)sub_145359720(v11, v12, 13) != 0 || (*(uint8_t *)(this->f0x8_64 + 137) & 1) != 0) {
                    if ((uint8_t)sub_145359720(v11, v12, 12) != 0) {
                        v13 = 0;
                    } else {
                        v13 = *(int8_t *)(this->f0x8_64 + 136) > -1;
                    }
                } else {
                    v13 = 0;
                }
                v14 = sub_1413efe20(this);
                sub_140383690(this, ((uint64_t)(&local_78)), ((uint64_t)(&local_68)), __noarg);
                v15 = this->vt->vf53(this);
                v16 = ((uint32_t (*)(FD_ANYARGS))this->vt->vf52)(this);
                sub_1403837e0(v2->f0x110_32, v2->f0x430_32, ((struct s_1400044d0_16 *)(&local_78)), &local_68, v16, (uint32_t)v15, v13, (uint8_t)v14);
                sub_14065fa20(v2, 0);
            }
            v17 = (struct s_14065d800_36 *)this->f0x8_64;
            if ((v17->f0xa2_8 & 1) != 0) {
                v18 = (struct s_14065d800_37 *)sub_140383930(v2->f0x110_32);
                if (v18 != NULL) {
                    v19 = (struct s_14065d800_38 *)sub_144ebbf10(v18->f0x9c_32);
                    if (v19 != NULL) {
                        v19->f0x10_8 = v19->f0x10_8 | 1;
                    }
                }
            }
        } else {
            v17 = (struct s_14065d800_36 *)this->f0x8_64;
        }
        if (v17->f0xdc_32 != 0) {
            ((void (*)(FD_ANYARGS))sub_144c53980)(((char *)((void *)v17)) + 216, a2,   &v20);
            this->f0xfc_32 = v20;
        }
        if ((a2->f0x4a_8 & 2) != 0) {
            this->f0x150_8 = this->f0x150_8 | 8;
        }
        sub_14065dd50(this, v3);
    } else if ((uint32_t)a3 == 1) {
        sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)), &local_80);
        v21 = (struct s_14065d800_32 *)local_80;
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v21, 6))(v21)   == 2) {
            v22 = (struct s_14065d800_33 *)sub_144eae890(v21->f0x110_32);
            if (v22 != NULL) {
                if (a2->f0x50_8 == 1) {
                    if (0.0f >= as_f32(((uint32_t (*)(FD_ANYARGS))this->vt->vf52)(this))) {
                        if ((uint8_t)sub_145228eb0(((struct s_14023d040_32 *)(this->f0x8_64)), this->f0x150_32) != 0) {
                            v23 = (struct s_14065d800_39 *)sub_144f12500(v22->f0x9c_32);
                            if (v23 != NULL) {
                                sub_140f7b860(((struct s_140f7b860_0 *)(sub_144f124c0(((void *)(v23->f0x30_64)), 0))), 0, 1, 0.0, 0, 0, 0, 0);
                            }
                        }
                        v24 = a2->f0x44c_32;
                        if (v24 == (uint32_t)sub_145228e90(a2->f0x497_8)) {
                            if (((uint32_t (*)(FD_ANYARGS))VCALL(v21, 6))(v21)   == 2) {
                                if ((uint8_t)sub_1453597b0(((void *)(v21->f0x8_64)), 14) != 0) {
                                    v25 = (struct s_14143b0f0_0 *)((void * (*)(FD_ANYARGS))sub_14531ddb0)(v22->f0x9c_32, 14);
                                    if (v25 != NULL) {
                                        sub_14143b0f0(v25, 27, 1, 1);
                                    }
                                }
                            }
                        }
                    }
                }
            }
            sub_14065dc50(((struct s_140217560_34 *)(v21)));
        }
    }
    if ((this->f0x152_8 & 1) != 0) {
        sub_144c51d40(this, ((struct s_140004850_16 *)(a2)), (uint32_t)a3);
    } else {
        this->sub_14065df60(a2, (uint32_t)a3);
    }
    if (v1) {
        sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)), &local_80);
        sub_14065dcf0(((struct s_14065dcf0_0 *)(local_80)), 0); return;
    }
    return;
}

void sub_14065dc50(struct s_14065dc50_0 *a1)
{
    a1->f0x544_32 = a1->f0x544_32 + 1;
    return;
}

void class_146712b10::vf40(uint64_t a2, uint32_t a3)
{
    struct s_14065dc60_32 *v1;
    uint32_t v2, v6;
    uint128_t v3, v4;
    float v5, v7;
    bool v8;
    uint64_t local_30;

    if (a3 != 0) {
        return;
    }
    sub_145100c20(((struct class_1463cda20 *)(this->f0x48_64)), &local_30);
    v1 = (struct s_14065dc60_32 *)local_30;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = this->f0x150_32;
    } else {
        v3 = sub_145100b40(((struct class_146707380 *)(this)));
        ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(this,   &v4);
        v5 = as_f32((uint32_t)v3) - as_f32((uint32_t)v4);
        v6 = this->f0x150_32;
        v7 = (float)v1->f0x20_f64;
        v8 = f32_unordered(v5, v7);
        if (f32_lessgreater(v5, v7) || v8) {
            v2 = v6 & 0xfffffffe;
        } else {
            v2 = v6 | 1;
        }
    }
    this->f0x150_32 = v2 & 0xfffffffd;
    return;
}

void sub_14065dcf0(struct s_14065dcf0_0 *a1, uint8_t a2)
{
    struct s_14065dcf0_32 *v1;

    v1 = (struct s_14065dcf0_32 *)a1->f0x128_64;
    if (v1 == NULL) {
        v1 = (struct s_14065dcf0_32 *)sub_144f97130(48);
        if (v1 != NULL) {
            sub_14065e2c0(v1);
        }
        a1->f0x128_64 = (uint64_t)v1;
    }
    v1->f0x2c_8 = a2;
    if (a2 == 0) {
        v1->f0x2d_8 = 0;
        v1->f0x24_64 = 0xbf80000000000000;
    }
    return;
}

void sub_14065dd50(void *a1, struct s_14065dd50_1 *a2)
{
    void *v1, *v2, *v5;
    uint128_t v3;
    uint64_t v4;
    struct s_14065dd50_32 *v6;
    uint64_t local_70;
    uint8_t local_68[32];
    uint8_t local_48[32];

    if ((*(uint8_t *)(((char *)(a1)) + 336) & 8) != 0) {
        return;
    }
    v1 = ((char *)(a1)) + 256;
    if (__builtin_expect(!!((uint8_t)sub_145227d70(((struct class_146187b70 *)(v1))) != 0), 0)) {
        return;
    }
    v2 = (void *)sub_144d9fa40(a2->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    local_70 = (uint64_t)sub_1403b4df0;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_68)), a1, 0, &local_70, 8);
    *(ptr_u *)&local_68[24] = (void *)sub_1403b4dc0;
    v3 = *(uint128_u *)local_68;
    *(uint64_u *)&local_48[24] = *(uint64_u *)&local_68[24];
    v4 = *(uint64_u *)&local_68[16];
    *(uint64_u *)&local_48[16] = v4;
    *(uint128_u *)local_48 = v3;
    sub_1403dbda0(v1, local_48);
    sub_1403dbdb0(v2, ((struct class_1463b6720 *)(v1)), 0, 0);
    v5 = ((char *)(a1)) + 338;
    if ((*(uint8_t *)v5 & 8) == 0) {
        sub_145227d00(((struct s_1403805c0_0 *)(((char *)(a1)) + 80)), local_68);
        v6 = ((struct s_1400535c0_34 *)(*(ptr_u *)local_68));
        if (v6 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 17))(v6)   != 0) {
                *(uint8_t *)v5 = *(uint8_t *)v5 | 8;
                sub_14065de60(((struct s_14065de60_0 *)(v6)), a1);
            }
        }
    }
    return;
}

int32_t sub_14065de60(struct s_14065de60_0 *a1, void *a2)
{
    void *v1, *v4, *v7, *v8;
    uint32_t v2, v5, v6;
    uint64_t v3, v9;

    v1 = (void *)a1->f0x3d0_64;
    v2 = a1->f0x3cc_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 3;
        v4 = NULL;
        do {
            if (*(uint64_u *)(((char *)(v1)) + (uint64_t)v4) == (uint64_t)a2) {
                return (uint64_t)v2;
            }
            v4 = ((char *)(v4)) + 8;
        } while (v3 != (uint64_t)v4);
    }
    if (__builtin_expect(!!(v2 == a1->f0x3c8_32), 0)) {
        v5 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        if (__builtin_expect(!!(v5 < 3), 0)) {
            v6 = v2;
            v1 = ((char *)((void *)a1)) + 984;
        } else {
            v1 = (void *)sub_144d9c140(8, (uint64_t)v5 << 3);
            v6 = a1->f0x3cc_32;
        }
        if (v6 != 0) {
            v7 = (void *)a1->f0x3d0_64;
            if (v6 == 2) {
                *(uint128_u *)v1 = *(uint128_u *)v7;
            } else {
                memcpy(v1, v7, (uint64_t)v6 << 3);
            }
        }
        v8 = (void *)a1->f0x3d0_64;
        if (((v8 == NULL) | ((uint64_t)a1 + 984 == (uint64_t)v8)) == 0) {
            sub_144d9c130(((uint64_t)(v8)));
        }
        a1->f0x3d0_64 = (uint64_t)v1;
        a1->f0x3c8_32 = v5;
        v9 = a1->f0x3cc_32;
    } else {
        v9 = v2;
    }
    a1->f0x3cc_32 = (uint32_t)v9 + 1;
    *(ptr_u *)(((char *)(v1)) + (v9 << 3)) = a2;
    return v9;
}

void class_146705a30::sub_14065df60(struct s_14023cbc0_0 *a2, uint32_t a3)
{
    struct s_14065df60_35 *v1;
    struct s_14065df60_36 *v2;
    struct s_14065df60_37 *v3;
    struct s_14065df60_38 *v4;
    uint128_t v5, v9, v17, v21;
    uint64_t v6, v8, v12;
    uint8_t v7;
    int32_t v10;
    struct s_14065df60_39 *v11;
    struct s_144d9e2f0_0 *v13;
    struct s_14065df60_32 *v14;
    struct s_14065df60_33 *v15;
    struct s_14065df60_34 *v16;
    void *v18;
    uint32_t v19, v22;
    struct s_1402ba4c0_0 *v20;
    uint8_t local_99;
    uint64_t local_98;
    uint64_t local_90;
    uint8_t local_88[44];

    if (!(a3 == 1)) {
        if (a3 != 0) {
            return;
        }
        sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)), local_88);
        v14 = ((struct s_14065df60_32 *)(*(ptr_u *)local_88));
        v15 = (struct s_14065df60_33 *)sub_144dd0bd0(v14->f0x110_32);
        if (v15 == NULL) {
            return;
        }
        v16 = (struct s_14065df60_34 *)sub_1406663a0(v15->f0x9c_32);
        if (v16 != NULL) {
            v16->f0x140_8 = v16->f0x140_8 | 0x40;
        }
        v17 = this->vt->vf66(this);
        v18 = (void *)sub_145229410(((struct s_140188290_32 *)(this->f0xa0_64)), __noarg, __noarg, ((void *)(__noarg)));
        this->f0xf8_f32 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v18, 4))(v18)) * as_f32((uint32_t)v17);
        sub_145100b40(((struct class_146707380 *)(this)));
        sub_145100b00(((struct class_146707380 *)(this)));
        if ((int8_t)this->f0x151_8 < 0) {
            v19 = 0;
        } else {
            v20 = (struct s_1402ba4c0_0 *)v14->f0x128_64;
            if ((uint8_t)sub_145227d30(((struct s_14065dcf0_32 *)(v20))) == 0) {
                v21 = this->vt->vf52(this);
            } else {
                v21 = sub_1402ba4c0(v20);
            }
            v19 = v21;
        }
        v22 = ((uint32_t (*)(FD_ANYARGS))this->vt->vf53)(this);
        this->sub_1413ef620(a2, v15, v17, v19, v22, 1);
    } else {
        v1 = (struct s_14065df60_35 *)this->f0x160_64;
        if (v1 == NULL) {
            return;
        }
        sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)), local_88);
        v2 = ((struct s_14065df60_36 *)(*(ptr_u *)local_88));
        v3 = (struct s_14065df60_37 *)sub_144dd0bd0(v2->f0x110_32);
        v4 = (struct s_14065df60_38 *)sub_145229410(((struct s_140188290_32 *)(this->f0xa0_64)), __noarg, __noarg, ((void *)(__noarg)));
        ((__regs_t (*)(FD_ANYARGS))sub_144c4b440)(this,   &v5);
        if (v3 == NULL) {
            v6 = 0;
            v7 = 0;
            v8 = 0;
        } else {
            if ((!(as_f32((uint32_t)v5) > 0.0f) | ((uint8_t)sub_1450fe3e0(a2) ^ 1)) == 0 && a2->f0x50_8 == 1) {
                v9 = VCALL(v4, 4)(v4);
                *(uint64_u *)local_88 = v4->f0x40_64;
                *(uint64_u *)&local_88[8] = 0xffffffff;
                *(uint64_u *)&local_88[16] = 0xffffffffffffffff;
                *(uint64_u *)&local_88[24] = 0;
                *(float_u *)&local_88[32] = f32_max_x86(as_f32((uint32_t)v5) - as_f32((uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v9)) & as_u32(0.016666668f / as_f32((uint32_t)v9))), 0.0f);
                *(uint32_u *)&local_88[36] = v5;
                *(uint32_u *)&local_88[40] = 0x2e90c5d5;
                sub_144dd6e40(((struct s_144dd6e40_0 *)(local_88)));
                v10 = *(uint32_u *)&local_88[8];
                if (v10 >= *(int32_u *)&local_88[16]) {
                    v11 = ((struct s_140014650_34 *)(*(ptr_u *)local_88));
                    if (v10 < (int32_t)(v11->f0x1c_32 & 0x7fffffff)) {
                        v12 = v11->f0x20_64;
                        if (__builtin_expect(!!(((v12 == 0xffffffffffffffe0 - (uint64_t)v11) | (v12 == 1)) == 0), 0)) {
                            sub_145759fc0(((struct class_1466cb1e0 *)(v1)), 1);
                        }
                    }
                }
            }
            if (__builtin_expect(!!(v3->f0x30_8 != 3), 0)) {
                v6 = 0;
                v7 = 0;
                v8 = 0;
            } else {
                local_99 = 0;
                *(uint64_u *)local_88 = 0;
                local_90 = 0;
                local_98 = 0;
                if (((uint32_t (*)(FD_ANYARGS))VCALL(v2, 6))(v2)   == 2 && v2->f0x108_32 == 1) {
                    if ((uint8_t)sub_144887260(((struct s_140096f50_46 *)(v2->f0x8_64))) != 0) {
                        v6 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
                        v7 = 0;
                        v8 = 0;
                        goto L_b29;
                    }
                }
                sub_1414325e0(this, v4, v5, local_88, ((uint64_t)(&local_90)), ((uint64_t)(&local_99)), ((uint64_t)(&local_98)));
                v13 = ((struct s_1400525e0_35 *)(*(ptr_u *)local_88));
                if (v13 == NULL) {
                    if (local_98 == 0) {
                        if (local_90 == 0) {
                            v6 = 0;
                            v7 = 0;
                            v8 = 0;
                        } else {
                            v7 = local_99;
                            v6 = ((uint64_t)v13 & 0xffffffffffffff00) | 1;
                            v8 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
                        }
                    } else {
                        v1->f0xb2d_8 = v1->f0xb2d_8 | 4;
                        v6 = 0;
                        v7 = 0;
                        v8 = 0;
                    }
                } else {
                    sub_144a3f720(((struct class_1466cb1e0 *)(v1)), v13);
                    v6 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
                    v7 = 0;
                    v8 = 0;
                }
            }
        }
    L_b29:
        this->sub_141120aa0(v6, 0, v8, v7);
    }
    return;
}

struct s_14065e2c0_0 *sub_14065e2c0(struct s_14065e2c0_0 *a1)
{
    uint64_t v1, v2;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        a1->f0x0_64 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0x8_64 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0x10_64 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0x18_64 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0x20_32 = 0;
    }
    a1->f0x24_64 = 0xbf80000000000000;
    a1->f0x2c_32 = 0;
    return a1;
}

void class_146700860::vf42(struct s_14012e780_1 *a2, uint32_t a3)
{
    uint32_t v1, v4, v7, v8, v13, v16, v17, v23;
    void *v2, *v9, *v11, *v18, *v19;
    struct s_14065e440_32 *v3;
    uint64_t v5, v14;
    struct s_14065e440_33 *v6;
    struct s_14065e440_34 *v10;
    struct s_14065e440_35 *v12;
    struct s_14065e440_36 *v15;
    struct s_14065e440_37 *v20;
    uint8_t v21;
    struct s_14065e440_38 *v22;
    uint64_t local_30;

    v1 = ((uint32_t)a2->f0x50_8 ^ 1) << 3;
    if (__builtin_expect(!!(a3 == 0), 1)) {
        v2 = ((char *)((void *)this)) + 80;
        if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v2)), 4) != 0) {
            sub_145100600(((struct s_1403805c0_0 *)(v2)), &local_30);
            v3 = (struct s_14065e440_32 *)local_30;
            if (v3 != NULL && v3->f0x418_64 == (uint64_t)this) {
                v4 = v3->f0x110_32;
                v5 = (uint64_t)v4 & 0x1ffff;
                if (v5 != 0x1ffff) {
                    v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
                    if (v6 != NULL) {
                        v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
                        if (((v7 >> 17) & 0x3ff) == v4 >> 22) {
                            v8 = v6->f0x30_32;
                            if ((v7 & v8) == v8) {
                                v9 = (void *)v6->f0x0_64;
                                if (v9 != NULL) {
                                    v10 = (struct s_14065e440_34 *)sub_1406663a0(*(uint32_u *)(((char *)(v9)) + (uint32_t)v5 * v6->f0x8_32 + 156));
                                    if (v10 != NULL) {
                                        v10->f0x103_8 = v10->f0x103_8 & 0xef;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    if (v1 != a3) {
        return;
    }
    v11 = ((char *)((void *)this)) + 80;
    if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v11)), 4) == 0) {
        return;
    }
    sub_145100600(((struct s_1403805c0_0 *)(v11)), &local_30);
    v12 = (struct s_14065e440_35 *)local_30;
    if (__builtin_expect(!!(v12 == NULL), 1)) {
        return;
    }
    if (v12->f0x418_64 != (uint64_t)this) {
        return;
    }
    v13 = v12->f0x110_32;
    v14 = (uint64_t)v13 & 0x1ffff;
    if (v14 == 0x1ffff) {
        return;
    }
    v15 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3))));
    if (v15 == NULL) {
        return;
    }
    v16 = *(uint32_u *)(v15->f0x28_64 + (v14 << 2));
    if (((v16 >> 17) & 0x3ff) != v13 >> 22) {
        return;
    }
    v17 = v15->f0x30_32;
    if ((v16 & v17) != v17) {
        return;
    }
    v18 = (void *)v15->f0x0_64;
    if (v18 == NULL) {
        return;
    }
    v19 = ((char *)(v18)) + (uint32_t)v14 * v15->f0x8_32;
    v20 = (struct s_14065e440_37 *)sub_1406663a0(*(uint32_u *)(((char *)(v19)) + 156));
    if (v20 != NULL && (v20->f0x103_8 & 0x10) == 0) {
        if ((uint8_t)sub_140ba57a0(v12->f0x7c_32) == 0) {
            v21 = *(uint8_t *)(((char *)(v19)) + 48);
            v22 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v21 << 3))));
            v23 = (uint32_t)(((uint64_t)v19 - v22->f0x0_64) / v22->f0x8_32) & 0x1ffff;
            ((uint64_t (*)(FD_ANYARGS))sub_14065ef70)(((uint64_t)v20->f0x124_32 << 32) | ((((uint32_t)v21 & 0x1f) << 17) | v23 | ((*(uint32_u *)(v22->f0x28_64 + ((uint64_t)v23 << 2)) << 5) & 0xffc00000)), 0);
        }
        v12->f0x418_64 = 0;
    }
    return;
}

void class_146706dd0::vf40(uint64_t a2, uint32_t a3)
{
    struct s_14065e660_33 *v1;
    struct s_14065e660_34 *v2;
    struct s_14065e660_35 *v3;
    struct s_14065e660_36 *v4;
    uint128_t v5, v6, v7, v8, v20, v24, v34;
    struct s_14065e660_37 *v9;
    int32_t v10, v11, v12, v13, v29, v30;
    uint64_t v14, v35;
    struct s_14065e660_38 *v15;
    uint32_t v16, v17, v19, v21, v22, v25, v26, v27, v28;
    void *v18, *v23, *v32, *v33;
    struct s_14065e660_32 *v31;
    uint8_t local_b0[8];
    uint8_t local_a8[44];
    uint8_t local_78[32];

    if (__builtin_expect(!!(a3 == 1), 1)) {
        v1 = (struct s_14065e660_33 *)sub_140bbcd70(this);
        if (__builtin_expect(!!(v1 == NULL), 1)) {
            return;
        }
        v2 = (struct s_14065e660_34 *)sub_144f664d0(v1->f0x9c_32);
        if (v2 == NULL) {
            return;
        }
        v2->f0x18_8 = v2->f0x18_8 | 4;
        v3 = (struct s_14065e660_35 *)sub_140bbcc00(((struct class_146707380 *)(this)), 0);
        if (v3 == NULL) {
            return;
        }
        v4 = (struct s_14065e660_36 *)this->f0x8_64;
        v5 = sub_140b38040(v4->f0x58_32, v4->f0x5c_32, 0.0f);
        v6 = VCALL(v3, 4)(v3, __noarg, 0.0);
        v7 = this->vt->vf49(this);
        v8 = v_shuffle32x4(v6, VCALL(v3, 4)(v3), 0, 4, 2, 3);
        *(uint64_u *)local_a8 = v3->f0x40_64;
        *(uint64_u *)&local_a8[8] = 0xffffffff;
        *(uint64_u *)&local_a8[16] = 0xffffffffffffffff;
        *(uint64_u *)&local_a8[24] = 0;
        *(uint64_u *)&local_a8[32] = v_fmin_x86_32x4(v_fcmp_olt32x4(0, v8) & v_fdiv32x4(v_shuffle32x4(v5, v7, 0, 4, 2, 3), v8), u128(0x3f8000003f800000, 0x3f8000003f800000));
        *(uint32_u *)&local_a8[40] = 0x7ea9dfc4;
        sub_144dd6e40(((struct s_144dd6e40_0 *)(local_a8)));
        v9 = ((struct s_140014650_34 *)(*(ptr_u *)local_a8));
        v10 = *(uint32_u *)&local_a8[8];
        v11 = v9->f0x1c_32 & 0x7fffffff;
        if (((v10 >= v11) | (v10 < *(int32_u *)&local_a8[16])) != 0) {
            return;
        }
        v12 = v10;
        v13 = v11;
        do {
            v14 = v9->f0x20_64;
            if (v14 == 1 || v14 == 0xffffffffffffffe0 - (uint64_t)v9) break;
            v15 = (struct s_14065e660_38 *)sub_144d9e2f0(((struct s_1400525e0_35 *)(((char *)((void *)v9)) + 32 + v14 + (uint64_t)(uint32_t)((int32_t)(v12 + *(uint32_u *)&local_a8[12]) % v13) * 80)), 0x7ea9dfc4);
            if (v15 != NULL && v15->f0x4_8 == 12) {
                v16 = *(uint32_u *)&g_14ab73ba8;
                if (v16 != 0) {
                    v17 = v15->f0x8_32;
                    v18 = *(ptr_u *)&g_14ab73bb0;
                    v19 = v16 - 1;
                    v20 = (uint8_t)v17 & 0x7f;
                    v21 = v17 >> 7;
                    for (;;) {
                        v22 = v21 & v19;
                        v23 = ((char *)(v18)) + (uint64_t)v22 * 80;
                        v24 = *(uint128_t *)v23;
                        v25 = movemask8x16(v_eq8x16(v24, v_shuffle8x16(v20, v20, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v25 != 0) {
                            v26 = (uint16_t)v25;
                            do {
                                v27 = ctz32(v26);
                                if (*(uint32_u *)(((char *)(v23)) + ((uint64_t)v27 << 2) + 16) != v17) goto continue_14065e91b;
                                if ((v27 | (v22 << 4)) == -1) goto break_b25;
                                *(uint32_u *)local_b0 = v17;
                                sub_1403c8030(((struct s_1403c8030_0 *)(v2)), local_b0);
                                goto break_b25;
                            continue_14065e91b:
                                v28 = (v26 - 1) & v26;
                                v26 = v28;
                            } while (v26 != 0);
                        }
                        if (movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0)) != 0) break;
                        v21 = v22 + 1;
                    }
                }
            }
        break_b25:
            sub_14549f490(((struct s_14549f490_0 *)(local_a8)));
            v29 = *(uint32_u *)&local_a8[8];
            if (v29 < *(int32_u *)&local_a8[16]) break;
            v9 = ((struct s_140014650_34 *)(*(ptr_u *)local_a8));
            v30 = v9->f0x1c_32 & 0x7fffffff;
            v12 = v29;
            v13 = v30;
        } while (v12 < v13);
    } else {
        if (a3 != 0) {
            return;
        }
        v31 = (struct s_14065e660_32 *)sub_140bbcd70(this);
        if (v31 != NULL) {
            v32 = (void *)sub_144d9fa40(v31->f0x9c_32);
            if (v32 != NULL) {
                v33 = ((char *)((void *)this)) + 184;
                if ((uint8_t)sub_145227d70(((struct class_146187b70 *)(v33))) == 0) {
                    *(ptr_u *)local_b0 = (void *)sub_1403b72b0;
                    sub_144dd57c0(((struct s_1401850f0_32 *)(local_a8)), this, 0, local_b0, 8);
                    *(ptr_u *)&local_a8[24] = (void *)sub_1403b4dc0;
                    v34 = *(uint128_u *)local_a8;
                    *(uint64_u *)&local_78[24] = *(uint64_u *)&local_a8[24];
                    v35 = *(uint64_u *)&local_a8[16];
                    *(uint64_u *)&local_78[16] = v35;
                    *(uint128_u *)local_78 = v34;
                    sub_1403dbda0(v33, local_78);
                    sub_1403dbdb0(v32, ((struct class_1463b6720 *)(v33)), 0, 0);
                }
            }
        }
    }
    return;
}

uint64_t sub_14065e9a0(struct s_14065e9a0_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v4, v15;
    struct s_14065e9a0_33 *v3;
    uint32_t v5, v6, v14;
    struct s_1401ef860_0 *v7;
    struct s_14065e9a0_34 *v8;
    struct s_14065e9a0_35 *v9;
    struct class_146719210 *v10;
    void *v11, *v13;
    struct class_146719210 *v12;
    uint8_t local_70[16];
    uint8_t local_60[16];
    uint8_t local_50[16];

    v1 = sub_140657ad0(a1);
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return v1;
    }
    sub_145359990(sub_145359980(((void *)(a2))), ((struct s_1453599b0_0 *)(local_50)));
    v2 = *(uint64_u *)&local_50[8];
    v3 = (struct s_14065e9a0_33 *)sub_1453597d0(((void *)(a2)), *(uint32_u *)(a1->f0x8_64 + 56));
    if (v3 == NULL) {
        v1 = sub_14515ada0(((struct s_140004b40_0 *)(*(uint64_u *)local_50)));
        return v1;
    }
    if ((uint8_t)sub_140299090(((void *)(v3->f0x70_64))) != 0) {
        v1 = sub_14515ada0(((struct s_140004b40_0 *)(*(uint64_u *)local_50)));
        return v1;
    }
    v4 = sub_144d9c140(8, 8);
    *(uint64_u *)&local_60[8] = v4;
    *(uint32_u *)local_60 = 1;
    *(ptr_u *)v4 = v3;
    v5 = 1;
    do {
        v6 = v5 - 1;
        v7 = ((struct s_1401ef860_0 *)(*(ptr_u *)(*(uint64_u *)&local_60[8] + ((uint64_t)v6 << 3))));
        *(uint32_u *)&local_60[4] = v6;
        v8 = (struct s_14065e9a0_34 *)sub_1401ef860(v7, ((void *)(a1->f0x8_64 + 60)));
        if (v8 == NULL) goto continue_b7;
        v9 = (struct s_14065e9a0_35 *)sub_1401ef860(v7, ((void *)(a1->f0x8_64 + 88)));
        if (v9 == NULL) goto continue_b7;
        if ((uint32_t)sub_144f8a660(((struct class_14633c140 *)(*(uint64_u *)(v8->f0x8_64 + 24)))) != 0) goto continue_b7;
        if ((uint32_t)sub_144f8a660(((struct class_14633c140 *)(*(uint64_u *)(v9->f0x8_64 + 24)))) != 0) goto continue_b7;
        *(uint64_u *)&local_70[8] = v2 + 320;
        v10 = (struct class_146719210 *)sub_144f97130(24);
        v10->vt = ((struct class_146719210_vtbl *)((void *)&g_146719210));
        sub_140438820(((char *)((void *)v10)) + 8);
        v11 = (void *)(uint64_t)v10->vt;
        *(ptr_u *)local_70 = v10;
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))((struct class_146719210_vtbl *)v11)->vf2)(v10, v8, v9, 0)   == 0), 0)) {
            v10->vt->vf0_deleting_dtor(v10, 1);
        } else {
            sub_144c2fcf0(((struct s_140003fc0_0 *)(*(uint64_u *)&local_70[8])), local_70);
        }
        v12 = (struct class_146719210 *)sub_144f97130(24);
        v12->vt = ((struct class_146719210_vtbl *)((void *)&g_146719210));
        sub_140438820(((char *)((void *)v12)) + 8);
        v13 = (void *)(uint64_t)v12->vt;
        *(ptr_u *)local_70 = v12;
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))((struct class_146719210_vtbl *)v13)->vf2)(v12, v8, v9, 3)   == 0), 0)) {
            v12->vt->vf0_deleting_dtor(v12, 1);
        } else {
            sub_144c2fcf0(((struct s_140003fc0_0 *)(*(uint64_u *)&local_70[8])), local_70);
        }
    continue_b7:
        sub_14065f9a0(((struct s_14065f9a0_0 *)(local_60)), ((struct s_1402ad2d0_0 *)(v7)));
        v14 = *(uint32_u *)&local_60[4];
        v5 = v14;
    } while (v5 != 0);
    v15 = *(uint64_u *)&local_60[8];
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    v1 = sub_14515ada0(((struct s_140004b40_0 *)(*(uint64_u *)local_50)));
    return v1;
}

void class_14670cd30::vf40(uint64_t a2, uint32_t a3)
{
    void *v1, *v5, *v30, *v38;
    struct s_14065ebb0_32 *v2, *v12, *v14, *v39, *v41;
    uint64_t v3, v10, v13, v15, v28, v29, v40;
    uint8_t v4, v31, v32, v33, v34, v35, v36, v37;
    struct s_14065ebb0_34 *v6;
    uint32_t v7, v8, v16, v18, v20;
    bool v9, v17, v22, v26;
    struct s_140066b50_0 *v11;
    uint64_t v19, v21, v23, v24, v25;
    struct s_14065ebb0_33 *v27;
    uint8_t local_48[8];

    if (a3 != 1) {
        return;
    }
    if (*(uint32_u *)(this->f0x8_64 + 56) == 0) {
        return;
    }
    v1 = ((char *)((void *)this)) + 80;
    sub_145227d00(((struct s_1403805c0_0 *)(v1)), local_48);
    if (*(uint64_u *)local_48 == 0) {
        *(uint8_t *)local_48 = 0;
        v2 = (struct s_14065ebb0_32 *)this->f0x8_64;
        if (v2->f0x3c_8 != 1) {
            sub_1415819b0(((struct s_140ac4790_0 *)(*(uint64_u *)&g_14ab5ce10)), v2->f0x38_32, v2->f0x50_8, 0);
            return;
        }
        v3 = sub_1412bb860(((struct s_1401167c0_32 *)(*(uint64_u *)&g_14ab5ce10)), v2->f0x38_32, ((char *)((void *)this)) + 152, local_48);
        v4 = *(uint8_t *)local_48;
        if (((~(uint8_t)v3 | v4) & 1) == 0) {
            this->f0x99_8 = 1;
        } else if ((v4 & 1) != 0) {
            return;
        }
        v2 = (struct s_14065ebb0_32 *)this->f0x8_64;
        sub_1415819b0(((struct s_140ac4790_0 *)(*(uint64_u *)&g_14ab5ce10)), v2->f0x38_32, v2->f0x50_8, 0);
    } else {
        v5 = *(ptr_u *)(this->f0x8_64 + 72);
        if (v5 == NULL || *(uint32_u *)v5 == 0) {
            v6 = (struct s_14065ebb0_34 *)sub_14503fa30(((struct s_1403805c0_0 *)(v1)));
            if (v6 == NULL) {
                return;
            }
            v7 = *(uint32_u *)&g_14aaf3f28;
            for (;;) {
                if (__builtin_expect(!!((v7 & 0x10000ff) == 0), 1)) {
                    v8 = atomic_cas32((uint64_t)&g_14aaf3f28, v7, v7 | 0x1000000);
                    v9 = v7 == v8;
                    if (v7 != v8) {
                        v7 = v9 ? (uint64_t)v7 : (uint64_t)v8;
                        continue;
                    }
                    v10 = sub_144e6ea40(v6->f0x9c_32);
                    if (v10 == 0) {
                        sub_140465670(((struct s_14002cd70_36 *)(&g_14aaf3f28))); return;
                    }
                    v11 = (struct s_140066b50_0 *)sub_144e6e9f0(((void *)(v10)));
                    v12 = (struct s_14065ebb0_32 *)this->f0x8_64;
                    if (v12->f0x3c_8 == 1) {
                        v13 = sub_14044d3a0(v11, v12->f0x38_32);
                        v12 = (struct s_14065ebb0_32 *)this->f0x8_64;
                        if ((uint8_t)v13 != 0) {
                            this->f0x99_8 = 1;
                            this->f0x98_8 = (uint8_t)sub_140066b50(v11, v12->f0x38_32);
                            v12 = (struct s_14065ebb0_32 *)this->f0x8_64;
                        }
                    }
                    sub_143c3e180(v11, v12->f0x40_32, v12->f0x38_32, v12->f0x50_8, 0x8000);
                    v14 = (struct s_14065ebb0_32 *)this->f0x8_64;
                    if (v14->f0x3c_8 != 0 || v14->f0x3d_8 == 1) {
                        sub_145227d00(((struct s_1403805c0_0 *)(v1)), local_48);
                        sub_14065de60(((struct s_14065de60_0 *)(*(uint64_u *)local_48)), this);
                    }
                    sub_140465670(((struct s_14002cd70_36 *)(&g_14aaf3f28))); return;
                }
                v15 = v7;
                v16 = atomic_cas32((uint64_t)&g_14aaf3f28, v7, v7 + 0x10000);
                v17 = v7 == v16;
                if (v7 != v16) {
                    v7 = v17 ? v15 : (uint64_t)v16;
                    continue;
                }
                v18 = ((uint32_t)*(uint64_u *)&g_14aaf3f38 >> 7) & 0xffffff;
                if (v18 != 0) {
                    v19 = *(uint64_u *)&g_14aaf3f38;
                    v20 = v18;
                    for (;;) {
                        if (__builtin_expect(!!(v19 < 4294967296), 0)) {
                            pause();
                            v19 = *(uint64_u *)&g_14aaf3f38;
                        } else {
                            v21 = atomic_cas64((uint64_t)&g_14aaf3f38, (uint64_t)v19, (uint64_t)(v19 + -4294967296));
                            v22 = v19 == v21;
                            v23 = v22 ? v19 : v21;
                            if (v19 == v23) goto L_b39;
                            v19 = v23;
                        }
                        if (v20 == 1) break;
                        v20 = v20 - 1;
                    }
                }
                v24 = *(uint64_u *)&g_14aaf3f38;
                do {
                    *(uint64_u *)local_48 = v24;
                    for (; v24 <= 4294967295; v24 = *(uint64_u *)local_48) {
                        if ((uint8_t)sub_140006180(&g_14aaf3f38, 1, local_48) != 0) goto L_b39;
                    }
                    v25 = atomic_cas64((uint64_t)&g_14aaf3f38, (uint64_t)v24, (uint64_t)(v24 + -4294967296));
                    v26 = v24 == v25;
                    v24 = v26 ? v24 : v25;
                } while (*(uint64_u *)local_48 != (uint64_t)v24);
            L_b39:
                v7 = v15;
            }
        } else {
            v27 = (struct s_14065ebb0_33 *)sub_145228e00(((struct s_1403805c0_0 *)(v1)));
            if (v27 == NULL) {
                return;
            }
            v28 = sub_144d9fa40(v27->f0x9c_32);
            if (v28 == 0) {
                return;
            }
            v29 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3b18 << 1) * 3;
            v30 = (void *)(v28 + v29);
            v31 = *(uint8_t *)(((char *)(v30)) + 24);
            if (v31 != 30) {
                v32 = v31;
            } else {
                v33 = *(uint8_t *)(((char *)(v30)) + 25);
                if (v33 != 30) {
                    v32 = v33;
                } else {
                    v34 = *(uint8_t *)(((char *)(v30)) + 26);
                    if (v34 != 30) {
                        v32 = v34;
                    } else {
                        v35 = *(uint8_t *)(((char *)(v30)) + 27);
                        if (v35 != 30) {
                            v32 = v35;
                        } else {
                            v36 = *(uint8_t *)(((char *)(v30)) + 28);
                            if (__builtin_expect(!!(v36 != 30), 1)) {
                                v32 = v36;
                            } else {
                                v37 = *(uint8_t *)(((char *)(v30)) + 29);
                                if (v37 == 30) {
                                    return;
                                }
                                v32 = v37;
                            }
                        }
                    }
                }
            }
            v38 = *(ptr_u *)(v28 + ((uint64_t)v32 << 3) + 160);
            if (v38 == NULL) {
                return;
            }
            v39 = (struct s_14065ebb0_32 *)this->f0x8_64;
            v40 = ((uint64_t)*(uint32_u *)v39->f0x48_64 << 32) | v39->f0x38_32;
            if (v40 == 0) {
                return;
            }
            if (v39->f0x3c_8 == 1) {
                if ((uint8_t)sub_144ee4200(((struct s_1400716e0_0 *)(((char *)(v38)) + 168)), v40, ((char *)((void *)this)) + 152) != 0) {
                    this->f0x99_8 = 1;
                }
            }
            sub_144f7bd40(((struct s_1400716e0_0 *)(((char *)(v38)) + 168)), v40, *(uint8_t *)(this->f0x8_64 + 80), 2);
            v41 = (struct s_14065ebb0_32 *)this->f0x8_64;
            if (v41->f0x3c_8 != 0 || v41->f0x3d_8 == 1) {
                sub_145227d00(((struct s_1403805c0_0 *)(v1)), local_48);
                sub_14065de60(((struct s_14065de60_0 *)(*(uint64_u *)local_48)), this);
            }
        }
    }
    return;
}

uint64_t sub_14065ef70(uint64_t a1)
{
    struct s_14065ef70_32 *v1;
    uint32_t v2, v3, v4, v5;
    struct s_14065ef70_33 *v6;
    uint16_t v7;
    uint16_t v8;
    int64_t v9;

    v1 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)(((uint32_t)a1 >> 17) & 0x1f) << 3))));
    v2 = (uint32_t)a1 & 0x1ffff;
    v3 = v1->f0x30_32;
    v4 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    v5 = (v4 & v3) ^ v3;
    v6 = (struct s_14065ef70_33 *)((void * (*)(FD_ANYARGS))sub_145162130)(*(uint32_u *)((((((uint32_t)a1 >> 22) ^ ((v4 >> 17) & 0x3ff)) | v5) == 0 ? v2 * v1->f0x8_32 + v1->f0x0_64 : 0) + 156), (uint8_t)v5);
    if (v6 == NULL) {
        return (uint64_t)v6;
    }
    v7 = atomic_cas16((uint64_t)&v6->f0x56_16, 0xffff, 0xfffe);
    if (__builtin_expect(!!(v7 != 0xffff), 0)) {
        v8 = v6->f0x56_16;
        if (v8 == -2) {
            v6 = (struct s_14065ef70_33 *)(uint64_t)(uint16_t)v8;
        } else {
            v6 = (struct s_14065ef70_33 *)(uint64_t)(uint32_t)v8;
            *(uint64_u *)(*(uint64_u *)&g_1489681e8 + ((uint64_t)v6 << 3)) = a1;
        }
    } else {
        v9 = sub_14065f030(a1);
        v6->f0x56_16 = v9;
        v6->f0x58_8 = 1;
        v6 = (struct s_14065ef70_33 *)(uint64_t)v9;
    }
    return (uint64_t)v6;
}

int16_t sub_14065f030(uint64_t a1)
{
    int16_t v1;

    v1 = atomic_add16((uint64_t)&g_1489681f0, 1);
    *(uint64_u *)(*(uint64_u *)&g_1489681e8 + ((uint64_t)(uint32_t)v1 << 3)) = a1;
    return v1;
}

void sub_14065f050(struct s_14065f050_0 *a1, uint64_t a2)
{
    uint32_t v1, v5, v6, v9, v23;
    struct s_14065f050_33 *v2;
    uint64_t v3, v7, v8, v16, v26;
    struct s_14065f050_32 *v4, *v13, *v19, *v22;
    void *v10, *v11, *v15, *v21;
    struct s_1420cad50_1 *v12;
    struct s_144e7e5f0_0 *v14;
    struct s_14065f050_34 *v17;
    struct s_1420cad50_1 *v18;
    struct s_144e7e5f0_0 *v20;
    struct s_14065f050_36 *v24;
    struct s_14065f050_35 *v25;
    uint64_t local_98;
    uint8_t local_90[16];
    uint8_t local_80[20];
    uint8_t local_68[24];

    v1 = *(uint32_u *)(a1->f0x8_64 + 56);
    v2 = (struct s_14065f050_33 *)sub_140657dd0(a2, v1);
    v3 = sub_140657ad0(a1);
    a1->f0xa0_8 = 0;
    v4 = (struct s_14065f050_32 *)a1->f0x8_64;
    v5 = v4->f0x40_32;
    if (__builtin_expect(!!(v5 != 0), 0)) {
        if (v3 == 0) goto L_b2;
        v6 = v4->f0x4c_32;
        *(ptr_u *)&local_90[8] = local_80;
        *(uint64_u *)local_90 = 3;
        local_98 = (uint64_t)local_80;
        *(uint32_u *)&local_80[16] = 0;
        if (v6 == 0) {
            v7 = v5;
            goto L_b27;
        }
        v8 = v6;
    } else {
        v9 = v4->f0x4c_32;
        if (((v3 == 0) | (v9 == 0)) != 0) goto L_b2;
        *(ptr_u *)&local_90[8] = local_80;
        *(uint64_u *)local_90 = 3;
        local_98 = (uint64_t)local_80;
        *(uint32_u *)&local_80[16] = 0;
        v8 = v9;
    }
    v10 = (void *)v4->f0x50_64;
    v11 = ((char *)(v10)) + (v8 << 2);
    do {
        sub_14115bb90(((struct s_14115bab0_0 *)(local_90)), *(uint32_u *)v10);
        v10 = ((char *)(v10)) + 4;
    } while (v10 != v11);
    v7 = *(uint32_u *)(a1->f0x8_64 + 64);
L_b27:
    sub_1416c6d80(((struct s_1416c6d80_0 *)(local_68)), ((void *)(v3)), v7, ((uint64_t)(local_90)));
    v12 = (struct s_1420cad50_1 *)sub_14021d280(((struct s_14021d280_0 *)(local_68)));
    if (__builtin_expect(!!(v12 != NULL), 0)) {
        v13 = (struct s_14065f050_32 *)a1->f0x8_64;
        v14 = (struct s_144e7e5f0_0 *)sub_14065f580(((struct s_1401ef860_0 *)(v2)), ((char *)((void *)v13)) + 60, v12, v13->f0xc1_8);
        if (v14 != NULL) {
            sub_144e7e5f0(v14, 2, *(uint8_t *)(a1->f0x8_64 + 194));
            a1->f0xa0_8 = 1;
        }
    }
    v15 = *(ptr_u *)&local_68[16];
    if (__builtin_expect(!!(v15 != NULL), 0)) {
        VCALL(v15, 0)(v15, 1);
    }
    *(uint32_u *)&local_90[4] = 0;
    v16 = *(uint64_u *)&local_90[8];
    if (__builtin_expect(!!(((v16 == 0) | (local_98 == v16)) == 0), 0)) {
        sub_144d9c130(v16);
    }
    if ((a1->f0xa0_8 & 1) != 0) goto L_b10;
L_b2:
    *(uint8_t *)local_68 = 0;
    v17 = (struct s_14065f050_34 *)sub_1406580c0(a1, local_68);
    sub_14021d8c0(((struct s_14021d8c0_0 *)(local_90)), ((void *)(v3)), v17, 1);
    v18 = (struct s_1420cad50_1 *)sub_14021d280(((struct s_14021d280_0 *)(local_90)));
    if (v18 != NULL) {
        v19 = (struct s_14065f050_32 *)a1->f0x8_64;
        v20 = (struct s_144e7e5f0_0 *)sub_14065f580(((struct s_1401ef860_0 *)(v2)), ((char *)((void *)v19)) + 60, v18, v19->f0xc1_8);
        if (v20 != NULL) {
            sub_144e7e5f0(v20, 2, *(uint8_t *)(a1->f0x8_64 + 194));
            a1->f0xa0_8 = 1;
        }
    }
    if (v17 != NULL && *(uint8_t *)local_68 != 0) {
        VCALL(v17, 0)(v17, 1);
    }
    v21 = *(ptr_u *)local_80;
    if (v21 != NULL) {
        VCALL(v21, 0)(v21, 1);
    }
L_b10:
    v22 = (struct s_14065f050_32 *)a1->f0x8_64;
    if (__builtin_expect(!!(v22->f0x68_8 == 1), 0)) {
        v23 = v22->f0x6c_32;
        if (v1 != v23) {
            v24 = (struct s_14065f050_36 *)sub_140657dd0(a2, v23);
            if ((uint8_t)sub_140299090(((void *)(v2->f0x70_64))) == 0 && v24->f0x70_64 != (uint64_t)v2) {
                sub_144372970(v2, ((struct s_1400189b0_35 *)(v24)));
            }
        }
    }
    if (a1->f0xa0_8 != 1) {
        return;
    }
    sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)a1)) + 80)), local_90);
    v25 = ((struct s_140380600_32 *)(*(ptr_u *)local_90));
    if (v25 != NULL) {
        v26 = VCALL(v25, 17)(v25);
        if (__builtin_expect(!!(v1 != 0 && (uint8_t)v26 != 0), 0)) {
            v25->f0x318_32 = v1;
        }
    }
    return;
}

void sub_14065f320(struct s_14065f320_0 *a1, struct s_14065f320_1 *a2, void *a3, void *a4)
{
    uint32_t v1;
    struct s_14065f320_32 *v2;
    uint64_t v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38;
    uint8_t local_a8[64];

    *(uint128_t *)a2 = *(uint128_t *)a3;
    VCALL(a4, 37)(a4, local_a8);
    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = (struct s_14065f320_32 *)a1->f0x8_64;
    v3 = (uint64_t)v1 << 6;
    do {
        if (v2->f0xc_8 == 1) {
            v4 = a2->f0x0_32;
            v5 = *(uint128_t *)&local_a8[48];
            v6 = a2->f0x4_32;
            v7 = a2->f0x8_32;
            v8 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v9 = v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)&local_a8[32], v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)&local_a8[16], v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)local_a8, v5)));
            v10 = v_shuffle32x4(v9, v5, 0, 1, 2, 7);
            v11 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v8), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v8, v8), v10));
            v12 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v11));
            v13 = v_shuffle32x4(v_shuffle32x4(v9, v_fmuladd32x4(v_fneg32x4(v11), u128(0x4200000042000000, 0x4200000042000000), v10), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v5), 0, 1, 2, 7);
            v14 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v13, v13, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle64x2(v14, v14, 1, 3), 0x4200000042000000, v13);
        }
        sub_140899150(v2, a2);
        if (v2->f0xc_8 == 1) {
            v15 = *(uint128_t *)&local_a8[32];
            v16 = *(uint128_t *)&local_a8[16];
            v17 = *(uint128_t *)&local_a8[48];
            v18 = *(uint128_t *)local_a8;
            v19 = v_shuffle32x4(v16, v16, 2, 0, 5, 7);
            v20 = v_shuffle32x4(v15, v15, 1, 2, 4, 7);
            v21 = v_shuffle32x4(v15, v15, 2, 0, 5, 7);
            v22 = v_shuffle32x4(v16, v16, 1, 2, 4, 7);
            v23 = v_fadd32x4(v_shuffle32x4(v16, v_shuffle32x4(v15, v16, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v24 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v17, v17, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v25 = v_shuffle32x4(v18, v18, 1, 2, 4, 7);
            v26 = v_shuffle32x4(v18, v18, 2, 0, 5, 7);
            v27 = v_fmuladd32x4(v_fneg32x4(v22), v26, v_fmul32x4(v25, v19));
            v28 = v_fmuladd32x4(v_fneg32x4(v25), v21, v_fmul32x4(v20, v26));
            v29 = v_fmuladd32x4(v_fneg32x4(v20), v19, v_fmul32x4(v21, v22));
            v30 = v_shuffle32x4(v_fmul32x4(v27, v15), 0, 0, 1, 2, 7);
            v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
            v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
            v33 = rcpps(v32);
            v34 = v_shuffle32x4(v28, 0, 0, 4, 1, 5);
            v35 = v_fmul32x4(v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v24, v24, 1, 3), 0x4200000042000000, v17), *(uint128_u *)a2), v_fmuladd32x4(v_fmuladd32x4(v33, v32, u128(0xbf800000bf800000, 0xbf800000bf800000)), v33, v_fneg32x4(v33)));
            v36 = v_shuffle32x4(v29, v27, 0, 4, 1, 5);
            v37 = (uint32_t)v35;
            v38 = rcpps(v23);
            *(uint128_t *)a2 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v29, v27, 2, 6, 3, 7), v_shuffle32x4(v28, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v35, v35, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v36, v34, 2, 6, 3, 7), v_shuffle32x4(v35, v35, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_shuffle32x4(v36, v34, 0, 4, 1, 5))))), v_fmuladd32x4(v_fmuladd32x4(v38, v23, u128(0xbf800000bf800000, 0xbf800000bf800000)), v38, v_fneg32x4(v38)));
        }
        v2 = ((struct s_14065f320_32 *)(((char *)((void *)v2)) + 64));
        v3 = v3 - 64;
    } while (v3 != 0);
    return;
}

void *sub_14065f580(struct s_14065f580_0 *a1, void *a2, struct s_1420cad50_1 *a3, uint8_t a4)
{
    uint64_t rbp;
    struct s_14065f580_32 *v1;
    struct s_140004b40_0 *v2;
    uint32_t v3, v4, v5, v18;
    void *v6, *v7, *v10, *v11, *v15;
    uint64_t v8, v9, v12, v13, v16, v17;
    struct s_14052f5c0_0 *v14;
    uint32_t local_4c;
    uint64_t local_48;

    if (__builtin_expect(!!(*(uint32_u *)a2 != 0), 1)) {
        v1 = (struct s_14065f580_32 *)sub_14436af80(a1, a2);
        if (v1 == NULL) {
            v2 = ((struct s_140004b40_0 *)(((char *)((void *)a1)) + 80));
            sub_140004b40(v2);
            v1 = (struct s_14065f580_32 *)sub_144e96700(((struct s_141035750_0 *)(&g_149aaef48)));
            if (__builtin_expect(!!(v1 == NULL), 0)) {
                v1 = (struct s_14065f580_32 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 64, 16);
                if (v1 != NULL) {
                    sub_14436b000(v1, a1, *(uint32_u *)a2, a3);
                }
            } else {
                sub_14436b000(v1, a1, *(uint32_u *)a2, a3);
            }
            v3 = a1->f0x24_32;
            if (__builtin_expect(!!(v3 == a1->f0x20_32), 0)) {
                v4 = (v3 > 1 ? v3 >> 1 : 1) + v3;
                local_4c = v4;
                if (__builtin_expect(!!(v4 < 5), 0)) {
                    v5 = v3;
                    v6 = ((char *)((void *)a1)) + 48;
                } else {
                    v6 = (void *)sub_144d9c140(8, (uint64_t)v4 << 3);
                    v5 = a1->f0x24_32;
                }
                if (v5 != 0) {
                    v7 = (void *)a1->f0x28_64;
                    v8 = (uint64_t)v5 << 3;
                    v9 = 0;
                    do {
                        v10 = ((char *)(v6)) + v9;
                        if (__builtin_expect(!!(v10 != NULL), 0)) {
                            v11 = ((char *)(v7)) + v9;
                            v12 = *(uint64_u *)v11;
                            *(uint64_u *)v11 = 0;
                            *(uint64_u *)v10 = v12;
                        }
                        v9 = v9 + 8;
                    } while (v8 != v9);
                    v13 = 0;
                    do {
                        v14 = ((struct s_14052f5c0_0 *)(*(ptr_u *)(((char *)(v7)) + v13)));
                        if (v14 == NULL) goto continue_b26;
                        local_48 = v8;
                        sub_14052f5c0(v14);
                        if (__builtin_expect(!!((uint8_t)sub_144eca830(((struct s_140435860_1 *)(&g_149aaef48)), ((uint64_t)(v14))) == 0), 0)) {
                            sub_140093420(sub_144fc99c0(0, 0), ((uint64_t)(v14)));
                        } else {
                            sub_144eca860(((struct s_14033ded0_1 *)(&g_149aaef48)), v14);
                        }
                    continue_b26:
                        v13 = v13 + 8;
                    } while (v8 != v13);
                }
                v15 = (void *)a1->f0x28_64;
                if (((v15 == NULL) | ((uint64_t)a1 + 48 == (uint64_t)v15)) == 0) {
                    sub_144d9c130(((uint64_t)(v15)));
                }
                a1->f0x28_64 = (uint64_t)v6;
                a1->f0x20_32 = v4;
                v16 = a1->f0x24_32;
            } else {
                v16 = v3;
                v6 = (void *)a1->f0x28_64;
            }
            v17 = (uint32_t)v16;
            a1->f0x24_32 = v16 + 1;
            if (v6 == NULL) {
                v1 = ((struct s_140344f00_0 *)(*(ptr_u *)(((char *)(v6)) + (v17 << 3))));
            } else {
                *(ptr_u *)(((char *)(v6)) + (v17 << 3)) = v1;
            }
            if ((uint32_t)sub_144db6ef0(*(uint32_u *)(v1->f0x8_64 + 32)) == 0) {
                sub_144e7e5f0(v1, 0, 1);
                sub_144e7b8c0(((struct s_144e7b820_0 *)(a1)), 1, 1);
            }
        } else {
            sub_1420cad50(v1, a3);
            sub_140344f00(v1);
            v18 = (rbp & 0xffffffffffffff00) | v1->f0x38_8;
            if ((uint8_t)sub_140005970(v18) != 0) {
                sub_144e7b8c0(((struct s_144e7b820_0 *)(a1)), 1, 1);
                v18 = (rbp & 0xffffffffffffff00) | v1->f0x38_8;
            }
            if ((uint8_t)sub_144e07ba0((uint8_t)v18, 4) == 0) {
                sub_144e7e5f0(v1, 1, a4);
                return (void *)v1;
            }
            sub_144e7e5f0(v1, 4, 0);
            v2 = ((struct s_140004b40_0 *)(((char *)((void *)a1)) + 80));
            sub_140004b40(v2);
            sub_14436b0a0(a1);
        }
        sub_144d9dab0(v2);
        sub_144e7e5f0(v1, 1, a4);
        return (void *)v1;
    }
    return NULL;
}

__regs_t class_146705a30::vf66(void *a2, uint64_t a3, uint64_t a4, uint64_t x1)
{
    uint32_t v1;
    void *v2, *v6, *v7;
    float v3;
    uint128_t v4, v8, v9;
    uint64_t v5;
    uint32_t local_3c;

    v1 = this->f0x150_32;
    if ((int16_t)v1 >= 0) {
        v2 = (void *)sub_145229410(((struct s_140188290_32 *)(this->f0xa0_64)), __noarg, __noarg, ((void *)(a4)));
        v3 = f32_max_x86(0.0f, *(float_u *)(this->f0x8_64 + 88));
        VCALL(v2, 4)(v2,   &v4);
        return __tailcall(sub_14065f920(this, (uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v4)) & (uint128_t)as_u32(v3 / as_f32((uint32_t)v4))));
    }
    local_3c = 0;
    if ((v1 >> 16) & 1) {
        v5 = sub_1404c8fd0(((struct class_14633aab0 *)(*(uint64_u *)(this->f0x158_64 + 80))), 0x82d32a3c, &local_3c, 0);
    } else {
        v6 = (void *)this->vt->vf57(this);
        if (v6 == NULL) goto L_b8;
        v5 = sub_144a4d420(v6, &local_3c);
    }
    if ((uint8_t)v5 != 0) {
        return __regs(  v5,   local_3c);
    }
L_b8:
    v7 = (void *)sub_145229410(((struct s_140188290_32 *)(this->f0xa0_64)), __noarg, __noarg, ((void *)(__noarg)));
    ((void (*)(FD_ANYARGS))sub_140384c60)(this,   &v8);
    v5 = VCALL(v7, 4)(v7,   &v9);
    return __regs(  v5,   (uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v9)) & insert128(v8, as_u32(as_f32((uint32_t)v8) / as_f32((uint32_t)v9)), 0, 32));
}

void sub_14065f920(struct class_146705a30 *a1, uint32_t a2)
{
    uint128_t v1;

    if (__builtin_expect(!!(a1->f0x140_64 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_1452cb890)(((char *)((void *)a1)) + 320, a2,   &v1);
        if (as_f32((uint32_t)v1) > 0.0f) {
            sub_1451cf660(((struct s_140014c60_0 *)(((char *)((void *)a1)) + 320)), __noarg, 1);
        }
    }
    return;
}

void sub_14065f9a0(struct s_14065f9a0_0 *a1, struct s_14065f9a0_1 *a2)
{
    uint32_t v1, v2, v4;
    uint64_t v3, v5;
    void *v6;

    v1 = 0;
    for (;;) {
        v2 = a2->f0x7c_32;
        if (v1 >= v2) break;
        v3 = ((uint64_t)(sub_1409a68c0(v2, ((void *)(a2->f0x80_64)), v1)));
        v4 = a1->f0x4_32;
        if (v4 != a1->f0x0_32) {
            v5 = v4;
        } else {
            sub_140fdaec0(a1, (v4 > 1 ? v4 >> 1 : 1) + v4);
            v5 = a1->f0x4_32;
        }
        v6 = (void *)a1->f0x8_64;
        a1->f0x4_32 = v5 + 1;
        *(uint64_u *)(((char *)(v6)) + ((uint64_t)(uint32_t)v5 << 3)) = v3;
        v1 = v1 + 1;
    }
    return;
}
