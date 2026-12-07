#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_1400461f0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140051bc0.h"
#include "americas/src/sub_story/game/physics/physics_1400546e0.h"
#include "americas/src/sub_story/game/physics/physics_140054df0.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/physics/physics_140065ec0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/audio/audio_1400792d0.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/network/network_14011a7b0.h"
#include "americas/src/sub_story/game/system/system_14011ca90.h"
#include "americas/src/sub_story/game/system/system_14011cb40.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_140134770.h"
#include "americas/src/sub_story/game/renderer/renderer_140136120.h"
#include "americas/src/sub_story/game/renderer/renderer_140137420.h"
#include "americas/src/sub_story/game/audio/audio_14013b5a0.h"
#include "americas/src/sub_story/game/task/ai_140140f80.h"
#include "americas/src/sub_story/game/task/ai_1401412a0.h"
#include "americas/src/sub_story/game/physics/physics_14016a240.h"
#include "americas/src/sub_story/game/script/script_140196dd0.h"
#include "americas/src/sub_story/game/peds/peds_1401a3710.h"
#include "americas/src/sub_story/game/peds/peds_1401acb70.h"
#include "americas/src/sub_story/game/vfx/vfx_1401d89d0.h"
#include "americas/src/sub_story/game/physics/physics_1401d94a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/physics/physics_1401e6ba0.h"
#include "americas/src/sub_story/game/system/system_1401f17e0.h"
#include "americas/src/sub_story/game/system/system_1401f1940.h"
#include "americas/src/sub_story/game/system/system_1401f4640.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/peds/peds_14020ab20.h"
#include "americas/src/sub_story/game/peds/peds_1402264d0.h"
#include "americas/src/sub_story/game/peds/peds_140233830.h"
#include "americas/src/sub_story/game/peds/peds_14023cb90.h"
#include "americas/src/sub_story/game/task/ai_1402ec830.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d2380.h"
#include "americas/src/sub_story/game/camera/camera_140494cd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dcc20.h"
#include "americas/src/sub_story/game/renderer/renderer_1406082d0.h"
#include "americas/src/sub_story/game/system/system_14067e4c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1406b92a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1407a01a0.h"
#include "americas/src/sub_story/game/camera/camera_140808f30.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2e250.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8c070.h"
#include "americas/src/sub_story/game/peds/peds_140bb2440.h"
#include "americas/src/sub_story/game/physics/physics_140c52380.h"
#include "americas/src/sub_story/game/renderer/renderer_140efad30.h"
#include "americas/src/sub_story/game/audio/audio_141078090.h"
#include "americas/src/sub_story/game/system/system_1410a3130.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/physics/physics_141e09ac0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f8f2e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f8f400.h"
#include "americas/src/sub_story/game/renderer/renderer_141f8fc80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f8fca0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f8fcf0.h"
#include "americas/src/sub_story/game/renderer/renderer_14202e660.h"
#include "americas/src/sub_story/game/renderer/renderer_1425d33f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1425da060.h"
#include "americas/src/sub_story/game/renderer/renderer_1425e6980.h"
#include "americas/src/sub_story/game/renderer/renderer_1425ef750.h"
#include "americas/src/sub_story/game/renderer/renderer_1428df390.h"
#include "americas/src/sub_story/game/renderer/renderer_1428eb6a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14290b490.h"
#include "americas/src/sub_story/game/renderer/renderer_1432857e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14329d660.h"
#include "americas/src/sub_story/game/renderer/renderer_14335a6c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14336b7a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14336b810.h"
#include "americas/src/sub_story/game/renderer/renderer_14336b940.h"
#include "americas/src/sub_story/game/renderer/renderer_14336d5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14336d610.h"
#include "americas/src/sub_story/game/renderer/renderer_14336d9f0.h"
#include "americas/src/sub_story/game/renderer/renderer_143564c70.h"
#include "americas/src/sub_story/game/renderer/renderer_14359e9d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1439c8950.h"
#include "americas/src/sub_story/game/renderer/renderer_1439d0700.h"
#include "americas/src/sub_story/game/renderer/renderer_1439f4620.h"
#include "americas/src/sub_story/game/task/ai_144056430.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/task/ai_144d9d8a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9ed60.h"
#include "americas/src/sub_story/game/peds/peds_144da2350.h"
#include "americas/src/sub_story/game/peds/peds_144da28d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/system/system_144dacd70.h"
#include "americas/src/sub_story/game/scene/scene_144db7bf0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e332b0.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/audio/audio_144e58060.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/audio/audio_144e68450.h"
#include "americas/src/sub_story/game/renderer/renderer_144e77710.h"
#include "americas/src/sub_story/game/audio/audio_144e7d5e0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/system/system_144e9e0a0.h"
#include "americas/src/sub_story/game/audio/audio_144eab9d0.h"
#include "americas/src/sub_story/game/audio/audio_144ebf770.h"
#include "americas/src/sub_story/game/scene/scene_144efce30.h"
#include "americas/src/sub_story/game/scene/scene_144efd1d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16940.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/renderer/renderer_144f46280.h"
#include "americas/src/sub_story/game/network/network_144f51b50.h"
#include "americas/src/sub_story/game/physics/physics_144f56f90.h"
#include "americas/src/sub_story/game/physics/physics_144f57850.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/scene/scene_144f809d0.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"
#include "americas/src/sub_story/game/audio/audio_144f87be0.h"
#include "americas/src/sub_story/game/streaming/streaming_144f90330.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_144f9e2b0.h"
#include "americas/src/sub_story/game/frontend/frontend_144fab310.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/stats/stats_144fc3e60.h"
#include "americas/src/sub_story/game/physics/physics_144fc59d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450021f0.h"
#include "americas/src/sub_story/game/system/system_14501e9e0.h"
#include "americas/src/sub_story/game/peds/peds_145047c40.h"
#include "americas/src/sub_story/game/renderer/renderer_14504c1b0.h"
#include "americas/src/sub_story/game/peds/peds_145070890.h"
#include "americas/src/sub_story/game/network/network_145088850.h"
#include "americas/src/sub_story/game/network/network_145097680.h"
#include "americas/src/sub_story/game/peds/peds_1450af8d0.h"
#include "americas/src/sub_story/game/peds/peds_1450ec560.h"
#include "americas/src/sub_story/game/peds/peds_1450ec910.h"
#include "americas/src/sub_story/game/peds/peds_1450ecc40.h"
#include "americas/src/sub_story/game/peds/peds_1450ecfd0.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"
#include "americas/src/sub_story/game/peds/peds_1450ed730.h"
#include "americas/src/sub_story/game/peds/peds_1450ed770.h"
#include "americas/src/sub_story/game/physics/physics_145185ae0.h"
#include "americas/src/sub_story/game/peds/peds_1451a1110.h"
#include "americas/src/sub_story/game/peds/peds_1451b40d0.h"
#include "americas/src/sub_story/game/system/system_1451fb610.h"
#include "americas/src/sub_story/game/scene/scene_1451fccf0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452053d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145216f90.h"
#include "americas/src/sub_story/game/task/ai_145220e10.h"
#include "americas/src/sub_story/game/renderer/renderer_14523b600.h"
#include "americas/src/sub_story/game/renderer/renderer_14529c130.h"
#include "americas/src/sub_story/game/renderer/renderer_1452febe0.h"
#include "americas/src/sub_story/game/network/network_145347f80.h"
#include "americas/src/sub_story/game/scene/scene_1453af8b0.h"
#include "americas/src/sub_story/game/script/script_1453c6320.h"
#include "americas/src/sub_story/game/system/system_1453e1140.h"
#include "americas/src/sub_story/game/peds/peds_1453fb7b0.h"
#include "americas/src/sub_story/game/peds/peds_145408670.h"
#include "americas/src/sub_story/game/physics/physics_145451e10.h"
#include "americas/src/sub_story/game/renderer/renderer_145551a40.h"
#include "americas/src/sub_story/game/physics/physics_1455be290.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/network/network_1456a2c20.h"
#include "americas/src/sub_story/game/peds/peds_1456abf80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d8940.h"
#include "americas/src/sub_story/game/streaming/streaming_145abfd10.h"
#include "americas/src/sub_story/game/renderer/renderer_145b68e80.h"
#include "americas/src/sub_story/game/renderer/renderer_145b68eb0.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd64b0.h"
#include "americas/src/sub_story/game/scene/scene_145d159a0.h"
#include "americas/src/sub_story/game/stats/stats_145ebe6f0.h"

int8_t sub_140229980(void)
{
    sub_144fab4b0(16);
    ((void (*)(FD_ANYARGS))sub_1402299b0)(16);
    sub_144da28d0(16);
    return 1;
}

void sub_1402299b0(void)
{
    sub_14022ad90();
    sub_140229ae0();
    sub_140229bd0();
    sub_140229b00();
    sub_140229a70();
    sub_140229d50();
    sub_14022c070();
    sub_14022a860();
    sub_14022bd00();
    sub_140229ac0();
    sub_14022cba0();
    sub_14022a3b0();
    sub_14022aee0();
    sub_1450ed770();
    sub_1450ecc40();
    sub_140229c20();
    sub_140229c60();
    sub_14022b7a0();
    sub_140229aa0();
    sub_140229cf0();
    sub_14022d310(((struct s_14022d310_0 *)(*(uint64_u *)&g_1492d7930)));
    sub_140229e60();
    sub_14022a2a0();
    sub_140229b90();
    sub_140229a80();
    sub_1450ecfd0();
    sub_14022a740(*(uint8_t *)(*(uint64_u *)&g_148fdc570 + 28));
    ((struct class_1463def08 *)(*(uint64_u *)&g_148fdc570))->sub_140229dc0();
    sub_140229b30(); return;
}

void sub_140229a70(void)
{
    sub_1450ec910(*(uint8_t *)&g_14849fb7e); return;
}

void sub_140229a80(void)
{
    struct s_140231120_0 *v1;

    v1 = ((struct s_140231120_0 *)(*(ptr_u *)&g_148f05d50));
    if (v1 != NULL) {
        sub_140231120(v1); return;
    }
    return;
}

void sub_140229aa0(void)
{
    *(uint128_t *)&g_147676750 = *(uint128_t *)&g_148d7a9e0;
    return;
}

void sub_140229ac0(void)
{
    *(v256_u *)&g_148fcfbd0 = *(v256_u *)&g_148fcfbb0;
    return;
}

void sub_140229ae0(void)
{
    uint8_t v1;

    *(uint32_u *)&g_147658348 = *(uint32_u *)&g_147658340;
    v1 = *(uint8_t *)&g_147658345;
    *(uint8_t *)&g_14765834c = v1;
    return;
}

void sub_140229b00(void)
{
    memcpy(&g_14ab4a400, &g_14ab48d40, 5824);
    sub_140229ca0(); return;
}

void sub_140229b30(void)
{
    uint64_t v1;
    uint8_t v2;

    if (__builtin_expect(!!((uint8_t)sub_140229b60() == 0), 0)) {
        v1 = sub_144dacd70();
        v2 = (uint8_t)v1 | *(uint8_t *)&g_14876a0c8;
    } else {
        v2 = 0;
    }
    *(uint8_t *)&g_14876a0c8 = v2;
    return;
}

int32_t sub_140229b60(void)
{
    if ((uint8_t)sub_144f46280() != 0) {
        return 0;
    }
    return sub_140229b80();
}

int8_t sub_140229b80(void)
{
    return *(uint8_t *)(*(uint64_u *)&g_14876a0d0 + 1875);
}

void sub_140229b90(void)
{
    if ((uint8_t)sub_140229bc0() == 0 || *(uint8_t *)&g_14999b440 != 1) {
        return;
    }
    sub_1450ec560();
    sub_14022a4d0(); return;
}

int8_t sub_140229bc0(void)
{
    return *(uint8_t *)&g_1484db788;
}

void sub_140229bd0(void)
{
    void *v1;
    uint8_t local_28[24];

    v1 = *(ptr_u *)&g_149c3b740;
    sub_144f2b0e0(local_28);
    sub_140229c00(((struct class_14641ce20 *)(v1)), local_28, 1);
    return;
}

void sub_140229c00(struct class_14641ce20 *a1, void *a2, uint8_t a3)
{
    *(uint128_t *)(((char *)((void *)a1)) + ((uint32_t)a3 << 4) + 32) = *(uint128_t *)a2;
    return;
}

void sub_140229c20(void)
{
    memcpy(&g_14765edf0, &g_1484dcf10, 144);
    *(uint32_u *)&g_14765ee80 = (uint32_t)sub_144e580f0();
    *(uint32_u *)&g_14765ee84 = (uint32_t)sub_144e580b0();
    return;
}

void sub_140229c60(void)
{
    *(uint8_t *)&g_14765f66c = (*(uint8_t *)&g_14765f66c & 0xf8) | *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2560) | 6;
    *(uint8_t *)&g_14765f66d = *(uint32_u *)(((uint64_t (*)(FD_ANYARGS))sub_14504c1b0)(__noarg)   + 104) == 3;
    return;
}

void sub_140229ca0(void)
{
    *(v256_u *)&g_14a15e1e0 = *(v256_u *)&g_14a15e160;
    *(v256_u *)&g_14a15e1c0 = *(v256_u *)&g_14a15e140;
    *(v256_u *)&g_14a15e1a0 = *(v256_u *)&g_14a15e120;
    *(v256_u *)&g_14a15e180 = *(v256_u *)&g_14a15e100;
    return;
}

void sub_140229cf0(void)
{
    uint64_t v1;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    *(uint128_t *)&g_14763b910 = 0;
    v1 = ((uint64_t)(sub_1402ec830()));
    if (v1 != 0) {
        local_48 = *(uint128_t *)(v1 + 112);
        sub_144dc3790(&local_48, &local_28);
        sub_144f2b0e0(&local_38);
        *(uint128_t *)&g_14763b910 = v_fsub32x4(local_28, local_38);
    }
    return;
}

void sub_140229d50(void)
{
    if (__builtin_expect(!!(*(uint8_t *)&g_148554a74 == 0), 0)) {
        memcpy(&g_148558220, g_148552260 + (int64_t)*(int32_u *)&g_14a210d10 * 5120, 5120);
        memcpy(&g_148559620, &g_148551660, 3072);
    }
    *(uint16_u *)&g_14855a220 = 1;
    *(uint8_t *)&g_14855a222 = 0;
    return;
}

void class_1463def08::sub_140229dc0()
{
    uint64_t local_18;

    if (__builtin_expect(!!(this->f0x340_64 != 0), 0)) {
        if ((this->f0xc_8 & 1) != 0) {
            local_18 = 0;
            this->f0x3b4_32 = 0;
            this->f0x3c4_32 = 0;
            sub_144f90330(((char *)((void *)this)) + 944, ((char *)((void *)this)) + 960, 0, this->f0x34_32, this->f0x38_32, ((uint64_t)(&local_18)), this->f0xe_8, 0, 0, 0);
            this->f0x30_32 = this->f0x3b4_32;
            this->f0x28_64 = local_18;
        }
    }
    return;
}

void sub_140229e60(void)
{
    uint8_t v1, v2, v4, v5, v7, v8;
    uint64_t v3;
    uint128_t v6;

    if (__builtin_expect(!!(*(uint8_t *)&g_14abbe2e0 != 0), 0)) {
        v1 = *(uint8_t *)&g_148570250 | 2;
    } else if ((uint8_t)sub_144f7b6a0() != 0) {
        v1 = *(uint8_t *)&g_148570250 | 2;
    } else {
        v1 = (*(uint8_t *)&g_148570250 & 0xfd) | (*(uint8_t *)&g_14abbe2e1 << 1);
    }
    v2 = (v1 & 0xee) | ((uint8_t)sub_1451b40d0() << 4);
    v3 = sub_144dacd70();
    v4 = (uint8_t)v3 | v2;
    v5 = *(uint8_t *)&g_1475311d0 & 1;
    *(uint8_t *)&g_148570250 = v4;
    if (__builtin_expect(!!(v5 == 0), 0)) {
        ((int32_t (*)(FD_ANYARGS))sub_145408670)(  &v6);
        v7 = *(uint8_t *)&g_148570250;
        v8 = (as_f32((uint32_t)v6) > 0.0f) << 2;
    } else {
        v7 = v4;
        v8 = 4;
    }
    *(uint8_t *)&g_148570250 = (*(uint8_t *)&g_149e526a4 << 3) | ((v7 & 0xf3) | v8);
    sub_140229f90();
    sub_14022a010();
    sub_14022f030();
    sub_140229f20();
    sub_14022fbc0();
    sub_14022aac0();
    sub_14022b530(); return;
}

void sub_140229f20(void)
{
    uint128_t v1;

    if (__builtin_expect(!!((uint8_t)sub_140229f70() == 0), 1)) {
        return;
    }
    if (*(uint64_u *)&g_148617b58 == 0 || *(uint32_u *)&g_148617b68 > *(uint32_u *)&g_148617b64) {
        v1 = 0x3f800000;
    } else {
        v1 = sub_14336e5d0(*(uint32_u *)&g_14abbef50);
    }
    sub_14336e670(v1); return;
}

int8_t sub_140229f70(void)
{
    uint8_t v1;

    v1 = *(uint8_t *)(((char *)(sub_140230ff0())) + 16);
    return v1;
}

void sub_140229f90(void)
{
    int32_t v1;
    void *v2;
    uint64_t v3, v4;

    v1 = (uint32_t)sub_14022a000();
    *(uint32_u *)&g_149164080 = v1;
    if (__builtin_expect(!!(v1 < 1), 0)) {
        v2 = NULL;
    } else {
        v3 = v1 * 80;
        v2 = (void *)sub_144e333d0(v3, 0, 1, 0);
        memcpy(v2, &g_149f36200, v3);
    }
    v4 = *(uint64_u *)&g_149fd6294;
    *(ptr_u *)&g_149164078 = v2;
    *(uint64_u *)&g_149164084 = v4;
    sub_14022a620(); return;
}

int32_t sub_14022a000(void)
{
    return *(uint32_u *)&g_149f361f4;
}

uint64_t sub_14022a010(void)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v8;
    v256_t v5, v6;
    void *v7;

    v1 = (uint32_t)sub_14022a0b0();
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = ((uint64_t)(sub_144e333d0((int64_t)(int32_t)(v1 * 96), 0, 1, 0)));
        *(uint64_u *)&g_148759790 = v2;
        v3 = ((uint64_t)v1 << 5) + ((uint64_t)v1 << 6);
        v4 = 0;
        do {
            v5 = *(v256_u *)(g_14999f620 + v4);
            v6 = *(v256_u *)(g_14999f640 + v4);
            v7 = (void *)(v2 + v4);
            *(v256_u *)(((char *)(v7)) + 64) = *(v256_u *)(g_14999f660 + v4);
            *(v256_u *)(((char *)(v7)) + 32) = v6;
            *(v256_u *)v7 = v5;
            v4 = v4 + 96;
        } while (v3 != v4);
        v8 = v1;
    } else {
        *(uint64_u *)&g_148759790 = 0;
        v8 = 0;
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14022a0c0)(v8)));
}

int32_t sub_14022a0b0(void)
{
    return *(uint32_u *)&g_1499a2620;
}

void sub_14022a0c0(uint32_t a1)
{
    *(uint32_u *)&g_1499a2624 = a1;
    return;
}

void sub_14022a0d0(struct s_14022a0d0_0 *a1)
{
    void *v1, *v2, *v5, *v11, *v15, *v17, *v21;
    uint32_t v3, v6, v7, v8, v9, v10, v13, v14, v16, v18, v19, v20, v22, v25;
    uint64_t v4, v23, v24;
    uint128_t v12;
    uint32_t local_34;
    uint8_t local_30[17];

    v1 = (void *)sub_144e333d0(372, 4, 1, 1);
    a1->f0xd08_64 = (uint64_t)v1;
    memcpy(v1, ((char *)((void *)a1)) + 2256, 372);
    v2 = (void *)sub_144e333d0(a1->f0xcdc_32 << 7, 4, 1, 1);
    a1->f0xd10_64 = (uint64_t)v2;
    v3 = a1->f0xcdc_32;
    v4 = v3 << 7;
    if (v3 == 0) {
        v5 = NULL;
    } else {
        v5 = (void *)a1->f0xce0_64;
    }
    memcpy(v2, v5, v4);
    a1->f0xd18_64 = ((uint64_t)(sub_144e333d0(256, 4, 1, 1)));
    v6 = a1->f0xd38_32;
    v7 = *(uint32_u *)&g_1487b3390 - 1;
    local_34 = v6;
    v8 = ((v6 >> 16) ^ v6) * 0x85ebca6b;
    v9 = ((v8 >> 13) ^ v8) * 0xc2b2ae35;
    v10 = (v9 >> 16) ^ v9;
    v11 = *(ptr_u *)&g_1487b3398;
    v12 = (uint8_t)v10 & 0x7f;
    v13 = v10 >> 7;
    for (;;) {
        v14 = v13 & v7;
        v15 = ((char *)(v11)) + (uint64_t)v14 * 4176;
        v16 = movemask8x16(v_eq8x16(v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), *(uint128_u *)v15));
        if (v16 == 0) goto continue_14022a26a;
        v17 = ((char *)(v15)) + 16;
        v18 = (uint16_t)v16;
        do {
            v19 = ctz32(v18);
            if (*(uint32_u *)(((char *)(v17)) + ((v19 << 8) + ((uint64_t)v19 << 2))) != v6) goto continue_14022a263;
            sub_14022b1b0(((struct s_1400155c0_1 *)(local_30)), &local_34);
            v20 = *(uint32_u *)&local_30[12];
            if (__builtin_expect(!!(*(uint8_t *)&local_30[16] != 0), 0)) {
                v21 = *(ptr_u *)local_30;
                v23 = v20 >> 4;
                v22 = v20 & 0xf;
                *(uint32_u *)(((char *)(v21)) + v23 * 4176 + ((v22 << 8) + ((uint64_t)v22 << 2)) + 16) = v6;
                v24 = v22;
            } else {
                v23 = v20 >> 4;
                v24 = v20 & 0xf;
                v21 = *(ptr_u *)local_30;
            }
            memcpy(((void *)(a1->f0xd18_64)), ((char *)(v21)) + v23 * 4176 + (uint32_t)(((uint32_t)v24 << 8) + (v24 << 2)) + 20, 256); return;
        continue_14022a263:
            v25 = (v18 - 1) & v18;
            v18 = v25;
        } while (v18 != 0);
    continue_14022a26a:
        v13 = v14 + 1;
    }
}

void sub_14022a2a0(void)
{
    uint128_t v1, v2, v3, v4;

    *(uint64_u *)&g_149160b10 = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)&g_149160b10)) + 8) = 0xff7fffffff7fffff;
    *(uint64_u *)&g_149160b20 = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)&g_149160b20)) + 8) = 0xff7fffffff7fffff;
    sub_14022ba60();
    sub_14022b040();
    sub_14022a3a0();
    v1 = v_fmax_x86_32x4(v_fmax_x86_32x4(*(uint128_t *)&g_149160b10, *(uint128_u *)&g_149160bb0), *(uint128_u *)&g_14914b3b0);
    v2 = v_fmax_x86_32x4(v_fmax_x86_32x4(*(uint128_t *)&g_149160b20, *(uint128_u *)&g_149160bc0), *(uint128_u *)&g_14914b3c0);
    v3 = v_fmuladd32x4(v1, u128(0x3f0000003f000000, 0x3f0000003f000000), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v4 = *(uint128_t *)&g_149160b90;
    *(uint128_t *)&g_149160b10 = insert128(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v1, u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)) ^ u128(0x8000000080000000, 0x8000000080000000), (uint64_t)v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v3, v3, 2, 3, 7, 7), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), 64, 64);
    *(uint128_t *)&g_149160b20 = insert128(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v4, v2), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)) ^ u128(0x8000000080000000, 0x8000000080000000), (uint64_t)v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v4, v_shuffle32x4(v2, v2, 2, 3, 7, 7)), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), 64, 64);
    return;
}

void sub_14022a3a0(void)
{
    sub_14022ac40(); return;
}

int32_t sub_14022a3b0(void)
{
    uint64_t rbx;
    uint64_t v1, v2;
    uint8_t v3, v4, v8;
    uint32_t v5, v10;
    int32_t v6, v9;
    uint128_t v7;

    v1 = sub_140229b60();
    *(uint8_t *)&g_14876a180 = v1;
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = sub_14202e660();
    v3 = *(uint8_t *)&g_146b4dd00;
    *(uint8_t *)&g_14876a1a0 = 1;
    v4 = (uint8_t)v2 == 0 ? (uint32_t)(v3 ^ 1) : 0;
    *(uint8_t *)&g_14876a190 = v4;
    if ((v4 & 1) == 0) {
        v5 = 4;
    } else {
        v6 = *(uint32_u *)&g_14876a1a8;
        v5 = (v6 > 1 ? v6 : 1) - 1;
    }
    v7 = *(uint128_t *)&g_1498c1460;
    v8 = *(uint8_t *)&g_14876a179;
    *(uint32_u *)&g_14876a1a8 = v5;
    *(uint128_t *)&g_14876a1b0 = v7;
    if (__builtin_expect(!!(v8 == 0), 0)) {
        rbx = (rbx & 0xffffffffffffff00) | 1;
        if ((uint8_t)sub_145220e10() != 0) goto L_b7;
    }
    rbx = (rbx & 0xffffffffffffff00) | 1;
    if ((uint8_t)sub_144f862f0() == 0) {
        rbx = (uint32_t)sub_144f862d0();
    }
L_b7:
    *(uint8_t *)&g_146b4dd00 = rbx;
    *(uint8_t *)&g_14876a179 = (uint8_t)sub_145220e10();
    if ((uint8_t)rbx == 0) {
        v9 = *(uint32_u *)&g_146b4dd04;
        *(uint32_u *)&g_146b4dd04 = v9 - 1;
        if (v9 >= 1) {
            *(uint8_t *)&g_146b4dd00 = 1;
        }
    }
    if ((uint8_t)sub_140229b80() != 0) {
        *(uint32_u *)&g_14876a128 = 1 - *(uint32_u *)&g_14876a128;
    }
    v1 = sub_1452053d0();
    v10 = ((uint8_t)v1 != 0 ? (uint32_t)0xffff : 31) & (*(uint32_u *)&g_14876a124 + 1);
    *(uint32_u *)&g_14876a124 = v10;
    *(uint32_u *)&g_14876a1c0 = v10;
    return v1;
}

void sub_14022a4d0(void)
{
    uint64_t v1, v3, v4;
    void *v2;

    sub_14022a5f0();
    v1 = ((uint64_t)(sub_144e333d0(28, 1, 1, 1)));
    *(uint64_u *)&g_1487b6620 = v1;
    *(uint128_u *)v1 = *(uint128_u *)&g_1487b63e8;
    *(uint128_u *)(v1 + 12) = *(uint128_u *)&g_1487b63f4;
    v2 = (void *)sub_144e333d0(372, 4, 1, 1);
    *(ptr_u *)&g_1487b6628 = v2;
    memcpy(v2, &g_1487b6404, 372);
    v3 = ((uint64_t)(sub_144e333d0(128, 4, 1, 1)));
    *(uint64_u *)&g_1487b6630 = v3;
    *(v256_u *)v3 = *(v256_u *)&g_1487b6580;
    *(v256_u *)(v3 + 32) = *(v256_u *)&g_1487b65a0;
    *(v256_u *)(v3 + 64) = *(v256_u *)&g_1487b65c0;
    *(v256_u *)(v3 + 96) = *(v256_u *)&g_1487b65e0;
    v4 = ((uint64_t)(sub_144e333d0(28, 1, 1, 1)));
    *(uint64_u *)&g_1487b6638 = v4;
    *(uint128_u *)v4 = *(uint128_t *)&g_1487b6600;
    *(uint128_u *)(v4 + 12) = *(uint128_u *)&g_1487b660c;
    return;
}

void sub_14022a5f0(void)
{
    uint32_t v1;

    v1 = ~*(uint32_u *)&g_1487b33c4 & 1;
    *(uint32_u *)&g_1487b33c4 = v1;
    *(uint32_u *)(g_1487b33cc + ((v1 << 12) + ((uint64_t)v1 << 3))) = 0;
    return;
}

void sub_14022a620(void)
{
    float v1, v2, v3;

    (void)(atomic_xchg32((uint64_t)&g_149f361f4, 0));
    v1 = *(float_u *)&g_14abce278;
    v2 = f32_fma(v1, *(float_u *)&g_149fd629c, *(float_u *)&g_149fd6294);
    if (__builtin_expect(!!(0.0f > v2), 0)) {
        v2 = 6.2831855f - as_f32((uint32_t)as_u128(fmodf((uint128_t)as_u32(v2) ^ u128(0x8000000080000000, 0x8000000080000000), 6.2831855f)));
    } else if (v2 > 6.2831855f) {
        v2 = as_f32((uint32_t)as_u128(fmodf(v2 + -6.2831855f, 6.2831855f)));
    }
    *(float_u *)&g_149fd6294 = v2;
    v3 = f32_fma(*(float_u *)&g_149fd62a0, v1, *(float_u *)&g_149fd6298);
    if (__builtin_expect(!!(0.0f > v3), 0)) {
        v3 = 6.2831855f - as_f32((uint32_t)as_u128(fmodf((uint128_t)as_u32(v3) ^ u128(0x8000000080000000, 0x8000000080000000), 6.2831855f)));
    } else if (v3 > 6.2831855f) {
        v3 = as_f32((uint32_t)as_u128(fmodf(v3 + -6.2831855f, 6.2831855f)));
    }
    *(float_u *)&g_149fd6298 = v3;
    return;
}

void sub_14022a740(uint8_t a1)
{
    struct s_14022a740_32 *v1;
    struct s_14022a740_33 *v2;
    int32_t v3, v6;
    uint64_t v4, v7;
    int64_t v5;
    struct s_14022a740_34 *v8;
    struct s_14022a740_35 *v9;
    struct s_14022c3e0_0 *v10;
    uint16_t local_3a;

    if (__builtin_expect(!!((a1 & 1) == 0), 1)) {
        return;
    }
    if (*(uint64_u *)&g_1484d5f40 == 0) {
        return;
    }
    sub_144fab4b0(1);
    sub_14022c920(((struct s_14022c920_0 *)(*(uint64_u *)&g_1484d5f40)));
    v1 = (struct s_14022a740_32 *)sub_1432857e0();
    v2 = ((struct s_14000bb80_33 *)(*(ptr_u *)(g_1497dfe58 + (int64_t)*(int32_u *)&g_14a210d10 * 1352 + (uint64_t)v1->f0xc_32 * 24 + 528)));
    v3 = v2->f0x24_32;
    if (v3 < 1) {
        sub_144da28d0(1);
        return;
    }
    v4 = 0;
    v5 = 0;
    v6 = v3;
    do {
        v7 = v2->f0x28_64 + v4;
        v8 = ((struct s_14022a740_34 *)(*(ptr_u *)v7));
        if (v8 == NULL || v8->f0x30_8 > 14) goto continue_b11;
        v9 = (struct s_14022a740_35 *)v8->f0x28_64;
        if (v9 == NULL || v8->f0x20_64 == 0) goto continue_b11;
        if ((v9->f0x129_8 & 8) == 0) {
            v10 = ((struct s_14022c3e0_0 *)(*(ptr_u *)&g_1484d5f40));
            local_3a = *(uint16_u *)(v7 + 30);
            sub_14022c3e0(v10, v8, 0x7ffffffff, &local_3a, 0, 0, 0, 0);
            v9->f0x129_8 = v9->f0x129_8 | 8;
            v6 = v2->f0x24_32;
        }
    continue_b11:
        v5 = v5 + 1;
        v4 = v4 + 32;
    } while (v5 < v6);
    sub_144da28d0(1);
    return;
}

void sub_14022a860(void)
{
    uint8_t v1, v3, v6, v8;
    uint32_t v2;
    uint64_t v4, v7;
    struct s_14022a9b0_0 *v5;
    float v9;
    uint128_t v10, v11, v12, v13;

    v1 = *(uint8_t *)&g_14abbe2e0;
    v2 = *(uint32_u *)&g_14876f800;
    *(uint32_u *)&g_14876f948 = v2;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v3 = 1;
    } else {
        v4 = sub_144f7b6a0();
        v3 = (uint8_t)v4 == 0 ? (uint32_t)*(uint8_t *)&g_14abbe2e1 : 1;
    }
    v5 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    *(uint8_t *)&g_14876f94c = v3;
    if (__builtin_expect(!!(v5 == NULL), 0)) {
        *(uint8_t *)&g_14876f94d = 0;
        v5 = NULL;
    } else {
        *(uint8_t *)&g_14876f94d = (uint8_t)sub_145347f80(v5, 1);
    }
    v6 = (uint8_t)sub_14022a9b0(v5);
    *(uint8_t *)&g_14876f94e = v6;
    v7 = sub_144db8060();
    v8 = *(uint8_t *)&g_14876f8c8;
    *(uint8_t *)&g_14876f94f = v7;
    if (v8 == 1 && *(uint8_t *)&g_14876f94c == 0) {
        v9 = *(float_u *)&g_14abbef4c;
        v10 = (uint128_t)as_u32(f32_fma(-v9, 0.25f, -0.0f));
        if (*(uint8_t *)&g_14876f94d != 0) {
            v11 = v10;
        } else {
            v11 = (uint128_t)as_u32(v9 * 0.25f);
        }
        v12 = insert128(v11, as_u32(as_f32((uint32_t)v11) + *(float_u *)&g_14876f954), 0, 32);
        if (__builtin_expect(!!(v6 == 0), 0)) {
            v10 = v11;
        }
        v13 = v_shuffle32x4(v12, insert128(v10, as_u32(as_f32((uint32_t)v10) + *(float_u *)&g_14876f958), 0, 32), 0, 4, 2, 3);
        *(uint64_u *)&g_14876f954 = v_fcmp_uge32x4(v13, 0) & v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v13);
    }
    *(uint8_t *)&g_14876f950 = (uint8_t)sub_14022a990();
    *(uint8_t *)&g_14876f951 = (uint8_t)sub_14022b3a0();
    return;
}

int8_t sub_14022a990(void)
{
    struct s_14022a990_32 *v1;
    struct s_14022a990_33 *v2;

    v1 = ((struct s_14022a990_32 *)(*(ptr_u *)&g_14a02cf00));
    if (v1 != NULL) {
        v2 = (struct s_14022a990_33 *)v1->f0x7b0_64;
        if (v2 != NULL) {
            return v2->f0x7d_8;
        }
    }
    return 0;
}

int32_t sub_14022a9b0(struct s_14022a9b0_0 *a1)
{
    uint64_t rsi;
    uint32_t v1, v2, v8;
    struct s_14022a9b0_32 *v3;
    uint8_t v4;
    struct s_14022a9b0_36 *v5, *v7;
    struct s_14022a9b0_35 *v6;
    struct s_14022a9b0_33 *v9;
    struct s_14022a9b0_34 *v10;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = a1->f0x9c_32;
        v3 = (struct s_14022a9b0_32 *)sub_144dd7510(v2);
        if (__builtin_expect(!!(v3 != NULL), 0)) {
            v4 = v3->f0xfa_8;
            v1 = (rsi & 0xffffffffffffff00) | 1;
            if ((uint8_t)(v4 - 9) < 3) {
                v5 = (struct s_14022a9b0_36 *)v3->f0x20_64;
                if (__builtin_expect(!!(v5 != NULL), 0)) {
                    v1 = (rsi & 0xffffffffffffff00) | (uint8_t)((int8_t)v5->f0x408_8 > -1);
                }
            }
            v6 = (struct s_14022a9b0_35 *)sub_144dd7540(v2);
            if (v6 != NULL) {
                if (v6->f0xb0c_32 == 2) {
                    if (v4 != 0) {
                        v1 = (uint32_t)v4 - 7 < 2 ? 0 : (uint32_t)(uint8_t)v1;
                    } else {
                        v7 = (struct s_14022a9b0_36 *)v3->f0x20_64;
                        if ((v7->f0x40b_8 & 4) == 0) {
                            if ((uint8_t)sub_144e68450(((struct class_1463e5de0 *)(v7))) != 0) {
                                v1 = (uint32_t)sub_144ebf770(v3->f0x9c_32, 1) != 0 ? 0 : (uint32_t)(uint8_t)v1;
                            }
                        }
                    }
                }
            }
            if (__builtin_expect(!!((uint8_t)v1 != 0), 1)) {
                return v1;
            }
            v8 = a1->f0x9c_32;
        } else {
            v8 = v2;
            v1 = 0;
        }
        v9 = (struct s_14022a9b0_33 *)sub_144e63d10(v8);
        if (v9 != NULL) {
            v10 = (struct s_14022a9b0_34 *)sub_1450021f0(v9->f0x234_32, v9->f0xb30_32);
            if (v10 != NULL) {
                v1 = v10->f0x30_8 != 2 ? (uint32_t)(uint8_t)v1 : 1;
            }
        }
    }
    return v1;
}

void sub_14022aac0(void)
{
    struct s_14022aac0_32 *v1;
    void *v2, *v11, *v12, *v15, *v18;
    int32_t v3, v10;
    uint64_t v4, v5, v13, v14;
    uint32_t v6;
    struct s_14022aac0_33 *v7;
    struct s_14022aac0_34 *v8;
    v256_t v9, v16, v17;
    uint128_t local_28;

    v1 = (struct s_14022aac0_32 *)sub_14022ac00();
    if (__builtin_expect(!!(v1->f0x10_8 == 1), 0)) {
        if (v1->f0x110_32 != 0) {
            v2 = *(ptr_u *)&g_149aae570;
            local_28 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            sub_1425d40f0(v2, 3, &local_28, 10.0f, 0x3f800000);
            ((void (*)(FD_ANYARGS))sub_1439d0700)(((char *)((void *)v1)) + 16, 3);
            v3 = v1->f0x110_32;
            if (v3 != 0) {
                v4 = ((int64_t)v3 << 5) + ((int64_t)v3 << 6);
                v5 = 0;
                do {
                    v6 = *(uint32_u *)(((char *)((void *)v1)) + v5 + 152);
                    if ((~v6 & 0x3fffff) != 0) {
                        sub_144d9ed60(*(uint32_u *)&g_14a92e7d8, v6);
                    }
                    v5 = v5 + 96;
                } while (v4 != v5);
            }
        }
    }
    *(uint8_t *)&g_14909a04c = *(uint8_t *)&g_14909a04c ^ 1;
    v7 = (struct s_14022aac0_33 *)sub_14022ac00();
    v8 = (struct s_14022aac0_34 *)sub_14022ac20();
    v9 = *(v256_u *)(((char *)((void *)v8)) + 48);
    *(v256_u *)(((char *)((void *)v7)) + 16) = *(v256_u *)(((char *)((void *)v8)) + 16);
    *(v256_u *)(((char *)((void *)v7)) + 48) = v9;
    if (__builtin_expect(!!((void *)v7 == v8), 1)) {
        return;
    }
    v10 = v8->f0x110_32;
    v7->f0x110_32 = v10;
    if (v10 != 0) {
        v11 = ((char *)((void *)v7)) + 80;
        v12 = ((char *)((void *)v8)) + 80;
        v13 = ((int64_t)v10 << 5) + ((int64_t)v10 << 6);
        v14 = 0;
        for (;;) {
            v15 = ((char *)(v12)) + v14;
            v16 = *(v256_u *)v15;
            v17 = *(v256_u *)(((char *)(v15)) + 32);
            v18 = ((char *)(v11)) + v14;
            *(v256_u *)(((char *)(v18)) + 64) = *(v256_u *)(((char *)(v15)) + 64);
            *(v256_u *)(((char *)(v18)) + 32) = v17;
            *(v256_u *)v18 = v16;
            v14 = v14 + 96;
            if (v13 == v14) break;
        }
    }
    return;
}

void *sub_14022ac00(void)
{
    return ((char *)((void *)g_149099de0)) + (uint64_t)*(uint32_u *)&g_14909a04c * 304;
}

void *sub_14022ac20(void)
{
    return ((char *)((void *)g_149099de0)) + (1 - (uint64_t)*(uint32_u *)&g_14909a04c) * 304;
}

void sub_14022ac40(void)
{
    uint32_t v1, v5, v9;
    void *v2, *v11;
    uint64_t v3, v4, v6, v7, v8, v10, v12, v13, v15, v16;
    v256_t v14;

    v1 = *(uint32_u *)&g_1491636d4;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)g_1491637b0;
        v3 = (uint64_t)v1 * 304;
        for (;;) {
            sub_144e3af50(v2);
            v2 = ((char *)(v2)) + 304;
            v4 = v3 - 304;
            if (v3 == 304) break;
            v3 = v4;
        }
    }
    v5 = *(uint32_u *)&g_149162d28;
    *(uint32_u *)&g_1491636d4 = 0;
    if (__builtin_expect(!!(v5 != 0), 0)) {
        v6 = (uint64_t)v5 << 2;
        v7 = 0;
        do {
            v8 = (int64_t)*(int32_u *)(g_149162d2c + v7) * 304;
            v9 = *(uint32_u *)&g_1491636d4;
            *(uint32_u *)&g_1491636d4 = v9 + 1;
            v10 = (uint64_t)v9 * 304;
            v11 = ((char *)((void *)g_1491637b0)) + v10;
            *(uint32_u *)v11 = 0x80000000;
            *(uint32_u *)(g_1491637d0 + v10) = 0x3f800000;
            v12 = v10 + (uint64_t)g_1491637e0;
            *(v256_u *)v12 = v256(0, 0, 0, 0);
            v13 = v10 + (uint64_t)g_1491637fd;
            *(uint64_u *)v13 = 0;
            memcpy(((char *)((void *)&g_1491636e0)) + v10, g_149162d50 + v8, 208);
            sub_144e9e0a0(v11, ((char *)((void *)&g_149162e20)) + v8);
            v14 = *(v256_u *)(g_149162e30 + v8);
            v15 = *(uint64_u *)(g_149162e6d + v8);
            v7 = v7 + 4;
            *(v256_u *)v12 = *(v256_u *)(g_149162e50 + v8);
            *(v256_u *)(g_1491637c0 + v10) = v14;
            *(uint64_u *)v13 = v15;
        } while (v6 != v7);
        v16 = *(uint32_u *)&g_1491636d4;
    } else {
        v16 = 0;
    }
    qsort(&g_1491636e0, v16, 304, sub_1439fa420); return;
}

void sub_14022ad90(void)
{
    struct s_14022ad90_32 *v1;
    uint128_t v2, v5, v6, v7, v8, v9;
    uint64_t v3, v4;
    uint128_t local_58;
    uint128_t local_48;

    if (__builtin_expect(!!((uint8_t)sub_1406082d0() != 0), 0)) {
        if (__builtin_expect(!!((uint8_t)sub_1406082d0() != 0), 0)) {
            v1 = (struct s_14022ad90_32 *)sub_145b68eb0();
        } else {
            v1 = (struct s_14022ad90_32 *)sub_145b68e80();
        }
    } else {
        v1 = (struct s_14022ad90_32 *)sub_1425e8140();
    }
    *(uint64_u *)&g_147658968 = v1->f0x8_64;
    ((int8_t (*)(FD_ANYARGS))sub_141f8fcf0)(  &v2);
    *(uint32_u *)&g_1468b91b4 = v2;
    *(uint8_t *)&g_147658970 = (uint8_t)sub_1425e8160();
    *(uint8_t *)&g_147658971 = (uint8_t)sub_145070890();
    v3 = sub_1425e6aa0();
    *(uint32_u *)&g_147658974 = (uint32_t)sub_14083e670((uint8_t)v3);
    v4 = ((uint64_t)(sub_141f8fc80()));
    sub_141f8fca0(&local_58);
    v5 = local_58;
    sub_144f2b0e0(&local_48);
    v6 = v_fmuladd32x4(v5, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v_fneg32x4(local_48));
    v7 = *(uint128_t *)&g_1476589c0;
    *(uint128_t *)&g_147658980 = v_fadd32x4(v6, *(uint128_u *)v4);
    *(uint128_t *)&g_147658990 = v_fadd32x4(v6, *(uint128_u *)(v4 + 16));
    *(uint128_t *)&g_1476589a0 = v_fadd32x4(v6, *(uint128_u *)(v4 + 32));
    v8 = v_fadd32x4(v6, *(uint128_u *)(v4 + 48));
    *(uint128_t *)&g_1476589d0 = v7;
    *(uint128_t *)&g_1476589b0 = v8;
    sub_1425e78d0(&local_58);
    *(uint128_t *)&g_1476589c0 = local_58;
    v9 = *(uint128_t *)&g_1476589e0;
    *(uint128_t *)&g_1476589f0 = v9;
    sub_1425e7e40(&local_58);
    *(uint128_t *)&g_1476589e0 = local_58;
    return;
}

void sub_14022aee0(void)
{
    uint8_t v1, v2, v7;
    uint64_t v3, v5;
    uint128_t v4, v8;
    uint32_t v6;
    float v9, v10, v11;

    v1 = (uint8_t)sub_140229b60();
    *(uint8_t *)&g_14876e1c0 = v1;
    if (v1 == 0) {
        *(uint32_u *)&g_14876e9bc = 0;
    } else {
        if (__builtin_expect(!!((uint8_t)sub_14202e660() != 0 || *(uint8_t *)&g_146b4e038 != 0), 1)) {
            v2 = 0;
        } else {
            v2 = 1;
            if (__builtin_expect(!!((uint8_t)sub_143565e20() != 0), 0)) {
                v2 = 1.0f > *(float_u *)&g_14ab48e98;
            }
        }
        *(uint8_t *)&g_14876e1d0 = v2;
        v3 = sub_140229b80();
        *(uint128_t *)&g_14876e1e0 = *(uint128_t *)&g_1498c1460;
        *(uint8_t *)&g_146b4e038 = (uint8_t)sub_145220e10() ^ 1;
        if ((uint8_t)v3 != 0) {
            v4 = *(uint64_u *)&g_14876e190;
            *(uint32_u *)&g_14876e19c = 1 - *(uint32_u *)&g_14876e19c;
            *(uint64_u *)&g_14876e190 = v_sub32x4(u128(0x100000001, 0x100000001), v4);
            *(uint32_u *)&g_14876e198 = 1 - *(uint32_u *)&g_14876e198;
        }
        v5 = sub_1452053d0();
        v6 = ((uint8_t)v5 != 0 ? (uint32_t)0xffff : 63) & (*(uint32_u *)&g_14876e1a0 + 1);
        v7 = *(uint8_t *)&g_14876e1d0;
        *(uint32_u *)&g_14876e1a0 = v6;
        *(uint32_u *)&g_14876e1f0 = v6;
        if (__builtin_expect(!!(v7 != 0), 0)) {
            v8 = *(uint32_u *)&g_14876e1a4;
        } else {
            v8 = 0;
        }
        v9 = *(float_u *)&g_146b4e004;
        v10 = f32_min_x86(as_f32((uint32_t)v8), v9);
        v11 = v10 / v9;
        *(float_u *)&g_14876e1a4 = v10 + 1.0f;
        *(uint32_u *)&g_14876e200 = ~insert128(v8, (uint32_t)-(int32_t)(v11 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v11)), 0, 32);
    }
    return;
}

void sub_14022b040(void)
{
    uint32_t v1, v5, v8;
    struct s_1439cdc80_0 *v2;
    uint64_t v3, v4, v6, v7, v9, v11;
    void *v10;

    v1 = *(uint32_u *)&g_149155fe4;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (struct s_1439cdc80_0 *)&g_149155ff0;
        v3 = (uint64_t)v1 * 336;
        for (;;) {
            sub_1439cdc80(v2);
            v2 = ((struct s_1439cdc80_0 *)(((char *)((void *)v2)) + 336));
            v4 = v3 - 336;
            if (v3 == 336) break;
            v3 = v4;
        }
    }
    v5 = *(uint32_u *)&g_14914b5d8;
    *(uint32_u *)&g_149155fe4 = 0;
    if (__builtin_expect(!!(v5 != 0), 0)) {
        v6 = (uint64_t)v5 << 2;
        v7 = 0;
        do {
            v8 = *(uint32_u *)&g_149155fe4;
            v9 = (uint64_t)v8 * 336;
            v10 = ((char *)((void *)g_14914b7e0)) + (int64_t)*(int32_u *)(g_14914b5dc + v7) * 336;
            *(uint32_u *)&g_149155fe4 = v8 + 1;
            *(uint8_t *)(g_1491560d7 + v9) = 0;
            *(uint128_u *)(g_149155ff8 + v9) = 0;
            *(uint128_t *)(g_149156010 + v9) = 0;
            *(uint128_t *)(g_149156030 + v9) = 0;
            *(uint32_u *)(g_149156040 + v9) = 0;
            *(uint128_u *)(g_149156047 + v9) = 0;
            *(uint64_u *)(g_149156054 + v9) = 0;
            *(uint128_u *)(g_14915605f + v9) = 0;
            *(uint64_u *)(g_14915606c + v9) = 0;
            *(uint128_u *)(g_149156077 + v9) = 0;
            *(uint64_u *)(g_149156084 + v9) = 0;
            *(uint128_u *)(g_14915608f + v9) = 0;
            *(uint64_u *)(g_14915609c + v9) = 0;
            *(uint128_u *)(g_1491560a7 + v9) = 0;
            *(uint64_u *)(g_1491560b4 + v9) = 0;
            *(uint64_u *)(g_1491560cc + v9) = 0;
            *(uint128_u *)(g_1491560bf + v9) = 0;
            *(uint128_t *)(g_149156130 + v9) = 0;
            sub_1439f8130(((struct s_1439f8130_0 *)(((char *)((void *)&g_149155ff0)) + v9)), ((struct s_1439f8130_1 *)(v10)));
            v7 = v7 + 4;
        } while (v6 != v7);
        v11 = *(uint32_u *)&g_149155fe4;
    } else {
        v11 = 0;
    }
    qsort(&g_149155ff0, v11, 336, sub_1439f80c0);
    sub_14022e3b0(); return;
}

void sub_14022b1b0(struct s_14022b1b0_0 *a1, void *a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v9, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v28, v29, v30;
    void *v7, *v10, *v13, *v27;
    uint8_t v8;
    uint128_t v11;

    for (;;) {
        v1 = *(uint32_u *)&g_1487b3390;
        if (__builtin_expect(!!(v1 != 0), 1)) {
            v3 = v1 - 1;
            v2 = *(uint32_u *)a2;
            v4 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
            v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
            v6 = (v5 >> 16) ^ v5;
            v7 = *(ptr_u *)&g_1487b3398;
            v9 = (v6 >> 7) & v3;
            v8 = (uint8_t)v6 & 0x7f;
            for (;;) {
                v10 = ((char *)(v7)) + (uint64_t)v9 * 4176;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v12 != 0) {
                    v13 = ((char *)(v10)) + 16;
                    v14 = (uint16_t)v12;
                    do {
                        v15 = ctz32(v14);
                        if (*(uint32_u *)(((char *)(v13)) + ((v15 << 8) + ((uint64_t)v15 << 2))) != v2) goto continue_14022b2d5;
                        v17 = v15 | (v9 << 4);
                        v16 = v1 << 4;
                        if (v17 == v16) {
                            v18 = v16;
                        } else {
                            v19 = v17;
                            do {
                                if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)(((char *)(v7)) + (uint64_t)(v19 >> 4) * 4176 + (v19 & 0xf)))), 1)) {
                                    v18 = v19;
                                    goto L_b10;
                                }
                                v20 = v19 + 1;
                                v19 = v20;
                            } while (v16 != v19);
                            v18 = v16;
                        }
                    L_b10:
                        a1->f0x8_32 = v16;
                        a1->f0xc_32 = v18;
                        a1->f0x10_8 = 0;
                        a1->f0x0_64 = (uint64_t)v7;
                        return;
                    continue_14022b2d5:
                        v21 = (v14 - 1) & v14;
                        v14 = v21;
                    } while (v14 != 0);
                }
                v22 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
                if (v22 != 0) break;
                v9 = (v9 + 1) & v3;
            }
            v23 = *(uint32_u *)&g_1487b3394;
            if (v23 == v1 * 1392 / 100) {
                v24 = v23;
                goto continue_b13;
            }
            v25 = ctz32(v22);
            *(uint8_t *)(((char *)(v10)) + v25) = v8;
            *(uint32_u *)&g_1487b3394 = *(uint32_u *)&g_1487b3394 + 1;
            v28 = *(uint32_u *)&g_1487b3390 << 4;
            v26 = (v9 << 4) | v25;
            v27 = *(ptr_u *)&g_1487b3398;
            if (v26 == v28) {
                v29 = v26;
            } else {
                v29 = v26;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v27)) + (uint64_t)(v29 >> 4) * 4176 + (v29 & 0xf)))) break;
                    v30 = v29 + 1;
                    if (v28 == v30) {
                        v29 = v28;
                        break;
                    }
                    v29 = v30;
                }
            }
            a1->f0x0_64 = (uint64_t)v27;
            a1->f0x8_32 = v28;
            a1->f0xc_32 = v29;
            a1->f0x10_8 = 1;
            break;
        }
        v24 = 0;
    continue_b13:
        ((void (*)(FD_ANYARGS))sub_1456d8940)(&g_1487b3390, v24 << 1, &g_1487b3390);
    }
    return;
}

int8_t sub_14022b3a0(void)
{
    bool v1;
    uint8_t v2, v4;
    uint128_t v3;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = ((uint8_t)*(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 6) == 0;
    if (*(float_u *)(v1 ? (uint64_t)&g_14ab48fa0 : (uint64_t)&g_14ab4a660) > 0.0f || *(float_u *)(v1 ? (uint64_t)&g_14ab48fb0 : (uint64_t)&g_14ab4a670) > 0.0f || *(float_u *)(v1 ? (uint64_t)&g_14ab48fc0 : (uint64_t)&g_14ab4a680) > 0.0f || *(float_u *)(v1 ? (uint64_t)&g_14ab48fd0 : (uint64_t)&g_14ab4a690) > 0.0f || *(float_u *)(v1 ? (uint64_t)&g_14ab48fe0 : (uint64_t)&g_14ab4a6a0) > 0.0f) {
        v2 = 1;
    } else {
        v2 = *(float_u *)(v1 ? (uint64_t)&g_14ab48ff0 : (uint64_t)&g_14ab4a6b0) > 0.0f;
    }
    v3 = v_fcmp_olt32x4(0, v_select32x4(v_shl32x4(v_shuffle8x16((uint128_t)v1, (uint128_t)v1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31), (uint128_t)*(uint64_u *)&g_14ab48ff4, (uint128_t)*(uint64_u *)&g_14ab4a6b4));
    v4 = movemask64x2(v_shuffle32x4(v3, v3, 0, 0, 5, 5));
    return (v2 | v4 | (v4 >> 1) | (~*(uint8_t *)&g_14876f950 & (*(float_u *)(v1 ? (uint64_t)&g_14ab4a000 : (uint64_t)&g_14ab4b6c0) > 0.0f))) & 1;
}

void sub_14022b530(void)
{
    struct s_14022b530_32 *v1;
    struct s_14022b530_33 *v2;
    uint32_t v3;
    bool v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16;
    uint64_t v17, v18, v19;
    uint8_t local_108[192];

    v1 = (struct s_14022b530_32 *)sub_14022b760();
    v1->f0x10_8 = 255;
    v1->f0x310_32 = 0;
    v1->f0xe1c8_32 = 0;
    if (__builtin_expect(!!(v1->f0x0_8 == 1), 0)) {
        sub_14336b7a0(((struct s_1404bfe40_0 *)(&g_148615fa0)));
        sub_14336b7a0(((struct s_1404bfe40_0 *)(&g_148615fc0)));
        v2 = ((struct s_14022b530_33 *)(*(ptr_u *)&g_14a02d000));
        v3 = v2->f0x5c_32;
        v4 = v3 == -1;
        if ((((uint8_t)sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | v2->f0x58_8) ^ 1) | v4) == 0) {
            sub_14336b810(((struct s_14336b810_0 *)(local_108)), ((struct s_14336b810_1 *)((uint64_t)v3 * 144 + v2->f0x28_64)));
            memcpy(((char *)((void *)v1)) + 16, local_108, 192);
            v5 = *(uint128_t *)(((char *)((void *)v1)) + 32);
            if (v1->f0x10_8 == 0) {
                v6 = 0x3f800000;
                v7 = 0x3f80000000000000;
                v8 = u128(0x3f800000, 0x0);
            } else {
                v9 = *(uint128_t *)(((char *)((void *)v1)) + 48);
                v6 = *(uint128_t *)(((char *)((void *)v1)) + 64);
                v10 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v6, v6, 2, 0, 5, 7)), v_shuffle32x4(v9, v9, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v9, v9, 2, 0, 5, 7), v_shuffle32x4(v6, v6, 1, 2, 4, 7)));
                v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
                v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
                v14 = rsqrtps(v13);
                v7 = v_shuffle32x4(v9, 0, 0, 1, 2, 7);
                v8 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v10), 0, 0, 1, 2, 7);
            }
            *(uint128_t *)(((char *)((void *)v1)) + 144) = v6;
            *(uint128_t *)(((char *)((void *)v1)) + 160) = v7;
            *(uint128_t *)(((char *)((void *)v1)) + 176) = v8;
            v15 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v16 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v15), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v15, v15), v5));
            v17 = v_truncsats32to16x4(v_ftosi_rtz32x4(v16));
            *(uint128_t *)(((char *)((void *)v1)) + 192) = v_shuffle32x4(v_shuffle32x4(v5, v_fmuladd32x4(v_fneg32x4(v16), u128(0x4200000042000000, 0x4200000042000000), v5), 4, 5, 2, 3), ((uint128_t)v17 << 64) | v17, 0, 1, 2, 4);
            sub_14336b940(v1);
        }
    }
    v1->f0x1_8 = *(uint64_u *)&g_148615fb8 != 0;
    v1->f0x2_8 = *(uint64_u *)&g_148615fd8 != 0;
    *(uint8_t *)&g_148616000 = *(uint8_t *)&g_148616000 ^ 1;
    v18 = ((uint64_t)(sub_14022b760()));
    v19 = ((uint64_t)(sub_14022b780()));
    *(uint8_t *)v18 = *(uint8_t *)v19;
    *(uint8_t *)(v18 + 1) = *(uint8_t *)(v19 + 1);
    *(uint8_t *)(v18 + 2) = *(uint8_t *)(v19 + 2);
    return;
}

void *sub_14022b760(void)
{
    return ((char *)((void *)g_1485f9c00)) + (uint64_t)*(uint32_u *)&g_148616000 * 0xe1d0;
}

void *sub_14022b780(void)
{
    return ((char *)((void *)g_1485f9c00)) + (1 - (uint64_t)*(uint32_u *)&g_148616000) * 0xe1d0;
}

void sub_14022b7a0(void)
{
    uint64_t v1, v4, v5, v10;
    void *v2, *v3, *v7, *v8, *v9, *v12, *v14, *v15, *v21;
    uint32_t v6, v11;
    struct s_14022b7a0_32 *v13;
    uint128_t v16, v17, v18, v19;
    v256_t v20;
    uint8_t local_88[64];

    v1 = *(int32_u *)&g_14a210d10;
    *(uint64_u *)&g_148f23518 = *(uint64_u *)&g_148f23510;
    v2 = (void *)sub_144e333d0(0x2ee0, 4, 1, 2);
    *(ptr_u *)&g_148f23510 = v2;
    memcpy(v2, g_148f05e40 + v1 * 0x41b0, 0x2ee0);
    v3 = (void *)sub_144e333d0(2000, 4, 1, 1);
    *(ptr_u *)&g_148f23520 = v3;
    memcpy(v3, g_148f16500 + v1 * 5016, 2000);
    v4 = v1 * 0x5470;
    v5 = v4 + (uint64_t)g_148f1cdd0;
    v6 = *(uint32_u *)v5;
    v7 = ((char *)((void *)g_148f18c30)) + v4;
    if (__builtin_expect(!!(v6 != 0), 0)) {
        v8 = ((char *)((void *)&g_148f1cdd8)) + v4;
        v9 = v7;
        v10 = 0;
        v11 = v6;
        for (;;) {
            v12 = *(ptr_u *)v8;
            if (__builtin_expect(!!(v12 != NULL), 1)) {
                v13 = (struct s_14022b7a0_32 *)sub_144f56f90(v12);
                if (__builtin_expect(!!((v13->f0x8a8_8 & 1) != 0), 0)) {
                    v14 = ((char *)((void *)v13)) + 1696;
                    v15 = (void *)sub_144e333d0(512, 4, 1, 1);
                    memcpy(v15, v14, 512);
                    *(uint32_u *)v9 = (uint32_t)sub_144da2350(sub_144da8e10(v15));
                    VCALL(v12, 18)(v12, local_88);
                    v16 = *(uint128_t *)local_88;
                    v17 = *(uint128_t *)&local_88[16];
                    v18 = *(uint128_t *)&local_88[32];
                    v19 = *(uint128_t *)&local_88[48];
                    v20 = zext256_32(*(uint32_u *)&local_88[56]);
                    *(uint128_u *)(((char *)(v9)) + 4) = v_shuffle32x4(v_shuffle32x4(v16, v17, 0, 4, 1, 5), insert128(v19, (uint64_t)v18, 64, 64), 0, 1, 6, 4);
                    *(v256_u *)(((char *)(v9)) + 20) = v_shuffle32x8(v_shuffle32x8(concat256_128(v_shuffle32x4(v16, v17, 2, 6, 3, 7), v_shuffle32x4(v17, v16, 5, 1, -1, -1)), concat256_128(v18, v_shuffle32x4(v18, v19, 0, 4, 1, 5)), 0, 1, 10, 11, 4, 5, 14, 15), v_shuffle32x8(v20, v20, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 6, 15);
                    sub_1401f4ea0(((struct s_14001b020_1 *)(local_88)));
                    *(uint32_u *)(((char *)(v9)) + 52) = ((*(uint32_u *)&local_88[8] << 20) & 0x3ff00000) | (((*(uint32_u *)&local_88[4] << 10) & 0xffc00) | (*(uint32_u *)local_88 & 0x3ff));
                    v11 = *(uint32_u *)v5;
                }
            }
            v10 = v10 + 1;
            v8 = ((char *)(v8)) + 24;
            v9 = ((char *)(v9)) + 84;
            if (v10 >= v11) break;
        }
    }
    v21 = (void *)sub_144e333d0(0x41a0, 4, 1, 1);
    *(ptr_u *)&g_148f23528 = v21;
    memcpy(v21, v7, 0x41a0);
    if (__builtin_expect(!!(*(uint64_u *)&g_148f23518 == 0), 0)) {
        *(uint64_u *)&g_148f23518 = *(uint64_u *)&g_148f23510;
    }
    return;
}

void *sub_14022ba20(void *a1, void *a2)
{
    v256_t v1;
    uint128_t v2, v3;

    v1 = *(v256_u *)(((char *)(a1)) + 64);
    *(v256_u *)(((char *)(a2)) + 16) = *(v256_u *)(((char *)(a1)) + 80);
    *(v256_u *)a2 = v1;
    v2 = *(uint128_t *)(((char *)(a1)) + 112);
    v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)(((char *)(a2)) + 48) = v_fmuladd32x4(v_shuffle64x2(v3, v3, 1, 3), 0x4200000042000000, v2);
    return a2;
}

void sub_14022ba60(void)
{
    struct s_14022ba60_32 *v1;
    uint32_t v2, v15, v18;
    struct s_14022ba60_33 *v3;
    int32_t v4, v20;
    uint16_t v5, v6, v16;
    void *v7, *v10;
    uint64_t v8, v9, v12, v14, v21;
    struct s_14022ba60_36 *v11;
    struct s_14022ba60_37 *v13;
    struct s_14022ba60_34 *v17;
    struct s_14022ba60_35 *v19;
    uint32_t local_34;

    if (*(uint16_u *)&g_14999f458 != 0) {
        v1 = (struct s_14022ba60_32 *)&g_14999f448;
        v2 = 0;
        do {
            v3 = ((struct s_140196dd0_0 *)(*(ptr_u *)(v1->f0x8_64 + ((uint64_t)v2 << 4) + 8)));
            if (v3 != NULL) {
                v3->f0x44_8 = 0;
            }
            v4 = v2 + 1;
            if (v4 < v1->f0x10_16) {
                v2 = v4;
            } else {
                v2 = 0;
                v1 = NULL;
            }
        } while (((v1 != NULL) | (v2 != 0)) != 0);
    }
    *(uint16_u *)&g_149162c10 = 0;
    v5 = *(uint16_u *)&g_149160ba8;
    if (__builtin_expect(!!(*(uint16_u *)&g_149162c12 < v5), 0)) {
        sub_141e09ac0(((struct s_140145b90_0 *)(&g_149162c08)), v5);
        v6 = *(uint16_u *)&g_149160ba8;
    } else {
        v6 = v5;
    }
    if (__builtin_expect(!!(v6 != 0), 0)) {
        v7 = *(ptr_u *)&g_149160ba0;
        v8 = (uint64_t)v6 * 208;
        v9 = 0;
        for (;;) {
            v10 = ((char *)(v7)) + v9;
            v11 = (struct s_14022ba60_36 *)sub_144056430(*(uint32_u *)(((char *)(v10)) + 80));
            if (v11 != NULL) {
                v11->f0x44_8 = 1;
                if (__builtin_expect(!!(v11->f0x30_64 == 0), 0)) {
                    v12 = v11->f0x0_64;
                    if (v12 != 0) {
                        v11->f0x45_8 = (uint8_t)sub_140c528f0(((struct s_140324ed0_0 *)(((char *)((void *)v11)) + 48)), v12, 36, 1) ^ 1;
                    }
                }
                if ((uint8_t)sub_144fc59d0(((struct s_140324ed0_0 *)(((char *)((void *)v11)) + 48))) != 0) {
                    if (__builtin_expect(!!(v11->f0x18_64 == 0), 0)) {
                        local_34 = 0x3fffff;
                        v13 = (struct s_14022ba60_37 *)sub_1400bf810(v11->f0x0_64, &local_34, 0);
                        if (v13 == NULL) goto L_b28;
                        v11->f0x10_32 = v13->f0x38_32;
                        v14 = ((uint64_t)(sub_144e91330(v13)));
                        v11->f0x18_64 = v14;
                        v11->f0x40_32 = v13->f0x58_32;
                        if (v14 == 0) goto L_b28;
                    }
                    v15 = v11->f0x40_32;
                    if (__builtin_expect(!!((~v15 & 0x3fffff) != 0), 0)) {
                        sub_144d9ed60(*(uint32_u *)&g_14a92e7d8, v15);
                    }
                    v16 = *(uint16_u *)&g_149162c10;
                    *(uint16_u *)&g_149162c10 = v16 + 1;
                    memcpy(((void *)((uint64_t)v16 * 208 + *(uint64_u *)&g_149162c08)), v10, 208);
                }
            }
        L_b28:
            v9 = v9 + 208;
            if (v8 == v9) break;
        }
    }
    if (*(uint16_u *)&g_14999f458 != 0) {
        v17 = (struct s_14022ba60_34 *)&g_14999f448;
        v18 = 0;
        do {
            v19 = ((struct s_14022ba60_35 *)(*(ptr_u *)(v17->f0x8_64 + ((uint64_t)v18 << 4) + 8)));
            if (v19 != NULL) {
                if (v19->f0x45_8 == 0 && v19->f0x44_8 == 0) {
                    v19->f0x45_8 = 1;
                    v19->f0x18_64 = 0;
                    v19->f0x40_32 = 0x3fffff;
                    if (v19->f0x30_64 != 0) {
                        sub_14501e9e0(((struct s_140324ed0_0 *)(((char *)((void *)v19)) + 48)));
                    }
                }
            }
            v20 = v18 + 1;
            if (v20 < v17->f0x10_16) {
                v18 = v20;
            } else {
                v18 = 0;
                v17 = NULL;
            }
        } while (((v17 != NULL) | (v18 != 0)) != 0);
    }
    qsort(((void *)(*(uint64_u *)&g_149162c08)), *(uint16_u *)&g_149162c10, 208, sub_1439fb9d0);
    sub_14022dae0();
    sub_14022bcf0();
    v21 = sub_1403d24d0();
    *(uint8_t *)&g_149162c18 = (*(uint32_u *)&g_149160bd0 != 0) & (uint8_t)v21;
    *(uint8_t *)&g_149162c20 = 1;
    return;
}

void sub_14022bcf0(void)
{
    *(uint16_u *)&g_149160ba8 = 0;
    return;
}

uint64_t sub_14022bd00(void)
{
    uint32_t v1, v2, v3, v4, v5, v6, v8, v13, v20, v25, v27, v28, v29, v30, v32, v33, v34, v35, v40, v41,
        v42;
    bool v7, v36;
    uint64_t v9, v10, v17, v22, v31, v37, v38, v39, v43, v45, v46;
    uint16_t v11, v12;
    uint128_t v14, v15, v16, v21, v26;
    uint8_t v18, v19, v23, v24;
    void *v44, *v50;
    v256_t v47, v48, v49;

    for (;;) {
    continue_b1:
        if (*(uint32_u *)&g_1492aefb4 == *(uint32_u *)&g_1492aefb8) break;
        v1 = *(uint32_u *)&g_1492aefb0;
        v2 = v1 - 1;
        do {
            v3 = *(uint32_u *)&g_1492aefb4;
            v4 = v3 + 1;
            v5 = *(uint32_u *)(*(uint64_u *)&g_1492aefc0 + ((uint64_t)(v3 & v2) << 2));
            if (v5 != v4) continue;
            v6 = atomic_cas32((uint64_t)&g_1492aefb4, v3, v4);
            v7 = v3 == v6;
            v8 = v7 ? (uint64_t)v3 : (uint64_t)v6;
            if (!v7) continue;
            v9 = v8 & v2;
            v10 = *(uint64_u *)&g_1492aefc8 + v9 * 160;
            v11 = *(uint16_u *)(v10 + 90);
            v12 = *(uint16_u *)(v10 + 122);
            v13 = *(uint32_u *)v10;
            v14 = *(uint128_t *)(v10 + 32);
            v15 = *(uint128_t *)(v10 + 48);
            v16 = *(uint128_t *)(v10 + 64);
            v17 = *(uint64_u *)(v10 + 80);
            v18 = *(uint8_t *)(v10 + 88);
            v19 = *(uint8_t *)(v10 + 89);
            v20 = *(uint32_u *)(v10 + 92);
            v21 = *(uint128_t *)(v10 + 96);
            v22 = *(uint64_u *)(v10 + 112);
            v23 = *(uint8_t *)(v10 + 120);
            v24 = *(uint8_t *)(v10 + 121);
            v25 = *(uint32_u *)(v10 + 124);
            v26 = *(uint128_t *)(v10 + 128);
            v27 = *(uint32_u *)(v10 + 144);
            *(uint32_u *)(*(uint64_u *)&g_1492aefc0 + (v9 << 2)) = v3 + v1;
            v28 = *(uint32_u *)&g_1492b0450;
            if (*(uint32_u *)&g_1492b0458 - *(uint32_u *)&g_1492b0454 >= v28) goto continue_b1;
            v29 = v28;
            do {
                v30 = v29 - 1;
                v31 = *(uint32_u *)&g_1492b0458;
                for (;;) {
                    v32 = *(uint32_u *)(*(uint64_u *)&g_1492b0460 + ((uint64_t)((uint32_t)v31 & v30) << 2));
                    if (v32 != (uint32_t)v31) {
                        v33 = *(uint32_u *)&g_1492b0458;
                        if (v32 < (uint32_t)v31) break;
                        v31 = v33;
                    } else {
                        v34 = v31 + 1;
                        v35 = atomic_cas32((uint64_t)&g_1492b0458, (uint32_t)v31, v34);
                        v36 = (uint32_t)v31 == v35;
                        v37 = v36 ? v31 : (uint64_t)v35;
                        if ((uint32_t)v31 == v35) {
                            v38 = (uint32_t)v37 & v30;
                            v39 = *(uint64_u *)&g_1492b0468 + v38 * 160;
                            *(uint32_u *)v39 = v13;
                            *(uint128_t *)(v39 + 32) = v14;
                            *(uint128_t *)(v39 + 48) = v15;
                            *(uint128_t *)(v39 + 64) = v16;
                            *(uint64_u *)(v39 + 80) = v17;
                            *(uint8_t *)(v39 + 88) = v18;
                            *(uint8_t *)(v39 + 89) = v19;
                            *(uint16_u *)(v39 + 90) = v11;
                            *(uint32_u *)(v39 + 92) = v20;
                            *(uint128_t *)(v39 + 96) = v21;
                            *(uint64_u *)(v39 + 112) = v22;
                            *(uint8_t *)(v39 + 120) = v23;
                            *(uint8_t *)(v39 + 121) = v24;
                            *(uint16_u *)(v39 + 122) = v12;
                            *(uint32_u *)(v39 + 124) = v25;
                            *(uint128_t *)(v39 + 128) = v26;
                            *(uint32_u *)(v39 + 144) = v27;
                            *(uint32_u *)(*(uint64_u *)&g_1492b0460 + (v38 << 2)) = v34;
                            goto continue_b1;
                        }
                        v31 = v37;
                    }
                }
                v40 = *(uint32_u *)&g_1492b0450;
                v29 = v40;
            } while (v33 - *(uint32_u *)&g_1492b0454 < v29);
            goto continue_b1;
        } while (v4 <= v5);
    }
    v41 = (uint32_t)sub_14359ea00();
    if (v41 == 0) {
        *(uint64_u *)&g_14876fb08 = 0;
        v42 = 0;
    } else {
        v43 = ((uint64_t)(sub_144e333d0((int64_t)(int32_t)(v41 * 144), 0, 1, 0)));
        *(uint64_u *)&g_14876fb08 = v43;
        v44 = (void *)(v43 + 16);
        v45 = ((uint64_t)v41 << 4) + ((uint64_t)v41 << 7);
        v46 = 0;
        do {
            v47 = *(v256_u *)(g_1492acb90 + v46);
            v48 = *(v256_u *)(g_1492acbb0 + v46);
            v49 = *(v256_u *)(g_1492acbd0 + v46);
            v50 = ((char *)(v44)) + v46;
            *(v256_u *)(((char *)(v50)) + 84) = *(v256_u *)(g_1492acbe4 + v46);
            *(v256_u *)(((char *)(v50)) + 64) = v49;
            *(v256_u *)(((char *)(v50)) + 32) = v48;
            *(v256_u *)v50 = v47;
            v46 = v46 + 144;
        } while (v45 != v46);
        v42 = v41;
    }
    sub_14359ea10(v42);
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14359ea20)()));
}

uint128_t sub_14022bfc0(void *a1, void *a2)
{
    uint128_t v1;

    v1 = *(uint128_t *)a1;
    *(uint128_t *)a2 = v1;
    return v1;
}

void *sub_14022bfd0(uint32_t a1, void *a2)
{
    int32_t v1, v2, v3, v6, v8, v9, v10, v11;
    void *v4, *v7;
    uint128_t v5;

    if (a1 == 0) {
        return NULL;
    }
    v1 = a1 - 1;
    v2 = 0x1188468;
    for (;;) {
        v3 = v2 & v1;
        v4 = ((char *)(a2)) + (uint64_t)v3 * 528;
        v5 = *(uint128_t *)v4;
        v6 = movemask8x16(v_eq8x16(v5, u128(0x1818181818181818, 0x1818181818181818)));
        if (v6 != 0) {
            v7 = ((char *)(v4)) + 16;
            v8 = (uint16_t)v6;
            do {
                v9 = ctz32(v8);
                if (*(uint64_u *)(((char *)(v7)) + (v9 << 5)) != 0x348d4bd8) goto continue_14022c04b;
                v10 = (v3 << 4) | v9;
                if (v10 == -1) {
                    return NULL;
                }
                return *(ptr_u *)(((char *)(a2)) + (uint64_t)(v10 >> 4) * 528 + ((v9 & 0xf) << 5) + 32);
            continue_14022c04b:
                v11 = (v8 - 1) & v8;
                v8 = v11;
            } while (v8 != 0);
        }
        if (movemask8x16(v_select8x16(v5, v_neg8x16(v5), v5) & v_ne8x16(v5, 0)) != 0) break;
        v2 = v3 + 1;
    }
    return NULL;
}

void sub_14022c070(void)
{
    uint128_t v1, v6, v7, v8, v9, v10, v11, v12, v23;
    uint16_t v2;
    uint32_t v3, v14;
    struct s_14022c070_33 *v4;
    uint64_t v5, v16, v18, v19;
    struct s_14022c070_32 *v13;
    struct s_1453fb7b0_0 *v15;
    void *v17, *v21, *v22;
    struct s_1401d89d0_1 *v20;
    uint8_t local_6c[4];
    uint8_t local_68[16];
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = *(uint128_t *)&g_148d422f0;
    *(uint8_t *)&g_148d41d30 = 0;
    *(uint128_t *)&g_148d41d40 = v1;
    *(uint32_u *)&g_148d41d5c = 0;
    sub_1451a1110(local_6c);
    v2 = *(uint16_u *)&local_6c[2];
    if (__builtin_expect(!!((uint8_t)sub_144d9d7a0(*(uint16_u *)local_6c, v2) != 0 && v2 != 0xfffc && ((uint32_t)v2 & 3) == 0), 0)) {
        v3 = *(uint32_u *)local_6c;
        v4 = (struct s_14022c070_33 *)sub_144f57850(v3);
        if (v4 != NULL) {
            sub_144d9d8a0((uint16_t)(v3 >> 16), local_68);
            v5 = v4->f0x118_64 + (uint64_t)*(uint32_u *)local_68 * 80;
            v6 = *(uint128_t *)(g_14a94bca0 + (int64_t)*(int32_u *)&g_14a210d10 * 1840);
            v7 = v_fsub32x4(*(uint128_t *)v5, v6);
            v8 = v_fsub32x4(*(uint128_t *)(v5 + 16), v6);
            v9 = v_shuffle32x4(v7, v8, 2, 2, 6, 6);
            __unknown("unlifted vcvtps2ph",   insert128(v7, (uint64_t)v8, 64, 64),   0,   &v10);
            __unknown("unlifted vcvtps2ph",   v_shuffle32x4(v9, v9, 0, 2, 5, 7),   0,   &v11);
            *(uint64_u *)&g_148d41d50 = v10;
            *(uint32_u *)&g_148d41d58 = v11;
            *(uint32_u *)&g_148d41d5c = 1;
        }
    }
    ((uint64_t (*)(FD_ANYARGS))sub_14022c340)(  &v12);
    *(uint32_u *)&g_148d41db0 = v12;
    *(uint32_u *)&g_148d41d80 = 0;
    v13 = (struct s_14022c070_32 *)sub_1402ec830();
    if (v13 != NULL) {
        v14 = v13->f0x9c_32;
        v15 = (struct s_1453fb7b0_0 *)sub_144dd7540(v14);
        if (__builtin_expect(!!(v15 != NULL), 1)) {
            v16 = ((uint64_t)(sub_1453fb7b0(v15)));
            if (v16 != 0) {
                local_48 = *(uint128_t *)(v16 + 112);
                sub_144dc3790(&local_48, local_68);
                sub_144f2b0e0(&local_28);
                *(uint128_t *)&g_148d41d60 = v_fsub32x4(*(uint128_t *)local_68, local_28);
                *(uint128_t *)&g_148d41d70 = *(uint128_t *)(v16 + 80);
                v17 = (void *)&g_14ab48f6c;
                *(float_u *)&g_148d41d80 = *(float_u *)&g_14763b898 * *(float_u *)v17;
                goto L_b6;
            }
        }
        v18 = ((uint64_t)(sub_144f3a1d0(v14)));
        if (v18 != 0) {
            v19 = ((uint64_t)(sub_145097680(((struct s_140407090_0 *)(v18 + 5136)), 0)));
            if (v19 != 0) {
                v20 = ((struct s_1400016d0_33 *)(*(ptr_u *)v19));
                if (v20 != NULL) {
                    v21 = (void *)(v19 + 128);
                    if (sub_1401d89d0(((struct s_1401eb240_34 *)(v21)), v20) != 0) {
                        local_58 = *(uint128_t *)(((char *)(sub_1401d89d0(((struct s_1401eb240_34 *)(v21)), ((struct s_1400016d0_33 *)(*(uint64_u *)v19))))) + 112);
                        sub_144dc3790(&local_58, local_68);
                        sub_144f2b0e0(&local_38);
                        *(uint128_t *)&g_148d41d60 = v_fsub32x4(*(uint128_t *)local_68, local_38);
                        sub_1451fccf0(local_68);
                        *(uint128_t *)&g_148d41d70 = *(uint128_t *)local_68;
                        v22 = (void *)&g_14ab48f70;
                        *(float_u *)&g_148d41d80 = *(float_u *)&g_14763b898 * *(float_u *)v22;
                    }
                }
            }
        }
    }
L_b6:
    *(uint32_u *)&g_148d41d84 = *(uint32_u *)&g_14ab48f74;
    *(uint128_t *)&g_148d41d90 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)&g_148d42ab0, (uint128_t)*(uint32_u *)&g_146b53258, 0, 4, 2, 3), (uint128_t)*(uint32_u *)&g_148d42aac, 0, 1, 4, 3), (uint128_t)*(uint32_u *)&g_146b53254, 0, 1, 2, 4);
    v23 = *(uint32_u *)&g_148d42ab4;
    *(uint128_t *)&g_148d41da0 = v_shuffle32x4(v_shuffle32x4(v23, (uint128_t)*(uint32_u *)&g_146b5325c, 0, 4, 2, 3), v23, 0, 1, 4, 4);
    return;
}

uint64_t sub_14022c340(void)
{
    return sub_14022c350();
}

float sub_14022c350(void)
{
    struct s_14022c350_32 *v1;

    if (*(uint16_u *)&g_14ab76120 == 0) {
        return 0.0f;
    }
    v1 = (struct s_14022c350_32 *)sub_1428e0010(0xccbb65b);
    if (v1 != NULL) {
        if ((uint8_t)sub_1450903f0(v1->f0x14_32) != 0) {
            if ((uint8_t)sub_1405dd210(v1) == 0) {
                return sub_140495c30(v1);
            }
        }
    }
    return 0.0f;
}

int32_t sub_14022c3a0(uint32_t a1)
{
    uint32_t v1;

    v1 = (uint8_t)sub_144e7d5e0(a1) == 0 ? (a1 != 3 ? (uint32_t)(a1 != 2) + 5 : 1) : 3;
    return v1;
}

void sub_14022c3e0(struct s_14022c3e0_0 *a1, struct s_14022c3e0_1 *a2, uint64_t a3, void *a4, uint8_t a5, uint8_t a6, uint8_t a7, uint8_t a8)
{
    struct s_14022c3e0_32 *v1;
    uint16_t v2;
    uint32_t v3, v10, v11, v21, v30, v31, v33, v34, v35, v42, v46, v47, v49, v50, v51, v58, v59, v60;
    uint8_t v4, v6, v7, v12, v15, v17, v18, v27, v38, v43, v48;
    uint64_t v5, v8, v13, v14, v20, v22, v23, v24, v25, v26, v29, v32, v36, v39, v41, v45, v52, v53, v54,
        v57, v61;
    bool v9;
    uint128_t v16;
    struct s_14022c3e0_35 *v19;
    struct s_14022c3e0_36 *v28;
    struct s_14022c3e0_37 *v37;
    float v40;
    struct s_14022c3e0_38 *v44;
    void *v55, *v62, *v63;
    struct s_14022c3e0_39 *v56;
    uint8_t local_4d;
    uint8_t local_4c[12];

    if (a1->f0x9c_32 >= a1->f0x104_32) {
        return;
    }
    v1 = (struct s_14022c3e0_32 *)a2->f0x28_64;
    v2 = a2->f0x96_16;
    v3 = (uint32_t)v2 & 0xf;
    if (v3 == 5 || v3 == 0) {
        v4 = v1->f0x138_8;
        v5 = 0;
    } else {
        v6 = v1->f0x138_8;
        v5 = (uint64_t)v2 & 7;
        if (((v5 != 0) & (v6 == 2)) != 0) {
            return;
        }
        v4 = v6;
    }
    v7 = a6;
    *(ptr_u *)&local_4c[4] = v1;
    local_4d = v4;
    v8 = (a3 << 17) & 0xffffffffe0000;
    v9 = a4 == NULL;
    if (v9) {
        v10 = 7;
    } else {
        v10 = ctz32((uint32_t)*(uint16_u *)a4 & 0x1f);
    }
    v11 = a2->f0x9c_32;
    v12 = a7;
    v13 = ((uint32_t)v7 << 6) | (v8 | ((v10 << 3) & 0x38));
    if (__builtin_expect(!!((uint8_t)sub_144f51b50(v11) == 0), 1)) {
        v14 = 0;
        v15 = a8;
    } else {
        __unknown("unlifted vcvtph2ps",   *(uint16_u *)(*(uint64_u *)(((char *)(sub_144fbbe70(v11))) + 64) + 234),   &v16);
        if (0.0f > as_f32((uint32_t)v16)) {
            v16 = v16 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        v14 = (uint32_t)(as_f32((uint32_t)v16) >= 0.0f) << 14;
        v15 = a8;
    }
    v17 = (a1->f0xe0_64 != 0) & v12;
    v18 = a2->f0x30_8;
    v19 = ((struct s_14001b020_1 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v18 << 3))));
    v20 = ((uint64_t)a2 - v19->f0x0_64) / v19->f0x8_32;
    v21 = v20 << 2;
    v22 = (*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v18 << 4)) + ((uint64_t)(v21 >> 5) << 2)) >> (v21 & 0x1f)) & 1 ? (uint64_t)0x10000000000000 : 0;
    v23 = ((uint32_t)v17 << 15) | (v14 | v13);
    v24 = (uint64_t)v15 << 56;
    v25 = (uint64_t)(a2->f0x34_32 & 0x20) << 52;
    if (v17 == 1) {
        a1->f0x114_32 = a1->f0x114_32 + 1;
    }
    v26 = v25 | v24;
    v27 = a5;
    v28 = ((struct s_14022c3e0_36 *)(*(ptr_u *)&local_4c[4]));
    v29 = v22 | v23;
    if (v9 || a1->f0xe8_8 == 0) {
        v30 = 0xff000000;
    } else {
        v31 = *(uint16_u *)a4;
        v30 = (v31 >> 5 << 24) | ((v31 << 9) & 0x400000);
    }
    v32 = v29 | v26;
    v33 = (v30 & 0xff7fffff) | ((uint32_t)v27 << 23);
    if (v27 == 0) {
        v34 = v33;
    } else {
        if (__builtin_expect(!!(local_4d == 27), 0)) {
            v20 = v28->f0x360_32;
        }
        v34 = (v33 & 0xffe00000) | ((uint32_t)v18 & 0xf) | (((uint32_t)v20 << 4) & 0x1ffff0);
    }
    v35 = a2->f0x9c_32;
    v36 = v32 | v5;
    if ((uint8_t)sub_144efce30(v35) != 0) {
        v37 = (struct s_14022c3e0_37 *)sub_144f80af0(v35);
        v38 = v37->f0x610_8;
        if ((v38 & 1) == 0) {
            v39 = 0x40000000000000;
        } else if ((v38 & 2) != 0) {
            v40 = v37->f0x514_f32;
            v39 = !f32_unordered(0.0f, v40) ? (f32_lessgreater(0.0f, v40) ? (uint64_t)0x40000000000000 : 0) : 0x40000000000000;
        } else {
            v39 = 0;
        }
        v36 = (v36 & 0xffbfffffffffffff) | v39;
    }
    if (v18 == 2) {
        v41 = (v36 & 0xff7fffffffffffff) | ((uint64_t)(uint8_t)sub_145216f90(v35) << 55);
        v36 = (uint8_t)(a2->f0xfa_8 - 9) > 2 ? v41 & 0xfdffffffffffffff : v41;
        v42 = 0xffffffff;
    } else if (v18 != 3) {
        v43 = local_4d;
        if (a1->f0xf0_32 != (*(uint8_t *)&g_14840dc58 == 0 ? (uint32_t)0 : 8193) && v43 != 20) {
            if (v43 != 18) {
                v42 = 0xffffffff;
                goto L_b40;
            }
        }
        v44 = (struct s_14022c3e0_38 *)a2->f0x20_64;
        v42 = v44->f0xbc_32;
        v36 = ((uint64_t)(v44->f0x60_64 == 0x9b0da3c667d3272c) << 61) | ((v36 & 0xc3ffffffffffffff) | ((uint64_t)((uint32_t)v44->f0xb8_16 >> 14) << 58));
        if (v43 == 20 || v43 == 18) {
            v45 = ((uint64_t)(sub_145186450(v35)));
            if (__builtin_expect(!!((v44->f0x50_32 >> 9) & 1), 0)) {
                sub_1400497c0(v44, local_4c);
                if (v45 == 0) {
                    v46 = 0;
                    v34 = (v34 & 0xffdfffff) | v46;
                    v28 = ((struct s_14022c3e0_36 *)(*(ptr_u *)&local_4c[4]));
                } else if (*(uint32_u *)local_4c == 0) {
                    v47 = 0;
                    v34 = (v34 & 0xffdfffff) | v47;
                    v28 = ((struct s_14022c3e0_36 *)(*(ptr_u *)&local_4c[4]));
                } else {
                    v48 = *(uint8_t *)(v45 + 474);
                    if ((((v48 & 2) == 0) | (*(uint8_t *)(v45 + 473) != 0)) != 1) {
                        v49 = 0x200000;
                        v34 = (v34 & 0xffdfffff) | v49;
                        v28 = ((struct s_14022c3e0_36 *)(*(ptr_u *)&local_4c[4]));
                    } else {
                        v50 = ((uint32_t)v48 & 1) << 21;
                        v34 = (v34 & 0xffdfffff) | v50;
                        v28 = ((struct s_14022c3e0_36 *)(*(ptr_u *)&local_4c[4]));
                    }
                }
            } else {
                v51 = 0;
                v34 = (v34 & 0xffdfffff) | v51;
                v28 = ((struct s_14022c3e0_36 *)(*(ptr_u *)&local_4c[4]));
            }
        }
    } else {
        v36 = (v36 & 0xffdfffffffffffff) | ((uint64_t)((uint32_t)v28->f0xac8_16 & 0x1000) << 41);
        v42 = 0xffffffff;
    }
L_b40:
    if ((v34 >> 21) & 1) {
        v52 = 0;
    } else {
        v52 = (uint32_t)((uint8_t (*)(FD_ANYARGS))VCALL(a2, 94))(a2, ((uint32_t)v36 >> 3) & 7)   << 16;
    }
    v53 = *(uint64_u *)&g_14840d910;
    v54 = (v36 & 0xfffffffffffeffff) | v52;
    if (__builtin_expect(!!(((v53 != 0) & a1->f0xee_8) != 1), 0)) {
        v55 = ((char *)((void *)a1)) + 156;
        v56 = ((struct s_140140f80_32 *)(((char *)((void *)a1)) + 152));
        v57 = 160;
    } else {
        v58 = a2->f0xa0_32;
        if ((uint8_t)sub_144d9d7a0((uint16_t)v58, v58 >> 16) == 0) {
            v55 = ((char *)((void *)a1)) + 156;
            v56 = ((struct s_140140f80_32 *)(((char *)((void *)a1)) + 152));
            v57 = 160;
        } else if (((uint64_t)(sub_144f57850(v58))) != v53) {
            v55 = ((char *)((void *)a1)) + 156;
            v56 = ((struct s_140140f80_32 *)(((char *)((void *)a1)) + 152));
            v57 = 160;
        } else if (a1->f0xac_32 == a1->f0xa8_32) {
            v55 = ((char *)((void *)a1)) + 156;
            v56 = ((struct s_140140f80_32 *)(((char *)((void *)a1)) + 152));
            v57 = 160;
        } else if (as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(a2, 66))(a2)) >= 1.0f) {
            v55 = ((char *)((void *)a1)) + 172;
            v56 = ((struct s_140140f80_32 *)(((char *)((void *)a1)) + 168));
            v57 = 176;
        } else {
            v55 = ((char *)((void *)a1)) + 156;
            v56 = ((struct s_140140f80_32 *)(((char *)((void *)a1)) + 152));
            v57 = 160;
        }
    }
    v59 = *(uint32_u *)v55;
    if (v59 == v56->f0x0_32) {
        v60 = v59 >> 1;
        ((void (*)(FD_ANYARGS))sub_145abfe50)(v56, (v59 > 1 ? v60 : 1) + v59, (uint8_t)v60);
        v61 = *(uint32_u *)v55;
    } else {
        v61 = v59;
    }
    v62 = *(ptr_u *)(((char *)((void *)a1)) + v57);
    *(uint32_u *)v55 = v61 + 1;
    v63 = ((char *)(v62)) + (uint64_t)(uint32_t)v61 * 24;
    *(ptr_u *)v63 = v28;
    *(uint64_u *)(((char *)(v63)) + 8) = v54;
    *(uint32_u *)(((char *)(v63)) + 16) = v34;
    *(uint32_u *)(((char *)(v63)) + 20) = v42;
    return;
}

int8_t sub_14022c900(void)
{
    uint8_t v1;

    v1 = *(uint8_t *)(((char *)(sub_145451e10(*(uint32_u *)&g_146b4def4))) + 194);
    return v1;
}

void sub_14022c920(struct s_14022c920_0 *a1)
{
    a1->f0x9c_32 = 0;
    a1->f0xac_32 = 0;
    a1->f0xbc_32 = 0;
    a1->f0x114_32 = 0;
    a1->f0xed_8 = 0;
    sub_14022c990(((struct s_14022c990_0 *)(a1))); return;
}

void sub_14022c950(void *a1)
{
    uint32_t v1;
    void *v2;

    if ((uint8_t)sub_144eab9d0() != 0) {
        v2 = *(ptr_u *)&g_1484ce108;
        v1 = *(uint32_u *)&g_1484ce104;
        *(uint32_u *)&g_1484ce104 = v1 + 1;
        *(ptr_u *)(((char *)(v2)) + ((uint64_t)v1 << 3)) = a1;
    }
    return;
}

void sub_14022c990(struct s_14022c990_0 *a1)
{
    uint32_t v1, v2, v5, v11, v15, v16;
    uint64_t v3, v4, v7, v8, v10, v12, v14;
    void *v6, *v9;
    struct s_1456abfb0_16 *v13;
    uint64_t local_80;
    uint8_t local_78[8];
    uint8_t local_70[20];

    if (*(uint64_u *)a1->f0x8_64 != 0) {
        return;
    }
    v1 = a1->f0x104_32;
    if (a1->f0x98_32 < v1) {
        sub_145abfe50(((struct s_140140f80_32 *)(((char *)((void *)a1)) + 152)), v1);
    }
    if (a1->f0xee_8 == 1) {
        if (a1->f0xa8_32 <= 511) {
            sub_145abfe50(((struct s_140140f80_32 *)(((char *)((void *)a1)) + 168)), 512);
        }
    }
    v2 = a1->f0x108_32;
    if (a1->f0xb8_32 < v2) {
        sub_145abfe50(((struct s_140140f80_32 *)(((char *)((void *)a1)) + 184)), v2);
    }
    if (a1->f0x10c_32 == 0) {
        return;
    }
    v3 = 0;
    v4 = 20;
    v5 = 0;
    do {
        v6 = (void *)sub_144f97130(88);
        if (v6 != NULL) {
            sub_14002fc20(v6);
        }
        v7 = v3 << 3;
        *(ptr_u *)(a1->f0x68_64 + v7) = v6;
        v8 = v3 << 2;
        sub_140233790(((struct s_140a8c260_32 *)(*(uint64_u *)(a1->f0x68_64 + v7))), *(uint32_u *)(a1->f0x88_64 + v8), 64);
        v9 = (void *)sub_144f97130(64);
        if (v9 != NULL) {
            sub_14002fc20(v9);
        }
        *(ptr_u *)(a1->f0x78_64 + v7) = v9;
        sub_140233830(((struct s_140a8c260_32 *)(*(uint64_u *)(a1->f0x78_64 + v7))), 0, *(uint32_u *)(a1->f0x88_64 + v8), 57);
        v10 = (*(uint32_u *)&local_70[16] & 0xe0000000) | (*(uint32_u *)(a1->f0x88_64 + v8) & 0x3ffffff);
        v11 = *(uint8_t *)(((char *)(sub_144db8000(a1))) + v3 + 300);
        local_80 = 0;
        *(uint32_u *)&local_70[16] = ((v11 & 3) << 26) + v10 + 0x10000000;
        sub_1456abf80(((struct s_140003340_34 *)(local_70)), &local_80, local_78);
        v12 = sub_1456abf90(local_80);
        v13 = (struct s_1456abfb0_16 *)sub_1456abfb0(v12);
        *(ptr_u *)(a1->f0x8_64 + v7) = v13;
        v14 = a1->f0x18_64 + (v4 << 1);
        *(uint64_u *)v14 = 0;
        *(uint64_u *)(v14 - 16) = v12;
        v15 = *(uint32_u *)(a1->f0x88_64 + v8);
        v16 = v5 <= v15 ? v15 : v5;
        v3 = v3 + 1;
        v4 = v4 + 56;
        v5 = v16;
    } while (v3 < a1->f0x10c_32);
    if (a1->f0x20_32 < v16) {
        sub_1456ac090(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 32)), v16);
    }
    if (a1->f0x40_32 < v16) {
        sub_1452febe0(((struct s_140054850_0 *)(((char *)((void *)a1)) + 64)), v16); return;
    }
    return;
}

int32_t sub_14022cba0(void)
{
    uint64_t v1, v3, v4, v8, v9, v13, v24, v66, v67, v70, v71;
    uint32_t v2, v7, v22, v23, v26, v36, v46;
    uint128_t v5, v6, v10, v11, v17, v19, v28, v29, v30, v31, v32, v33, v34, v39, v40, v41, v42, v43,
        v44, v45, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63,
        v65;
    uint8_t v12, v14, v15, v20;
    float v16, v18;
    uint16_t v21, v72;
    struct s_14022cba0_32 *v25;
    struct s_14022cba0_33 *v27;
    struct s_14022cba0_34 *v35;
    struct s_14022cba0_35 *v37;
    struct s_14022cba0_37 *v38;
    v256_t v64;
    void *v68;
    int32_t v69;
    uint8_t local_dc[4];
    uint8_t local_d8[64];

    v1 = sub_140229b60();
    *(uint8_t *)&g_14876d283 = v1;
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = *(uint32_u *)&g_146b4dd78;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 4;
        v4 = 0;
        do {
            v5 = *(uint128_t *)(g_14876a8b0 + v4);
            v6 = *(uint128_t *)(g_146b4dd10 + v4);
            *(uint128_t *)(g_14876d0a0 + v4) = *(uint128_t *)(g_14876a860 + v4);
            *(uint128_t *)(g_14876d0f0 + v4) = v5;
            *(uint128_t *)(g_14876d140 + v4) = v6;
            v4 = v4 + 16;
        } while (v3 != v4);
    }
    v7 = *(uint32_u *)&g_146b4de04;
    if (v7 != 0) {
        v8 = (uint64_t)v7 << 4;
        v9 = 0;
        do {
            v10 = *(uint128_t *)(g_14876a990 + v9);
            v11 = *(uint128_t *)(g_146b4dda0 + v9);
            *(uint128_t *)(g_14876d190 + v9) = *(uint128_t *)(g_14876a940 + v9);
            *(uint128_t *)(g_14876d1e0 + v9) = v10;
            *(uint128_t *)(g_14876d230 + v9) = v11;
            v9 = v9 + 16;
        } while (v8 != v9);
    }
    v12 = 1;
    v13 = sub_145220e10();
    v14 = 1;
    if ((uint8_t)v13 != 0) {
        if ((uint8_t)sub_144f862f0() == 0) {
            v14 = (uint8_t)sub_144f862d0();
        }
    }
    v15 = (v14 ^ 1) & (*(uint8_t *)&g_146b4ded9 != v14);
    *(uint8_t *)&g_146b4ded8 = v15;
    *(uint8_t *)&g_14876d280 = v15 ^ 1;
    *(uint8_t *)&g_14876d281 = v15;
    *(uint8_t *)&g_14876d282 = (uint8_t)sub_14202e660();
    if (__builtin_expect(!!(v15 == 0), 0)) {
        if ((uint8_t)sub_14202e660() != 0) {
            if ((uint8_t)sub_143565e20() != 0) goto L_b16;
        }
        if ((uint8_t)sub_143565e20() == 0) {
            v12 = 0;
        } else {
            v12 = *(float_u *)&g_14ab48e98 >= 1.0f;
        }
    }
L_b16:
    v16 = *(float_u *)&g_14ab4be0c;
    *(uint8_t *)&g_14876d284 = v12;
    v17 = *(uint32_u *)&g_14ab48ea0;
    v18 = *(float_u *)&g_14ab48e98;
    *(uint8_t *)&g_14876d285 = v16 > 0.0f;
    *(uint8_t *)&g_14876d286 = 0;
    v19 = v_fcmp_olt32x4((uint128_t)as_u32(v18), 0x40000000);
    *(uint8_t *)&g_14876d287 = (uint8_t)(v19 & v_fcmp_olt32x4(v17, 0x40000000)) & 1;
    if (v12 != 0) {
        v20 = 0;
    } else if (!(1.0f > v18)) {
        v20 = 0;
    } else {
        v20 = 1.0f > *(float_u *)&g_14ab48ea0;
    }
    *(uint8_t *)&g_14876d288 = v20;
    *(uint32_u *)&g_14876d28c = 0;
    sub_1451a1110(local_dc);
    v21 = *(uint16_u *)&local_dc[2];
    if ((uint8_t)sub_144d9d7a0(*(uint16_u *)local_dc, v21) == 0 || ((v21 == 0xfffc) | (((uint8_t)v21 & 3) != 0)) != 0) {
        v22 = 8191;
    } else {
        v23 = *(uint32_u *)local_dc;
        v24 = ((uint64_t)(sub_144f57850(v23)));
        v25 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_149e58198));
        v26 = (v24 - v25->f0x0_64) / v25->f0x8_32;
        sub_144d9d8a0((uint16_t)(v23 >> 16), local_d8);
        v22 = (((v26 << 5) + 32) & 0xfe0) | (*(uint32_u *)local_d8 & 0x1f);
    }
    if (v22 != *(uint32_u *)&g_146b4dee0) {
        *(uint32_u *)&g_14876d28c = v22;
    }
    v27 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    *(uint32_u *)&g_146b4dee0 = v22;
    if (v27 == NULL) {
        v28 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v29 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        v30 = 0;
        v31 = 0;
        v32 = 0;
        v33 = 0;
        v34 = 0;
    } else {
        v35 = (struct s_14022cba0_34 *)sub_144efd1d0(v27, 0);
        if (v35 == NULL) {
            v28 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
            v29 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        } else if ((uint8_t)sub_1450ed730(v35->f0x9c_32) == 0) {
            if (v35->f0x30_8 == 2) {
                v28 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
                v29 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
                goto L_b36;
            }
            v28 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
            v29 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        } else {
            VCALL(v35, 71)(v35, local_d8, 2.0f, v19);
            v28 = *(uint128_t *)local_d8;
            v29 = *(uint128_t *)&local_d8[16];
        }
        v36 = v27->f0x9c_32;
        if ((uint8_t)sub_1450b0430(v36) != 0) {
            v37 = (struct s_14022cba0_35 *)sub_144dd7540(v36);
            v35 = (struct s_14022cba0_34 *)v37->f0x898_64;
            if (((v35 == NULL) | ((v37->f0x10_8 & 0x20) == 0)) != 1) goto L_b36;
        }
        if ((uint8_t)sub_144fc3e60(v36) == 0) {
            v30 = 0;
            v31 = 0;
            v32 = 0;
            v33 = 0;
            v34 = 0;
            goto L_b39;
        }
        v35 = ((struct class_1462e6510 *)(*(ptr_u *)(((char *)(sub_1450ed6c0(v36))) + 16)));
        if (v35 == NULL) {
            v30 = 0;
            v31 = 0;
            v32 = 0;
            v33 = 0;
            v34 = 0;
            goto L_b39;
        }
        if (__builtin_expect(!!(v35->f0x30_8 != 2), 0)) {
            v30 = 0;
            v31 = 0;
            v32 = 0;
            v33 = 0;
            v34 = 0;
            goto L_b39;
        }
    L_b36:
        v38 = (struct s_14022cba0_37 *)v35->f0x28_64;
        if (v38 == NULL) {
            v30 = 0;
            v31 = 0;
            v32 = 0;
            v33 = 0;
            v34 = 0;
        } else if ((v38->f0xb60_8 & 0x10) != 0) {
            v39 = *(uint128_t *)(((char *)((void *)v35)) + 112);
            v33 = *(uint128_t *)(((char *)((void *)v35)) + 80);
            v34 = *(uint128_t *)(((char *)((void *)v35)) + 96);
            *(v256_u *)&local_d8[32] = zext256_128(*(uint128_t *)(((char *)((void *)v35)) + 64));
            v40 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v39, v39, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v41 = v_fmuladd32x4(v_shuffle64x2(v40, v40, 1, 3), 0x4200000042000000, v39);
            class_1462e6510__vf70((struct class_1462e6510 *)v35, local_d8);
            v32 = trunc128_256(*(v256_u *)&local_d8[32]);
            v42 = v_shuffle32x4(v33, 0, 0, 4, 1, 5);
            v43 = v_shuffle32x4(v32, v34, 0, 4, 1, 5);
            v44 = (uint32_t)v41;
            v45 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v32, v34, 2, 6, 3, 7), v_shuffle32x4(v33, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v41, v41, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v43, v42, 2, 6, 3, 7), v_shuffle32x4(v41, v41, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v44, v44, 0, 0, 0, 0), v_shuffle32x4(v43, v42, 0, 4, 1, 5)))));
            v30 = v_fsub32x4(*(uint128_t *)local_d8, v45);
            v31 = v_fsub32x4(*(uint128_t *)&local_d8[16], v45);
        } else {
            v30 = 0;
            v31 = 0;
            v32 = 0;
            v33 = 0;
            v34 = 0;
        }
    }
L_b39:
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v28, v29)) & 7) != 0) {
        v46 = 0;
        v47 = 0;
    } else {
        v47 = v_fmul32x4(v_fadd32x4(v29, v28), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v48 = *(uint128_t *)&g_14876aa40;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v48, 0)) & 7) == 0 || (v49 = v_fsub32x4(v47, v48), v50 = v_shuffle32x4(v_fmul32x4(v49, v49), 0, 0, 1, 2, 7), v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7)), !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7))) > 0.0001f))) {
            v46 = 0;
        } else {
            v52 = *(uint128_t *)(g_14a94bca0 + (int64_t)*(int32_u *)&g_14a210d10 * 1840);
            v28 = v_fsub32x4(v28, v52);
            v29 = v_fsub32x4(v29, v52);
            v53 = v_shuffle32x4(v28, v29, 2, 2, 6, 6);
            __unknown("unlifted vcvtps2ph",   insert128(v28, (uint64_t)v29, 64, 64),   0,   &v54);
            __unknown("unlifted vcvtps2ph",   v_shuffle32x4(v53, v53, 0, 2, 5, 7),   0,   &v55);
            *(uint64_u *)&g_14876d290 = v54;
            *(uint32_u *)&g_14876d298 = v55;
            v46 = 1;
        }
    }
    *(uint32_u *)&g_14876d29c = v46;
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v28, v29)) & 7) == 0) {
        *(uint128_t *)&g_14876aa40 = v47;
    }
    *(uint32_u *)&g_14876d2dc = 0;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v30, v31)) & 7) != 0) {
        v56 = v_fmul32x4(v_fadd32x4(v31, v30), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v57 = (uint32_t)v56;
        v58 = *(uint128_t *)&g_14876aa50;
        v59 = v_fmuladd32x4(v34, v_shuffle32x4(v56, v56, 2, 2, 6, 6), v_fmuladd32x4(v33, v_shuffle32x4(v56, v56, 1, 1, 5, 5), v_fmul32x4(v32, v_shuffle32x4(v57, v57, 0, 0, 0, 0))));
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v58, 0)) & 7) != 0 && (v60 = v_fsub32x4(v59, v58), v61 = v_shuffle32x4(v_fmul32x4(v60, v60), 0, 0, 1, 2, 7), v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7)), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7))) > 0.010000001f)) {
            v63 = v_fmul32x4(v_fsub32x4(v31, v30), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v64 = zext256_128(v_shuffle32x4(v63, v63, 0, 0, 6, 5));
            v65 = v59 ^ u128(0x8000000080000000, 0x8000000080000000);
            *(v256_u *)&g_14876d2a0 = v_shuffle32x8(concat256_128(v33, v32), v_shuffle64x4(v64, v64, 0, 0, 2, 1), 0, 1, 2, 11, 4, 5, 6, 15);
            *(uint128_t *)&g_14876d2c0 = v_shuffle32x4(v34, v63, 0, 1, 2, 6);
            *(uint64_u *)&g_14876d2d0 = v65;
            *(uint32_u *)&g_14876d2d8 = (uint32_t)(v65 >> 64);
            *(uint32_u *)&g_14876d2dc = 0x3f800000;
        }
        *(uint128_t *)&g_14876aa50 = v59;
    }
    v66 = *(uint32_u *)&g_14876aa30;
    *(uint8_t *)&g_146b4ded9 = v14;
    v67 = v66 * 3588;
    v68 = ((char *)((void *)g_14876aa80)) + v67;
    if (v67 != 0x2860) {
        v69 = *(uint32_u *)(g_14876b880 + v67);
        *(uint32_u *)&g_14876e0e0 = v69;
        if (v69 != 0) {
            v70 = mulhi_u64((uint64_t)(v69 + ((int64_t)v69 * 9 + (int64_t)v69 * 18) - 28) >> 2, 0x4924924924924925) >> 1;
            memcpy(&g_14876d2e0, v68, v70 + (v70 * 9 + v70 * 18) + 28);
        }
    }
    v71 = 1 - v66;
    *(uint32_u *)(g_14876b880 + v71 * 3588) = 0;
    if ((uint8_t)sub_140229b80() != 0) {
        *(uint32_u *)&g_14876aa30 = v71;
    }
    *(uint32_u *)&g_14876aa0c = 1 - *(uint32_u *)&g_14876aa0c;
    v72 = *(uint32_u *)&g_14876aa34 + 1;
    *(uint32_u *)&g_14876aa34 = v72;
    return (uint64_t)v72;
}

void sub_14022d310(struct s_14022d310_0 *a1)
{
    int32_t v1, v14, v18, v19;
    void *v2, *v9, *v26, *v28, *v29, *v64, *v67;
    struct s_14022d310_33 *v3;
    uint64_t v4, v8, v10, v16, v17, v20, v22, v23, v24, v30, v69, v70;
    uint32_t v5, v34, v35;
    struct class_146197d60 *v6;
    struct class_146197d60 *v7;
    struct s_14022d310_32 *v11, *v36;
    uint8_t v12, v13, v21, v31, v33, v71, v72;
    int64_t v15;
    uint128_t v25, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53,
        v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v65, v66, v68;
    struct s_14022d310_34 *v27;
    uint16_t v32;
    bool v73;
    uint8_t local_4993;
    uint8_t local_4992[74];
    uint128_t local_4948;

    __chkstk();
    sub_140004b40(((struct s_140004b40_0 *)(&g_147658af8)));
    v1 = a1->f0x1168_32;
    if (__builtin_expect(!!(v1 > 0), 0)) {
        v2 = ((char *)((void *)a1)) + 3688;
        v3 = ((struct s_14022d310_33 *)(((char *)((void *)a1)) + (int64_t)v1 * 24 + 3664));
        v4 = (int64_t)v1 + 1;
        for (;;) {
            v5 = v3->f0x10_32;
            v3->f0x10_32 = v5 - 1;
            if (__builtin_expect(!!(v5 == 1), 0)) {
                v6 = (struct class_146197d60 *)v3->f0x8_64;
                if (v6 != NULL) {
                    sub_14529c130(v6);
                    v3->f0x8_64 = 0;
                }
                v7 = (struct class_146197d60 *)v3->f0x0_64;
                if (v7 != NULL) {
                    sub_14529c130(v7);
                    v3->f0x0_64 = 0;
                }
            }
            v4 = v4 - 1;
            v8 = (int64_t)(int32_t)a1->f0x1168_32 - 1;
            a1->f0x1168_32 = v8;
            v9 = ((char *)(v2)) + v8 * 24;
            v3->f0x10_64 = *(uint64_u *)(((char *)(v9)) + 16);
            *(uint128_u *)v3 = *(uint128_u *)v9;
            v3 = ((struct s_14022d310_33 *)(((char *)((void *)v3)) - 24));
            if (v4 < 2) break;
        }
    }
    v10 = ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_147658af8)))));
    v11 = (struct s_14022d310_32 *)a1->f0x980_64;
    if (__builtin_expect(!!(v11 != NULL), 0)) {
        v12 = a1->f0xb994_8;
        v13 = a1->f0xb985_8;
        a1->f0xb985_8 = v13 & 0xfe;
        if (__builtin_expect(!!(v12 > 1), 1)) {
            v10 = (v10 & 0xffffffffffffff00) | v13;
        } else {
            *(uint128_t *)(((char *)((void *)a1)) + 0xb970) = *(uint128_t *)(((char *)((void *)a1)) + 2400);
            a1->f0xb984_8 = v11->f0x1c4_8;
            a1->f0xb980_32 = a1->f0x998_32;
            a1->f0xb985_8 = (v13 & 0xfc) | (v11->f0x1c9_8 << 1);
            a1->f0x2620_32 = 0;
            v14 = v11->f0x1a0_32;
            if (v14 >= 1) {
                *(ptr_u *)&local_4992[66] = ((char *)((void *)a1)) + 9520;
                *(ptr_u *)&local_4992[10] = ((char *)((void *)a1)) + 9476;
                *(ptr_u *)&local_4992[2] = ((char *)((void *)a1)) + 9492;
                *(uint64_u *)&local_4992[58] = 2528;
                *(ptr_u *)&local_4992[34] = ((char *)((void *)a1)) + 0x28b0;
                *(ptr_u *)&local_4992[26] = ((char *)((void *)a1)) + 0x7110;
                *(uint64_u *)&local_4992[50] = 2596;
                *(ptr_u *)&local_4992[42] = ((char *)((void *)v11)) + 80;
                *(uint64_u *)&local_4992[18] = 1118;
                v15 = 0;
                v16 = 0;
                v17 = 9827;
                v18 = v14;
                do {
                    v19 = a1->f0x2620_32;
                    v20 = (int64_t)v19 * 48 + *(uint64_u *)&local_4992[66];
                    a1->f0x2620_32 = v19 + 1;
                    if (__builtin_expect(!!((uint8_t)sub_1425efbb0(a1, (uint32_t)v15) == 0 || *(uint8_t *)(*(uint64_u *)&local_4992[42] + v16) == 0), 0)) {
                        *(uint8_t *)(v20 + 32) = 0;
                    } else {
                        *(uint8_t *)(v20 + 32) = 1;
                        v21 = v11->f0x1c9_8;
                        v22 = sub_1425efc00(v21);
                        v23 = sub_1425efc30(v21);
                        *(uint128_t *)v20 = *(uint128_t *)(*(uint64_u *)&local_4992[42] + v16 - 32);
                        v24 = *(uint64_u *)&local_4992[18];
                        v25 = (uint64_t)v_sitof32x4(insert128((uint128_t)(uint32_t)v22, (uint32_t)v23, 32, 32));
                        *(uint128_t *)v20 = v_fmin_x86_32x4(v_fround_rdn32x4(*(uint128_u *)v20), v_shuffle64x2(v25, v25, 0, 0));
                        v26 = ((char *)((void *)a1)) + (v24 << 2);
                        v27 = ((struct s_1400095a0_32 *)(*(ptr_u *)v26));
                        v28 = (void *)v27->f0x28_64;
                        v29 = ((char *)((void *)a1)) + v17;
                        *(ptr_u *)(((char *)(v29)) - 51) = v28;
                        *(uint32_u *)(((char *)((void *)a1)) + (*(uint64_u *)&local_4992[50] << 2)) = *(uint32_u *)(((char *)(v26)) + 8);
                        *(uint16_u *)local_4992 = 1;
                        v30 = ((uint64_t)(sub_14523b600()));
                        VCALL(v28, 12)(v28, v27, v30, local_4992);
                        v31 = local_4993;
                        *(uint64_u *)(((char *)(v29)) - 43) = 0xffffffff;
                        *(uint8_t *)(((char *)(v29)) - 35) = 255;
                        *(uint64_u *)(((char *)(v29)) - 31) = 0xffffffff00000000;
                        *(uint64_u *)(((char *)(v29)) - 23) = 0xffffffff000000ff;
                        *(uint64_u *)(((char *)(v29)) - 15) = 0xffffffff00000000;
                        *(uint32_u *)(((char *)(v29)) - 7) = 0xffffffff;
                        *(uint16_u *)(((char *)(v29)) - 3) = 256;
                        *(uint8_t *)(((char *)(v29)) - 1) = 1;
                        *(uint32_u *)v29 = 0;
                        v32 = *(uint16_u *)local_4992;
                        v33 = v31 & 0xc0;
                        local_4993 = v33;
                        *(uint8_t *)(((char *)(v29)) - 34) = ((uint8_t)v32 & 0x1f) | v33;
                        *(uint16_u *)(((char *)(v29)) - 33) = (v32 >> 13) & 1 ? ((uint32_t)v32 >> 5) & 0xff : 0xffff;
                        if (a1->f0x2500_8 == 1) {
                            v34 = *(uint32_u *)(a1->f0x980_64 + 460);
                            if (__builtin_expect(!!(v34 == 0), 0)) {
                                sub_1456a30e0(((void *)(*(uint64_u *)&local_4992[10])));
                            } else {
                                sub_14290e600(((struct s_140005a50_0 *)(&local_4948)), v34);
                                *(uint128_u *)*(uint64_u *)&local_4992[10] = local_4948;
                            }
                            v35 = *(uint32_u *)(a1->f0x980_64 + 464);
                            if (__builtin_expect(!!(v35 == 0), 0)) {
                                sub_1456a30e0(((void *)(*(uint64_u *)&local_4992[2])));
                            } else {
                                sub_14290e600(((struct s_140005a50_0 *)(&local_4948)), v35);
                                *(uint128_u *)*(uint64_u *)&local_4992[2] = local_4948;
                            }
                            if (__builtin_expect(!!((*(uint32_u *)*(uint64_u *)&local_4992[2] | *(uint32_u *)*(uint64_u *)&local_4992[10]) != 0), 0)) {
                                sub_145ebe6f0(((char *)((void *)a1)) + 240, 1);
                            }
                        }
                        sub_145cd64b0(((struct s_140036b20_0 *)(*(uint64_u *)&local_4992[34])));
                        if (*(uint32_u *)*(uint64_u *)&local_4992[10] != 0) {
                            sub_14290e620(((struct s_140036b20_0 *)(&local_4948)), ((struct s_14034f550_32 *)(*(uint64_u *)&local_4992[10])));
                            memcpy(((void *)(*(uint64_u *)&local_4992[34])), &local_4948, 0x4860);
                        }
                        sub_145cd64b0(((struct s_140036b20_0 *)(*(uint64_u *)&local_4992[26])));
                        if (*(uint32_u *)*(uint64_u *)&local_4992[2] != 0) {
                            sub_14290e620(((struct s_140036b20_0 *)(&local_4948)), ((struct s_14034f550_32 *)(*(uint64_u *)&local_4992[2])));
                            memcpy(((void *)(*(uint64_u *)&local_4992[26])), &local_4948, 0x4860);
                        }
                        v36 = (struct s_14022d310_32 *)a1->f0x980_64;
                        if (*(uint8_t *)(((char *)((void *)a1)) + (*(uint64_u *)&local_4992[18] << 2) + 16) != 1) {
                            v37 = *(uint128_t *)(((char *)((void *)v36)) + v16 + 64);
                            v38 = v_shuffle32x4(v_shuffle32x4(0, insert128(v37, as_u32(as_f32((uint32_t)v37) * 0.017453292f), 0, 32), 4, 1, 2, 3), v_fmul32x4(v_shuffle32x4(v37, v37, 1, 2, 6, 7), u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35)), 0, 3, 4, 5);
                            v39 = v_shuffle32x4(v38, v38, 0, 2, 7, 5);
                            v40 = v_fmul32x4(v39, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
                            v41 = v_ftosi_rtz32x4(v_fadd32x4(v40, (v40 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                            v42 = v_sitof32x4(v41);
                            v43 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v42, v_fmuladd32x4(v42, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v39));
                            v44 = v_fmul32x4(v43, v43);
                            v45 = v_fmuladd32x4(v_fmul32x4(v44, v43), v_fmuladd32x4(v44, v_fmuladd32x4(v44, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v43);
                            v46 = v41 & u128(0x100000001, 0x100000001);
                            v47 = v_fmuladd32x4(v44, v_fmuladd32x4(v44, v_fmuladd32x4(v44, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                            v48 = v_select32x4(v_eq32x4(v46, 0), v45, v47);
                            v49 = v_select32x4(v_sub32x4(0, v46), v45, v47);
                            v50 = v_select32x4(v_eq32x4(v41 & u128(0x200000002, 0x200000002), 0), v48, v48 ^ u128(0x8000000080000000, 0x8000000080000000));
                            v51 = v_select32x4(v_eq32x4(v_sub32x4(v41, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v49, v49 ^ u128(0x8000000080000000, 0x8000000080000000));
                            v52 = v50 ^ u128(0x8000000080000000, 0x8000000080000000);
                            v53 = (uint32_t)v50;
                            v54 = v_shuffle32x4(v53, v53, 0, 0, 0, 0);
                            v55 = v_shuffle32x4(v51, v50, 2, 6, 3, 7);
                            v56 = (uint32_t)v51;
                            v57 = v_shuffle32x4(v56, v56, 0, 0, 0, 0);
                            v58 = v_shuffle32x4(v_shuffle32x4(v52, v51, 2, 6, 3, 7), 0, 0, 1, 2, 7);
                            v59 = v_fmul32x4(v55, v_shuffle32x4(v50, v51, 1, 1, 5, 4));
                            v60 = v_fmul32x4(v55, v_shuffle32x4(v51, v52, 1, 1, 5, 4));
                            v61 = v_fmuladd32x4(v58, v57, v_fmul32x4(v54, v59));
                            v62 = v_fmuladd32x4(v_fneg32x4(v54), v58, v_fmul32x4(v57, v59));
                            v63 = 0;
                        } else {
                            v64 = *(ptr_u *)(((char *)((void *)a1)) + (*(uint64_u *)&local_4992[18] << 2));
                            v65 = *(uint128_t *)(((char *)(v64)) + 112);
                            v66 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v65, v65, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v60 = *(uint128_t *)(((char *)(v64)) + 64);
                            v61 = *(uint128_t *)(((char *)(v64)) + 80);
                            v62 = *(uint128_t *)(((char *)(v64)) + 96);
                            v63 = v_fmuladd32x4(v_shuffle64x2(v66, v66, 1, 3), 0x4200000042000000, v65);
                        }
                        v67 = ((char *)((void *)a1)) + (*(uint64_u *)&local_4992[58] << 2);
                        *(uint128_t *)(((char *)(v67)) - 48) = v60;
                        *(uint128_t *)(((char *)(v67)) - 32) = v61;
                        *(uint128_t *)(((char *)(v67)) - 16) = v62;
                        *(uint128_t *)v67 = v63;
                        v68 = *(uint128_t *)(((char *)((void *)v36)) + v16 + 32);
                        *(uint128_t *)(v20 + 16) = v_shuffle32x4(v_fadd32x4(v_fadd32x4(v62, *(uint128_u *)(*(uint64_u *)(*(uint64_u *)(((char *)((void *)a1)) + (*(uint64_u *)&local_4992[18] << 2)) + 32) + 32)), v68), v68, 0, 1, 2, 7);
                        v18 = v11->f0x1a0_32;
                    }
                    *(uint64_u *)&local_4992[58] = *(uint64_u *)&local_4992[58] + 16;
                    *(uint64_u *)&local_4992[50] = *(uint64_u *)&local_4992[50] + 1;
                    *(uint64_u *)&local_4992[18] = *(uint64_u *)&local_4992[18] + 6;
                    v15 = v15 + 1;
                    v16 = v16 + 80;
                    v17 = v17 + 56;
                } while (v15 < v18);
            }
            v69 = sub_14290c670(((struct s_140036b20_0 *)(((char *)((void *)a1)) + 0x28b0)));
            v70 = sub_14290c670(((struct s_140036b20_0 *)(((char *)((void *)a1)) + 0x7110)));
            v71 = (uint8_t)v70 | (uint8_t)v69;
            if (v71 == 0) {
                v10 = (v70 & 0xffffffffffffff00) | v71;
                a1->f0xb985_8 = a1->f0xb985_8 | 1;
            } else {
                v10 = sub_14290d0f0(a1->f0xf0_32);
                if ((uint8_t)v10 != 0) {
                    a1->f0xb985_8 = a1->f0xb985_8 | 1;
                }
            }
        }
    } else {
        a1->f0xb985_8 = a1->f0xb985_8 & 0xfe;
    }
    if (__builtin_expect(!!(a1->f0x2500_8 == 1), 0)) {
        a1->f0x2500_8 = 0;
    }
    v72 = atomic_cas8((uint64_t)&a1->f0xb992_8, 1, 0);
    v73 = v72 == 1;
    if (__builtin_expect(!!((uint8_t)(v73 ? (v10 & 0xffffffffffffff00) | 1 : (v10 & 0xffffffffffffff00) | v72) != 0), 0)) {
        sub_1425efc60(a1);
    }
    return;
}

void sub_14022dae0(void)
{
    uint64_t v1, v3, v10, v15, v35;
    uint32_t v2;
    uint8_t v4;
    uint16_t v5, v16;
    uint128_t v6, v7, v8, v11, v12, v13, v14, v20, v21, v22, v23, v24, v27, v28, v29, v30, v31, v32, v33,
        v34, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53,
        v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72,
        v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91,
        v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108,
        v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124,
        v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140,
        v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152, v153, v154, v155, v156,
        v157, v158, v159, v160, v161, v162, v163, v164, v165, v166, v167, v168, v169, v170, v171, v172,
        v173, v174, v175, v176, v177, v178;
    void *v9, *v17, *v19;
    struct s_14022dae0_36 *v18;
    float v25, v26;
    uint8_t local_898[112];
    uint128_t local_828;
    uint128_t local_818;
    uint8_t local_808[1472];
    uint8_t local_248[368];

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v2 = *(uint32_u *)v1;
    if (((uint8_t)v2 & 6) != 0) {
        v3 = 92;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v4 = *(uint32_u *)v1;
        } else {
            v4 = v2;
        }
        if ((v4 & 0x20) == 0) {
            v3 = 88;
        } else {
            v3 = 92;
        }
    }
    memcpy(local_808, g_14a94bbb0 + (int64_t)*(int32_u *)(g_14a210cb8 + v3) * 1840, 1840);
    sub_14022eca0(((struct s_140031a00_35 *)(local_808)), local_898);
    *(uint32_u *)&g_149160bd0 = 0;
    *(uint64_u *)&g_149160bb0 = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)&g_149160bb0)) + 8) = 0xff7fffffff7fffff;
    *(uint64_u *)&g_149160bc0 = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)&g_149160bc0)) + 8) = 0xff7fffffff7fffff;
    v5 = *(uint16_u *)&g_149162c10;
    if (v5 != 0) {
        v6 = *(uint128_t *)&local_898[16];
        v7 = *(uint128_t *)&local_898[48];
        v8 = *(uint128_t *)&local_898[32];
        v9 = *(ptr_u *)&g_149162c08;
        *(uint128_t *)&local_898[96] = *(uint128_t *)local_898;
        *(uint128_t *)&local_898[64] = v6;
        *(uint128_t *)&local_898[80] = v7;
        v10 = 80;
        v11 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v12 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        v13 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v14 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        v15 = 0;
        v16 = v5;
        for (;;) {
            v17 = ((char *)(v9)) + v10;
            v18 = (struct s_14022dae0_36 *)sub_144056430(*(uint32_u *)v17);
            if (__builtin_expect(!!(v18 != NULL), 0)) {
                v19 = (void *)v18->f0x18_64;
                if (__builtin_expect(!!(v19 != NULL), 0)) {
                    v20 = *(uint128_t *)(((char *)(v19)) + 48);
                    v21 = *(uint128_t *)(((char *)(v19)) + 64);
                    v22 = *(uint128_t *)(((char *)(v17)) + 32);
                    v23 = *(uint128_t *)(((char *)(v17)) + 48);
                    v24 = *(uint128_t *)(((char *)(v17)) + 64);
                    v25 = *(float_u *)(((char *)(v17)) + 8);
                    v26 = *(float_u *)(((char *)(v17)) + 12);
                    v27 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v21, v20));
                    v28 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v21, v20));
                    v29 = (uint32_t)v27;
                    v30 = (uint32_t)v28;
                    v31 = v_fmuladd32x4(v24, v_shuffle32x4(v27, v27, 2, 2, 6, 6), v_fmuladd32x4(v23, v_shuffle32x4(v27, v27, 1, 1, 5, 5), v_fmuladd32x4(v22, v_shuffle32x4(v29, v29, 0, 0, 0, 0), *(uint128_u *)(((char *)(v17)) + 80))));
                    v32 = v_fmuladd32x4(v24 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v28, v28, 2, 2, 6, 6), v_fmuladd32x4(v23 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v28, v28, 1, 1, 5, 5), v_fmul32x4(v22 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v30, v30, 0, 0, 0, 0))));
                    v33 = v_fsub32x4(v31, v32);
                    v34 = v_fadd32x4(v31, v32);
                    local_828 = v34;
                    local_818 = v33;
                    v35 = sub_144f87e50(((struct s_140005a50_0 *)(&local_818)), ((struct s_140005a50_0 *)(&local_828)), local_248);
                    *(uint8_t *)(((char *)(v17)) + 116) = v35;
                    if ((uint32_t)v35 != 0) {
                        *(uint32_u *)&g_149160bd0 = *(uint32_u *)&g_149160bd0 + 1;
                        if (v25 > 0.0f) {
                            v11 = v_fmin_x86_32x4(v33, v11);
                            v12 = v_fmax_x86_32x4(v34, v12);
                        }
                        if (v26 > 0.0f) {
                            v36 = v_shuffle32x4(v33, v33, 1, 1, 5, 5);
                            v37 = v_shuffle32x4(v33, v33, 2, 2, 6, 6);
                            v38 = (uint32_t)v33;
                            v39 = (uint32_t)v34;
                            v40 = v_shuffle32x4(v34, v34, 1, 1, 5, 5);
                            v41 = v_shuffle32x4(v34, v34, 2, 2, 6, 6);
                            v42 = *(uint128_t *)&local_898[96];
                            v43 = *(uint128_t *)&local_898[80];
                            v44 = *(uint128_t *)&local_898[64];
                            v45 = v_fmuladd32x4(v42, v_shuffle32x4(v38, v38, 0, 0, 0, 0), v43);
                            v46 = v_fmuladd32x4(v42, v_shuffle32x4(v39, v39, 0, 0, 0, 0), v43);
                            v47 = v_fmuladd32x4(v44, v36, v45);
                            v48 = v_fmuladd32x4(v44, v36, v46);
                            v49 = v_fmuladd32x4(v44, v40, v45);
                            v50 = v_fmuladd32x4(v44, v40, v46);
                            v51 = v_fmuladd32x4(v8, v37, v47);
                            v52 = v_fmuladd32x4(v8, v37, v48);
                            v53 = v_fmuladd32x4(v8, v37, v49);
                            v54 = v_fmuladd32x4(v8, v37, v50);
                            v55 = v_fmuladd32x4(v8, v41, v47);
                            v56 = v_fmuladd32x4(v8, v41, v48);
                            v57 = v_fmuladd32x4(v8, v41, v49);
                            v58 = v_fmuladd32x4(v8, v41, v50);
                            v59 = v_shuffle32x4(v51, v51, 3, 3, 7, 7);
                            v60 = rcpps(v59);
                            v61 = v_shuffle32x4(v52, v52, 3, 3, 7, 7);
                            v62 = v_fmul32x4(v51, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v60, v59, u128(0xbf800000bf800000, 0xbf800000bf800000))), v60, v60));
                            v63 = rcpps(v61);
                            v64 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v63, v61, u128(0xbf800000bf800000, 0xbf800000bf800000))), v63, v63), v52);
                            v65 = v_shuffle32x4(v53, v53, 3, 3, 7, 7);
                            v66 = rcpps(v65);
                            v67 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v66, v65, u128(0xbf800000bf800000, 0xbf800000bf800000))), v66, v66), v53);
                            v68 = v_shuffle32x4(v54, v54, 3, 3, 7, 7);
                            v69 = rcpps(v68);
                            v70 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v69, v68, u128(0xbf800000bf800000, 0xbf800000bf800000))), v69, v69), v54);
                            v71 = v_shuffle32x4(v55, v55, 3, 3, 7, 7);
                            v72 = rcpps(v71);
                            v73 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v72, v71, u128(0xbf800000bf800000, 0xbf800000bf800000))), v72, v72), v55);
                            v74 = v_shuffle32x4(v56, v56, 3, 3, 7, 7);
                            v75 = rcpps(v74);
                            v76 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v75, v74, u128(0xbf800000bf800000, 0xbf800000bf800000))), v75, v75), v56);
                            v77 = v_shuffle32x4(v57, v57, 3, 3, 7, 7);
                            v78 = rcpps(v77);
                            v79 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v78, v77, u128(0xbf800000bf800000, 0xbf800000bf800000))), v78, v78), v57);
                            v80 = v_shuffle32x4(v58, v58, 3, 3, 7, 7);
                            v81 = rcpps(v80);
                            v82 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v81, v80, u128(0xbf800000bf800000, 0xbf800000bf800000))), v81, v81), v58);
                            *(uint128_t *)(((char *)(v17)) + 96) = insert128(v_fmin_x86_32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v62, v64), v_fmin_x86_32x4(v67, v70)), v_fmin_x86_32x4(v_fmin_x86_32x4(v73, v76), v_fmin_x86_32x4(v79, v82))), (uint64_t)v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v62, v64), v_fmax_x86_32x4(v67, v70)), v_fmax_x86_32x4(v_fmax_x86_32x4(v73, v76), v_fmax_x86_32x4(v79, v82))), 64, 64);
                            v16 = *(uint16_u *)&g_149162c10;
                            v9 = *(ptr_u *)&g_149162c08;
                            v13 = v_fmin_x86_32x4(v33, v13);
                            v14 = v_fmax_x86_32x4(v34, v14);
                        }
                    }
                }
            }
            v15 = v15 + 1;
            v10 = v10 + 208;
            if (v15 >= v16) break;
        }
    } else {
        v11 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v12 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        v13 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v14 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v11, v12)) & 7) == 0) {
        v83 = *(uint128_t *)local_898;
        v84 = *(uint128_t *)&local_898[48];
        v85 = *(uint128_t *)&local_898[16];
        v86 = (uint32_t)v11;
        v87 = *(uint128_t *)&local_898[32];
        v88 = v_shuffle32x4(v11, v11, 1, 1, 5, 5);
        v89 = (uint32_t)v12;
        v90 = v_shuffle32x4(v11, v11, 2, 2, 6, 6);
        v91 = v_shuffle32x4(v12, v12, 1, 1, 5, 5);
        v92 = v_shuffle32x4(v12, v12, 2, 2, 6, 6);
        v93 = v_fmuladd32x4(v83, v_shuffle32x4(v86, v86, 0, 0, 0, 0), v84);
        v94 = v_fmuladd32x4(v83, v_shuffle32x4(v89, v89, 0, 0, 0, 0), v84);
        v95 = v_fmuladd32x4(v85, v88, v93);
        v96 = v_fmuladd32x4(v85, v88, v94);
        v97 = v_fmuladd32x4(v85, v91, v93);
        v98 = v_fmuladd32x4(v85, v91, v94);
        v99 = v_fmuladd32x4(v87, v90, v95);
        v100 = v_fmuladd32x4(v87, v90, v96);
        v101 = v_fmuladd32x4(v87, v90, v97);
        v102 = v_fmuladd32x4(v87, v90, v98);
        v103 = v_fmuladd32x4(v87, v92, v95);
        v104 = v_fmuladd32x4(v87, v92, v96);
        v105 = v_fmuladd32x4(v87, v92, v97);
        v106 = v_fmuladd32x4(v87, v92, v98);
        v107 = v_shuffle32x4(v99, v99, 3, 3, 7, 7);
        v108 = rcpps(v107);
        v109 = v_shuffle32x4(v100, v100, 3, 3, 7, 7);
        v110 = rcpps(v109);
        v111 = v_fmul32x4(v99, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v108, v107, u128(0xbf800000bf800000, 0xbf800000bf800000))), v108, v108));
        v112 = v_shuffle32x4(v101, v101, 3, 3, 7, 7);
        v113 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v110, v109, u128(0xbf800000bf800000, 0xbf800000bf800000))), v110, v110), v100);
        v114 = rcpps(v112);
        v115 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v114, v112, u128(0xbf800000bf800000, 0xbf800000bf800000))), v114, v114), v101);
        v116 = v_shuffle32x4(v102, v102, 3, 3, 7, 7);
        v117 = rcpps(v116);
        v118 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v117, v116, u128(0xbf800000bf800000, 0xbf800000bf800000))), v117, v117), v102);
        v119 = v_shuffle32x4(v103, v103, 3, 3, 7, 7);
        v120 = rcpps(v119);
        v121 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v120, v119, u128(0xbf800000bf800000, 0xbf800000bf800000))), v120, v120), v103);
        v122 = v_shuffle32x4(v104, v104, 3, 3, 7, 7);
        v123 = rcpps(v122);
        v124 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v123, v122, u128(0xbf800000bf800000, 0xbf800000bf800000))), v123, v123), v104);
        v125 = v_shuffle32x4(v105, v105, 3, 3, 7, 7);
        v126 = rcpps(v125);
        v127 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v126, v125, u128(0xbf800000bf800000, 0xbf800000bf800000))), v126, v126), v105);
        v128 = v_shuffle32x4(v106, v106, 3, 3, 7, 7);
        v129 = rcpps(v128);
        v130 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v129, v128, u128(0xbf800000bf800000, 0xbf800000bf800000))), v129, v129), v106);
        *(uint128_t *)&g_149160bb0 = insert128(v_fmin_x86_32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v111, v113), v_fmin_x86_32x4(v115, v118)), v_fmin_x86_32x4(v_fmin_x86_32x4(v121, v124), v_fmin_x86_32x4(v127, v130))) ^ u128(0x8000000080000000, 0x8000000080000000), (uint64_t)v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v111, v113), v_fmax_x86_32x4(v115, v118)), v_fmax_x86_32x4(v_fmax_x86_32x4(v121, v124), v_fmax_x86_32x4(v127, v130))), 64, 64);
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v13, v14)) & 7) == 0) {
        v131 = *(uint128_t *)local_898;
        v132 = *(uint128_t *)&local_898[48];
        v133 = *(uint128_t *)&local_898[16];
        v134 = (uint32_t)v13;
        v135 = *(uint128_t *)&local_898[32];
        v136 = v_shuffle32x4(v13, v13, 1, 1, 5, 5);
        v137 = (uint32_t)v14;
        v138 = v_shuffle32x4(v13, v13, 2, 2, 6, 6);
        v139 = v_shuffle32x4(v14, v14, 1, 1, 5, 5);
        v140 = v_shuffle32x4(v14, v14, 2, 2, 6, 6);
        v141 = v_fmuladd32x4(v131, v_shuffle32x4(v134, v134, 0, 0, 0, 0), v132);
        v142 = v_fmuladd32x4(v131, v_shuffle32x4(v137, v137, 0, 0, 0, 0), v132);
        v143 = v_fmuladd32x4(v133, v136, v141);
        v144 = v_fmuladd32x4(v133, v136, v142);
        v145 = v_fmuladd32x4(v133, v139, v141);
        v146 = v_fmuladd32x4(v133, v139, v142);
        v147 = v_fmuladd32x4(v135, v138, v143);
        v148 = v_fmuladd32x4(v135, v138, v144);
        v149 = v_fmuladd32x4(v135, v138, v145);
        v150 = v_fmuladd32x4(v135, v138, v146);
        v151 = v_fmuladd32x4(v135, v140, v143);
        v152 = v_fmuladd32x4(v135, v140, v144);
        v153 = v_fmuladd32x4(v135, v140, v145);
        v154 = v_fmuladd32x4(v135, v140, v146);
        v155 = v_shuffle32x4(v147, v147, 3, 3, 7, 7);
        v156 = rcpps(v155);
        v157 = v_shuffle32x4(v148, v148, 3, 3, 7, 7);
        v158 = rcpps(v157);
        v159 = v_fmul32x4(v147, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v156, v155, u128(0xbf800000bf800000, 0xbf800000bf800000))), v156, v156));
        v160 = v_shuffle32x4(v149, v149, 3, 3, 7, 7);
        v161 = v_fmul32x4(v148, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v158, v157, u128(0xbf800000bf800000, 0xbf800000bf800000))), v158, v158));
        v162 = rcpps(v160);
        v163 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v162, v160, u128(0xbf800000bf800000, 0xbf800000bf800000))), v162, v162), v149);
        v164 = v_shuffle32x4(v150, v150, 3, 3, 7, 7);
        v165 = rcpps(v164);
        v166 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v165, v164, u128(0xbf800000bf800000, 0xbf800000bf800000))), v165, v165), v150);
        v167 = v_shuffle32x4(v151, v151, 3, 3, 7, 7);
        v168 = rcpps(v167);
        v169 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v168, v167, u128(0xbf800000bf800000, 0xbf800000bf800000))), v168, v168), v151);
        v170 = v_shuffle32x4(v152, v152, 3, 3, 7, 7);
        v171 = rcpps(v170);
        v172 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v171, v170, u128(0xbf800000bf800000, 0xbf800000bf800000))), v171, v171), v152);
        v173 = v_shuffle32x4(v153, v153, 3, 3, 7, 7);
        v174 = rcpps(v173);
        v175 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v174, v173, u128(0xbf800000bf800000, 0xbf800000bf800000))), v174, v174), v153);
        v176 = v_shuffle32x4(v154, v154, 3, 3, 7, 7);
        v177 = rcpps(v176);
        v178 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v177, v176, u128(0xbf800000bf800000, 0xbf800000bf800000))), v177, v177), v154);
        *(uint128_t *)&g_149160bc0 = insert128(v_fmin_x86_32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v159, v161), v_fmin_x86_32x4(v163, v166)), v_fmin_x86_32x4(v_fmin_x86_32x4(v169, v172), v_fmin_x86_32x4(v175, v178))) ^ u128(0x8000000080000000, 0x8000000080000000), (uint64_t)v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v159, v161), v_fmax_x86_32x4(v163, v166)), v_fmax_x86_32x4(v_fmax_x86_32x4(v169, v172), v_fmax_x86_32x4(v175, v178))), 64, 64);
    }
    return;
}

void sub_14022e3b0(void)
{
    uint64_t v1, v3, v5, v12, v18, v19, v21, v22, v23, v25, v42;
    uint32_t v2, v6, v10, v17, v20, v24, v43;
    uint8_t v4;
    uint128_t v7, v8, v9, v13, v14, v15, v16, v27, v28, v29, v30, v31, v34, v35, v36, v37, v38, v39, v40,
        v41, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61,
        v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80,
        v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99,
        v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115,
        v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131,
        v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147,
        v148, v149, v150, v151, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161, v162, v163,
        v164, v165, v166, v167, v168, v169, v170, v171, v172, v173, v174, v175, v176, v177, v178, v179,
        v180, v181, v182, v183, v184, v185, v186;
    void *v11, *v26;
    float v32, v33;
    uint8_t local_178[112];
    uint128_t local_108;
    uint128_t local_f8;

    *(uint32_u *)&g_149160818 = 0;
    *(uint64_u *)&g_14914b3b0 = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)&g_14914b3b0)) + 8) = 0xff7fffffff7fffff;
    *(uint64_u *)&g_14914b3c0 = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)&g_14914b3c0)) + 8) = 0xff7fffffff7fffff;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v2 = *(uint32_u *)v1;
    if (((uint8_t)v2 & 6) != 0) {
        v3 = 92;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v4 = *(uint32_u *)v1;
        } else {
            v4 = v2;
        }
        if (!((v4 & 0x20) == 0)) {
            v3 = 92;
        } else {
            v3 = 88;
        }
    }
    v5 = (int64_t)*(int32_u *)(g_14a210cb8 + v3) * 1840;
    sub_14022eca0(((struct s_140031a00_35 *)(g_14a94bbb0 + v5)), local_178);
    v6 = *(uint32_u *)&g_149155fe4;
    if (v6 != 0) {
        v7 = *(uint128_t *)&local_178[16];
        v8 = *(uint128_t *)&local_178[48];
        v9 = *(uint128_t *)&local_178[32];
        v10 = *(uint32_u *)&g_149160818;
        v11 = ((char *)((void *)&g_14a94c170)) + v5;
        *(uint128_t *)&local_178[96] = *(uint128_t *)local_178;
        *(uint128_t *)&local_178[80] = v7;
        *(uint128_t *)&local_178[64] = v8;
        v12 = 0;
        v13 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v14 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        v15 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v16 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        v17 = v6;
        for (;;) {
            v18 = v12 * 336;
            v19 = v18 + (uint64_t)g_149156134;
            v20 = *(uint32_u *)v19;
            if (v20 != 0) {
                v21 = v18 + (uint64_t)g_149155ff0;
                v22 = 516;
                v23 = 0;
                v24 = v20;
                do {
                    v25 = *(uint64_u *)(g_149156138 + v18) + v22;
                    v26 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)v21 + 16) + ((uint64_t)*(uint32_u *)v25 << 3)) + 112);
                    if (v26 == NULL) goto continue_b20;
                    v27 = *(uint128_t *)(((char *)(v26)) + 48);
                    v28 = *(uint128_t *)(((char *)(v26)) + 64);
                    v29 = *(uint128_t *)(v25 - 84);
                    v30 = *(uint128_t *)(v25 - 68);
                    v31 = *(uint128_t *)(v25 - 52);
                    v32 = as_f32((uint32_t)*(uint128_t *)(v25 - 164));
                    v33 = *(float_u *)(v25 - 116);
                    v34 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v28, v27));
                    v35 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v28, v27));
                    v36 = (uint32_t)v34;
                    v37 = (uint32_t)v35;
                    v38 = v_fmuladd32x4(v31, v_shuffle32x4(v34, v34, 2, 2, 6, 6), v_fmuladd32x4(v30, v_shuffle32x4(v34, v34, 1, 1, 5, 5), v_fmuladd32x4(v29, v_shuffle32x4(v36, v36, 0, 0, 0, 0), *(uint128_u *)(v25 - 36))));
                    v39 = v_fmuladd32x4(v31 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v35, v35, 2, 2, 6, 6), v_fmuladd32x4(v30 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v35, v35, 1, 1, 5, 5), v_fmul32x4(v29 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v37, v37, 0, 0, 0, 0))));
                    v40 = v_fsub32x4(v38, v39);
                    v41 = v_fadd32x4(v38, v39);
                    local_108 = v41;
                    local_f8 = v40;
                    v42 = sub_144f87e50(((struct s_140005a50_0 *)(&local_f8)), ((struct s_140005a50_0 *)(&local_108)), v11);
                    *(uint8_t *)(v25 - 4) = v42;
                    if ((uint32_t)v42 == 0) goto continue_b20;
                    v43 = v10 + 1;
                    *(uint32_u *)&g_149160818 = v43;
                    if (v32 > 0.0f) {
                        v13 = v_fmin_x86_32x4(v40, v13);
                        v14 = v_fmax_x86_32x4(v41, v14);
                    }
                    if (!(v33 > 0.0f)) {
                        v10 = v43;
                    } else {
                        v44 = v_shuffle32x4(v40, v40, 1, 1, 5, 5);
                        v45 = v_shuffle32x4(v40, v40, 2, 2, 6, 6);
                        v46 = (uint32_t)v40;
                        v47 = (uint32_t)v41;
                        v48 = v_shuffle32x4(v41, v41, 1, 1, 5, 5);
                        v49 = v_shuffle32x4(v41, v41, 2, 2, 6, 6);
                        v50 = *(uint128_t *)&local_178[96];
                        v51 = *(uint128_t *)&local_178[64];
                        v52 = *(uint128_t *)&local_178[80];
                        v53 = v_fmuladd32x4(v50, v_shuffle32x4(v46, v46, 0, 0, 0, 0), v51);
                        v54 = v_fmuladd32x4(v50, v_shuffle32x4(v47, v47, 0, 0, 0, 0), v51);
                        v55 = v_fmuladd32x4(v52, v44, v53);
                        v56 = v_fmuladd32x4(v52, v44, v54);
                        v57 = v_fmuladd32x4(v52, v48, v53);
                        v58 = v_fmuladd32x4(v52, v48, v54);
                        v59 = v_fmuladd32x4(v9, v45, v55);
                        v60 = v_fmuladd32x4(v9, v45, v56);
                        v61 = v_fmuladd32x4(v9, v45, v57);
                        v62 = v_fmuladd32x4(v9, v45, v58);
                        v63 = v_fmuladd32x4(v9, v49, v55);
                        v64 = v_fmuladd32x4(v9, v49, v56);
                        v65 = v_fmuladd32x4(v9, v49, v57);
                        v66 = v_fmuladd32x4(v9, v49, v58);
                        v67 = v_shuffle32x4(v59, v59, 3, 3, 7, 7);
                        v68 = rcpps(v67);
                        v69 = v_shuffle32x4(v60, v60, 3, 3, 7, 7);
                        v70 = v_fmul32x4(v59, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v68, v67, u128(0xbf800000bf800000, 0xbf800000bf800000))), v68, v68));
                        v71 = rcpps(v69);
                        v72 = v_shuffle32x4(v61, v61, 3, 3, 7, 7);
                        v73 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v71, v69, u128(0xbf800000bf800000, 0xbf800000bf800000))), v71, v71), v60);
                        v74 = rcpps(v72);
                        v75 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v74, v72, u128(0xbf800000bf800000, 0xbf800000bf800000))), v74, v74), v61);
                        v76 = v_shuffle32x4(v62, v62, 3, 3, 7, 7);
                        v77 = rcpps(v76);
                        v78 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v77, v76, u128(0xbf800000bf800000, 0xbf800000bf800000))), v77, v77), v62);
                        v79 = v_shuffle32x4(v63, v63, 3, 3, 7, 7);
                        v80 = rcpps(v79);
                        v81 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v80, v79, u128(0xbf800000bf800000, 0xbf800000bf800000))), v80, v80), v63);
                        v82 = v_shuffle32x4(v64, v64, 3, 3, 7, 7);
                        v83 = rcpps(v82);
                        v84 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v83, v82, u128(0xbf800000bf800000, 0xbf800000bf800000))), v83, v83), v64);
                        v85 = v_shuffle32x4(v65, v65, 3, 3, 7, 7);
                        v86 = rcpps(v85);
                        v87 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v86, v85, u128(0xbf800000bf800000, 0xbf800000bf800000))), v86, v86), v65);
                        v88 = v_shuffle32x4(v66, v66, 3, 3, 7, 7);
                        v89 = rcpps(v88);
                        v90 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v89, v88, u128(0xbf800000bf800000, 0xbf800000bf800000))), v89, v89), v66);
                        *(uint128_t *)(v25 - 20) = insert128(v_fmin_x86_32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v70, v73), v_fmin_x86_32x4(v75, v78)), v_fmin_x86_32x4(v_fmin_x86_32x4(v81, v84), v_fmin_x86_32x4(v87, v90))), (uint64_t)v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v70, v73), v_fmax_x86_32x4(v75, v78)), v_fmax_x86_32x4(v_fmax_x86_32x4(v81, v84), v_fmax_x86_32x4(v87, v90))), 64, 64);
                        v24 = *(uint32_u *)v19;
                        v10 = v43;
                        v15 = v_fmin_x86_32x4(v40, v15);
                        v16 = v_fmax_x86_32x4(v41, v16);
                    }
                continue_b20:
                    v23 = v23 + 1;
                    v22 = v22 + 528;
                } while (v23 < v24);
                v17 = *(uint32_u *)&g_149155fe4;
            }
            v12 = v12 + 1;
            if (v12 >= v17) break;
        }
    } else {
        v13 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v14 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        v15 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v16 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v13, v14)) & 7) == 0) {
        v91 = *(uint128_t *)local_178;
        v92 = *(uint128_t *)&local_178[48];
        v93 = *(uint128_t *)&local_178[16];
        v94 = (uint32_t)v13;
        v95 = *(uint128_t *)&local_178[32];
        v96 = v_shuffle32x4(v13, v13, 1, 1, 5, 5);
        v97 = (uint32_t)v14;
        v98 = v_shuffle32x4(v13, v13, 2, 2, 6, 6);
        v99 = v_shuffle32x4(v14, v14, 1, 1, 5, 5);
        v100 = v_shuffle32x4(v14, v14, 2, 2, 6, 6);
        v101 = v_fmuladd32x4(v91, v_shuffle32x4(v94, v94, 0, 0, 0, 0), v92);
        v102 = v_fmuladd32x4(v91, v_shuffle32x4(v97, v97, 0, 0, 0, 0), v92);
        v103 = v_fmuladd32x4(v93, v96, v101);
        v104 = v_fmuladd32x4(v93, v96, v102);
        v105 = v_fmuladd32x4(v93, v99, v101);
        v106 = v_fmuladd32x4(v93, v99, v102);
        v107 = v_fmuladd32x4(v95, v98, v103);
        v108 = v_fmuladd32x4(v95, v98, v104);
        v109 = v_fmuladd32x4(v95, v98, v105);
        v110 = v_fmuladd32x4(v95, v98, v106);
        v111 = v_fmuladd32x4(v95, v100, v103);
        v112 = v_fmuladd32x4(v95, v100, v104);
        v113 = v_fmuladd32x4(v95, v100, v105);
        v114 = v_fmuladd32x4(v95, v100, v106);
        v115 = v_shuffle32x4(v107, v107, 3, 3, 7, 7);
        v116 = rcpps(v115);
        v117 = v_shuffle32x4(v108, v108, 3, 3, 7, 7);
        v118 = rcpps(v117);
        v119 = v_fmul32x4(v107, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v116, v115, u128(0xbf800000bf800000, 0xbf800000bf800000))), v116, v116));
        v120 = v_shuffle32x4(v109, v109, 3, 3, 7, 7);
        v121 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v118, v117, u128(0xbf800000bf800000, 0xbf800000bf800000))), v118, v118), v108);
        v122 = rcpps(v120);
        v123 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v122, v120, u128(0xbf800000bf800000, 0xbf800000bf800000))), v122, v122), v109);
        v124 = v_shuffle32x4(v110, v110, 3, 3, 7, 7);
        v125 = rcpps(v124);
        v126 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v125, v124, u128(0xbf800000bf800000, 0xbf800000bf800000))), v125, v125), v110);
        v127 = v_shuffle32x4(v111, v111, 3, 3, 7, 7);
        v128 = rcpps(v127);
        v129 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v128, v127, u128(0xbf800000bf800000, 0xbf800000bf800000))), v128, v128), v111);
        v130 = v_shuffle32x4(v112, v112, 3, 3, 7, 7);
        v131 = rcpps(v130);
        v132 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v131, v130, u128(0xbf800000bf800000, 0xbf800000bf800000))), v131, v131), v112);
        v133 = v_shuffle32x4(v113, v113, 3, 3, 7, 7);
        v134 = rcpps(v133);
        v135 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v134, v133, u128(0xbf800000bf800000, 0xbf800000bf800000))), v134, v134), v113);
        v136 = v_shuffle32x4(v114, v114, 3, 3, 7, 7);
        v137 = rcpps(v136);
        v138 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v137, v136, u128(0xbf800000bf800000, 0xbf800000bf800000))), v137, v137), v114);
        *(uint128_t *)&g_14914b3b0 = insert128(v_fmin_x86_32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v119, v121), v_fmin_x86_32x4(v123, v126)), v_fmin_x86_32x4(v_fmin_x86_32x4(v129, v132), v_fmin_x86_32x4(v135, v138))) ^ u128(0x8000000080000000, 0x8000000080000000), (uint64_t)v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v119, v121), v_fmax_x86_32x4(v123, v126)), v_fmax_x86_32x4(v_fmax_x86_32x4(v129, v132), v_fmax_x86_32x4(v135, v138))), 64, 64);
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v15, v16)) & 7) == 0) {
        v139 = *(uint128_t *)local_178;
        v140 = *(uint128_t *)&local_178[48];
        v141 = *(uint128_t *)&local_178[16];
        v142 = (uint32_t)v15;
        v143 = *(uint128_t *)&local_178[32];
        v144 = v_shuffle32x4(v15, v15, 1, 1, 5, 5);
        v145 = (uint32_t)v16;
        v146 = v_shuffle32x4(v15, v15, 2, 2, 6, 6);
        v147 = v_shuffle32x4(v16, v16, 1, 1, 5, 5);
        v148 = v_shuffle32x4(v16, v16, 2, 2, 6, 6);
        v149 = v_fmuladd32x4(v139, v_shuffle32x4(v142, v142, 0, 0, 0, 0), v140);
        v150 = v_fmuladd32x4(v139, v_shuffle32x4(v145, v145, 0, 0, 0, 0), v140);
        v151 = v_fmuladd32x4(v141, v144, v149);
        v152 = v_fmuladd32x4(v141, v144, v150);
        v153 = v_fmuladd32x4(v141, v147, v149);
        v154 = v_fmuladd32x4(v141, v147, v150);
        v155 = v_fmuladd32x4(v143, v146, v151);
        v156 = v_fmuladd32x4(v143, v146, v152);
        v157 = v_fmuladd32x4(v143, v146, v153);
        v158 = v_fmuladd32x4(v143, v146, v154);
        v159 = v_fmuladd32x4(v143, v148, v151);
        v160 = v_fmuladd32x4(v143, v148, v152);
        v161 = v_fmuladd32x4(v143, v148, v153);
        v162 = v_fmuladd32x4(v143, v148, v154);
        v163 = v_shuffle32x4(v155, v155, 3, 3, 7, 7);
        v164 = rcpps(v163);
        v165 = v_shuffle32x4(v156, v156, 3, 3, 7, 7);
        v166 = rcpps(v165);
        v167 = v_fmul32x4(v155, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v164, v163, u128(0xbf800000bf800000, 0xbf800000bf800000))), v164, v164));
        v168 = v_shuffle32x4(v157, v157, 3, 3, 7, 7);
        v169 = v_fmul32x4(v156, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v166, v165, u128(0xbf800000bf800000, 0xbf800000bf800000))), v166, v166));
        v170 = rcpps(v168);
        v171 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v170, v168, u128(0xbf800000bf800000, 0xbf800000bf800000))), v170, v170), v157);
        v172 = v_shuffle32x4(v158, v158, 3, 3, 7, 7);
        v173 = rcpps(v172);
        v174 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v173, v172, u128(0xbf800000bf800000, 0xbf800000bf800000))), v173, v173), v158);
        v175 = v_shuffle32x4(v159, v159, 3, 3, 7, 7);
        v176 = rcpps(v175);
        v177 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v176, v175, u128(0xbf800000bf800000, 0xbf800000bf800000))), v176, v176), v159);
        v178 = v_shuffle32x4(v160, v160, 3, 3, 7, 7);
        v179 = rcpps(v178);
        v180 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v179, v178, u128(0xbf800000bf800000, 0xbf800000bf800000))), v179, v179), v160);
        v181 = v_shuffle32x4(v161, v161, 3, 3, 7, 7);
        v182 = rcpps(v181);
        v183 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v182, v181, u128(0xbf800000bf800000, 0xbf800000bf800000))), v182, v182), v161);
        v184 = v_shuffle32x4(v162, v162, 3, 3, 7, 7);
        v185 = rcpps(v184);
        v186 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v185, v184, u128(0xbf800000bf800000, 0xbf800000bf800000))), v185, v185), v162);
        *(uint128_t *)&g_14914b3c0 = insert128(v_fmin_x86_32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v167, v169), v_fmin_x86_32x4(v171, v174)), v_fmin_x86_32x4(v_fmin_x86_32x4(v177, v180), v_fmin_x86_32x4(v183, v186))) ^ u128(0x8000000080000000, 0x8000000080000000), (uint64_t)v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v167, v169), v_fmax_x86_32x4(v171, v174)), v_fmax_x86_32x4(v_fmax_x86_32x4(v177, v180), v_fmax_x86_32x4(v183, v186))), 64, 64);
    }
    return;
}

void sub_14022eca0(struct s_14022eca0_0 *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20;

    v1 = *(uint128_t *)(((char *)((void *)a1)) + 144);
    v2 = a1->f0x44_32;
    v3 = *(uint128_t *)(((char *)((void *)a1)) + 176);
    v4 = a1->f0x4c_32;
    v5 = *(uint128_t *)(((char *)((void *)a1)) + 128);
    v6 = a1->f0x40_32;
    v7 = *(uint128_t *)(((char *)((void *)a1)) + 160);
    v8 = a1->f0x48_32;
    v9 = a1->f0x5c_32;
    v10 = a1->f0x6c_32;
    v11 = a1->f0x7c_32;
    v12 = a1->f0x58_32;
    v13 = a1->f0x50_32;
    v14 = a1->f0x54_32;
    v15 = a1->f0x68_32;
    v16 = a1->f0x60_32;
    v17 = a1->f0x64_32;
    v18 = a1->f0x78_32;
    v19 = a1->f0x70_32;
    v20 = a1->f0x74_32;
    *(uint128_t *)a2 = v_fmuladd32x4(v7, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmuladd32x4(v5, v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_fmuladd32x4(v3, v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_fmul32x4(v1, v_shuffle32x4(v2, v2, 0, 0, 0, 0)))));
    *(uint128_t *)(((char *)(a2)) + 16) = v_fmuladd32x4(v7, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fmuladd32x4(v5, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmuladd32x4(v3, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmul32x4(v1, v_shuffle32x4(v14, v14, 0, 0, 0, 0)))));
    *(uint128_t *)(((char *)(a2)) + 32) = v_fmuladd32x4(v7, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fmuladd32x4(v5, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmuladd32x4(v3, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmul32x4(v1, v_shuffle32x4(v17, v17, 0, 0, 0, 0)))));
    *(uint128_t *)(((char *)(a2)) + 48) = v_fmuladd32x4(v7, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fmuladd32x4(v5, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fmuladd32x4(v3, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v1))));
    return;
}

void sub_14022edd0(void *a1)
{
    *(uint128_t *)a1 = *(uint128_t *)&g_1497df2a0;
    return;
}

void sub_14022ede0(void *a1)
{
    *(uint128_t *)a1 = *(uint128_t *)&g_1497df310;
    return;
}

void class_14655d240::sub_14022edf0()
{
    struct class_14655d240 *self = this;
    *(uint128_t *)self = *(uint128_t *)&g_1497df2c0;
    return;
}

void sub_14022ee00(uint128_t a1, float a2, void *a3)
{
    struct s_14022ee00_32 *v1;
    float v2;
    uint128_t v3, v4, v5;

    v1 = (struct s_14022ee00_32 *)sub_144e3bfa0(((void *)(*(uint64_u *)&g_14a94d9f0)));
    v2 = as_f32((uint32_t)a1) / a2;
    v3 = insert128(a1, as_u32(v2), 0, 32);
    v4 = v1->f0xf4_32;
    v5 = (uint128_t)as_u32(f32_fma(-v2, v1->f0xf0_f32, 0.5f));
    *(uint128_t *)a3 = v_shuffle32x4(v_shuffle32x4(v3, v_fmuladd32x4(v_fneg32x4(v3), v_shuffle32x4(v4, v4, 0, 0, 0, 0), 0x3f000000), 0, 4, 1, 5), v_shuffle32x4(v5, v5, 0, 0, 0, 0), 0, 4, 1, 5);
    return;
}

void sub_14022ee70(void *a1, void *a2)
{
    uint128_t v1, v3, v4, v5;
    float v2, v6;

    v1 = *(uint128_t *)a2;
    v2 = as_f32((uint32_t)sub_14022ef00());
    v3 = (uint128_t)as_u32(v2 + v2);
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    if (0.0f > as_f32((uint32_t)v1)) {
        v5 = v_shuffle32x4(0, v4, 4, 1, 2, 3);
        *(uint128_t *)a1 = v5;
        return;
    }
    if (__builtin_expect(!!(!(as_f32((uint32_t)v1) > 0.0f)), 1)) {
        v6 = as_f32((uint32_t)v_shuffle32x4(v1, v1, 1, 1, 3, 3));
        if (!(0.0f > v6)) {
            if (!(v6 > 0.0f)) {
                v5 = 0;
                *(uint128_t *)a1 = v5;
                return;
            }
            v4 = v4 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        v5 = v_shuffle32x4(0, v4, 0, 4, 1, 5);
        *(uint128_t *)a1 = v5;
        return;
    }
    v4 = v4 ^ u128(0x8000000080000000, 0x8000000080000000);
    v5 = v_shuffle32x4(0, v4, 4, 1, 2, 3);
    *(uint128_t *)a1 = v5;
    return;
}

float sub_14022ef00(void)
{
    uint128_t v1, v2;

    ((void (*)(FD_ANYARGS))sub_14022ef60)(0,   &v1);
    ((void (*)(FD_ANYARGS))sub_14022ef40)(0,   &v2);
    return as_f32((uint32_t)v1) / (as_f32((uint32_t)v2) * 0.03125f);
}

void sub_14022ef40(uint64_t a1)
{
    return;
}

void sub_14022ef60(uint64_t a1)
{
    return;
}

void sub_14022ef90(struct s_14022ef90_0 *a1, void *a2)
{
    float v1, v4;
    void *v2;
    uint128_t v3, v5;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a1->f0x8074_f32;
    v2 = *(ptr_u *)&g_14ab56e38;
    if (v2 == NULL) {
        v3 = 0;
    } else {
        local_48 = *(uint128_t *)(((char *)(v2)) + 112);
        sub_144dc3790(&local_48, &local_38);
        v3 = local_38 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    v4 = a1->f0x8070_f32 / v1;
    v5 = (uint128_t)as_u32(f32_fma(v4, as_f32((uint32_t)v3), 0.5f));
    *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v4), v_fmuladd32x4((uint128_t)as_u32(v4), v_shuffle32x4(v3, v3, 1, 1, 3, 3), 0x3f000000), 0, 4, 1, 5), v_shuffle32x4(v5, v5, 0, 0, 0, 0), 0, 4, 1, 5);
    return;
}

void sub_14022f030(void)
{
    uint32_t v1, v14, v18, v78, v79, v116;
    uint64_t v2, v3, v16, v17, v19, v49, v50, v63, v64, v65, v71, v72, v73, v75, v80, v81, v86, v88, v92,
        v98, v99, v101, v105, v107, v113, v121, v123, v133;
    float v4, v10, v11, v12, v24, v28, v34, v36, v39, v40, v46, v51, v52, v55, v56, v58, v59, v60, v102,
        v110, v120, v126;
    struct s_14022f030_33 *v5;
    uint128_t v6, v7, v8, v9, v15, v21, v22, v23, v26, v27, v29, v30, v31, v32, v33, v38, v41, v42, v43,
        v44, v45, v48, v53, v57, v61, v103, v104, v108, v109, v111, v112, v118, v119, v124, v125, v127,
        v128, v129, v131, v132, v134;
    uint8_t v13, v20, v35, v84, v85, v94;
    bool v25, v37, v47, v67, v83, v90;
    void *v54, *v62, *v70, *v74, *v87, *v91, *v97, *v100, *v106, *v115, *v117, *v122;
    struct s_14022f030_37 *v66;
    struct s_14022f030_39 *v68;
    int16_t v69, v96, v114;
    v256_t v76, v77;
    struct s_14022f030_40 *v82;
    struct s_14022f030_44 *v89;
    struct s_14022f030_54 *v93;
    struct s_14022f030_56 *v95;
    int32_t v130;
    struct s_14022f030_57 *v135;
    uint8_t local_268[32];
    uint64_t local_248;
    uint8_t local_240[136];
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint8_t local_198[92];

    v1 = *(uint32_u *)&g_149e6fc5c;
    v2 = ((uint64_t)(sub_144e333d0(v1 * 152, 4, 1, 1)));
    v3 = *(uint64_u *)&g_14a94d9f0;
    *(uint32_u *)&g_149e6fdb0 = 0;
    *(uint64_u *)&g_149e6fdb8 = 0;
    *(uint32_u *)&g_149e6fdc8 = 0;
    *(v256_u *)&g_149e6fdd0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149e6fde0 = v256(0, 0, 0, 0);
    *(uint64_u *)&g_149e6fe00 = 0xbf800000bf800000;
    *(uint64_u *)(((char *)((void *)&g_149e6fe00)) + 8) = 0xbf800000bf800000;
    *(uint64_u *)&g_149e6fe10 = 0xbf800000bf800000;
    *(uint64_u *)(((char *)((void *)&g_149e6fe10)) + 8) = 0xbf800000bf800000;
    v4 = *(float_u *)&g_14ab4a088;
    *(uint64_u *)&g_149e6fe30 = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)&g_149e6fe30)) + 8) = 0x3f8000003f800000;
    *(uint64_u *)&g_149e6fe40 = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)&g_149e6fe40)) + 8) = 0x3f8000003f800000;
    *(uint64_u *)&g_149e6fe50 = 0x3ba3d70a3ca3d70a;
    *(uint64_u *)&g_149e6fe20 = 0;
    *(uint32_u *)&g_149e6fe58 = 0;
    *(uint8_t *)&g_149e6fe5a = v4 >= 0.5f;
    v5 = (struct s_14022f030_33 *)sub_144e3bfa0(((void *)(v3)));
    v6 = *(uint128_t *)(((char *)((void *)v5)) + 240);
    *(uint64_u *)&local_198[8] = 0x10001;
    *(uint64_u *)local_198 = 0x3f8000003f800000;
    *(uint64_u *)&local_198[16] = 0;
    local_1b8 = v6;
    sub_144f9e2b0(&local_1a8, &local_1b8, ((struct s_1400fe7d0_3 *)(local_198)));
    v7 = local_1a8;
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
    v11 = as_f32(rsqrtss(as_u32(v10)));
    v12 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v10) & as_u32(f32_fma(f32_fma(v11 * v11 * v10, -0.5f, 0.5f), v11, v11) * v10)) / *(float_u *)&g_149ff0114;
    v13 = (uint8_t)sub_144dacd70();
    if (__builtin_expect(!!(v13 != 0), 1)) {
        v14 = 0xbf800000;
    } else {
        v14 = *(uint32_u *)&g_149e6fc48;
    }
    *(uint32_u *)&g_149e6fc48 = v14;
    *(uint8_t *)&g_149e6fc41 = *(uint8_t *)&g_149e6fc41 | v13;
    if (*(uint8_t *)&g_14abbe2e0 != 0) {
        v15 = 0;
    } else {
        v16 = sub_144f7b6a0();
        if (((v13 | *(uint8_t *)&g_14abbe2e1) & 1) != 0) {
            v15 = 0;
        } else {
            v15 = *(uint128_t *)&g_149e58200;
        }
        if ((uint8_t)v16 != 0) {
            v15 = 0;
        }
    }
    sub_140809010(((struct class_1465ad8c0 *)(local_198)));
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v17 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v18 = *(uint32_u *)v17;
    if (((uint8_t)v18 & 6) != 0) {
        v19 = 92;
    } else {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v20 = *(uint32_u *)v17;
        } else {
            v20 = v18;
        }
        if ((v20 & 0x20) == 0) {
            v19 = 88;
        } else {
            v19 = 92;
        }
    }
    sub_1453af8b0(((struct class_1465ad8c0 *)(local_198)), ((struct class_1465ad8c0 *)((int64_t)*(int32_u *)(g_14a210cb8 + v19) * 176 + 5546236016)));
    v21 = *(uint128_t *)local_198;
    v22 = *(uint128_t *)&local_198[16];
    v23 = *(uint128_t *)&local_198[32];
    v24 = *(float_u *)&local_198[80];
    v25 = (*(uint8_t *)&g_149e6fca0 & *(uint8_t *)&g_14ab83d32) != 0;
    if (v25) {
        v26 = (uint128_t)as_u32(v24);
    } else {
        v26 = (uint128_t)as_u32(f32_max_x86(v24, 50.0f));
    }
    v27 = *(uint32_u *)&g_149e6fc48;
    v28 = v5->f0x6dc_f32;
    *(uint32_u *)&g_149e6fc48 = v26;
    *(uint128_t *)&g_149e6fdd0 = v21;
    *(uint128_t *)&g_149e6fde0 = v23;
    v29 = *(uint128_u *)&g_14ab4a074;
    v30 = *(uint32_u *)&g_14ab4a070;
    *(uint128_t *)&g_149e6fdf0 = v22;
    v31 = *(uint128_t *)&local_198[48];
    *(uint128_t *)&local_240[104] = v27;
    v32 = *(uint128_t *)&g_14ab4a080;
    *(uint128_t *)&g_149e6fe00 = v_shuffle32x4(v_shuffle32x4(insert128(v30, (uint64_t)v29, 64, 64), v29, 0, 2, 5, 7), v30, 0, 1, 2, 4);
    v33 = *(uint32_u *)&g_14ab4a07c;
    *(uint128_t *)&g_149e6fe10 = v_shuffle32x4(v_shuffle32x4(insert128(v_shuffle32x4(v33, v33, 0, 0, 0, 0), (uint64_t)v32, 64, 64), v32, 0, 2, 5, 7), v29, 0, 1, 2, 6);
    if (v25) {
        v34 = 50.0f * *(float_u *)&g_149e6fca4 / as_f32((uint32_t)v26);
    } else {
        v34 = 1.0f;
    }
    *(uint128_t *)&local_240[120] = v26;
    if (v1 == 0) {
        v35 = 0;
    } else {
        v36 = f32_min_x86(1.0f, v12);
        v37 = v12 < 0.0f;
        v38 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v31, v31, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v39 = as_f32((uint32_t)as_u128(tanf(as_f32((uint32_t)v26) * 0.008726646f)));
        v40 = v39 + v39;
        v41 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
        v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
        v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
        v44 = rsqrtps(v43);
        v45 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v44, v44), v43), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v44, v44);
        v46 = as_f32((uint32_t)v45) * as_f32((uint32_t)v43);
        v47 = 1.1754944e-38f <= as_f32((uint32_t)v43);
        v48 = v_fmul32x4(v45, v15 ^ u128(0x8000000080000000, 0x8000000080000000));
        v49 = 0;
        v35 = 0;
        do {
            v50 = *(uint64_u *)&g_149e6fc60 + v49 * 576;
            v51 = v34 * *(float_u *)(v50 + 296);
            v52 = v40 * v51;
            *(float_u *)&local_198[88] = v51;
            v53 = v_fmuladd32x4(v_fmul32x4(v22, u128(0x3f0000003f000000, 0x3f0000003f000000)), v_shuffle32x4((uint128_t)as_u32(v51), (uint128_t)as_u32(v51), 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v38, v38, 1, 3), 0x4200000042000000, v31));
            v54 = (void *)(v2 + v49 * 152);
            *(uint64_u *)(((char *)(v54)) + 12) = v53;
            *(uint32_u *)(((char *)(v54)) + 20) = (uint32_t)(v53 >> 64);
            *(float_u *)(((char *)(v54)) + 24) = v28 * v52;
            *(float_u *)(((char *)(v54)) + 28) = v51;
            *(float_u *)(((char *)(v54)) + 32) = v52;
            v55 = *(float_u *)(v50 + 240);
            v56 = as_f32((uint32_t)-(int32_t)v47 & as_u32(v46));
            if (!(v56 > v55)) {
                v57 = 0;
            } else {
                v58 = *(float_u *)(v50 + 248);
                if (!(v58 > 0.0f)) {
                    v57 = 0;
                } else {
                    v59 = *(float_u *)(v50 + 244);
                    if (!(v59 > 0.0f)) {
                        v57 = 0;
                    } else {
                        v60 = (v56 - v55) / (v59 - v55);
                        v61 = (uint128_t)as_u32(as_f32((uint32_t)~(int32_t)-(int32_t)(v60 < 0.0f) & as_u32(f32_min_x86(1.0f, v60))) * v58 * *(float_u *)(v50 + 228));
                        v57 = v_fmul32x4(v48, v_shuffle32x4(v61, v61, 0, 0, 0, 0));
                    }
                }
            }
            *(uint64_u *)v54 = v57;
            *(uint32_u *)(((char *)(v54)) + 8) = (uint32_t)(v57 >> 64);
            v62 = ((char *)(v54)) + 36;
            *(uint64_u *)v62 = 0;
            *(uint64_u *)local_240 = 0;
            if (__builtin_expect(!!((uint8_t)sub_1455be290((uint32_t)v49, local_240) == 0), 0)) {
                v63 = *(uint64_u *)&g_14a943aa8;
                v64 = *(uint64_u *)(*(uint64_u *)&g_14a958670 + 40) + 24;
                *(uint32_u *)(((char *)(v54)) + 48) = (uint32_t)((*(uint64_u *)v64 - v63) >> 5);
                *(uint32_u *)(((char *)(v54)) + 52) = (uint32_t)((*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14a958678 + 40) + 24) - v63) >> 5);
                *(uint32_u *)(((char *)(v54)) + 56) = (uint32_t)((*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_149f361d0 + 40) + 24) - v63) >> 5);
                *(uint32_u *)(((char *)(v54)) + 60) = (uint32_t)((*(uint64_u *)v64 - v63) >> 5);
                *(v256_u *)(((char *)(v54)) + 96) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)(v54)) + 64) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)(v54)) + 120) = v256(0, 0, 0, 0);
            } else {
                v65 = sub_14336e6a0(*(uint32_u *)(v50 + 428), *(uint32_u *)(v50 + 436));
                *(uint8_t *)&g_149e6fe5b = *(uint8_t *)&g_149e6fe5b | (uint8_t)v65;
                local_248 = 0;
                v66 = (struct s_14022f030_37 *)sub_140134770(*(uint64_u *)(v50 + 8), &local_248);
                v67 = v66 == NULL;
                if (v66 == NULL) {
                    v66 = ((struct s_14022f030_37 *)(*(ptr_u *)&g_14a958670));
                }
                *(uint32_u *)(((char *)(v54)) + 48) = (uint32_t)((*(uint64_u *)(v66->f0x28_64 + 24) - *(uint64_u *)&g_14a943aa8) >> 5);
                *(v256_u *)&local_240[40] = v256(0, 0, 0, 0);
                *(v256_u *)&local_240[8] = v256(0, 0, 0, 0);
                *(v256_u *)&local_240[64] = v256(0, 0, 0, 0);
                v68 = (struct s_14022f030_39 *)local_248;
                if (v68 != NULL) {
                    *(uint32_u *)&local_240[8] = (int8_t)v68->f0x10_8;
                    *(uint32_u *)&local_240[12] = (int8_t)v68->f0x14_8;
                    *(uint64_u *)&local_240[16] = v68->f0x0_64;
                    *(uint64_u *)&local_240[24] = v68->f0x18_64;
                    v69 = v68->f0x28_16;
                    if (v69 != 0) {
                        v70 = (void *)v68->f0x20_64;
                        v71 = v69 < 16 ? (uint32_t)v69 : 16;
                        v72 = 0;
                        do {
                            v73 = v72 << 2;
                            v74 = ((char *)(v70)) + v73;
                            v75 = (uint64_t)local_268 + v73 + 72;
                            *(uint32_u *)v75 = ((uint32_t)*(uint8_t *)(((char *)(v74)) + 3) << 24) | ((uint32_t)*(uint8_t *)(((char *)(v74)) + 2) << 16) | (((uint32_t)*(uint8_t *)(((char *)(v74)) + 1) << 8) | (*(uint8_t *)v74 | *(uint32_u *)v75));
                            v72 = v72 + 1;
                        } while (v71 != v72);
                    }
                }
                v76 = *(v256_u *)&local_240[40];
                v77 = *(v256_u *)&local_240[64];
                v78 = *(uint32_u *)&local_240[8];
                v79 = *(uint32_u *)&local_240[12];
                v80 = *(uint64_u *)&local_240[24];
                v81 = *(uint64_u *)&local_240[32];
                *(uint64_u *)(((char *)(v54)) + 72) = *(uint64_u *)&local_240[16];
                *(uint32_u *)(((char *)(v54)) + 64) = v78;
                *(uint32_u *)(((char *)(v54)) + 68) = v79;
                *(uint64_u *)(((char *)(v54)) + 80) = v80;
                *(uint64_u *)(((char *)(v54)) + 88) = v81;
                *(v256_u *)(((char *)(v54)) + 120) = v77;
                *(v256_u *)(((char *)(v54)) + 96) = v76;
                v82 = (struct s_14022f030_40 *)sub_140134770(*(uint64_u *)(v50 + 16), &local_248);
                v83 = v82 == NULL;
                if (v82 == NULL) {
                    v82 = ((struct s_14022f030_40 *)(*(ptr_u *)&g_14a958678));
                }
                v84 = v35 | v67 | v83;
                v85 = v84;
                v86 = *(uint64_u *)&g_14a943aa8;
                *(uint32_u *)(((char *)(v54)) + 52) = (uint32_t)((*(uint64_u *)(v82->f0x28_64 + 24) - v86) >> 5);
                v87 = ((char *)(v54)) + 56;
                *(uint32_u *)v87 = (uint32_t)((*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_149f361d0 + 40) + 24) - v86) >> 5);
                v88 = *(uint64_u *)(v50 + 24);
                if (v88 != 0) {
                    v89 = (struct s_14022f030_44 *)sub_140134770(v88, &local_248);
                    v90 = v89 == NULL;
                    if (v89 == NULL) {
                        v89 = ((struct s_14022f030_44 *)(*(ptr_u *)&g_149f361d0));
                    }
                    v86 = *(uint64_u *)&g_14a943aa8;
                    *(uint32_u *)v87 = (uint32_t)((*(uint64_u *)(v89->f0x28_64 + 24) - v86) >> 5);
                    v85 = v84 | v90;
                }
                v91 = ((char *)(v54)) + 60;
                *(uint32_u *)v91 = (uint32_t)((*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14a958670 + 40) + 24) - v86) >> 5);
                v92 = *(uint64_u *)(v50 + 32);
                if (v92 != 0) {
                    v93 = (struct s_14022f030_54 *)sub_140134770(v92, &local_248);
                    v94 = v93 == NULL;
                    if (v93 == NULL) {
                        v93 = ((struct s_14022f030_54 *)(*(ptr_u *)&g_14a958670));
                    }
                    *(uint32_u *)v91 = (uint32_t)((*(uint64_u *)(v93->f0x28_64 + 24) - *(uint64_u *)&g_14a943aa8) >> 5);
                    v85 = v85 | v94;
                }
                v95 = ((struct s_140004550_0 *)(*(ptr_u *)local_240));
                if (v95 == NULL) {
                    v35 = v85;
                } else {
                    v96 = *(uint16_u *)(v50 + 104);
                    if (v96 == 0) {
                        v97 = *(ptr_u *)(v50 + 120);
                        if (v97 == NULL) {
                            v98 = 0;
                            *(uint64_u *)v62 = v98;
                            v35 = v85;
                        } else {
                            v99 = *(uint128_t *)v97;
                            *(uint64_u *)v62 = v99;
                            v35 = v85;
                        }
                    } else {
                        v100 = *(ptr_u *)(v50 + 96);
                        v101 = *(uint128_t *)(((char *)(v100)) + ((uint64_t)(uint32_t)((uint64_t)v96 + 0xffffffff) << 5) + 16);
                        if (v96 == 1) {
                            *(uint64_u *)v62 = v101;
                            v35 = v85;
                        } else {
                            v102 = v95->f0xc_f32;
                            v103 = *(uint128_t *)(((char *)(v100)) + 32);
                            v104 = *(uint128_t *)(((char *)(v100)) + 48);
                            if (__builtin_expect(!!(!(as_f32((uint32_t)v103) > v102)), 1)) {
                                v105 = (uint64_t)v96 - 1;
                                v106 = ((char *)(v100)) + 80;
                                for (;;) {
                                    v107 = v105 - 1;
                                    if (v105 == 1) {
                                        *(uint64_u *)v62 = v101;
                                        v35 = v85;
                                        goto L_b56;
                                    }
                                    v108 = *(uint128_t *)(((char *)(v106)) - 16);
                                    v109 = *(uint128_t *)v106;
                                    if (!(as_f32((uint32_t)v108) > v102)) {
                                        v105 = v107;
                                        v103 = v108;
                                        v106 = ((char *)(v106)) + 32;
                                        v104 = v109;
                                    } else {
                                        v110 = as_f32((uint32_t)v103);
                                        v103 = v108;
                                        v111 = v104;
                                        v104 = v109;
                                        break;
                                    }
                                }
                            } else {
                                v110 = as_f32((uint32_t)*(uint128_t *)v100);
                                v111 = *(uint128_t *)(((char *)(v100)) + 16);
                            }
                            v112 = (uint128_t)as_u32(v102 - v110);
                            v113 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v103, v103, 1, 1, 5, 5), v_shuffle32x4(v112, v112, 0, 0, 0, 0)), v_fsub32x4(v104, v111), v111);
                            *(uint64_u *)v62 = v113;
                            v35 = v85;
                        }
                    }
                }
            }
        L_b56:
            v114 = *(uint16_u *)(v50 + 504);
            if (v114 == 0) {
                v115 = *(ptr_u *)(v50 + 520);
                if (__builtin_expect(!!(v115 == NULL), 0)) {
                    v116 = 0;
                } else {
                    v116 = *(uint128_t *)v115;
                }
            } else {
                v117 = *(ptr_u *)(v50 + 496);
                v116 = *(uint128_t *)(((char *)(v117)) + ((uint64_t)(uint32_t)((uint64_t)v114 + 0xffffffff) << 5) + 16);
                if (v114 == 1) goto continue_b67;
                v118 = *(uint128_t *)(((char *)(v117)) + 32);
                v119 = *(uint128_t *)(((char *)(v117)) + 48);
                v120 = as_f32((uint32_t)~(int32_t)-(int32_t)v37 & as_u32(v36));
                if (__builtin_expect(!!(!(as_f32((uint32_t)v118) > v120)), 1)) {
                    v121 = (uint64_t)v114 - 1;
                    v122 = ((char *)(v117)) + 80;
                    for (;;) {
                        v123 = v121 - 1;
                        if (v121 == 1) goto continue_b67;
                        v124 = *(uint128_t *)(((char *)(v122)) - 16);
                        v125 = *(uint128_t *)v122;
                        if (!(as_f32((uint32_t)v124) > v120)) {
                            v121 = v123;
                            v118 = v124;
                            v122 = ((char *)(v122)) + 32;
                            v119 = v125;
                        } else {
                            v126 = as_f32((uint32_t)v118);
                            v118 = v124;
                            v127 = v119;
                            v119 = v125;
                            break;
                        }
                    }
                } else {
                    v126 = as_f32((uint32_t)*(uint128_t *)v117);
                    v127 = *(uint128_t *)(((char *)(v117)) + 16);
                }
                v128 = (uint128_t)as_u32(v120 - v126);
                v116 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v118, v118, 1, 1, 5, 5), v_shuffle32x4(v128, v128, 0, 0, 0, 0)), v_fsub32x4(v119, v127), v127);
            }
        continue_b67:
            v49 = v49 + 1;
            *(uint32_u *)(((char *)(v54)) + 44) = v116;
        } while (v49 != v1);
    }
    ((int32_t (*)(FD_ANYARGS))sub_145408670)(  &v129);
    *(uint64_u *)&g_149e6fdb8 = v2;
    if (!(as_f32((uint32_t)v129) > 0.0f)) {
        v130 = *(uint32_u *)&g_149e6ffc8;
        *(uint32_u *)&g_149e6fdb0 = v130;
        if (v130 != 0) {
            memmove(&g_149e6fcb0, &g_149e6fec8, (int64_t)v130 << 3);
        }
    }
    v131 = *(uint128_t *)&local_240[104];
    v132 = *(uint64_u *)&g_14ab4a02c;
    v133 = (uint32_t)v_fcmp_olt32x4(0, v131) & (uint32_t)v_fcmp_olt32x4(*(uint128_t *)&local_240[120], v131) & 1;
    *(uint128_t *)&g_149e6fe30 = v_shuffle32x4(v132, v132, 0, 1, 4, 4);
    v134 = *(uint64_u *)&g_14ab4a034;
    *(uint128_t *)&g_149e6fe40 = v_shuffle32x4(v134, v134, 0, 1, 4, 4);
    *(uint32_u *)&g_149e6fe50 = *(uint32_u *)&g_14ab4a058;
    *(uint32_u *)&g_149e6fe54 = (uint32_t)sub_14359e9e0();
    *(uint8_t *)&g_149e6fe58 = *(uint8_t *)&g_149e6fc42;
    *(uint8_t *)&g_149e6fe59 = *(uint8_t *)&g_149e6fea5;
    *(uint32_u *)&g_149e6fe20 = ((uint32_t)*(uint8_t *)&g_149e6ffee << 4) | ((((uint32_t)(v35 | *(uint8_t *)&g_149e6ffed) & 1) << 3) | (((uint32_t)(*(uint8_t *)&g_149e6ffec | v35) & 1) << 2)) | ((uint32_t)(*(uint8_t *)&g_149e6fc41 + (v133 << 1)) | *(uint32_u *)&g_149e6fe20);
    v135 = (struct s_14022f030_57 *)sub_144e333d0(16, 1, 1, 1);
    *(ptr_u *)&g_149e6fdc0 = v135;
    v135->f0x0_64 = *(uint64_u *)&g_149e6fc8c;
    v135->f0x8_32 = *(uint32_u *)&g_149e6fc94;
    *(uint16_u *)&g_149e6fc41 = 0;
    return;
}

void sub_14022fbc0(void)
{
    void *v1, *v9, *v13, *v46, *v50, *v60, *v61, *v78, *v80, *v96, *v114, *v124, *v173, *v178, *v222,
        *v229, *v284, *v285, *v294, *v312, *v313, *v322;
    struct s_14022fbc0_32 *v2;
    struct s_14022fbc0_33 *v3;
    float v4, v5, v7, v8, v11, v15, v25, v26, v29, v30, v79, v82, v88, v89, v99, v100, v106, v107, v115,
        v116, v117, v121, v123, v155, v156, v157, v158, v159, v160, v161, v162, v194, v195, v196, v200;
    int32_t v6, v10, v12, v37, v38, v39, v41, v42, v76, v97, v98, v120, v131, v132, v278, v306;
    uint128_t v14, v16, v17, v19, v20, v21, v22, v23, v24, v27, v28, v31, v32, v33, v34, v35, v36, v40,
        v43, v44, v45, v47, v48, v49, v51, v52, v53, v54, v55, v56, v57, v58, v59, v62, v63, v64, v65,
        v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v77, v81, v84, v85, v86, v87, v90, v91, v92,
        v93, v94, v95, v102, v103, v104, v105, v108, v109, v110, v111, v112, v113, v118, v119, v125, v126,
        v127, v128, v129, v130, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144,
        v145, v146, v147, v148, v149, v150, v151, v152, v153, v154, v163, v164, v165, v166, v167, v168,
        v169, v170, v171, v172, v174, v175, v176, v177, v180, v181, v182, v183, v184, v185, v186, v187,
        v188, v189, v190, v191, v192, v193, v197, v198, v199, v201, v202, v203, v204, v205, v206, v207,
        v208, v209, v210, v211, v212, v213, v214, v215, v216, v217, v218, v219, v220, v221, v223, v224,
        v225, v226, v227, v228, v230, v231, v232, v233, v234, v235, v236, v237, v238, v239, v240, v241,
        v242, v243, v244, v245, v246, v247, v248, v249, v250, v251, v252, v253, v254, v255, v256, v257,
        v258, v259, v260, v261, v262, v263, v264, v265, v266, v267, v268, v269, v270, v271, v272, v273,
        v274, v275, v276, v277, v279, v280, v281, v282, v283, v286, v287, v288, v289, v292, v293, v295,
        v296, v297, v298, v299, v300, v301, v302, v303, v304, v305, v307, v308, v309, v310, v311, v314,
        v315, v316, v317, v320, v321, v323, v324, v325, v326, v327, v328, v329, v330, v331, v332, v333;
    uint64_t v18, v83, v101, v179, v290, v291, v318, v319, v334, v335;
    uint32_t v122;
    v256_t v336;
    uint32_t local_1cc;
    uint8_t local_1c8[16];
    uint8_t local_1b8[112];
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[64];

    v1 = (void *)sub_140231010();
    v2 = (struct s_14022fbc0_32 *)sub_140230ff0();
    sub_140231030(((struct s_140231030_0 *)(((char *)((void *)v2)) + 80)));
    if (__builtin_expect(!!(v2->f0x10_8 == 1), 0)) {
        v3 = (struct s_14022fbc0_33 *)sub_14336d5f0(v2->f0x1c_8);
        v4 = v2->f0x0_f32 * v3->f0x8_f32;
        v2->f0x54_f32 = v4;
        if (v2->f0x11_8 == 1) {
            v5 = f32_fma(-v2->f0x18_f32, v3->f0x50_f32, 1.0f) * v4;
            v2->f0x54_f32 = v5;
            if (0.0f >= v5) {
                sub_14335a6c0();
                goto L_b72;
            }
        }
        sub_14336d610(v2, 0, v1);
        v6 = v2->f0x88_32;
        *(uint128_t *)local_1c8 = v3->f0x54_32;
        if (v6 != 0) {
            if (v6 != 1) {
                v7 = v3->f0x20_f32;
                v8 = v3->f0x24_f32;
                v9 = ((char *)((void *)v2)) + 384;
                v10 = v2->f0x64_32;
                v11 = f32_min_x86(1.0f, v3->f0x4c_f32 * v2->f0x14_f32) * v3->f0x1c_f32;
                v12 = as_u32(v11);
                v13 = ((char *)((void *)v2)) + 400;
                v14 = *(uint128_t *)v9;
                v15 = 0.0f;
                v16 = 0xff7fffff;
                v17 = 0;
                v18 = 1;
                v19 = 0;
                do {
                    v20 = *(uint128_t *)v13;
                    v21 = v_fsub32x4(v20, v14);
                    v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
                    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                    v25 = as_f32(rsqrtss((uint32_t)v24));
                    v26 = *(float_u *)(((char *)(v13)) + 8);
                    v27 = insert128(v24, as_u32(f32_fma(f32_fma(-0.5f, v25 * v25 * as_f32((uint32_t)v24), 0.5f), v25, v25) * as_f32((uint32_t)v24)), 0, 32) & insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v24)), 0, 32);
                    v15 = as_f32((uint32_t)v27) + v15;
                    v28 = insert128(v27, as_u32(v15), 0, 32);
                    v17 = v_select32x4(insert128(v16, (uint32_t)-(int32_t)(as_f32((uint32_t)v16) < v26), 0, 32), v28, v17);
                    if ((int32_t)v10 >= 0) {
                        if (__builtin_expect(!!(v10 == v18), 1)) {
                            v19 = v28;
                        } else if (v10 < v18) {
                            v29 = v15 - as_f32((uint32_t)v19);
                            v30 = f32_max_x86(v7, v8 * as_f32((uint32_t)v19));
                            if (v29 > v30) {
                                v31 = v_fsub32x4(v14, v20);
                                v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
                                v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                                v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
                                v35 = rsqrtps(v34);
                                v36 = (uint128_t)as_u32(v29 - v30);
                                *(uint128_t *)v13 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35), v_fmul32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v31), v20);
                                if (v2->f0x80_32 > (uint32_t)v18) {
                                    v2->f0x80_64 = 0xffffffffffffffff;
                                }
                                v37 = (uint32_t)v18 + 1;
                                v38 = v10;
                                v39 = v37;
                                goto L_b7;
                            }
                        }
                    }
                    if (!(v15 > v11)) goto continue_14022fedf;
                    v40 = (uint128_t)as_u32(v15 - v11);
                    *(uint128_t *)v13 = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)(((char *)(v9)) + (v18 << 4) - 16), v20), v_shuffle32x4(v40, v40, 0, 0, 0, 0), v20);
                    if (v10 <= (uint32_t)v18) {
                        v38 = v10;
                    } else {
                        v2->f0x64_32 = 0xffffffff;
                        if (v2->f0x80_32 <= (uint32_t)v18) {
                            v38 = 0xffffffff;
                        } else {
                            v2->f0x80_64 = 0xffffffffffffffff;
                            v38 = 0xffffffff;
                        }
                    }
                    v41 = (uint32_t)v18 + 1;
                    v17 = insert128(v17, as_u32(f32_min_x86(as_f32((uint32_t)v17), v11)), 0, 32);
                    v19 = insert128(v19, as_u32(f32_min_x86(as_f32((uint32_t)v19), v11)), 0, 32);
                    v28 = v12;
                    v39 = v41;
                    goto L_b7;
                continue_14022fedf:
                    v18 = v18 + 1;
                    v13 = ((char *)(v13)) + 16;
                    v14 = v20;
                    v16 = (uint128_t)as_u32(f32_max_x86(v26, as_f32((uint32_t)v16)));
                } while (v6 != v18);
                v38 = v10;
                v39 = v6;
            } else {
                v17 = 0;
                v28 = 0;
                v38 = v2->f0x64_32;
                v19 = 0;
                v39 = 1;
            }
        L_b7:
            v42 = v3->f0x78_32;
            if (__builtin_expect(!!(v42 == 2), 0)) {
                *(uint128_t *)local_1c8 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v28)), insert128(v17, as_u32(as_f32((uint32_t)v17) / as_f32((uint32_t)v28)), 0, 32), *(uint128_t *)local_1c8);
            }
            if ((int32_t)v38 >= 0) {
                if (v42 == 1) {
                    *(uint128_t *)local_1c8 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v28)), insert128(v19, as_u32(as_f32((uint32_t)v19) / as_f32((uint32_t)v28)), 0, 32), *(uint128_t *)local_1c8);
                }
                if (v3->f0x80_32 == 2) {
                    if (v3->f0x64_32 != 1) {
                        v43 = *(uint128_t *)(((char *)((void *)v2)) + 160);
                        v44 = *(uint128_t *)(((char *)((void *)v2)) + 176);
                        v45 = *(uint128_t *)(((char *)((void *)v2)) + 192);
                        v46 = ((char *)((void *)v2)) + ((uint64_t)v38 << 4);
                        v47 = *(uint32_u *)(((char *)(v46)) + 384);
                        v48 = *(uint32_u *)(((char *)(v46)) + 388);
                        v49 = *(uint32_u *)(((char *)(v46)) + 392);
                        v50 = ((char *)((void *)v2)) + ((uint64_t)((v38 > 2 ? v38 : 2) - 2) << 4);
                        v51 = *(uint32_u *)(((char *)(v50)) + 384);
                        v52 = *(uint32_u *)(((char *)(v50)) + 388);
                        v53 = *(uint32_u *)(((char *)(v50)) + 392);
                        v54 = v_fmuladd32x4(v45, v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_fmuladd32x4(v44, v_shuffle32x4(v52, v52, 0, 0, 0, 0), v_fmuladd32x4(v43, v_shuffle32x4(v51, v51, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v45), v_shuffle32x4(v49, v49, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v44, v_shuffle32x4(v48, v48, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0), v43)))))));
                        v55 = v_shuffle32x4(v_fmul32x4(v54, v54), 0, 0, 1, 2, 7);
                        v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
                        v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
                        v58 = rsqrtps(v57);
                        v59 = v_fmul32x4(v54, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v58, v58), v57), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v58, v58));
                    } else {
                        v59 = *(uint128_t *)(((char *)((void *)v2)) + 112);
                    }
                    v60 = ((char *)((void *)v2)) + 64;
                    v61 = ((char *)((void *)v2)) + 48;
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v60)) & 7) != 0) {
                        *(uint128_t *)v60 = *(uint128_t *)v61;
                        v62 = v3->f0x68_32;
                        v63 = v_shuffle32x4(v62, v62, 0, 0, 0, 0);
                        v64 = *(uint128_t *)v60;
                        v65 = (uint128_t)as_u32((1.0f - as_f32((uint32_t)v63)) * *(float_u *)&g_14abbef4c);
                        v66 = v_fmuladd32x4(v_fsub32x4(v59, v64), v_shuffle32x4(v65, v65, 0, 0, 0, 0), v64);
                        v67 = v_shuffle32x4(v_fmul32x4(v66, v66), 0, 0, 1, 2, 7);
                        v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
                        v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
                        v70 = rsqrtps(v69);
                        v71 = v_fmuladd32x4(v_fneg32x4(v63), v_fmuladd32x4(v_fneg32x4(v66), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v70, v70), v69), u128(0x3f0000003f000000, 0x3f0000003f000000)), v70, v70), v59), v59);
                        v72 = v_shuffle32x4(v_fmul32x4(v71, v71), 0, 0, 1, 2, 7);
                        v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
                        v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
                        v75 = rsqrtps(v74);
                        *(uint128_t *)v61 = v_fmul32x4(v71, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v75, v75), v74), u128(0x3f0000003f000000, 0x3f0000003f000000)), v75, v75));
                    } else {
                        *(uint128_t *)v61 = v59;
                        *(uint128_t *)v60 = v59;
                    }
                }
            }
            v2->f0x90_32 = v28;
            v2->f0x88_32 = v39;
            if ((int32_t)v2->f0x84_32 >= 0) {
                sub_14336d610(v2, 1, v1);
                v76 = v2->f0x8c_32;
                if (__builtin_expect(!!(v76 < 2), 1)) {
                    v2->f0x94_32 = 0;
                    v2->f0x8c_32 = 1;
                } else {
                    v77 = *(uint128_t *)(((char *)((void *)v2)) + 1408);
                    v78 = ((char *)((void *)v2)) + 1424;
                    v79 = f32_max_x86(v3->f0x20_f32, as_f32((uint32_t)v19) * v3->f0x24_f32);
                    v80 = v78;
                    v81 = v77;
                    v82 = 0.0f;
                    v83 = 1;
                    for (;;) {
                        v84 = *(uint128_t *)v80;
                        v85 = v_fsub32x4(v84, v81);
                        v86 = v_shuffle32x4(v_fmul32x4(v85, v85), 0, 0, 1, 2, 7);
                        v87 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
                        v88 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7)));
                        v89 = as_f32(rsqrtss(as_u32(v88)));
                        v82 = as_f32(as_u32(f32_fma(f32_fma(-0.5f, v89 * v89 * v88, 0.5f), v89, v89) * v88) & (uint32_t)-(int32_t)(1.1754944e-38f <= v88)) + v82;
                        if (!(v82 > v79)) goto continue_1402301bd;
                        v90 = v_fsub32x4(v81, v84);
                        v91 = (uint128_t)as_u32(v82 - v79);
                        v92 = v_shuffle32x4(v_fmul32x4(v90, v90), 0, 0, 1, 2, 7);
                        v93 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
                        v94 = v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
                        v95 = rsqrtps(v94);
                        *(uint128_t *)v80 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v95, v95), v94), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v95, v95), v_fmul32x4(v_shuffle32x4(v91, v91, 0, 0, 0, 0), v90), v84);
                        if (v83 == 1) {
                            v96 = ((char *)((void *)v2)) + 1440;
                            *(uint128_t *)v96 = *(uint128_t *)v80;
                            *(uint128_t *)v80 = v_fmul32x4(v_fadd32x4(v77, *(uint128_u *)v96), u128(0x3f0000003f000000, 0x3f0000003f000000));
                            v83 = 2;
                        }
                        v82 = v79;
                        v97 = (uint32_t)v83 + 1;
                        break;
                    continue_1402301bd:
                        v83 = v83 + 1;
                        if (v76 == v83) {
                            v97 = v76;
                            break;
                        }
                        v80 = ((char *)(v80)) + 16;
                        v81 = v84;
                    }
                    v2->f0x94_f32 = v82;
                    v2->f0x8c_32 = v97;
                    v98 = v97 - 1;
                    if (v98 >= 2) {
                        v99 = v82 * 0.5f;
                        v100 = 0.0f;
                        v101 = (uint64_t)v98 - 1;
                        for (;;) {
                            v102 = *(uint128_t *)v78;
                            v103 = v_fsub32x4(v102, v77);
                            v104 = v_shuffle32x4(v_fmul32x4(v103, v103), 0, 0, 1, 2, 7);
                            v105 = v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7));
                            v106 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7)));
                            v107 = as_f32(rsqrtss(as_u32(v106)));
                            v100 = as_f32(as_u32(f32_fma(f32_fma(-0.5f, v107 * v107 * v106, 0.5f), v107, v107) * v106) & (uint32_t)-(int32_t)(1.1754944e-38f <= v106)) + v100;
                            if (v100 > v99) break;
                            if (v101 == 1) goto L_b41;
                            v78 = ((char *)(v78)) + 16;
                            v77 = v102;
                            v101 = v101 - 1;
                        }
                        v108 = v_fsub32x4(v77, v102);
                        v109 = v_shuffle32x4(v_fmul32x4(v108, v108), 0, 0, 1, 2, 7);
                        v110 = v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7));
                        v111 = v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7));
                        v112 = rsqrtps(v111);
                        v113 = (uint128_t)as_u32(v100 - v99);
                        *(uint128_t *)v78 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v112, v112), v111), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v112, v112), v_fmul32x4(v_shuffle32x4(v113, v113, 0, 0, 0, 0), v108), v102);
                    }
                }
            L_b41:
                if (v2->f0x88_32 == 0) goto L_b45;
            }
            if (v3->f0x0_32 == 0) {
                v114 = *(ptr_u *)&g_149aae570;
                local_108 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                sub_1425d40f0(v114, v3->f0x4_32 + 2, &local_108, 10.0f, 0x3f800000);
                sub_1428eb6a0((uint8_t)~(uint8_t)((uint32_t)1 << (v3->f0x4_8 & 0x1f)));
            }
            sub_1432a8830((uint8_t)((uint32_t)1 << (v3->f0x4_8 & 0x1f)));
            sub_1432a8840(v3->f0xc8_32, v3->f0xcc_32);
        }
    L_b45:
        v115 = *(float_u *)&g_14a943774;
        v116 = v2->f0x20_f32;
        v2->f0x20_f32 = f32_fma(v115 * v3->f0x58_f32, as_f32((uint32_t)*(uint128_t *)local_1c8) - v116, v116);
        v2->f0x14_f32 = v115 + v2->f0x14_f32;
        if (v2->f0x11_8 == 1) {
            v2->f0x18_f32 = v115 + v2->f0x18_f32;
        }
        if (v3->f0x78_32 == 3) {
            sub_14336d9f0(v3, v2);
        }
        sub_14022eca0(((struct s_140031a00_35 *)(g_14a94bbb0 + (int64_t)(int32_t)sub_145551a40() * 1840)), local_1b8);
        v117 = v2->f0x5c_f32;
        if (v3->f0x38_8 != 0) {
            v118 = (uint128_t)as_u32(v117);
        } else {
            v118 = v3->f0x2c_32;
        }
        v119 = insert128(v118, as_u32(as_f32((uint32_t)v118) * v3->f0x30_f32), 0, 32);
        v120 = v2->f0x8c_32;
        *(uint128_t *)&local_1b8[80] = v119;
        *(uint128_t *)local_1c8 = v119;
        if (v120 != 0) {
            v121 = v3->f0x48_f32;
            *(uint128_t *)local_1c8 = *(uint128_t *)&local_1b8[80];
            if (v121 > 0.0f) {
                *(uint128_t *)local_1c8 = (uint128_t)as_u32(f32_max_x86(v121 * v2->f0x94_f32, 0.0f) + *(float_u *)&local_1b8[80]);
            }
        }
        v122 = v2->f0x64_32;
        if (v122 >= 0) {
            if (v3->f0x90_8 == 0) {
                v117 = v3->f0x84_f32;
            }
            v123 = v117 * v3->f0x88_f32;
            v2->f0x120_f32 = v123;
            local_1cc = as_u32(v123);
            v124 = ((char *)((void *)v2)) + ((int64_t)v122 << 4);
            v125 = *(uint32_u *)(((char *)(v124)) + 384);
            v126 = *(uint128_t *)(((char *)((void *)v2)) + 160);
            v127 = *(uint32_u *)(((char *)(v124)) + 388);
            v128 = *(uint128_t *)(((char *)((void *)v2)) + 176);
            v129 = *(uint32_u *)(((char *)(v124)) + 392);
            v130 = *(uint128_t *)(((char *)((void *)v2)) + 192);
            v131 = v3->f0x80_32;
            *(uint128_t *)&local_1b8[64] = v_fmuladd32x4(v130, v_shuffle32x4(v129, v129, 0, 0, 0, 0), v_fmuladd32x4(v128, v_shuffle32x4(v127, v127, 0, 0, 0, 0), v_fmul32x4(v126, v_shuffle32x4(v125, v125, 0, 0, 0, 0))));
            if (v131 != 1) {
                v132 = v131;
            } else {
                v133 = *(uint128_t *)(((char *)((void *)v2)) + 112);
                *(uint128_t *)&local_1b8[96] = *(uint128_t *)(((char *)((void *)v2)) + 208);
                v134 = v_shuffle32x4(v_fmul32x4(v133, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
                v135 = v_fadd32x4(v_shuffle32x4(v134, v134, 0, 2, 4, 6), v_shuffle32x4(v134, v134, 1, 3, 5, 7));
                v136 = v_fadd32x4(v_shuffle32x4(v135, v135, 0, 2, 4, 6), v_shuffle32x4(v135, v135, 1, 3, 5, 7));
                v137 = v136 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v138 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v137);
                v139 = rsqrtps(v138);
                v140 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v138) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v139, v139), v138), u128(0x3f0000003f000000, 0x3f0000003f000000)), v139, v139), v138);
                v141 = v_fmul32x4(v136, v136);
                v142 = v_fmuladd32x4(v_fmul32x4(v141, v141), v_fmuladd32x4(v137, v_fmuladd32x4(v137, v_fmuladd32x4(v137, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v137, v_fmuladd32x4(v137, v_fmuladd32x4(v137, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                v143 = v_select32x4(v136, v_fmuladd32x4(v_fneg32x4(v142), v140, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v142, v140));
                if (as_f32((uint32_t)v143 & 0x7fffffff) > 1.1920929e-7f) {
                    v144 = v_fmul32x4(v133, 0x3f800000);
                    v145 = v_fmuladd32x4(u128(0x8000000080000000, 0x80000000bf800000), v_shuffle32x4(v133, v133, 1, 2, 4, 7), v_shuffle32x4(v144, v144, 2, 0, 5, 7));
                    v146 = v_shuffle32x4(v_fmul32x4(v145, v145), 0, 0, 1, 2, 7);
                    v147 = v_fadd32x4(v_shuffle32x4(v146, v146, 0, 2, 4, 6), v_shuffle32x4(v146, v146, 1, 3, 5, 7));
                    v148 = v_fadd32x4(v_shuffle32x4(v147, v147, 0, 2, 4, 6), v_shuffle32x4(v147, v147, 1, 3, 5, 7));
                    v149 = rsqrtps(v148);
                    v150 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v149, v149), v148), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v149, v149), v145);
                    v151 = v_shuffle32x4(v150, v150, 1, 1, 3, 3);
                    v152 = v_shuffle64x2(v150, v150, 1, 2);
                    v153 = cosf(v143);
                    v154 = sinf(v143);
                    v155 = 1.0f - as_f32((uint32_t)v153);
                    v156 = as_f32((uint32_t)v150) * v155;
                    v157 = as_f32((uint32_t)v152) * as_f32((uint32_t)v154);
                    v158 = as_f32((uint32_t)v151) * v156;
                    v159 = as_f32((uint32_t)v152) * v156;
                    v160 = as_f32((uint32_t)v151) * as_f32((uint32_t)v154);
                    v161 = as_f32((uint32_t)v150) * as_f32((uint32_t)v154);
                    v162 = as_f32((uint32_t)v151) * as_f32((uint32_t)v152) * v155;
                    v163 = v_shuffle32x4(v_shuffle32x4(insert128(v150, as_u32(f32_fma(v155, as_f32((uint32_t)v150) * as_f32((uint32_t)v150), as_f32((uint32_t)v153))), 0, 32), insert128(v151, as_u32(v158 + v157), 0, 32), 0, 4, 2, 3), insert128(v152, as_u32(v159 - v160), 0, 32), 0, 1, 4, 3);
                    v164 = (uint32_t)v126;
                    v165 = v_shuffle32x4(v_shuffle32x4(insert128(v151, as_u32(v158 - v157), 0, 32), insert128(v151, as_u32(f32_fma(v155, as_f32((uint32_t)v151) * as_f32((uint32_t)v151), as_f32((uint32_t)v153))), 0, 32), 0, 4, 2, 3), insert128(v151, as_u32(v162 + v161), 0, 32), 0, 1, 4, 3);
                    v166 = v_shuffle32x4(v_shuffle32x4(insert128(v152, as_u32(v159 + v160), 0, 32), insert128(v151, as_u32(v162 - v161), 0, 32), 0, 4, 2, 3), insert128(v152, as_u32(f32_fma(v155, as_f32((uint32_t)v152) * as_f32((uint32_t)v152), as_f32((uint32_t)v153))), 0, 32), 0, 1, 4, 3);
                    v167 = (uint32_t)v128;
                    v168 = (uint32_t)v130;
                    v126 = v_fmuladd32x4(v166, v_shuffle32x4(v126, v126, 2, 2, 6, 6), v_fmuladd32x4(v165, v_shuffle32x4(v126, v126, 1, 1, 5, 5), v_fmul32x4(v163, v_shuffle32x4(v164, v164, 0, 0, 0, 0))));
                    v128 = v_fmuladd32x4(v166, v_shuffle32x4(v128, v128, 2, 2, 6, 6), v_fmuladd32x4(v165, v_shuffle32x4(v128, v128, 1, 1, 5, 5), v_fmul32x4(v163, v_shuffle32x4(v167, v167, 0, 0, 0, 0))));
                    v130 = v_fmuladd32x4(v166, v_shuffle32x4(v130, v130, 2, 2, 6, 6), v_fmuladd32x4(v165, v_shuffle32x4(v130, v130, 1, 1, 5, 5), v_fmul32x4(v163, v_shuffle32x4(v168, v168, 0, 0, 0, 0))));
                }
                local_118 = *(uint128_t *)&local_1b8[64];
                v169 = sub_14336dd70(((struct s_14336dd70_0 *)(v3)), &local_118);
                if (*(uint8_t *)&g_148617b4c != 1) goto L_b66;
                v170 = *(uint128_t *)local_1b8;
                v171 = *(uint128_t *)&local_1b8[16];
                v172 = *(uint128_t *)&local_1b8[32];
                v173 = ((char *)((void *)v2)) + 1952;
                v174 = v_fadd32x4(*(uint128_t *)&local_1b8[96], *(uint128_u *)&local_1b8[64]);
                v175 = (uint128_t)as_u32(as_f32((uint32_t)v169) + as_f32(local_1cc));
                v176 = v_shuffle32x4(v175, v175, 0, 0, 0, 0);
                v177 = *(uint128_t *)&local_1b8[48];
                v178 = ((char *)((void *)v2)) + 1936;
                v179 = 8;
                v180 = *(uint128_t *)v178;
                v181 = *(uint128_t *)v173;
                do {
                    v182 = *(uint32_u *)(g_148616008 + v179);
                    v183 = *(uint32_u *)(g_14861600c + v179);
                    v184 = *(uint32_u *)(g_148616010 + v179);
                    v185 = v_fmuladd32x4(v_fmul32x4(v130, v176), v_shuffle32x4(v184, v184, 0, 0, 0, 0), v_fmuladd32x4(v_fmul32x4(v128, v176), v_shuffle32x4(v183, v183, 0, 0, 0, 0), v_fmuladd32x4(v_fmul32x4(v126, v176), v_shuffle32x4(v182, v182, 0, 0, 0, 0), v174)));
                    v186 = (uint32_t)v185;
                    v187 = v_fmuladd32x4(v172, v_shuffle32x4(v185, v185, 2, 2, 6, 6), v_fmuladd32x4(v170, v_shuffle32x4(v186, v186, 0, 0, 0, 0), v_fmuladd32x4(v171, v_shuffle32x4(v185, v185, 1, 1, 5, 5), v177)));
                    v188 = v_shuffle32x4(v187, v187, 3, 3, 7, 7);
                    v189 = rcpps(v188);
                    v190 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v189, v188, u128(0xbf800000bf800000, 0xbf800000bf800000))), v189, v189), v187);
                    v180 = v_fmin_x86_32x4(v180, v190);
                    v181 = v_fmax_x86_32x4(v181, v190);
                    v179 = v179 + 32;
                } while (v179 != 1064);
                *(uint128_t *)v178 = v180;
                *(uint128_t *)v173 = v181;
                v132 = v3->f0x80_32;
            }
            if (v132 == 2) {
                v191 = *(uint128_t *)&local_1b8[64];
                local_128 = v191;
                v192 = sub_14336dd70(((struct s_14336dd70_0 *)(v3)), &local_128);
                v193 = *(uint128_t *)(((char *)((void *)v2)) + 48);
                v194 = v3->f0x5c_f32;
                v195 = as_f32((uint32_t)v192) + as_f32(local_1cc);
                v196 = v195 + v195;
                v197 = insert128(v192, as_u32(v196), 0, 32);
                v198 = v_shuffle32x4(v_fmul32x4(v193, *(uint128_u *)(((char *)((void *)v2)) + 112)), 0, 0, 1, 2, 7);
                v199 = v_fadd32x4(v_shuffle32x4(v198, v198, 0, 2, 4, 6), v_shuffle32x4(v198, v198, 1, 3, 5, 7));
                v200 = f32_fma(1.0f - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v199, v199, 0, 2, 4, 6), v_shuffle32x4(v199, v199, 1, 3, 5, 7))), v3->f0x60_f32 - v194, v194);
                *(v256_u *)local_f8 = v256(0, 0, 0, 0);
                *(v256_u *)&local_f8[32] = v256(0, 0, 0, 0);
                *(uint32_u *)local_f8 = 0x3f800000;
                *(uint32_u *)&local_f8[20] = 0x3f800000;
                *(uint32_u *)&local_f8[40] = 0x3f800000;
                local_138 = v193;
                sub_14336ddc0(local_f8, ((struct s_14019fcc0_41 *)(&local_138)));
                v201 = *(uint128_t *)&local_f8[32];
                v202 = v_shuffle32x4(v_shuffle32x4(v197, (uint128_t)as_u32(v200 * v196), 0, 4, 2, 3), v197, 0, 1, 4, 4);
                v203 = v_fmul32x4(v202, 0x3f80000000000000);
                v204 = v_fmul32x4(v202, u128(0x3f800000, 0x0));
                v205 = *(uint128_t *)&local_f8[16];
                v206 = v_fmul32x4(v202, 0x3f800000);
                v207 = (uint32_t)v206;
                v208 = *(uint128_t *)local_f8;
                v209 = (uint32_t)v203;
                v210 = v_fmuladd32x4(v201, v_shuffle32x4(v206, v206, 2, 2, 6, 6), v_fmuladd32x4(v205, v_shuffle32x4(v206, v206, 1, 1, 5, 5), v_fmul32x4(v208, v_shuffle32x4(v207, v207, 0, 0, 0, 0))));
                v211 = v_fmuladd32x4(v201, v_shuffle32x4(v203, v203, 2, 2, 6, 6), v_fmuladd32x4(v205, v_shuffle32x4(v203, v203, 1, 1, 5, 5), v_fmul32x4(v208, v_shuffle32x4(v209, v209, 0, 0, 0, 0))));
                v212 = (uint32_t)v204;
                v213 = v_fmuladd32x4(0, v208, *(uint128_u *)&local_f8[48]);
                *(uint128_t *)(((char *)((void *)v2)) + 224) = v210;
                *(uint128_t *)(((char *)((void *)v2)) + 240) = v211;
                v214 = v_fmuladd32x4(v201, v_shuffle32x4(v204, v204, 2, 2, 6, 6), v_fmuladd32x4(v205, v_shuffle32x4(v204, v204, 1, 1, 5, 5), v_fmul32x4(v208, v_shuffle32x4(v212, v212, 0, 0, 0, 0))));
                *(uint128_t *)(((char *)((void *)v2)) + 256) = v214;
                v215 = v_fadd32x4(v191, v_fmuladd32x4(v201, 0, v_fmuladd32x4(0, v205, v213)));
                v216 = v_fmuladd32x4(v210, u128(0xbf000000bf000000, 0xbf000000bf000000), v215);
                *(uint128_t *)(((char *)((void *)v2)) + 272) = v215;
                v217 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v210, v215);
                v218 = *(uint128_t *)&local_1b8[16];
                v219 = *(uint128_t *)&local_1b8[48];
                v220 = *(uint128_t *)local_1b8;
                v221 = *(uint128_t *)&local_1b8[32];
                v222 = ((char *)((void *)v2)) + 1936;
                v223 = v_fmuladd32x4(v211, u128(0xbf000000bf000000, 0xbf000000bf000000), v216);
                v224 = v_fmuladd32x4(v214, u128(0xbf000000bf000000, 0xbf000000bf000000), v223);
                v225 = (uint32_t)v224;
                v226 = v_fmuladd32x4(v221, v_shuffle32x4(v224, v224, 2, 2, 6, 6), v_fmuladd32x4(v220, v_shuffle32x4(v225, v225, 0, 0, 0, 0), v_fmuladd32x4(v218, v_shuffle32x4(v224, v224, 1, 1, 5, 5), v219)));
                v227 = v_shuffle32x4(v226, v226, 3, 3, 7, 7);
                v228 = rcpps(v227);
                v229 = ((char *)((void *)v2)) + 1952;
                v230 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v228, v227, u128(0xbf800000bf800000, 0xbf800000bf800000))), v228, v228), v226);
                v231 = v_fmuladd32x4(v211, u128(0xbf000000bf000000, 0xbf000000bf000000), v217);
                v232 = v_fmuladd32x4(v214, u128(0xbf000000bf000000, 0xbf000000bf000000), v231);
                v233 = (uint32_t)v232;
                v234 = v_fmuladd32x4(v221, v_shuffle32x4(v232, v232, 2, 2, 6, 6), v_fmuladd32x4(v220, v_shuffle32x4(v233, v233, 0, 0, 0, 0), v_fmuladd32x4(v218, v_shuffle32x4(v232, v232, 1, 1, 5, 5), v219)));
                v235 = v_shuffle32x4(v234, v234, 3, 3, 7, 7);
                v236 = rcpps(v235);
                v237 = v_fmul32x4(v234, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v236, v235, u128(0xbf800000bf800000, 0xbf800000bf800000))), v236, v236));
                v238 = v_fmuladd32x4(v_fneg32x4(v211), u128(0xbf000000bf000000, 0xbf000000bf000000), v217);
                v239 = v_fmuladd32x4(v214, u128(0xbf000000bf000000, 0xbf000000bf000000), v238);
                v240 = (uint32_t)v239;
                v241 = v_fmuladd32x4(v221, v_shuffle32x4(v239, v239, 2, 2, 6, 6), v_fmuladd32x4(v220, v_shuffle32x4(v240, v240, 0, 0, 0, 0), v_fmuladd32x4(v218, v_shuffle32x4(v239, v239, 1, 1, 5, 5), v219)));
                v242 = v_shuffle32x4(v241, v241, 3, 3, 7, 7);
                v243 = rcpps(v242);
                v244 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v243, v242, u128(0xbf800000bf800000, 0xbf800000bf800000))), v243, v243), v241);
                v245 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v211, v216);
                v246 = v_fmuladd32x4(v214, u128(0xbf000000bf000000, 0xbf000000bf000000), v245);
                v247 = (uint32_t)v246;
                v248 = v_fmuladd32x4(v221, v_shuffle32x4(v246, v246, 2, 2, 6, 6), v_fmuladd32x4(v220, v_shuffle32x4(v247, v247, 0, 0, 0, 0), v_fmuladd32x4(v218, v_shuffle32x4(v246, v246, 1, 1, 5, 5), v219)));
                v249 = v_shuffle32x4(v248, v248, 3, 3, 7, 7);
                v250 = rcpps(v249);
                v251 = v_fneg32x4(v214);
                v252 = v_fmuladd32x4(v251, u128(0xbf000000bf000000, 0xbf000000bf000000), v223);
                v253 = v_fmuladd32x4(v251, u128(0xbf000000bf000000, 0xbf000000bf000000), v238);
                v254 = v_fmuladd32x4(v251, u128(0xbf000000bf000000, 0xbf000000bf000000), v231);
                v255 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v214, v245);
                v256 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v250, v249, u128(0xbf800000bf800000, 0xbf800000bf800000))), v250, v250), v248);
                v257 = (uint32_t)v252;
                v258 = v_fmuladd32x4(v221, v_shuffle32x4(v252, v252, 2, 2, 6, 6), v_fmuladd32x4(v220, v_shuffle32x4(v257, v257, 0, 0, 0, 0), v_fmuladd32x4(v218, v_shuffle32x4(v252, v252, 1, 1, 5, 5), v219)));
                v259 = v_shuffle32x4(v258, v258, 3, 3, 7, 7);
                v260 = rcpps(v259);
                v261 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v260, v259, u128(0xbf800000bf800000, 0xbf800000bf800000))), v260, v260), v258);
                v262 = (uint32_t)v253;
                v263 = (uint32_t)v254;
                v264 = v_fmuladd32x4(v221, v_shuffle32x4(v254, v254, 2, 2, 6, 6), v_fmuladd32x4(v220, v_shuffle32x4(v263, v263, 0, 0, 0, 0), v_fmuladd32x4(v218, v_shuffle32x4(v254, v254, 1, 1, 5, 5), v219)));
                v265 = v_fmuladd32x4(v221, v_shuffle32x4(v253, v253, 2, 2, 6, 6), v_fmuladd32x4(v220, v_shuffle32x4(v262, v262, 0, 0, 0, 0), v_fmuladd32x4(v218, v_shuffle32x4(v253, v253, 1, 1, 5, 5), v219)));
                v266 = (uint32_t)v255;
                v267 = v_shuffle32x4(v264, v264, 3, 3, 7, 7);
                v268 = rcpps(v267);
                v269 = v_shuffle32x4(v265, v265, 3, 3, 7, 7);
                v270 = v_fmuladd32x4(v221, v_shuffle32x4(v255, v255, 2, 2, 6, 6), v_fmuladd32x4(v220, v_shuffle32x4(v266, v266, 0, 0, 0, 0), v_fmuladd32x4(v218, v_shuffle32x4(v255, v255, 1, 1, 5, 5), v219)));
                v271 = rcpps(v269);
                v272 = v_shuffle32x4(v270, v270, 3, 3, 7, 7);
                v273 = rcpps(v272);
                v274 = v_fmul32x4(v264, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v268, v267, u128(0xbf800000bf800000, 0xbf800000bf800000))), v268, v268));
                v275 = v_fmul32x4(v265, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v271, v269, u128(0xbf800000bf800000, 0xbf800000bf800000))), v271, v271));
                v276 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v273, v272, u128(0xbf800000bf800000, 0xbf800000bf800000))), v273, v273), v270);
                v277 = v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(*(uint128_t *)v229, v230), v237), v244), v256), v261), v274), v275), v276);
                *(uint128_t *)v222 = v_fmin_x86_32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(*(uint128_t *)v222, v230), v237), v244), v256), v261), v274), v275), v276);
                *(uint128_t *)v229 = v277;
            }
        }
    L_b66:
        v278 = v2->f0x88_32;
        if (v278 != 0) {
            v279 = *(uint128_t *)local_1b8;
            v280 = *(uint128_t *)&local_1b8[16];
            v281 = *(uint128_t *)&local_1b8[32];
            v282 = *(uint128_t *)&local_1b8[48];
            v283 = *(uint32_u *)&local_1b8[80];
            v284 = ((char *)((void *)v2)) + 1936;
            v285 = ((char *)((void *)v2)) + 1952;
            v286 = *(uint128_t *)(((char *)((void *)v2)) + 160);
            v287 = *(uint128_t *)(((char *)((void *)v2)) + 176);
            v288 = *(uint128_t *)(((char *)((void *)v2)) + 192);
            v289 = *(uint128_t *)(((char *)((void *)v2)) + 208);
            v290 = (uint64_t)v278 << 4;
            v291 = 0;
            v292 = *(uint128_t *)v284;
            v293 = *(uint128_t *)v285;
            do {
                v294 = ((char *)((void *)v2)) + v291;
                v295 = *(uint32_u *)(((char *)(v294)) + 384);
                v296 = *(uint32_u *)(((char *)(v294)) + 388);
                v297 = *(uint32_u *)(((char *)(v294)) + 392);
                v291 = v291 + 16;
                v298 = v_fmuladd32x4(v288, v_shuffle32x4(v297, v297, 0, 0, 0, 0), v_fmuladd32x4(v287, v_shuffle32x4(v296, v296, 0, 0, 0, 0), v_fmuladd32x4(v286, v_shuffle32x4(v295, v295, 0, 0, 0, 0), v289)));
                v299 = (uint32_t)v298;
                v300 = v_fmuladd32x4(v281, v_shuffle32x4(v298, v298, 2, 2, 6, 6), v_fmuladd32x4(v279, v_shuffle32x4(v299, v299, 0, 0, 0, 0), v_fmuladd32x4(v280, v_shuffle32x4(v298, v298, 1, 1, 5, 5), v282)));
                v301 = v_shuffle32x4(v300, v300, 3, 3, 7, 7);
                v302 = rcpps(v301);
                v303 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v302, v301, u128(0xbf800000bf800000, 0xbf800000bf800000))), v302, v302);
                v304 = v_fmul32x4(v303, v300);
                v305 = v_fmul32x4(v303, v_shuffle32x4(v283, v283, 0, 0, 0, 0));
                v292 = v_fmin_x86_32x4(v292, v_fsub32x4(v304, v305));
                v293 = v_fmax_x86_32x4(v293, v_fadd32x4(v304, v305));
                *(uint128_t *)v284 = v292;
                *(uint128_t *)v285 = v293;
            } while (v290 != v291);
        }
        v306 = v2->f0x8c_32;
        if (v306 != 0) {
            v307 = *(uint128_t *)local_1b8;
            v308 = *(uint128_t *)&local_1b8[16];
            v309 = *(uint128_t *)&local_1b8[32];
            v310 = *(uint128_t *)&local_1b8[48];
            v311 = *(uint32_u *)local_1c8;
            v312 = ((char *)((void *)v2)) + 1936;
            v313 = ((char *)((void *)v2)) + 1952;
            v314 = *(uint128_t *)(((char *)((void *)v2)) + 160);
            v315 = *(uint128_t *)(((char *)((void *)v2)) + 176);
            v316 = *(uint128_t *)(((char *)((void *)v2)) + 192);
            v317 = *(uint128_t *)(((char *)((void *)v2)) + 208);
            v318 = (uint64_t)v306 << 4;
            v319 = 0;
            v320 = *(uint128_t *)v312;
            v321 = *(uint128_t *)v313;
            do {
                v322 = ((char *)((void *)v2)) + v319;
                v323 = *(uint32_u *)(((char *)(v322)) + 1408);
                v324 = *(uint32_u *)(((char *)(v322)) + 1412);
                v325 = *(uint32_u *)(((char *)(v322)) + 1416);
                v319 = v319 + 16;
                v326 = v_fmuladd32x4(v316, v_shuffle32x4(v325, v325, 0, 0, 0, 0), v_fmuladd32x4(v315, v_shuffle32x4(v324, v324, 0, 0, 0, 0), v_fmuladd32x4(v314, v_shuffle32x4(v323, v323, 0, 0, 0, 0), v317)));
                v327 = (uint32_t)v326;
                v328 = v_fmuladd32x4(v309, v_shuffle32x4(v326, v326, 2, 2, 6, 6), v_fmuladd32x4(v307, v_shuffle32x4(v327, v327, 0, 0, 0, 0), v_fmuladd32x4(v308, v_shuffle32x4(v326, v326, 1, 1, 5, 5), v310)));
                v329 = v_shuffle32x4(v328, v328, 3, 3, 7, 7);
                v330 = rcpps(v329);
                v331 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v330, v329, u128(0xbf800000bf800000, 0xbf800000bf800000))), v330, v330);
                v332 = v_fmul32x4(v331, v328);
                v333 = v_fmul32x4(v331, v_shuffle32x4(v311, v311, 0, 0, 0, 0));
                v320 = v_fmin_x86_32x4(v320, v_fsub32x4(v332, v333));
                v321 = v_fmax_x86_32x4(v321, v_fadd32x4(v332, v333));
                *(uint128_t *)v312 = v320;
                *(uint128_t *)v313 = v321;
            } while (v318 != v319);
        }
    L_b72:
        local_148 = insert128(v_fmax_x86_32x4(*(uint128_t *)(((char *)((void *)v2)) + 1936), u128(0xbf800000bf800000, 0xbf800000bf800000)) ^ u128(0x8000000080000000, 0x8000000080000000), (uint64_t)v_fmin_x86_32x4(*(uint128_t *)(((char *)((void *)v2)) + 1952), u128(0x3f8000003f800000, 0x3f8000003f800000)), 64, 64);
        sub_1432a8b20(&local_148);
    }
    *(uint8_t *)&g_148617b50 = *(uint8_t *)&g_148617b50 ^ 1;
    v334 = ((uint64_t)(sub_140230ff0()));
    v335 = ((uint64_t)(sub_140231010()));
    v336 = *(v256_u *)(v335 + 48);
    *(v256_u *)(v334 + 16) = *(v256_u *)(v335 + 16);
    *(v256_u *)(v334 + 48) = v336;
    *(uint32_u *)v334 = *(uint32_u *)v335;
    return;
}

void *sub_140230ff0(void)
{
    return ((char *)((void *)g_148616ba0)) + (uint64_t)*(uint32_u *)&g_148617b50 * 1968;
}

void *sub_140231010(void)
{
    return ((char *)((void *)g_148616ba0)) + (1 - (uint64_t)*(uint32_u *)&g_148617b50) * 1968;
}

void sub_140231030(struct s_140231030_0 *a1)
{
    a1->f0x0_8 = 0;
    a1->f0x4_64 = 0x3f80000000000000;
    *(uint128_u *)(((char *)((void *)a1)) + 56) = 0;
    a1->f0x14_32 = 0xffffffff;
    *(uint64_u *)(((char *)((void *)a1)) + 32) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 40) = 0x3f800000;
    a1->f0x30_64 = 0xffffffffffffffff;
    *(uint64_u *)(((char *)((void *)a1)) + 224) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 232) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 240) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 248) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 256) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 264) = 0x3f800000;
    a1->f0xc_64 = 0xffffffff00000000;
    *(uint128_t *)(((char *)((void *)a1)) + 272) = 0;
    a1->f0x120_64 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 80) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 88) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 96) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 104) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 112) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 120) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)a1)) + 128) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 144) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 152) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 160) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 168) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 176) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 184) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)a1)) + 192) = 0;
    a1->f0xd0_32 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 1856) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 1864) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 1872) = 0xbf800000bf800000;
    *(uint64_u *)(((char *)((void *)a1)) + 1880) = 0xbf800000bf800000;
    return;
}

void sub_140231120(struct s_140231120_0 *a1)
{
    uint64_t rdi;
    int8_t v1, v10, v22, v65, v68, v86, v355;
    void *v2, *v5, *v7, *v13, *v17, *v20, *v45, *v70, *v71, *v74, *v75, *v77, *v78, *v80, *v81, *v83,
        *v85, *v88, *v108, *v117, *v118, *v119, *v120, *v122, *v124, *v125, *v127, *v128, *v129, *v130,
        *v131, *v132, *v134, *v136, *v137, *v139, *v140, *v142, *v153, *v159, *v162, *v164, *v166, *v167,
        *v169, *v173, *v175, *v177, *v179, *v182, *v210, *v252, *v285, *v286, *v287, *v288, *v295, *v296,
        *v300, *v304, *v307, *v309, *v312, *v314, *v347, *v351, *v364, *v365, *v373, *v375, *v383, *v384,
        *v385, *v386, *v389, *v390, *v396, *v398, *v399, *v403, *v406, *v412, *v413;
    uint32_t v3, v14, v23, v24, v25, v28, v29, v31, v32, v33, v36, v37, v39, v40, v41, v47, v48, v52,
        v54, v61, v67, v89, v91, v92, v99, v104, v105, v106, v109, v112, v121, v123, v133, v135, v143,
        v147, v148, v150, v151, v155, v158, v160, v161, v163, v168, v174, v176, v178, v183, v185, v187,
        v203, v205, v207, v209, v211, v213, v215, v216, v218, v220, v242, v243, v244, v245, v246, v247,
        v248, v253, v282, v283, v284, v291, v293, v294, v297, v301, v305, v306, v310, v311, v313, v329,
        v330, v331, v332, v333, v334, v337, v339, v341, v343, v345, v346, v352, v354, v356, v357, v358,
        v359, v360, v361, v368, v369, v370, v374, v379, v380, v382, v392, v393, v409, v415, v417;
    int32_t v4, v197, v198, v199, v201, v397, v405;
    uint64_t v6, v8, v11, v12, v15, v16, v18, v43, v44, v49, v50, v55, v57, v59, v63, v72, v84, v90, v96,
        v98, v107, v110, v111, v114, v116, v126, v138, v141, v144, v145, v152, v154, v156, v157, v165,
        v170, v171, v172, v180, v181, v249, v251, v289, v290, v292, v298, v299, v302, v303, v308, v315,
        v316, v335, v348, v349, v363, v376, v377, v387, v388, v400, v402, v410;
    struct s_140231120_33 *v9, *v19;
    struct s_140231120_34 *v21;
    uint16_t v26, v27, v30, v34, v35, v38, v42, v58, v94, v100;
    uint128_t v46, v53, v56, v62, v95, v97, v101, v102, v103, v190, v193, v196, v200, v221, v222, v223,
        v224, v225, v226, v227, v228, v229, v230, v231, v232, v233, v234, v235, v236, v237, v238, v239,
        v254, v255, v257, v258, v259, v260, v261, v262, v263, v264, v265, v266, v267, v268, v269, v270,
        v271, v272, v273, v274, v275, v276, v277, v278, v279, v280, v281, v317, v318, v319, v320, v321,
        v322, v323, v324, v325, v326, v327, v328, v350;
    struct s_140231120_35 *v51;
    struct s_140231120_36 *v60;
    struct s_1425dbc00_0 *v64;
    struct s_140231120_38 *v66;
    struct s_140231120_39 *v69, *v73, *v76, *v79, *v82;
    struct s_140231120_40 *v87;
    struct s_140231120_42 *v93;
    struct s_140231120_43 *v113;
    struct s_140231120_92 *v115;
    struct s_140231120_94 *v146;
    struct s_140231120_95 *v149;
    struct s_140231120_45 *v184, *v186;
    float v188, v189, v191, v192, v194, v195, v240, v241, v256;
    struct s_140231120_47 *v202;
    struct s_140231120_49 *v204;
    struct s_140231120_51 *v206;
    struct s_140231120_53 *v208;
    bool v212;
    struct s_140231120_57 *v214, *v217;
    struct s_140231120_56 *v219;
    struct s_140231120_60 *v250;
    struct s_140231120_63 *v336;
    struct s_140231120_67 *v338;
    struct s_140231120_71 *v340;
    struct s_140231120_75 *v342;
    struct s_140231120_79 *v344;
    struct s_140231120_82 *v353;
    struct s_140231120_83 *v362;
    struct s_140231120_85 *v366;
    struct s_140231120_86 *v367;
    struct s_140231120_87 *v371;
    struct s_140231120_88 *v372;
    struct s_140231120_96 *v378;
    struct s_140231120_89 *v381;
    struct s_140231120_91 *v391;
    struct s_140136e90_0 *v394;
    uint64_t v395, v401;
    struct s_140231120_97 *v404, *v416;
    struct s_140231120_98 *v407;
    struct s_140231120_99 *v408;
    struct s_140231120_100 *v411;
    struct s_140231120_101 *v414;
    struct s_140231120_102 *v418;
    uint64_t local_230;
    uint32_t local_224;
    uint64_t local_220;
    uint64_t local_218;
    uint32_t local_210;
    uint32_t local_20c;
    uint8_t local_208[48];
    uint8_t local_1d8[28];
    uint8_t local_1bc[116];
    uint8_t local_148[96];

    v1 = atomic_cas8((uint64_t)&a1->f0x694_8, 0, 1);
    if ((uint8_t)-v1 != 0) {
        return;
    }
    sub_1425daae0(((struct s_1425daae0_0 *)(a1)));
    v2 = ((char *)((void *)a1)) + 16;
    *(ptr_u *)&local_1bc[76] = v2;
    sub_140004b40(((struct s_140004b40_0 *)(v2)));
    v3 = a1->f0x4_32;
    local_220 = (uint64_t)a1;
    v4 = v3 - 1;
    if (v4 >= 0) {
        v5 = (void *)*(uint64_t __seg_gs *)0x58;
        *(ptr_u *)&local_1bc[100] = ((char *)((void *)a1)) + 48;
        *(uint64_u *)&local_1bc[44] = *(uint64_u *)v5 + 5192;
        v6 = (uint32_t)v4;
        do {
            v8 = v6 * 344;
            v7 = (void *)a1->f0x8_64;
            *(uint64_u *)&local_1bc[92] = v6;
            v9 = ((struct s_140231120_33 *)(((char *)(v7)) + v8));
            v10 = v9->f0x14e_8;
            v11 = (rdi & 0xffffffffffffff00) | v10;
            v12 = sub_1425db630(a1, v10, v9->f0x14f_8, v9->f0x150_8);
            v13 = (void *)v9->f0x10_64;
            *(uint64_u *)&local_1bc[84] = v8;
            v14 = *(uint32_u *)(((char *)((void *)v9)) + 12);
            local_224 = v12;
            local_230 = (uint64_t)v9;
            if (__builtin_expect(!!(v14 == 0), 0)) {
                v15 = (rdi & 0xffffffffffffff00) | 1;
            } else {
                v16 = (uint64_t)v14 << 4;
                v17 = ((char *)((void *)v9)) + 324;
                *(uint32_u *)&local_1bc[4] = (v12 & 0xffffffffffffff00) | 1;
                *(uint64_u *)&local_1bc[20] = v16;
                v18 = 0;
                v19 = v9;
                do {
                    *(uint16_u *)&local_208[8] = *(uint16_u *)(((char *)((void *)v9)) + 332);
                    *(uint64_u *)local_208 = *(uint64_u *)v17;
                    v20 = ((char *)(v13)) + v18;
                    v21 = ((struct s_140231120_34 *)(*(ptr_u *)v20));
                    v22 = v21->f0x8_32;
                    if ((v22 & 1) != 0) {
                        v23 = *(uint32_u *)local_208;
                        v24 = local_224;
                        v26 = v21->f0x96_16;
                        v25 = (uint16_t)v23 >= (uint16_t)v24 ? v24 : v23;
                        *(uint16_u *)local_208 = (uint16_t)v25 >= v26 ? (uint32_t)v26 : v25;
                    }
                    if ((v22 & 2) != 0) {
                        v27 = *(uint16_u *)&local_208[2];
                        v28 = local_224;
                        v29 = v27 >= (uint16_t)v28 ? v28 : (uint32_t)v27;
                        v30 = v21->f0x98_16;
                        *(uint16_u *)&local_208[2] = (uint16_t)v29 >= v30 ? (uint32_t)v30 : v29;
                    }
                    if ((v22 & 4) != 0) {
                        v31 = *(uint32_u *)&local_208[4];
                        v32 = local_224;
                        v33 = (uint16_t)v31 >= (uint16_t)v32 ? v32 : v31;
                        v34 = v21->f0x9a_16;
                        *(uint16_u *)&local_208[4] = (uint16_t)v33 >= v34 ? (uint32_t)v34 : v33;
                    }
                    if ((v22 & 8) != 0) {
                        v35 = *(uint16_u *)&local_208[6];
                        v36 = local_224;
                        v37 = v35 >= (uint16_t)v36 ? v36 : (uint32_t)v35;
                        v38 = v21->f0x9c_16;
                        *(uint16_u *)&local_208[6] = (uint16_t)v37 >= v38 ? (uint32_t)v38 : v37;
                    }
                    if ((v22 & 0x10) != 0) {
                        v39 = *(uint32_u *)&local_208[8];
                        v40 = local_224;
                        v41 = (uint16_t)v39 >= (uint16_t)v40 ? v40 : v39;
                        v42 = v21->f0x9e_16;
                        *(uint16_u *)&local_208[8] = (uint16_t)v41 >= v42 ? (uint32_t)v42 : v41;
                    }
                    v43 = sub_145047c40(((struct s_145047c40_0 *)(v21)), ((struct s_1425da160_2 *)(local_208)), v19->f0x14e_8);
                    v44 = sub_14067e4c0();
                    if ((uint8_t)v43 == 0) {
                        if (v44 > (uint32_t)sub_141078090(((struct s_1401b7430_0 *)(*(uint64_u *)v20)), local_224)) {
                            v19 = (struct s_140231120_33 *)local_230;
                        } else if ((uint8_t)v11 > 1) {
                            v19 = (struct s_140231120_33 *)local_230;
                        } else {
                            v45 = (void *)local_230;
                            v46 = *(uint64_u *)local_208;
                            v47 = *(uint32_u *)&local_208[8];
                            v48 = v11 + 1;
                            v49 = v48;
                            v50 = sub_1425db630(((void *)(local_220)), (uint8_t)v48, *(uint8_t *)(((char *)(v45)) + 335), *(uint8_t *)(((char *)(v45)) + 336));
                            v51 = ((struct s_140014c20_0 *)(*(ptr_u *)v20));
                            local_224 = v50;
                            v52 = v51->f0x8_32;
                            v53 = (uint16_t)v50;
                            v54 = ((uint8_t)v52 & 0x10) == 0 ? v47 : ((uint16_t)v47 < (uint16_t)v50 ? v47 : (uint32_t)v50);
                            v55 = v_truncsats32to16x4(v_eq32x4(v_shuffle32x4((uint128_t)v52, (uint128_t)v52, 0, 0, 0, 0) & u128(0x800000004, 0x200000001), 0));
                            v56 = v_select8x16(((uint128_t)v55 << 64) | v55, v46, v_umin16x8(v46, v_shuffle16x8(v53, v53, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v44 > (uint32_t)sub_141078090(((struct s_1401b7430_0 *)(v51)), (uint32_t)v50) || (uint8_t)v11 != 0) {
                                v57 = v56;
                                v58 = v54;
                                v19 = (struct s_140231120_33 *)local_230;
                            } else {
                                v19 = (struct s_140231120_33 *)local_230;
                                v49 = (v49 & 0xffffffffffffff00) | 2;
                                v59 = sub_1425db630(((void *)(local_220)), 2, v19->f0x14f_8, v19->f0x150_8);
                                v60 = ((struct s_140014c20_0 *)(*(ptr_u *)v20));
                                v61 = v60->f0x8_32;
                                sub_141078090(((struct s_1401b7430_0 *)(v60)), (uint32_t)v59);
                                local_224 = v59;
                                v62 = (uint16_t)v59;
                                v63 = v_truncsats32to16x4(v_eq32x4(v_shuffle32x4((uint128_t)v61, (uint128_t)v61, 0, 0, 0, 0) & u128(0x800000004, 0x200000001), 0));
                                v57 = v_select8x16(((uint128_t)v63 << 64) | v63, v56, v_umin16x8(v56, v_shuffle16x8(v62, v62, 0, 0, 0, 0, 0, 0, 0, 0)));
                                v58 = ((uint8_t)v61 & 0x10) == 0 ? v54 : ((uint16_t)v54 < (uint16_t)v59 ? v54 : (uint32_t)v59);
                            }
                            *(uint64_u *)local_208 = v57;
                            *(uint16_u *)&local_208[8] = v58;
                            v11 = (uint32_t)v49;
                            v16 = *(uint64_u *)&local_1bc[20];
                        }
                        if ((uint8_t)sub_1425db670(((struct s_1425db670_0 *)(*(uint64_u *)v20)), local_208, v19->f0x14e_8) == 0) {
                            *(uint32_u *)&local_1bc[4] = 0;
                            goto continue_b29;
                        }
                    }
                    v64 = ((struct s_1425dbc00_0 *)(*(ptr_u *)v20));
                    v65 = *(uint8_t *)(local_230 + 334);
                    if ((uint8_t)sub_1425dbc00(v64, v65) == 0) {
                        sub_1425dbc40(v64, v65);
                    }
                    v19 = (struct s_140231120_33 *)local_230;
                continue_b29:
                    v18 = v18 + 16;
                } while (v16 != v18);
                v13 = (void *)v19->f0x10_64;
                v15 = *(uint32_u *)&local_1bc[4];
                a1 = (struct s_140231120_0 *)local_220;
            }
            v66 = ((struct s_140014c20_0 *)(*(ptr_u *)v13));
            v67 = v66->f0x8_32;
            if (((uint8_t)v67 & 1) == 0) {
                v68 = v67;
            } else {
                v69 = (struct s_140231120_39 *)local_230;
                v70 = (void *)v69->f0x128_64;
                if (VCALL(v70, 5)(v70, 0)   == 0) {
                    v71 = (void *)v69->f0x128_64;
                    v72 = VCALL(v71, 3)(v71);
                    goto L_b47;
                }
                v66 = ((struct s_140014c20_0 *)(*(ptr_u *)v69->f0x10_64));
                v68 = v66->f0x8_32;
            }
            if ((v68 & 2) != 0) {
                v73 = (struct s_140231120_39 *)local_230;
                v74 = (void *)v73->f0x128_64;
                if (VCALL(v74, 5)(v74, 1)   == 0) {
                    v75 = (void *)v73->f0x128_64;
                    v72 = VCALL(v75, 3)(v75);
                    goto L_b47;
                }
                v66 = ((struct s_140014c20_0 *)(*(ptr_u *)v73->f0x10_64));
                v68 = v66->f0x8_32;
            }
            if ((v68 & 4) != 0) {
                v76 = (struct s_140231120_39 *)local_230;
                v77 = (void *)v76->f0x128_64;
                if (VCALL(v77, 5)(v77, 2)   == 0) {
                    v78 = (void *)v76->f0x128_64;
                    v72 = VCALL(v78, 3)(v78);
                    goto L_b47;
                }
                v66 = ((struct s_140014c20_0 *)(*(ptr_u *)v76->f0x10_64));
                v68 = v66->f0x8_32;
            }
            if ((v68 & 8) != 0) {
                v79 = (struct s_140231120_39 *)local_230;
                v80 = (void *)v79->f0x128_64;
                if (VCALL(v80, 5)(v80, 3)   == 0) {
                    v81 = (void *)v79->f0x128_64;
                    v72 = VCALL(v81, 3)(v81);
                    goto L_b47;
                }
                v66 = ((struct s_140014c20_0 *)(*(ptr_u *)v79->f0x10_64));
                v68 = v66->f0x8_32;
            }
            if ((v68 & 0x10) == 0) {
                v72 = ((uint64_t)v66 & 0xffffffffffffff00) | 1;
            } else {
                v82 = (struct s_140231120_39 *)local_230;
                v83 = (void *)v82->f0x128_64;
                v84 = VCALL(v83, 5)(v83, 4);
                if (v84 != 0) {
                    v72 = (v84 & 0xffffffffffffff00) | 1;
                } else {
                    v85 = (void *)v82->f0x128_64;
                    v72 = VCALL(v85, 3)(v85);
                }
            }
        L_b47:
            v86 = (uint8_t)v15 & (uint8_t)v72;
            rdi = (v15 & 0xffffffffffffff00) | v86;
            if (v86 != 1) goto continue_b54;
            v87 = (struct s_140231120_40 *)local_230;
            if (v87->f0xc_32 < 2) {
                v88 = (void *)v87->f0x10_64;
                *(uint64_u *)&local_1bc[36] = 0;
                local_218 = *(uint64_u *)v88;
            } else {
                sub_144fd9dd0(local_208, sub_14023cb90());
                v89 = v87->f0x11c_32;
                *(uint64_u *)local_148 = v87->f0x120_64;
                *(uint32_u *)&local_148[8] = v89;
                sub_140efad30(local_1d8, ((struct s_140efad30_1 *)(local_148)));
                v90 = *(uint64_u *)local_1d8;
                sub_144fd9d80(*(uint64_u *)local_208);
                *(uint64_u *)&local_1bc[36] = v90;
                local_218 = v90;
            }
            v91 = a1->f0x688_32;
            *(uint32_u *)&local_1d8[12] = v91;
            if (v91 > 6) {
                v92 = *(uint32_u *)(local_218 + 8);
                if (((uint8_t)v92 & 1) == 0) {
                    v93 = (struct s_140231120_42 *)local_230;
                    v94 = 0;
                } else {
                    v93 = (struct s_140231120_42 *)local_230;
                    v94 = v93->f0x144_16;
                }
                v95 = v93->f0x146_64;
                *(uint64_u *)&local_1bc[108] = local_218 + 144;
                v96 = v_truncsats32to16x4(v_eq32x4(v_shuffle32x4((uint128_t)v92, (uint128_t)v92, 0, 0, 0, 0) & u128(0x1000000008, 0x400000002), 0));
                v97 = ~(((uint128_t)v96 << 64) | v96) & v95;
                *(uint128_t *)&local_148[16] = v97;
                *(uint128_t *)&local_148[32] = insert128(v97, v94, 48, 16);
                *(uint32_u *)&local_1d8[24] = (uint16_t)(v97 >> 48);
                v98 = 7;
                do {
                    v99 = (uint32_t)1 << ((uint8_t)v98 & 0x1f);
                    v100 = *(uint16_u *)&local_1d8[24];
                    v101 = (uint16_t)v99;
                    v102 = v_shuffle16x8(v101, v101, 0, 0, 0, 0, 0, 0, 0, 0);
                    *(uint128_t *)&local_148[64] = v102;
                    v103 = v_eq16x8(v102, *(uint128_u *)&local_148[32]);
                    *(uint128_t *)&local_148[48] = v103;
                    if ((((v_sext16to32x4((uint64_t)v103) & u128(0x8000000080000000, 0x8000000080000000)) != 0) | (v100 == (uint16_t)v99)) != 1) goto continue_b198;
                    local_20c = v98;
                    v104 = *(uint32_u *)&local_1d8[12];
                    v105 = (uint16_t)v99;
                    *(uint32_u *)&local_1d8[20] = v99;
                    v106 = ctz32(v105);
                    local_210 = v105;
                    *(uint32_u *)&local_1d8[16] = v106;
                    v107 = *(uint64_u *)&local_1bc[100] + ((int64_t)(int32_t)(v104 - v106) << 4);
                    v108 = (void *)(v107 + 4);
                    v109 = *(uint32_u *)v108;
                    if (__builtin_expect(!!(v109 == *(uint32_u *)v107), 0)) {
                        v110 = (v109 < 2 ? 1 : v109 >> 1) + v109;
                        *(uint64_u *)&local_1bc[52] = v110;
                        v111 = sub_144d9c140(16, v110 * 272);
                        v112 = *(uint32_u *)v108;
                        v113 = (struct s_140231120_43 *)local_218;
                        if (__builtin_expect(!!(v112 != 0), 0)) {
                            v114 = (uint64_t)v112 * 272;
                            v115 = ((struct s_140231120_92 *)(*(ptr_u *)(v107 + 8)));
                            *(uint64_u *)&local_1bc[20] = v114;
                            *(ptr_u *)&local_1bc[4] = ((char *)((void *)v115)) + v114;
                            v116 = 0;
                            do {
                                v117 = (void *)(v111 + v116);
                                if (v117 == NULL) goto continue_b216;
                                v118 = ((char *)((void *)v115)) + v116;
                                memcpy(v117, v118, 160);
                                v119 = ((char *)(v117)) + 160;
                                *(uint128_u *)v119 = 0;
                                v120 = ((char *)(v118)) + 160;
                                v121 = *(uint32_u *)v120;
                                v122 = ((char *)(v118)) + 164;
                                v123 = *(uint32_u *)v122;
                                if (!(v123 == 0 || v121 != 0)) {
                                    v124 = ((char *)(v117)) + 168;
                                    *(uint64_u *)v124 = 0;
                                    *(uint32_u *)v119 = 0;
                                    v125 = (void *)sub_144d9c140(16, (uint64_t)v123 * 304);
                                    *(ptr_u *)v124 = v125;
                                    if (v125 == NULL) {
                                        __trap("bp");
                                    }
                                    *(uint32_u *)v119 = v123;
                                    memcpy(v125, ((void *)(*(uint64_u *)(((char *)(v118)) + 168))), (uint64_t)*(uint32_u *)v122 * 304);
                                    v126 = *(uint64_u *)v124;
                                    v113 = (struct s_140231120_43 *)local_218;
                                    *(uint64_u *)v119 = *(uint64_u *)v120;
                                    *(uint64_u *)v120 = 0;
                                    if (v126 != 0) {
                                        sub_144d9c130(v126);
                                    }
                                } else {
                                    *(uint32_u *)v119 = v121;
                                    *(uint32_u *)(((char *)(v117)) + 164) = v123;
                                    *(uint32_u *)v122 = 0;
                                }
                                v127 = ((char *)(v117)) + 168;
                                *(uint64_u *)v127 = 0;
                                *(uint32_u *)v120 = 0;
                                v128 = ((char *)(v118)) + 168;
                                *(uint128_u *)v127 = *(uint128_u *)v128;
                                *(uint64_u *)v128 = 0;
                                sub_1451fb610(((char *)(v117)) + 184, ((char *)(v118)) + 184);
                                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                                    sub_1455db994();
                                }
                                if (*(uint64_u *)*(uint64_u *)&local_1bc[44] == 0) {
                                    *(uint32_u *)(((char *)(v117)) + 188) = 0;
                                }
                                *(uint32_u *)(((char *)(v117)) + 188) = *(uint32_u *)(((char *)(v118)) + 188);
                                v129 = ((char *)(v117)) + 240;
                                *(uint128_t *)(((char *)(v117)) + 192) = *(uint128_t *)(((char *)(v118)) + 192);
                                *(uint128_u *)(((char *)(v117)) + 207) = *(uint128_u *)(((char *)(v118)) + 207);
                                v130 = ((char *)(v118)) + 224;
                                *(uint128_u *)(((char *)(v117)) + 224) = *(uint128_u *)v130;
                                *(uint128_u *)v130 = 0;
                                *(uint128_u *)v129 = 0;
                                sub_1425dbe80(((struct s_141d8fbb0_0 *)(v129)), ((struct s_140003fc0_0 *)(((char *)(v118)) + 240)));
                                v131 = ((char *)(v117)) + 256;
                                *(uint128_u *)v131 = 0;
                                v132 = ((char *)(v118)) + 256;
                                v133 = *(uint32_u *)v132;
                                v134 = ((char *)(v118)) + 260;
                                v135 = *(uint32_u *)v134;
                                if (v135 == 0 || v133 != 0) {
                                    *(uint32_u *)v131 = v133;
                                    *(uint32_u *)(((char *)(v117)) + 260) = v135;
                                    *(uint32_u *)v134 = 0;
                                } else {
                                    v136 = ((char *)(v117)) + 264;
                                    *(uint64_u *)v136 = 0;
                                    *(uint32_u *)v131 = 0;
                                    v137 = (void *)sub_144d9c140(8, (uint64_t)v135 << 3);
                                    *(ptr_u *)v136 = v137;
                                    if (v137 == NULL) {
                                        __trap("bp");
                                    }
                                    *(uint32_u *)v131 = v135;
                                    memcpy(v137, ((void *)(*(uint64_u *)(((char *)(v118)) + 264))), (uint64_t)*(uint32_u *)v134 << 3);
                                    v138 = *(uint64_u *)v136;
                                    v113 = (struct s_140231120_43 *)local_218;
                                    *(uint64_u *)v131 = *(uint64_u *)v132;
                                    *(uint64_u *)v132 = 0;
                                    if (v138 != 0) {
                                        sub_144d9c130(v138);
                                    }
                                }
                                v139 = ((char *)(v117)) + 264;
                                *(uint64_u *)v139 = 0;
                                v140 = ((char *)(v118)) + 264;
                                *(uint64_u *)v139 = *(uint64_u *)v140;
                                *(uint64_u *)v140 = 0;
                                *(uint32_u *)v132 = 0;
                            continue_b216:
                                v116 = v116 + 272;
                            } while (*(uint64_u *)&local_1bc[20] != v116);
                            do {
                                v115->f0x104_32 = 0;
                                v141 = v115->f0x108_64;
                                if (v141 != 0) {
                                    sub_144d9c130(v141);
                                }
                                v115->f0x100_32 = 0;
                                v115->f0x108_64 = 0;
                                v142 = (void *)v115->f0xf8_64;
                                v143 = v115->f0xf4_32;
                                if (v143 != 0) {
                                    v144 = (uint64_t)v143 << 4;
                                    v145 = 0;
                                    for (;;) {
                                        v146 = ((struct s_140003fc0_36 *)(*(ptr_u *)(((char *)(v142)) + v145 + 8)));
                                        if (v146 != NULL) {
                                            v147 = atomic_add32((uint64_t)&v146->f0x8_32, 0xffffffff);
                                            if (__builtin_expect(!!(v147 == 1), 0)) {
                                                VCALL(v146, 1)(v146);
                                                v148 = atomic_add32((uint64_t)&v146->f0xc_32, 0xffffffff);
                                                if (v148 == 1) {
                                                    VCALL(v146, 2)(v146);
                                                }
                                            }
                                        }
                                        v145 = v145 + 16;
                                        if (v144 == v145) break;
                                    }
                                    v142 = (void *)v115->f0xf8_64;
                                    v113 = (struct s_140231120_43 *)local_218;
                                }
                                v115->f0xf4_32 = 0;
                                if (v142 != NULL) {
                                    sub_144d9c130(((uint64_t)(v142)));
                                }
                                v115->f0xf0_32 = 0;
                                v115->f0xf8_64 = 0;
                                v149 = (struct s_140231120_95 *)v115->f0xe8_64;
                                if (v149 != NULL) {
                                    v150 = atomic_add32((uint64_t)&v149->f0x8_32, 0xffffffff);
                                    if (v150 == 1) {
                                        VCALL(v149, 1)(v149);
                                        v151 = atomic_add32((uint64_t)&v149->f0xc_32, 0xffffffff);
                                        if (v151 == 1) {
                                            VCALL(v149, 2)(v149);
                                        }
                                    }
                                }
                                sub_144fefc30(((char *)((void *)v115)) + 184);
                                v115->f0xa4_32 = 0;
                                v152 = v115->f0xa8_64;
                                if (v152 != 0) {
                                    sub_144d9c130(v152);
                                }
                                v115->f0xa0_32 = 0;
                                v115->f0xa8_64 = 0;
                                v115 = ((struct s_140231120_92 *)(((char *)((void *)v115)) + 272));
                            } while ((uint64_t)v115 != *(uint64_u *)&local_1bc[4]);
                        }
                        v153 = (void *)(v107 + 8);
                        v154 = *(uint64_u *)v153;
                        if (v154 != 0) {
                            sub_144d9c130(v154);
                        }
                        v155 = *(uint64_u *)&local_1bc[52];
                        *(uint64_u *)v153 = v111;
                        *(uint32_u *)v107 = v155;
                        v156 = *(uint32_u *)v108;
                    } else {
                        v156 = v109;
                        v111 = *(uint64_u *)(v107 + 8);
                        v113 = (struct s_140231120_43 *)local_218;
                    }
                    *(uint32_u *)v108 = v156 + 1;
                    v157 = (uint64_t)(uint32_t)v156 * 272 + v111;
                    if (v111 != 0) {
                        *(uint64_u *)v157 = 0;
                        *(uint64_u *)(v157 + 20) = 0;
                        *(uint32_u *)(v157 + 28) = 0;
                        *(uint64_u *)(v157 + 36) = 0;
                        *(uint32_u *)(v157 + 44) = 0;
                        *(uint64_u *)(v157 + 148) = 0;
                        *(uint128_u *)(v157 + 160) = 0;
                        *(uint32_u *)(v157 + 184) = 0xfffffff;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        if (*(uint64_u *)*(uint64_u *)&local_1bc[44] == 0) {
                            *(uint32_u *)(v157 + 188) = 0;
                        }
                        *(v256_u *)(v157 + 240) = v256(0, 0, 0, 0);
                        *(v256_u *)(v157 + 224) = v256(0, 0, 0, 0);
                    }
                    v158 = v113->f0xa4_32;
                    v159 = (void *)(v157 + 160);
                    if (*(uint32_u *)v159 >= v158) {
                        v160 = v158;
                        v161 = local_210;
                    } else {
                        v162 = (void *)sub_144d9c140(16, (uint64_t)v158 * 304);
                        v163 = *(uint32_u *)(v157 + 164);
                        v161 = local_210;
                        if (v163 != 0) {
                            memcpy(v162, ((void *)(*(uint64_u *)(v157 + 168))), (uint64_t)v163 * 304);
                        }
                        v164 = (void *)(v157 + 168);
                        v165 = *(uint64_u *)v164;
                        if (v165 != 0) {
                            sub_144d9c130(v165);
                        }
                        *(ptr_u *)v164 = v162;
                        *(uint32_u *)v159 = v158;
                        v160 = v113->f0xa4_32;
                    }
                    v166 = (void *)(v157 + 256);
                    if (*(uint32_u *)v166 < v160) {
                        v167 = (void *)sub_144d9c140(8, (uint64_t)v160 << 3);
                        v168 = *(uint32_u *)(v157 + 260);
                        if (v168 != 0) {
                            memcpy(v167, ((void *)(*(uint64_u *)(v157 + 264))), (uint64_t)v168 << 3);
                        }
                        v169 = (void *)(v157 + 264);
                        v170 = *(uint64_u *)v169;
                        if (v170 != 0) {
                            sub_144d9c130(v170);
                        }
                        *(ptr_u *)v169 = v167;
                        *(uint32_u *)v166 = v160;
                        v160 = v113->f0xa4_32;
                    }
                    if (v160 == 0) {
                        v171 = 0;
                    } else {
                        v172 = 0;
                        do {
                            v173 = (void *)(v157 + 164);
                            v174 = *(uint32_u *)v173;
                            v175 = (void *)(v172 * 320 + v113->f0xa8_64);
                            if (__builtin_expect(!!(v174 == *(uint32_u *)v159), 0)) {
                                v176 = (v174 < 2 ? 1 : v174 >> 1) + v174;
                                v177 = (void *)sub_144d9c140(16, (uint64_t)v176 * 304);
                                v178 = *(uint32_u *)v173;
                                if (__builtin_expect(!!(v178 != 0), 0)) {
                                    memcpy(v177, ((void *)(*(uint64_u *)(v157 + 168))), (uint64_t)v178 * 304);
                                }
                                v179 = (void *)(v157 + 168);
                                v180 = *(uint64_u *)v179;
                                if (v180 != 0) {
                                    sub_144d9c130(v180);
                                }
                                *(ptr_u *)v179 = v177;
                                *(uint32_u *)v159 = v176;
                                v181 = *(uint32_u *)v173;
                                v113 = (struct s_140231120_43 *)local_218;
                            } else {
                                v181 = v174;
                                v177 = *(ptr_u *)(v157 + 168);
                            }
                            *(uint32_u *)v173 = v181 + 1;
                            v182 = ((char *)(v177)) + (uint64_t)(uint32_t)v181 * 304;
                            if (v177 != NULL) {
                                *(v256_u *)(((char *)(v182)) + 112) = v256(0, 0, 0, 0);
                                *(v256_u *)(((char *)(v182)) + 96) = v256(0, 0, 0, 0);
                                *(uint128_u *)(((char *)(v182)) + 144) = 0;
                                *(v256_u *)(((char *)(v182)) + 272) = v256(0, 0, 0, 0);
                                *(v256_u *)(((char *)(v182)) + 256) = v256(0, 0, 0, 0);
                                *(v256_u *)(((char *)(v182)) + 224) = v256(0, 0, 0, 0);
                                *(v256_u *)(((char *)(v182)) + 192) = v256(0, 0, 0, 0);
                                *(v256_u *)(((char *)(v182)) + 160) = v256(0, 0, 0, 0);
                            }
                            if ((v113->f0x8_8 & 1) != 0) {
                                v183 = *(uint32_u *)(((char *)(v175)) + 288);
                                if ((v183 & 0x1fffffff) != 0) {
                                    v184 = (struct s_140231120_45 *)sub_1453e1140(v183);
                                    v185 = (*(uint64_u *)(v184->f0x28_64 + 24) - *(uint64_u *)&g_14a943aa8) >> 5;
                                    goto L_b89;
                                }
                            }
                            if (__builtin_expect(!!((*(uint8_t *)(((char *)(v175)) + 211) & 2) != 0), 0)) {
                                v185 = 0;
                            } else {
                                v186 = ((struct s_140231120_45 *)(*(ptr_u *)&g_147650c80));
                                v185 = (*(uint64_u *)(v186->f0x28_64 + 24) - *(uint64_u *)&g_14a943aa8) >> 5;
                            }
                        L_b89:
                            *(uint32_u *)v182 = v185;
                            v187 = *(uint32_u *)(((char *)(v175)) + 48);
                            v188 = (float)(int32_t)((v187 >> 16) & 0xff);
                            v189 = 0.003921569f * v188;
                            if (0.0f >= v189) {
                                v190 = 0;
                            } else if (0.04045f >= v189) {
                                v190 = insert128(0x3dcccccd, as_u32(v188 * 0.000303527f), 0, 32);
                            } else if (!(1.0f >= v189)) {
                                v190 = 0x3f800000;
                            } else {
                                v190 = powf(f32_fma(v188, 0.003717127f, 0.052132703f), 2.4f);
                            }
                            v191 = (float)(int32_t)(uint32_t)(uint8_t)(v187 >> 8);
                            v192 = 0.003921569f * v191;
                            if (0.0f >= v192) {
                                v193 = 0;
                            } else if (0.04045f >= v192) {
                                v193 = insert128(0x3dcccccd, as_u32(v191 * 0.000303527f), 0, 32);
                            } else if (!(1.0f >= v192)) {
                                v193 = 0x3f800000;
                            } else {
                                v193 = powf(f32_fma(v191, 0.003717127f, 0.052132703f), 2.4f);
                            }
                            v194 = (float)(int32_t)(uint32_t)(uint8_t)v187;
                            v195 = 0.003921569f * v194;
                            if (0.0f >= v195) {
                                v196 = 0;
                            } else if (0.04045f >= v195) {
                                v196 = insert128(0x3dcccccd, as_u32(v194 * 0.000303527f), 0, 32);
                            } else if (!(1.0f >= v195)) {
                                v196 = 0x3f800000;
                            } else {
                                v196 = powf(f32_fma(v194, 0.003717127f, 0.052132703f), 2.4f);
                            }
                            v197 = f32_to_i32_trunc((float)(int32_t)(v187 >> 24) + 0.5f);
                            v198 = f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v196), 255.0f, 0.5f));
                            v199 = v197 > 254 ? 255 : v197;
                            v200 = v_shlv32x4(v_smax32x4(v_smin32x4(v_ftosi_rtz32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v190, v193, 0, 4, 2, 3), u128(0x3f0000003f000000, 0x3f0000003f000000))), u128(0xff000000ff, 0xff000000ff)), 0), 0x800000010);
                            v201 = v198 > 254 ? 255 : v198;
                            *(uint32_u *)(((char *)(v182)) + 4) = (~(v201 >> 31) & v201) | (uint32_t)(v200 >> 32) | ((uint32_t)v200 | ((~(v199 >> 31) & v199) << 24));
                            if ((v113->f0x8_8 & 2) == 0) {
                                v202 = ((struct s_140231120_47 *)(*(ptr_u *)&g_147650c88));
                            } else {
                                v203 = *(uint32_u *)(((char *)(v175)) + 292);
                                if ((v203 & 0x1fffffff) == 0) {
                                    v202 = ((struct s_140231120_47 *)(*(ptr_u *)&g_147650c88));
                                } else {
                                    v202 = (struct s_140231120_47 *)sub_1453e1140(v203);
                                }
                            }
                            *(uint32_u *)(((char *)(v182)) + 16) = (uint32_t)((*(uint64_u *)(v202->f0x28_64 + 24) - *(uint64_u *)&g_14a943aa8) >> 5);
                            *(uint32_u *)(((char *)(v182)) + 20) = *(uint32_u *)(((char *)(v175)) + 52);
                            if ((v113->f0x8_8 & 4) == 0) {
                                v204 = ((struct s_140231120_49 *)(*(ptr_u *)&g_147650c90));
                            } else {
                                v205 = *(uint32_u *)(((char *)(v175)) + 296);
                                if ((v205 & 0x1fffffff) == 0) {
                                    v204 = ((struct s_140231120_49 *)(*(ptr_u *)&g_147650c90));
                                } else {
                                    v204 = (struct s_140231120_49 *)sub_1453e1140(v205);
                                }
                            }
                            *(uint32_u *)(((char *)(v182)) + 32) = (uint32_t)((*(uint64_u *)(v204->f0x28_64 + 24) - *(uint64_u *)&g_14a943aa8) >> 5);
                            *(uint32_u *)(((char *)(v182)) + 36) = *(uint32_u *)(((char *)(v175)) + 56);
                            if ((v113->f0x8_8 & 8) == 0) {
                                v206 = ((struct s_140231120_51 *)(*(ptr_u *)&g_147650c98));
                            } else {
                                v207 = *(uint32_u *)(((char *)(v175)) + 300);
                                if ((v207 & 0x1fffffff) == 0) {
                                    v206 = ((struct s_140231120_51 *)(*(ptr_u *)&g_147650c98));
                                } else {
                                    v206 = (struct s_140231120_51 *)sub_1453e1140(v207);
                                }
                            }
                            *(uint32_u *)(((char *)(v182)) + 48) = (uint32_t)((*(uint64_u *)(v206->f0x28_64 + 24) - *(uint64_u *)&g_14a943aa8) >> 5);
                            *(uint32_u *)(((char *)(v182)) + 52) = *(uint32_u *)(((char *)(v175)) + 60);
                            if ((v113->f0x8_8 & 0x10) == 0) {
                                v208 = ((struct s_140231120_53 *)(*(ptr_u *)&g_147650ca0));
                            } else {
                                v209 = *(uint32_u *)(((char *)(v175)) + 304);
                                if ((v209 & 0x1fffffff) == 0) {
                                    v208 = ((struct s_140231120_53 *)(*(ptr_u *)&g_147650ca0));
                                } else {
                                    v208 = (struct s_140231120_53 *)sub_1453e1140(v209);
                                }
                            }
                            *(uint32_u *)(((char *)(v182)) + 64) = (uint32_t)((*(uint64_u *)(v208->f0x28_64 + 24) - *(uint64_u *)&g_14a943aa8) >> 5);
                            *(uint32_u *)(((char *)(v182)) + 68) = *(uint32_u *)(((char *)(v175)) + 64);
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            v210 = ((char *)(v175)) + 208;
                            v211 = *(uint32_u *)v210;
                            v212 = *(uint64_u *)v175 == 0;
                            *(uint32_u *)(((char *)(v182)) + 80) = v212 ? v211 : v211 | 0x40000000;
                            *(uint32_u *)(((char *)(v182)) + 84) = *(uint32_u *)(((char *)(v175)) + 220);
                            v213 = *(uint32_u *)v210;
                            if (__builtin_expect(!!(((uint8_t)~v213 & 0x18) != 0), 1)) {
                                if (((uint8_t)v213 & 0x10) != 0) {
                                    v214 = (struct s_140231120_57 *)local_220;
                                    v215 = v214->f0x668_32;
                                    *(uint32_u *)(((char *)(v182)) + 88) = v215;
                                    v216 = v214->f0x674_32;
                                } else if (((uint8_t)v213 & 8) != 0) {
                                    v217 = (struct s_140231120_57 *)local_220;
                                    v218 = v217->f0x664_32;
                                    *(uint32_u *)(((char *)(v182)) + 88) = v218;
                                    v216 = v217->f0x674_32;
                                } else {
                                    v219 = (struct s_140231120_56 *)local_220;
                                    *(uint32_u *)(((char *)(v182)) + 88) = v219->f0x660_32;
                                    v216 = v219->f0x66c_32;
                                }
                            } else {
                                v220 = *(uint32_u *)&g_148d47528;
                                *(uint32_u *)(((char *)(v182)) + 88) = v220;
                                v216 = v220;
                            }
                            *(uint32_u *)(((char *)(v182)) + 92) = v216;
                            sub_140bb28d0(v175, local_208);
                            if (!v212) {
                                v221 = *(uint128_t *)local_208;
                                v222 = *(uint128_t *)&local_208[16];
                                v223 = *(uint128_t *)&local_208[32];
                                v224 = v_shuffle32x4(v221, v221, 1, 2, 4, 7);
                                v225 = v_shuffle32x4(v222, v222, 2, 0, 5, 7);
                                v226 = v_shuffle32x4(v221, v221, 2, 0, 5, 7);
                                v227 = v_shuffle32x4(v222, v222, 1, 2, 4, 7);
                                v228 = v_shuffle32x4(v223, v223, 2, 0, 5, 7);
                                v229 = v_shuffle32x4(v223, v223, 1, 2, 4, 7);
                                v230 = v_fmuladd32x4(v_fneg32x4(v227), v226, v_fmul32x4(v224, v225));
                                v231 = v_fmuladd32x4(v_fneg32x4(v229), v225, v_fmul32x4(v227, v228));
                                v232 = v_fmuladd32x4(v_fneg32x4(v224), v228, v_fmul32x4(v229, v226));
                                v233 = v_shuffle32x4(v_fmul32x4(v230, v223), 0, 0, 1, 2, 7);
                                v234 = v_shuffle32x4(v232, 0, 0, 4, 1, 5);
                                v235 = v_fadd32x4(v_shuffle32x4(v233, v233, 0, 2, 4, 6), v_shuffle32x4(v233, v233, 1, 3, 5, 7));
                                v236 = v_fadd32x4(v_shuffle32x4(v235, v235, 0, 2, 4, 6), v_shuffle32x4(v235, v235, 1, 3, 5, 7));
                                v237 = rcpps(v236);
                                v238 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v237, v236, u128(0xbf800000bf800000, 0xbf800000bf800000))), v237, v237);
                                v239 = v_shuffle32x4(v231, v230, 0, 4, 1, 5);
                                *(uint128_t *)local_208 = v_fmul32x4(v_shuffle32x4(v239, v234, 0, 4, 1, 5), v238);
                                *(uint128_t *)&local_208[16] = v_fmul32x4(v_shuffle32x4(v239, v234, 2, 6, 3, 7), v238);
                                *(uint128_t *)&local_208[32] = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v231, v230, 2, 6, 3, 7), v_shuffle32x4(v232, 0, 2, 6, 3, 7), 0, 4, 1, 5), v238);
                            }
                            v240 = *(float_u *)(((char *)(v175)) + 212);
                            if ((v213 >> 17) & 1) {
                                v241 = 10.0f * *(float_u *)(*(uint64_u *)(local_230 + 288) + 12);
                                v240 = 0.1f * v240 * f32_round_trunc(v241 + as_f32((as_u32(v241) & 0x80000000) | 0x3effffff));
                            }
                            v242 = *(uint32_u *)&local_208[32];
                            v243 = *(uint32_u *)&local_208[16];
                            *(uint32_u *)(((char *)(v182)) + 160) = *(uint32_u *)local_208;
                            *(uint32_u *)(((char *)(v182)) + 164) = v243;
                            *(uint32_u *)(((char *)(v182)) + 168) = v242;
                            *(float_u *)(((char *)(v182)) + 172) = v240;
                            v244 = *(uint32_u *)(((char *)(v175)) + 216);
                            v245 = *(uint32_u *)&local_208[36];
                            v246 = *(uint32_u *)&local_208[20];
                            *(uint32_u *)(((char *)(v182)) + 176) = *(uint32_u *)&local_208[4];
                            *(uint32_u *)(((char *)(v182)) + 180) = v246;
                            *(uint32_u *)(((char *)(v182)) + 184) = v245;
                            *(uint32_u *)(((char *)(v182)) + 188) = v244;
                            v247 = *(uint32_u *)&local_208[40];
                            v248 = *(uint32_u *)&local_208[24];
                            *(uint32_u *)(((char *)(v182)) + 192) = *(uint32_u *)&local_208[8];
                            *(uint32_u *)(((char *)(v182)) + 196) = v248;
                            *(uint32_u *)(((char *)(v182)) + 200) = v247;
                            *(uint32_u *)(((char *)(v182)) + 204) = 0;
                            *(uint128_t *)(((char *)(v182)) + 208) = *(uint128_t *)(((char *)(v175)) + 80);
                            *(uint128_t *)(((char *)(v182)) + 224) = *(uint128_t *)(((char *)(v175)) + 96);
                            *(uint128_t *)(((char *)(v182)) + 240) = *(uint128_t *)(((char *)(v175)) + 112);
                            *(uint128_t *)(((char *)(v182)) + 256) = *(uint128_t *)(((char *)(v175)) + 128);
                            if (!((v213 >> 25) & 1)) {
                                v250 = (struct s_140231120_60 *)local_230;
                                *(uint64_u *)&local_148[80] = 0xff000000ff;
                                *(uint64_u *)&local_148[88] = 0xff000000ff;
                                v251 = 0;
                                v252 = ((char *)(v182)) + 108;
                                do {
                                    sub_140a2e250(v175, local_1d8, (uint32_t)v251, v250->f0x140_32);
                                    v253 = *(uint32_u *)local_1d8;
                                    v254 = v_fmul32x4(u128(0x3b8080813b808081, 0x3b8080813b808081), v_sitof32x4(v_zext8to32x4(v253)));
                                    v255 = (uint32_t)v254;
                                    v256 = as_f32((uint32_t)v_shuffle64x2(v254, v254, 1, 2));
                                    v257 = (uint128_t)as_u32(f32_fma(0.55f, v256, 0.45f));
                                    v258 = v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0x40c0000040c00000, 0x40c0000040c00000), v_shuffle32x4(v255, v255, 0, 0, 0, 0), u128(0xc0400000c0800000, 0xc0000000c0400000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3f800000bf800000, 0xbf8000003f800000), u128(0xbf80000040000000, 0x40000000bf800000)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)));
                                    v259 = v_fmuladd32x4(v258, v_shuffle32x4(v254, v254, 1, 1, 5, 5), u128(0x3f8000003f800000, 0x3f8000003f800000));
                                    v260 = v_fmul32x4(v259, v_shuffle32x4(v254, v254, 2, 2, 6, 6));
                                    v261 = (uint128_t)as_u32(0.1f * v256);
                                    v262 = v_fmul32x4(v_shuffle32x4(v261, v261, 0, 0, 0, 0), v259);
                                    v263 = (uint128_t)as_u32(0.55f * as_f32((uint32_t)v_shuffle32x4(v254, v254, 1, 1, 3, 3)));
                                    *(uint128_t *)&local_1bc[52] = v262;
                                    *(uint128_t *)&local_1bc[20] = v_fmul32x4(v_fmuladd32x4(v258, v_shuffle32x4(v263, v263, 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_shuffle32x4(v257, v257, 0, 0, 0, 0));
                                    v264 = *(uint128_t *)&local_148[80];
                                    v265 = v_fmuladd32x4(v260, u128(0x3f72a76f3f72a76f, 0x3f72a76f3f72a76f), u128(0x3d55891a3d55891a, 0x3d55891a3d55891a));
                                    v266 = (v265 & u128(0x7fffff007fffff, 0x7fffff007fffff)) | u128(0x3f8000003f800000, 0x3f8000003f800000);
                                    v267 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_select32x4(v_fcmp_oeq32x4(v265, 0), u128(0xff800000ff800000, 0xff800000ff800000), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v266, v_fmuladd32x4(v266, v_fmuladd32x4(v266, v_fmuladd32x4(v266, u128(0x3d74552f3d74552f, 0x3d74552f3d74552f), u128(0xbeee7397beee7397, 0xbeee7397beee7397)), u128(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), u128(0xc02153f6c02153f6, 0xc02153f6c02153f6)), u128(0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x4(v266, u128(0xbf800000bf800000, 0xbf800000bf800000)), v_sitof32x4(v_add32x4(v_lshr32x4(v265, 23) & v264, u128(0xffffff81ffffff81, 0xffffff81ffffff81)))), u128(0x4019999a4019999a, 0x4019999a4019999a))), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
                                    v268 = v_ftosi_rne32x4(v_fadd32x4(v267, u128(0xbf000000bf000000, 0xbf000000bf000000)));
                                    v269 = v_fsub32x4(v267, v_sitof32x4(v268));
                                    v270 = v_fmuladd32x4(v262, u128(0x3f72a76f3f72a76f, 0x3f72a76f3f72a76f), u128(0x3d55891a3d55891a, 0x3d55891a3d55891a));
                                    *(uint128_t *)&local_1bc[4] = v_select32x4(v_fcmp_ole32x4(v260, u128(0x3d25aee63d25aee6, 0x3d25aee63d25aee6)), v_fmul32x4(v260, u128(0x3d9e83913d9e8391, 0x3d9e83913d9e8391)), v_fmul32x4(v_fmuladd32x4(v269, v_fmuladd32x4(v269, v_fmuladd32x4(v269, v_fmuladd32x4(v269, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), v_add32x4(v_shl32x4(v268, 23), u128(0x3f8000003f800000, 0x3f8000003f800000))));
                                    v271 = *(uint128_t *)&local_1bc[20];
                                    v272 = (v270 & u128(0x7fffff007fffff, 0x7fffff007fffff)) | u128(0x3f8000003f800000, 0x3f8000003f800000);
                                    v273 = v_fmuladd32x4(v271, u128(0x3f72a76f3f72a76f, 0x3f72a76f3f72a76f), u128(0x3d55891a3d55891a, 0x3d55891a3d55891a));
                                    v274 = (v273 & u128(0x7fffff007fffff, 0x7fffff007fffff)) | u128(0x3f8000003f800000, 0x3f8000003f800000);
                                    v275 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_select32x4(v_fcmp_oeq32x4(v270, 0), u128(0xff800000ff800000, 0xff800000ff800000), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v272, v_fmuladd32x4(v272, v_fmuladd32x4(v272, v_fmuladd32x4(v272, u128(0x3d74552f3d74552f, 0x3d74552f3d74552f), u128(0xbeee7397beee7397, 0xbeee7397beee7397)), u128(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), u128(0xc02153f6c02153f6, 0xc02153f6c02153f6)), u128(0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v272), v_sitof32x4(v_add32x4(v_lshr32x4(v270, 23) & v264, u128(0xffffff81ffffff81, 0xffffff81ffffff81)))), u128(0x4019999a4019999a, 0x4019999a4019999a))), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
                                    v276 = v_ftosi_rne32x4(v_fadd32x4(v275, u128(0xbf000000bf000000, 0xbf000000bf000000)));
                                    v277 = v_fsub32x4(v275, v_sitof32x4(v276));
                                    v278 = *(uint128_t *)&local_1bc[52];
                                    v279 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_select32x4(v_fcmp_oeq32x4(v273, 0), u128(0xff800000ff800000, 0xff800000ff800000), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v274, v_fmuladd32x4(v274, v_fmuladd32x4(v274, v_fmuladd32x4(v274, u128(0x3d74552f3d74552f, 0x3d74552f3d74552f), u128(0xbeee7397beee7397, 0xbeee7397beee7397)), u128(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), u128(0xc02153f6c02153f6, 0xc02153f6c02153f6)), u128(0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x4(v274, u128(0xbf800000bf800000, 0xbf800000bf800000)), v_sitof32x4(v_add32x4(v_lshr32x4(v273, 23) & v264, u128(0xffffff81ffffff81, 0xffffff81ffffff81)))), u128(0x4019999a4019999a, 0x4019999a4019999a))), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
                                    v280 = v_ftosi_rne32x4(v_fadd32x4(v279, u128(0xbf000000bf000000, 0xbf000000bf000000)));
                                    v281 = v_fsub32x4(v279, v_sitof32x4(v280));
                                    v282 = (uint32_t)pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(*(uint128_t *)&local_1bc[4], 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0x80080400) | (v253 & 0xff000000);
                                    v283 = pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_select32x4(v_fcmp_ole32x4(v278, u128(0x3d25aee63d25aee6, 0x3d25aee63d25aee6)), v_fmul32x4(u128(0x3d9e83913d9e8391, 0x3d9e83913d9e8391), v278), v_fmul32x4(v_fmuladd32x4(v277, v_fmuladd32x4(v277, v_fmuladd32x4(v277, v_fmuladd32x4(v277, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), v_add32x4(v_shl32x4(v276, 23), u128(0x3f8000003f800000, 0x3f8000003f800000)))), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400);
                                    *(uint32_u *)(((char *)(v252)) - 12) = v283;
                                    *(uint32_u *)(((char *)(v252)) - 8) = v282;
                                    v284 = pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_select32x4(v_fcmp_ole32x4(v271, u128(0x3d25aee63d25aee6, 0x3d25aee63d25aee6)), v_fmul32x4(u128(0x3d9e83913d9e8391, 0x3d9e83913d9e8391), v271), v_fmul32x4(v_fmuladd32x4(v281, v_fmuladd32x4(v281, v_fmuladd32x4(v281, v_fmuladd32x4(v281, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), v_add32x4(v_shl32x4(v280, 23), u128(0x3f8000003f800000, 0x3f8000003f800000)))), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400);
                                    *(uint32_u *)(((char *)(v252)) - 4) = v284;
                                    *(uint32_u *)v252 = 0;
                                    v251 = v251 + 1;
                                    v252 = ((char *)(v252)) + 16;
                                } while (v251 != 3);
                                v249 = (uint64_t)local_1d8;
                            } else {
                                *(uint64_u *)(((char *)(v182)) + 96) = *(uint64_u *)(((char *)(v175)) + 68);
                                v249 = (uint64_t)local_1d8;
                            }
                            v285 = ((char *)(v175)) + 276;
                            v113 = (struct s_140231120_43 *)local_218;
                            if (*(uint32_u *)v285 != 0) {
                                v286 = ((char *)(v182)) + 144;
                                v287 = ((char *)(v182)) + 148;
                                v288 = ((char *)(v182)) + 156;
                                v289 = 1;
                                v290 = 0;
                                do {
                                    v291 = v289 - 1;
                                    v292 = *(uint64_u *)(((char *)(v175)) + 280) + (v290 << 3);
                                    v293 = *(uint32_u *)v292;
                                    if (!(v291 == 2)) {
                                        if (v291 != 0) {
                                            __trap("bp");
                                        }
                                        *(uint32_u *)v286 = v293;
                                        v294 = *(uint32_u *)(v292 + 4);
                                        v295 = v287;
                                    } else {
                                        *(uint32_u *)(((char *)(v182)) + 152) = v293;
                                        v294 = *(uint32_u *)(v292 + 4);
                                        v295 = v288;
                                    }
                                    *(uint32_u *)v295 = v294;
                                    v290 = v290 + 1;
                                    v289 = (uint32_t)v289 + 2;
                                } while (v290 < *(uint32_u *)v285);
                            }
                            if (*(uint64_u *)v175 != 0) {
                                v296 = ((char *)(v175)) + 308;
                                if ((uint8_t)sub_144e7ac10(v296) != 0) {
                                    sub_144f16940(v296, ((void *)(v249)));
                                    v297 = *(uint32_u *)local_1d8;
                                    if (__builtin_expect(!!((~v297 & 0xfffffff) == 0), 0)) {
                                        v298 = 0x3fffff;
                                    } else {
                                        sub_1453c6320(local_1bc, v297);
                                        v298 = *(uint32_u *)local_1bc;
                                    }
                                    v299 = sub_14003b530(((struct class_146306520 *)(&g_14a92e700)), v298);
                                    v300 = (void *)(v157 + 260);
                                    v301 = *(uint32_u *)v300;
                                    v302 = *(uint64_u *)*(uint64_u *)(*(uint64_u *)v299 + 48);
                                    if (__builtin_expect(!!(v301 != *(uint32_u *)v166), 1)) {
                                        v303 = v301;
                                        v304 = *(ptr_u *)(v157 + 264);
                                    } else {
                                        v305 = (v301 < 2 ? 1 : v301 >> 1) + v301;
                                        v304 = (void *)sub_144d9c140(8, (uint64_t)v305 << 3);
                                        v306 = *(uint32_u *)v300;
                                        if (__builtin_expect(!!(v306 != 0), 0)) {
                                            memcpy(v304, ((void *)(*(uint64_u *)(v157 + 264))), (uint64_t)v306 << 3);
                                        }
                                        v307 = (void *)(v157 + 264);
                                        v308 = *(uint64_u *)v307;
                                        if (__builtin_expect(!!(v308 != 0), 0)) {
                                            sub_144d9c130(v308);
                                        }
                                        *(ptr_u *)v307 = v304;
                                        *(uint32_u *)v166 = v305;
                                        v303 = *(uint32_u *)v300;
                                    }
                                    *(uint32_u *)v300 = v303 + 1;
                                    *(uint64_u *)(((char *)(v304)) + ((uint64_t)(uint32_t)v303 << 3)) = v302;
                                    goto continue_b162;
                                }
                            }
                            v309 = (void *)(v157 + 260);
                            v310 = *(uint32_u *)v309;
                            if (v310 == *(uint32_u *)v166) {
                                v311 = (v310 < 2 ? 1 : v310 >> 1) + v310;
                                v312 = (void *)sub_144d9c140(8, (uint64_t)v311 << 3);
                                v313 = *(uint32_u *)v309;
                                if (__builtin_expect(!!(v313 != 0), 0)) {
                                    memcpy(v312, ((void *)(*(uint64_u *)(v157 + 264))), (uint64_t)v313 << 3);
                                }
                                v314 = (void *)(v157 + 264);
                                v315 = *(uint64_u *)v314;
                                if (v315 != 0) {
                                    sub_144d9c130(v315);
                                }
                                *(ptr_u *)v314 = v312;
                                *(uint32_u *)v166 = v311;
                                v316 = *(uint32_u *)v309;
                                v113 = (struct s_140231120_43 *)local_218;
                            } else {
                                v316 = v310;
                                v312 = *(ptr_u *)(v157 + 264);
                            }
                            *(uint32_u *)v309 = v316 + 1;
                            if (v312 != NULL) {
                                *(uint64_u *)(((char *)(v312)) + ((uint64_t)(uint32_t)v316 << 3)) = 0;
                            }
                        continue_b162:
                            v317 = *(uint128_t *)local_208;
                            v318 = *(uint128_t *)&local_208[16];
                            v172 = v172 + 1;
                            v319 = v_shuffle32x4(v_fmul32x4(v317, v317), 0, 0, 1, 2, 7);
                            v320 = v_fadd32x4(v_shuffle32x4(v319, v319, 0, 2, 4, 6), v_shuffle32x4(v319, v319, 1, 3, 5, 7));
                            v321 = v_fadd32x4(v_shuffle32x4(v320, v320, 0, 2, 4, 6), v_shuffle32x4(v320, v320, 1, 3, 5, 7));
                            v322 = rsqrtps(v321);
                            v323 = v_shuffle32x4(v_fmul32x4(v318, v318), 0, 0, 1, 2, 7);
                            v324 = v_fadd32x4(v_shuffle32x4(v323, v323, 0, 2, 4, 6), v_shuffle32x4(v323, v323, 1, 3, 5, 7));
                            v325 = v_fadd32x4(v_shuffle32x4(v324, v324, 0, 2, 4, 6), v_shuffle32x4(v324, v324, 1, 3, 5, 7));
                            v326 = rsqrtps(v325);
                            v327 = *(uint32_u *)&local_208[4];
                            v328 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v321) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v322, v322), v321), u128(0x3f0000003f000000, 0x3f0000003f000000)), v322, v322), v321), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v325) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v326, v326), v325), u128(0x3f0000003f000000, 0x3f0000003f000000)), v326, v326), v325), 0, 4, -1, -1));
                            *(uint64_u *)(((char *)(v182)) + 272) = v_fmul32x4(v_shuffle32x4(v317, v318 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v328);
                            *(uint64_u *)(((char *)(v182)) + 288) = v_fmul32x4(v_shuffle32x4(v327 ^ u128(0x8000000080000000, 0x8000000080000000), v318, 0, 5, 2, 3), v328);
                            v171 = v113->f0xa4_32;
                        } while (v172 < v171);
                        v161 = local_210;
                    }
                    *(uint32_u *)(v157 + 16) = v171;
                    v329 = 11 - *(uint32_u *)&local_1d8[16];
                    v330 = v113->f0x24_32;
                    v331 = v113->f0x30_32;
                    v332 = v113->f0x34_32;
                    v333 = v113->f0x40_32;
                    v334 = v113->f0x44_32;
                    a1 = (struct s_140231120_0 *)local_220;
                    *(uint32_u *)(v157 + 20) = v113->f0x20_32;
                    *(uint32_u *)(v157 + 24) = v331;
                    *(uint32_u *)(v157 + 28) = v333;
                    *(uint32_u *)(v157 + 32) = v161;
                    *(uint32_u *)(v157 + 36) = v330;
                    *(uint32_u *)(v157 + 40) = v332;
                    *(uint32_u *)(v157 + 44) = v334;
                    v335 = *(uint64_u *)&g_14a943aa8;
                    v336 = (struct s_140231120_63 *)a1->f0xe8_64;
                    *(uint32_u *)(v157 + 48) = (uint32_t)((*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_147650c80 + 40) + 24) - v335) >> 5);
                    v337 = (uint32_t)((*(uint64_u *)(*(uint64_u *)(v336->f0x28_64 + ((uint64_t)((v336->f0x76_8 == 3 ? 1 : (uint32_t)v336->f0x74_16) * v329) << 3)) + 24) - v335) >> 5);
                    *(uint32_u *)(v157 + 52) = v337;
                    v338 = (struct s_140231120_67 *)a1->f0xf0_64;
                    *(uint32_u *)(v157 + 64) = (uint32_t)((*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_147650c88 + 40) + 24) - v335) >> 5);
                    v339 = (uint32_t)((*(uint64_u *)(*(uint64_u *)(v338->f0x28_64 + ((uint64_t)((v338->f0x76_8 == 3 ? 1 : (uint32_t)v338->f0x74_16) * v329) << 3)) + 24) - v335) >> 5);
                    *(uint32_u *)(v157 + 68) = v339;
                    v340 = (struct s_140231120_71 *)a1->f0xf8_64;
                    *(uint32_u *)(v157 + 80) = (uint32_t)((*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_147650c90 + 40) + 24) - v335) >> 5);
                    v341 = (uint32_t)((*(uint64_u *)(*(uint64_u *)(v340->f0x28_64 + ((uint64_t)((v340->f0x76_8 == 3 ? 1 : (uint32_t)v340->f0x74_16) * v329) << 3)) + 24) - v335) >> 5);
                    *(uint32_u *)(v157 + 84) = v341;
                    v342 = (struct s_140231120_75 *)a1->f0x100_64;
                    *(uint32_u *)(v157 + 96) = (uint32_t)((*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_147650c98 + 40) + 24) - v335) >> 5);
                    v343 = (uint32_t)((*(uint64_u *)(*(uint64_u *)(v342->f0x28_64 + ((uint64_t)((v342->f0x76_8 == 3 ? 1 : (uint32_t)v342->f0x74_16) * v329) << 3)) + 24) - v335) >> 5);
                    *(uint32_u *)(v157 + 100) = v343;
                    v344 = (struct s_140231120_79 *)a1->f0x108_64;
                    *(uint32_u *)(v157 + 112) = (uint32_t)((*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_147650ca0 + 40) + 24) - v335) >> 5);
                    v345 = (uint32_t)((*(uint64_u *)(*(uint64_u *)(v344->f0x28_64 + ((uint64_t)((v344->f0x76_8 == 3 ? 1 : (uint32_t)v344->f0x74_16) * v329) << 3)) + 24) - v335) >> 5);
                    *(uint32_u *)(v157 + 116) = v345;
                    v346 = v113->f0xc_32;
                    *(uint32_u *)(v157 + 128) = v346;
                    *(uint32_u *)(v157 + 132) = v346;
                    *(uint32_u *)(v157 + 136) = 0;
                    *(uint32_u *)(v157 + 140) = v171;
                    v347 = (void *)(v157 + 144);
                    *(uint32_u *)v347 = 0;
                    *(uint32_u *)v347 = v113->f0x10_32 & 8;
                    v348 = v113->f0xd0_64;
                    if (v348 != 0) {
                        v349 = 220;
                    } else {
                        v349 = 216;
                        v348 = v113->f0xc8_64;
                    }
                    v350 = v_zext16to32x4(*(uint64_u *)&local_148[48]);
                    v351 = (void *)(v157 + 176);
                    *(uint64_u *)v351 = v348;
                    sub_1410a35f0(((void *)(v157 + 184)), ((char *)((void *)v113)) + v349);
                    v352 = v113->f0x8_32;
                    v353 = (struct s_140231120_82 *)local_230;
                    v354 = ((uint8_t)(v350 >> 96) & 1) != 0 ? v352 : v352 & 0xfffffffe;
                    v355 = movemask32x4(v_sext16to32x4((uint64_t)v_eq16x8(*(uint128_t *)&local_148[64], *(uint128_u *)&local_148[16])));
                    v356 = (v355 & 1) != 0 ? v354 : v354 & 0xfffffffd;
                    v357 = (v355 & 2) != 0 ? v356 : v356 & 0xfffffffb;
                    v358 = (v355 & 4) != 0 ? v357 : v357 & 0xfffffff7;
                    *(uint32_u *)(v157 + 188) = (v355 & 8) != 0 ? v358 : v358 & 0xffffffef;
                    v359 = *(uint32_u *)&local_1d8[20];
                    *(uint64_u *)v157 = v353->f0x0_64;
                    v360 = local_224;
                    *(uint32_u *)(v157 + 192) = v161;
                    *(uint16_u *)(v157 + 196) = (uint16_t)v359 < (uint16_t)v360 ? v359 : v360;
                    *(uint32_u *)(v157 + 200) = v113->f0xc_32;
                    v361 = v353->f0x138_32;
                    *(uint32_u *)(v157 + 204) = -(int32_t)(*(uint64_u *)v351 == 0) | (v361 == -1 ? 0 : v361);
                    v362 = ((struct s_1400554e0_0 *)(*(ptr_u *)&local_1bc[108]));
                    *(uint32_u *)(v157 + 212) = v113->f0x14_32;
                    *(uint8_t *)(v157 + 216) = 0;
                    *(uint32_u *)(v157 + 208) = 0;
                    *(uint8_t *)(v157 + 222) = v362->f0x4_8;
                    *(uint32_u *)(v157 + 218) = v362->f0x0_32;
                    v363 = v353->f0x128_64;
                    v364 = (void *)(v157 + 224);
                    if (*(uint64_u *)v364 != v363) {
                        v365 = (void *)(v157 + 232);
                        v366 = ((struct s_140003fc0_36 *)(*(ptr_u *)v365));
                        v367 = ((struct s_140014c20_0 *)(*(ptr_u *)(local_230 + 304)));
                        if (__builtin_expect(!!(v366 != NULL), 0)) {
                            v368 = atomic_add32((uint64_t)&v366->f0x8_32, 0xffffffff);
                            if (v368 == 1) {
                                VCALL(v366, 1)(v366, v358, v353);
                                v369 = atomic_add32((uint64_t)&v366->f0xc_32, 0xffffffff);
                                if (v369 == 1) {
                                    VCALL(v366, 2)(v366);
                                }
                            }
                        }
                        *(uint64_u *)v364 = v363;
                        *(ptr_u *)v365 = v367;
                        if (v367 != NULL) {
                            v370 = atomic_add32((uint64_t)&v367->f0x8_32, 1);
                        }
                    }
                    v371 = (struct s_140231120_87 *)local_230;
                    *(uint8_t *)(v157 + 217) = v371->f0x14e_8;
                    v372 = (struct s_140231120_88 *)sub_1407a01a0(((void *)(v371->f0x128_64)));
                    if (v372 != NULL) {
                        v372->f0x21b_8 = 1;
                    }
                    v373 = (void *)(v157 + 244);
                    v374 = *(uint32_u *)v373;
                    v98 = local_20c;
                    if (v374 != 0) {
                        v375 = *(ptr_u *)(v157 + 248);
                        v376 = (uint64_t)v374 << 4;
                        v377 = 0;
                        for (;;) {
                            v378 = ((struct s_140003fc0_36 *)(*(ptr_u *)(((char *)(v375)) + v377 + 8)));
                            if (v378 != NULL) {
                                v379 = atomic_add32((uint64_t)&v378->f0x8_32, 0xffffffff);
                                if (v379 == 1) {
                                    VCALL(v378, 1)(v378, v98);
                                    v380 = atomic_add32((uint64_t)&v378->f0xc_32, 0xffffffff);
                                    if (v380 == 1) {
                                        VCALL(v378, 2)(v378);
                                    }
                                }
                            }
                            v98 = local_20c;
                            v377 = v377 + 16;
                            if (v376 == v377) {
                                a1 = (struct s_140231120_0 *)local_220;
                                break;
                            }
                        }
                    }
                    v381 = (struct s_140231120_89 *)local_230;
                    *(uint32_u *)v373 = 0;
                    v382 = v381->f0xc_32;
                    if (v382 == 0) {
                        rdi = v382;
                        goto continue_b198;
                    }
                    v383 = *(ptr_u *)(local_230 + 16);
                    v384 = (void *)(v157 + 248);
                    v385 = *(ptr_u *)v384;
                    v386 = (void *)(v157 + 240);
                    if (*(uint32_u *)v386 < v382) {
                        if (v385 != NULL) {
                            sub_144d9c130(((uint64_t)(v385)));
                        }
                        *(uint64_u *)v384 = 0;
                        *(uint32_u *)v386 = 0;
                        v385 = (void *)sub_144d9c140(8, (uint64_t)v382 << 4);
                        *(ptr_u *)v384 = v385;
                        if (v385 == NULL) {
                            __trap("bp");
                        }
                        *(uint32_u *)v386 = v382;
                    }
                    v387 = (uint64_t)v382 << 4;
                    v388 = 0;
                    do {
                        v389 = ((char *)(v385)) + v388;
                        if (v389 == NULL) goto continue_b196;
                        v390 = ((char *)(v383)) + v388;
                        v391 = ((struct s_140014c20_0 *)(*(ptr_u *)(((char *)(v390)) + 8)));
                        *(uint128_u *)v389 = *(uint128_u *)v390;
                        if (v391 != NULL) {
                            v392 = atomic_add32((uint64_t)&v391->f0x8_32, 1);
                        }
                    continue_b196:
                        v388 = v388 + 16;
                    } while (v387 != v388);
                    v98 = local_20c;
                    *(uint32_u *)v373 = v382;
                    rdi = v382;
                continue_b198:
                    v393 = (uint32_t)v98 + 1;
                    v98 = v393;
                } while (v393 <= *(uint32_u *)&local_1d8[12]);
            }
            sub_1406b92a0(a1, ((struct s_1406b92a0_1 *)(*(uint64_u *)&local_1bc[84] + a1->f0x8_64)));
            v394 = ((struct s_140136120_0 *)(*(ptr_u *)&local_1bc[36]));
            if (v394 != NULL) {
                sub_140136e90(v394);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v394, 224);
            }
        continue_b54:
            v395 = *(uint64_u *)&local_1bc[92];
            v6 = v395 - 1;
        } while (v395 > 0);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(*(uint64_u *)&local_1bc[76])));
    v396 = ((char *)((void *)a1)) + 144;
    sub_140004b40(((struct s_140004b40_0 *)(v396)));
    v397 = a1->f0x84_32 - 1;
    if (v397 >= 0) {
        v398 = ((char *)((void *)a1)) + 128;
        v399 = ((char *)((void *)a1)) + 176;
        v400 = ((uint64_t)(uint32_t)v397 << 4) + ((uint64_t)(uint32_t)v397 << 5);
        v401 = (uint64_t)(uint32_t)v397 + 1;
        for (;;) {
            v402 = a1->f0x88_64 + v400;
            v403 = (void *)(v402 + 40);
            v404 = ((struct s_140014c20_0 *)(*(ptr_u *)v403));
            if (v404 == NULL) {
                v405 = 0;
            } else {
                v405 = v404->f0x8_32;
            }
            v406 = (void *)(v402 + 32);
            v407 = (struct s_140231120_98 *)sub_1407a01a0(((void *)(*(uint64_u *)v406)));
            if (v407 == NULL || v407->f0x200_64 != 0) {
                if (v405 >= 3) {
                    v408 = (struct s_140231120_99 *)local_220;
                    v409 = v408->f0xb4_32;
                    if (__builtin_expect(!!(v409 == v408->f0xb0_32), 0)) {
                        sub_141f8f2e0(((struct s_140003fc0_0 *)(v399)), (v409 < 2 ? 1 : v409 >> 1) + v409);
                        v410 = *(uint32_u *)(local_220 + 180);
                    } else {
                        v410 = v409;
                    }
                    v411 = (struct s_140231120_100 *)local_220;
                    v412 = (void *)v411->f0xb8_64;
                    v411->f0xb4_32 = v410 + 1;
                    if (v412 != NULL) {
                        v413 = ((char *)(v412)) + (uint64_t)(uint32_t)v410 * 48;
                        *(uint32_u *)(((char *)(v413)) + 8) = *(uint32_u *)(v402 + 8);
                        *(uint64_u *)v413 = *(uint64_u *)v402;
                        v414 = ((struct s_140014c20_0 *)(*(ptr_u *)(v402 + 24)));
                        *(uint128_u *)(((char *)(v413)) + 16) = *(uint128_u *)(v402 + 16);
                        if (v414 != NULL) {
                            v415 = atomic_add32((uint64_t)&v414->f0x8_32, 1);
                        }
                        v416 = ((struct s_140014c20_0 *)(*(ptr_u *)v403));
                        *(uint128_u *)(((char *)(v413)) + 32) = *(uint128_u *)v406;
                        if (v416 != NULL) {
                            v417 = atomic_add32((uint64_t)&v416->f0x8_32, 1);
                        }
                    }
                    v418 = (struct s_140231120_102 *)sub_1407a01a0(((void *)(*(uint64_u *)v406)));
                    if (v418 != NULL) {
                        v418->f0x21b_8 = 1;
                    }
                }
            } else {
                VCALL(v407, 3)(v407);
                if (v405 > 2) goto continue_b283;
            }
            sub_141f8f400(((struct s_1400095e0_32 *)(v398)), ((void *)(*(uint64_u *)(local_220 + 136) + v400)));
        continue_b283:
            a1 = (struct s_140231120_0 *)local_220;
            if (v401 > 1) {
                v400 = v400 - 48;
                v401 = v401 - 1;
            } else {
                break;
            }
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v396)));
    a1->f0x694_8 = 0;
    return;
}

void sub_140233790(struct s_1415e6800_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_140233790_33 *v1;
    uint64_t v2;

    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1415e6800)(a1, 0, a2, a3, 1, 0, 136, 45, 0)   != 0) {
        sub_145d159a0(a1); return;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
        v1 = ((struct s_140054df0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v1->f0x1440_8 = 1;
        v2 = sub_1400063f0();
        v1->f0x1438_64 = v2;
    } else {
        v2 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v2 == -1) {
        return;
    }
    __trap("bp");
}
