#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143136140.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/scene/scene_1400052b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400053d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"
#include "americas/src/sub_story/game/streaming/streaming_1400054d0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140013790.h"
#include "americas/src/sub_story/game/audio/audio_140013840.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051f40.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/audio/audio_1400c0dc0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ab40.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118050.h"
#include "americas/src/sub_story/game/task/ai_14014ba90.h"
#include "americas/src/sub_story/game/renderer/renderer_140187c20.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/peds/peds_14021d1d0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/peds/peds_140264850.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/peds/peds_14038e180.h"
#include "americas/src/sub_story/game/task/ai_1403b4d70.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/text/text_14042a940.h"
#include "americas/src/sub_story/game/text/text_14042aa70.h"
#include "americas/src/sub_story/game/text/text_14042ab80.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/scene/scene_140529b10.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/task/ai_1405e5d30.h"
#include "americas/src/sub_story/game/animation/animation_1405e5e90.h"
#include "americas/src/sub_story/game/scene/scene_1405e9850.h"
#include "americas/src/sub_story/game/scene/scene_1405e9b70.h"
#include "americas/src/sub_story/game/scene/scene_1405e9b90.h"
#include "americas/src/sub_story/game/scene/scene_1405e9c90.h"
#include "americas/src/sub_story/game/scene/scene_1405e9cc0.h"
#include "americas/src/sub_story/game/streaming/streaming_1406051a0.h"
#include "americas/src/sub_story/game/audio/audio_140632ff0.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/audio/audio_14067ee00.h"
#include "americas/src/sub_story/game/animation/animation_14067ef10.h"
#include "americas/src/sub_story/game/network/network_140686300.h"
#include "americas/src/sub_story/game/vfx/vfx_1406ed5a0.h"
#include "americas/src/sub_story/game/scene/scene_1406ed5e0.h"
#include "americas/src/sub_story/game/audio/audio_1406ed6c0.h"
#include "americas/src/sub_story/game/scene/scene_1406ed810.h"
#include "americas/src/sub_story/game/scene/scene_1406ed830.h"
#include "americas/src/sub_story/game/scene/scene_1406ed850.h"
#include "americas/src/sub_story/game/scene/scene_1406ed870.h"
#include "americas/src/sub_story/game/vfx/vfx_1406ed890.h"
#include "americas/src/sub_story/game/task/ai_1407ce9d0.h"
#include "americas/src/sub_story/game/system/system_1408bbbd0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0b770.h"
#include "americas/src/sub_story/game/control/control_140a16ad0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/streaming/streaming_140ac1e30.h"
#include "americas/src/sub_story/game/renderer/renderer_140c39770.h"
#include "americas/src/sub_story/game/task/ai_140c41c80.h"
#include "americas/src/sub_story/game/streaming/streaming_140c63c80.h"
#include "americas/src/sub_story/game/peds/peds_140c7e740.h"
#include "americas/src/sub_story/game/peds/peds_140c7e7f0.h"
#include "americas/src/sub_story/game/physics/physics_140c7e870.h"
#include "americas/src/sub_story/game/vfx/vfx_140efa960.h"
#include "americas/src/sub_story/game/system/system_140f36790.h"
#include "americas/src/sub_story/game/system/system_140f36800.h"
#include "americas/src/sub_story/game/vfx/vfx_141269f80.h"
#include "americas/src/sub_story/game/network/network_14135c6f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ef620.h"
#include "americas/src/sub_story/game/camera/camera_14148cb80.h"
#include "americas/src/sub_story/game/animation/animation_1414d23f0.h"
#include "americas/src/sub_story/game/network/network_1414e7030.h"
#include "americas/src/sub_story/game/frontend/frontend_14168dba0.h"
#include "americas/src/sub_story/game/peds/peds_1416f8960.h"
#include "americas/src/sub_story/game/renderer/renderer_14175b490.h"
#include "americas/src/sub_story/game/physics/physics_141884160.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/system/system_141ba8980.h"
#include "americas/src/sub_story/game/stats/stats_141d81510.h"
#include "americas/src/sub_story/game/renderer/renderer_141ffc7c0.h"
#include "americas/src/sub_story/game/peds/peds_142b4db90.h"
#include "americas/src/sub_story/game/animation/animation_142be4ff0.h"
#include "americas/src/sub_story/game/animation/animation_14312b240.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14312bd30.h"
#include "americas/src/sub_story/game/animation/animation_14312ceb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143133bc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1431344e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143134c90.h"
#include "americas/src/sub_story/game/task/ai_143c468f0.h"
#include "americas/src/sub_story/game/task/ai_143c46910.h"
#include "americas/src/sub_story/game/task/ai_143c4a1d0.h"
#include "americas/src/sub_story/game/task/ai_143c4b010.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f880.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/network/network_144da35a0.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/system/system_144deb740.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"
#include "americas/src/sub_story/game/renderer/renderer_14503ae80.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/audio/audio_145102dd0.h"
#include "americas/src/sub_story/game/scene/scene_145145d00.h"
#include "americas/src/sub_story/game/animation/animation_14521c9b0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/frontend/frontend_145229410.h"
#include "americas/src/sub_story/game/task/ai_14523e420.h"
#include "americas/src/sub_story/game/audio/audio_1452680b0.h"
#include "americas/src/sub_story/game/camera/camera_14529ffb0.h"
#include "americas/src/sub_story/game/weapons/weapons_1452e8fa0.h"
#include "americas/src/sub_story/game/peds/peds_1452f06f0.h"
#include "americas/src/sub_story/game/scene/scene_14534b5a0.h"
#include "americas/src/sub_story/game/control/control_145356660.h"
#include "americas/src/sub_story/game/camera/camera_1453d3ca0.h"
#include "americas/src/sub_story/game/physics/physics_1455b9ca0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457b4da0.h"
#include "americas/src/sub_story/game/audio/audio_1458bdc20.h"

uint64_t sub_143136140(uint64_t a1)
{
    return ((uint64_t)(((struct class_1463cd830 *)((struct class_1463cd830 *)sub_144f97130(3760)))->ctor(a1)));
}

struct class_1463cd830 *sub_143136170(uint64_t a1, void *a2)
{
    struct class_1463cd830 *v1;

    v1 = ((struct class_1463cd830 *)(*(ptr_u *)a2));
    ((struct class_1463cd830 *)(v1))->ctor(a1);
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 3760;
    return v1;
}

int32_t sub_1431361a0(void)
{
    return 3760;
}

struct class_1463cd830 *class_1463cd830::ctor(uint64_t a2)
{
    uint64_t r9;
    uint64_t v1, v2;
    void *v3, *v4, *v5, *v6;

    this->f0x8_64 = a2;
    this->f0x10_8 = this->f0x10_8 & 0xfc;
    this->vt = ((struct class_1463cd830_vtbl *)((void *)&g_1463cd830));
    *(v256_u *)(((char *)((void *)this)) + 24) = v256(0, 0, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        r9 = __clobbered_r9;
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        this->f0x38_32 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
        r9 = __clobbered_r9;
    }
    if (v2 == 0) {
        this->f0x3c_32 = 0;
    }
    this->f0x40_64 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
        r9 = __clobbered_r9;
    }
    if (v2 == 0) {
        this->f0x48_64 = 0;
    }
    this->f0x50_16 = 0;
    this->f0x52_8 = 0;
    this->f0x54_32 = 0;
    this->f0x58_8 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 92) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 100) = 0x3fffff0fffffff;
    this->f0x70_64 = 0;
    this->f0x78_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        ((void (*)(FD_ANYARGS))sub_1455db994)(0);
        v2 = *(uint64_u *)v1;
        r9 = __clobbered_r9;
    }
    if (v2 == 0) {
        this->f0x80_64 = 0;
    }
    v3 = ((char *)((void *)this)) + 416;
    v4 = ((char *)((void *)this)) + 1264;
    this->f0xd0_64 = 0;
    this->f0xe0_64 = 0;
    this->f0xf0_64 = 0;
    this->f0x100_64 = 0;
    this->f0x110_64 = 0;
    this->f0x120_64 = 0;
    this->f0x130_64 = 0;
    this->f0x140_64 = 0;
    this->f0x150_64 = 0;
    this->f0x160_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 144) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 156) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 176) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 188) = 0;
    this->f0x170_8 = 1;
    this->f0x190_64 = (uint64_t)v3;
    this->f0x180_64 = 1;
    *(uint64_u *)v3 = 0x8080808080808080;
    *(uint64_u *)(((char *)(v3)) + 8) = 0x8080808080808080;
    this->f0x438_8 = 0;
    this->f0x43c_64 = 0;
    this->f0x448_64 = 0xffffffff00000000;
    this->f0x458_32 = 0;
    this->f0x45c_8 = 0;
    this->f0x4b4_32 = 0;
    this->f0x4b8_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1184) = 0;
    this->f0x4b0_16 = 0;
    this->f0x4e0_64 = (uint64_t)v4;
    *(uint64_u *)v4 = 0x8080808080808080;
    this->f0x4d0_64 = 2;
    *(uint64_u *)(((char *)(v4)) + 8) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)this)) + 1536) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)this)) + 1544) = 0x8080808080808080;
    *(uint128_t *)(((char *)((void *)this)) + 1808) = 0;
    this->f0x720_8 = 0;
    ((struct class_1463cda50 *)((struct class_1463cda50 *)((uint64_t)this + 1832)))->ctor();
    this->f0x778_64 = 0;
    this->f0x780_32 = 0;
    this->f0x7a0_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1928) = 0;
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)((uint64_t)this + 1968)))->ctor_4(((struct s_14023cbc0_0 *)(this)), __noarg, ((void *)(r9)));
    this->f0x870_64 = 0;
    this->f0x898_64 = (uint64_t)this + 2208;
    this->f0x890_64 = 2;
    this->f0x8b8_64 = (uint64_t)this + 2240;
    this->f0x8b0_64 = 2;
    this->f0x8d8_64 = (uint64_t)this + 2272;
    this->f0x8d0_64 = 2;
    this->f0x8f8_64 = (uint64_t)this + 2304;
    this->f0x8f0_64 = 2;
    this->f0x918_64 = (uint64_t)this + 2336;
    this->f0x910_64 = 2;
    v5 = ((char *)((void *)this)) + 2528;
    this->f0x940_64 = (uint64_t)this + 2376;
    this->f0x938_64 = 4;
    this->f0x9b8_32 = 0;
    this->f0x978_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 2408) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 2431) = 0;
    this->f0x98c_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 2468) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 2455) = 0;
    this->f0x9d0_8 = this->f0x9d0_8 & 0xfc;
    this->f0x9d8_64 = 0;
    this->f0x9c0_64 = (uint64_t)&g_146687ed0;
    ((struct class_14671c9d0 *)((struct class_14671c9d0 *)v5))->ctor();
    this->f0x9c8_64 = (uint64_t)v5;
    this->f0x9d0_8 = this->f0x9d0_8 & 0xfe;
    *(uint64_u *)(((char *)((void *)this)) + 2608) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2616) = 0x3f80000000000000;
    *(uint128_t *)(((char *)((void *)this)) + 2624) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2640) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 2648) = 0x3f8000003f800000;
    this->f0xa60_32 = 0x1ffff;
    this->f0xaa0_32 = 0x1ffff;
    this->f0xaa8_32 = 0;
    this->f0xab8_64 = 0;
    this->f0xad4_8 = 1;
    this->f0xb17_8 = 0;
    this->f0xb20_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 2792) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 2804) = v256(0, 0, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)v1 == 0) {
        this->f0xb28_32 = 0;
    }
    v6 = ((char *)((void *)this)) + 3104;
    *(uint128_u *)(((char *)((void *)this)) + 2876) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 2864) = 0;
    this->f0xb50_64 = 0;
    this->f0xb58_64 = 0;
    this->f0xb60_64 = 0;
    this->f0xb68_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 2960) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 2928) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 2976) = v256(0, 0, 0, 0);
    *(uint128_u *)(((char *)((void *)this)) + 3016) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 3028) = 0;
    this->f0xbe4_64 = 0xbf800000bf800000;
    this->f0xbec_8 = 0;
    this->f0xbf0_32 = 0;
    this->f0xc10_8 = this->f0xc10_8 & 0xfc;
    this->f0xc18_64 = 0;
    this->f0xc00_64 = (uint64_t)&g_146687ed0;
    ((struct class_14671c9d0 *)((struct class_14671c9d0 *)v6))->ctor();
    this->f0xc08_64 = (uint64_t)v6;
    this->f0xc10_8 = this->f0xc10_8 & 0xfe;
    ((struct class_1463cdb10 *)((struct class_1463cdb10 *)((uint64_t)this + 3200)))->ctor();
    this->f0xdf8_64 = 127;
    this->f0xdf0_64 = 0xffffffff00000000;
    this->f0xe00_32 = 0;
    this->f0xe0c_32 = 1000;
    *(uint128_t *)(((char *)((void *)this)) + 3600) = 0;
    this->f0xe20_32 = 0xffffffff;
    this->f0xe24_8 = 255;
    this->f0xe28_64 = 0;
    this->f0xe30_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 3640) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 3652) = v256(0, 0, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)v1 == 0) {
        this->f0xe64_32 = 0;
    }
    this->f0xe78_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 3688) = 0;
    this->f0xea0_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 3712) = v256(0, 0, 0, 0);
    return this;
}

struct class_1463cdb10 *class_1463cdb10::ctor()
{
    void *v1;

    this->vt = ((struct class_1463cdb10_vtbl *)((void *)&g_1463cdb10));
    v1 = ((char *)((void *)this)) + 48;
    this->f0x20_64 = (uint64_t)v1;
    this->f0x10_64 = 1;
    *(uint64_u *)v1 = 0x8080808080808080;
    *(uint64_u *)(((char *)(v1)) + 8) = 0x8080808080808080;
    this->f0x148_64 = (uint64_t)this + 336;
    this->f0x140_64 = 4;
    return this;
}

struct class_1463cdb10 *class_1463cdb10::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 112);
    }
    return this;
}

void class_1463cd830::vf5()
{
    uint64_t v1;

    if (__builtin_expect(!!(this->f0x8_64 == 0), 0)) {
        v1 = ((uint64_t)(sub_140264850(((struct s_14005bce0_43 *)(*(uint64_u *)&g_146de36e8)))));
        this->vt->vf1(this, v1, 1); return;
    }
    return;
}

void class_1463cd830::sub_143136860(void *a2)
{
    struct class_1463cdad0 *v1;
    void *v2;

    v1 = (struct class_1463cdad0 *)sub_144f97130(1248);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1463cda90 *)((struct class_1463cda90 *)v1))->ctor_2();
        v2 = ((char *)((void *)v1)) + 1152;
        v1->vt = ((struct class_1463cdad0_vtbl *)((void *)&g_1463cdad0));
        ((struct class_14671e130 *)((struct class_14671e130 *)v2))->ctor();
        v1->f0x8_64 = (uint64_t)v2;
        v1->f0x10_8 = v1->f0x10_8 & 0xfe;
    }
    sub_14313b5b0(this, 0xff387e65, v1);
    if ((this->f0x496_8 & 0x10) != 0) {
        sub_14024bbb0(v1, this, 0xff387e65);
    } else {
        v1->f0x18_64 = (uint64_t)this;
    }
    *(ptr_u *)a2 = v1;
    return;
}

void sub_1431368f0(struct s_1431368f0_0 *a1, uint32_t a2)
{
    int16_t v1;
    void *v2, *v4, *v6, *v7, *v9, *v10;
    uint64_t v3, v5;
    uint128_t v8, v15, v16, v17, v18, v22;
    v256_t v11, v12, v13, v14, v19, v20, v21, v23;
    uint8_t local_190[8];
    uint8_t local_188[16];
    uint8_t local_178[24];
    uint128_t local_158;

    if (((a2 != 0x45416e0a) & ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 6))(a1)) != 1) {
        return;
    }
    v1 = a1->f0x490_16;
    v2 = (void *)a1->f0x488_64;
    if (v1 != a1->f0x492_16) {
        v3 = v1;
        v4 = v2;
    } else {
        v5 = (uint64_t)v1 << 2;
        v4 = (void *)sub_144d9c140(4, v5 + 64);
        memcpy(v4, v2, v5);
        v6 = ((char *)(v4)) + v5;
        v7 = ((char *)(v6)) + 28;
        v8 = (uint64_t)v6 + 48;
        v9 = ((char *)(v6)) + 52;
        v10 = ((char *)(v6)) + 60;
        v11 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v6 + 8), (uint128_t)((uint64_t)v6 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v6, (uint128_t)((uint64_t)v6 + 4), 0, 2)), v256(0, 0, 0, 0));
        v12 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v6 + 24), (uint128_t)(uint64_t)v7, 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v6 + 16), (uint128_t)((uint64_t)v6 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v11));
        v13 = v_eq32x8(v11, v11);
        v14 = xor256(v_shuffle64x4(v12, v12, 0, 2, 1, 3), v13);
        v15 = ((uint128_t)v_truncsats32to16x4(extract128_256(v14, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v14));
        v16 = v_shuffle64x2((uint128_t)((uint64_t)v6 + 40), (uint128_t)((uint64_t)v6 + 44), 0, 2);
        v17 = v_shuffle64x2((uint128_t)((uint64_t)v6 + 32), (uint128_t)((uint64_t)v6 + 36), 0, 2);
        v18 = (uint64_t)v6 + 56;
        v19 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v15, v15, 0, 2, 1, 3)), 31);
        __unknown("unlifted vpmaskmovd mem=rw",   v7,   0.0,   trunc128_256(v19),   0,   extract128_256(v19, 128));
        v20 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2(v18, (uint128_t)(uint64_t)v10, 0, 2), v_shuffle64x2(v8, (uint128_t)(uint64_t)v9, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v16, v17), v256(0, 0, 0, 0))));
        v21 = xor256(v_shuffle64x4(v20, v20, 0, 2, 1, 3), v13);
        v22 = ((uint128_t)v_truncsats32to16x4(extract128_256(v21, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v21));
        v23 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v22, v22, 0, 2, 1, 3)), 31);
        __unknown("unlifted vpmaskmovd mem=rw",   v10,   0.0,   trunc128_256(v23),   0,   extract128_256(v23, 128));
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
        a1->f0x492_16 = v1 + 16;
        a1->f0x488_64 = (uint64_t)v4;
        v3 = a1->f0x490_16;
    }
    a1->f0x490_16 = v3 + 1;
    *(uint32_u *)(((char *)(v4)) + ((uint64_t)(uint16_t)v3 << 2)) = a2;
    if ((a1->f0x68_8 & 2) != 0) {
        *(ptr_u *)&local_178[16] = &local_158;
        *(uint64_u *)local_178 = 1;
        local_158 = u128(0x8080808080808080, 0x8080808080808080);
        sub_14313adb0(((struct s_14313adb0_0 *)(a1)), local_190, sub_14313acf0(((struct s_140c7f440_32 *)(*(uint64_u *)(a1->f0x18_64 + 8))), a2), a2, ((uint64_t)(local_188)));
        sub_1452680b0(((struct s_1400056a0_0 *)(local_178)));
    }
    return;
}

int32_t sub_143136b80(struct s_143136b80_0 *a1, uint32_t a2)
{
    struct s_145356660_0 *v1;
    uint64_t local_10;

    if (a1->f0x43c_32 - 10 <= 0xfffffffb && a1->f0x9a8_32 == a2) {
        return sub_1402430f0(((struct s_14023cbc0_0 *)(a1)));
    }
    sub_14023e330(a1->f0x93c_32, ((void *)(a1->f0x940_64)), &local_10, a2, 0, 1, 0, 0);
    v1 = (struct s_145356660_0 *)local_10;
    if (v1 == NULL) {
        return 0;
    }
    return sub_145356660(v1);
}

void sub_143136c00(void *a1)
{
    VCALL(a1, 2)(a1);
    return;
}

int32_t sub_143136c20(struct s_143136c20_0 *a1, uint32_t a2, struct s_143136c20_2 *a3)
{
    uint32_t v1, v2, v5;
    struct s_140686300_0 *v3;
    struct s_143136c20_32 *v4;
    void *v6, *v9;
    uint64_t v7, v8;
    struct s_143136c20_33 *v10;
    uint32_t local_34;
    uint64_t local_30;

    sub_1403b65a0(((struct s_14023da70_0 *)(((char *)((void *)a1)) + 144)), &local_34, a2);
    v1 = local_34;
    v2 = ((uint64_t)&local_34 & 0xffffffffffffff00) | 1;
    if (v1 == 0) {
        return v2;
    }
    if ((uint8_t)sub_143136b80(a1, v1) != 0) {
        return v2;
    }
    sub_14023e330(a1->f0x93c_32, ((void *)(a1->f0x940_64)), &local_30, local_34, 0, 1, 0, 0);
    v3 = (struct s_140686300_0 *)local_30;
    if (v3 != NULL) {
        sub_14313aad0(v3, 1);
        sub_140686300(v3);
    }
    if (a1->f0x78_32 != 4) {
        v4 = (struct s_143136c20_32 *)a3->f0x10_64;
        if (__builtin_expect(!!(v4 == NULL || (int8_t)a1->f0x4d_8 > -1), 0)) {
            return v2;
        }
        v5 = v4->f0xc_32;
        if (v5 == 0) {
            return v2;
        }
        v6 = (void *)v4->f0x10_64;
        v7 = (uint64_t)v5 << 3;
        v8 = 0;
        do {
            v9 = *(ptr_u *)(((char *)(v6)) + v8);
            if (v9 == NULL) goto continue_b12;
            v10 = (struct s_143136c20_33 *)VCALL(v9, 1)(v9);
            if (v10->f0x68_32 == *(uint32_u *)(*(uint64_u *)&g_146de02a0 + 104)) {
                a3->f0x34_8 = 1;
                return v2;
            }
        continue_b12:
            v8 = v8 + 8;
        } while (v7 != v8);
    } else {
        a1->f0x4c_8 = a1->f0x4c_8 | 0x10;
        v2 = 0;
    }
    return v2;
}

int8_t sub_143136d20(struct s_143136d20_0 *a1, struct s_143136d20_1 *a2)
{
    struct s_143136d20_32 *v1;
    struct s_143136d20_33 *v2;
    struct s_143136d20_34 *v3, *v6;
    uint64_t v4, v12, v19, v23, v30, v33, v34, v35, v36, v45;
    uint32_t v5, v8, v9, v10, v39, v46;
    struct s_143136d20_35 *v7;
    struct s_143136d20_36 *v11;
    uint8_t v13, v14, v32, v40;
    float v15, v16, v17, v24, v28, v31, v38;
    struct s_143136d20_37 *v18;
    uint128_t v20, v21, v22;
    struct s_143136d20_38 *v25;
    struct s_143136d20_39 *v26;
    struct s_143136d20_40 *v27;
    void *v29, *v41, *v47;
    v256_t v37, v42;
    bool v43;
    int32_t v44;
    uint8_t local_3d5;
    uint32_t local_3d4;
    uint32_t local_3d0;
    uint32_t local_3cc;
    uint32_t local_3c8;
    uint32_t local_3c4;
    uint64_t local_3c0;
    uint64_t local_3b8;
    uint64_t local_3b0;
    uint64_t local_3a8;
    uint32_t local_39c;
    uint8_t local_398[48];
    uint64_t local_360;
    uint8_t local_358[64];
    uint8_t local_318[48];
    uint8_t local_2e8[64];
    uint8_t local_2a8[8];
    uint8_t local_288[464];

    v1 = (struct s_143136d20_32 *)a2->f0x8_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_143136d20_33 *)a2->f0x0_64;
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return 0;
    }
    if (v2->f0x4_32 == 0) {
        return 0;
    }
    *(uint64_u *)local_2a8 = 3;
    v3 = (struct s_143136d20_34 *)v1->f0x38_64;
    v4 = VCALL(v3, 5)(v3);
    if (__builtin_expect(!!(v4 != *(uint64_u *)&g_146de9598), 1)) {
        v5 = 0xffffffff;
    } else {
        *(v256_u *)local_358 = v256(0, 0, 0, 0);
        *(v256_u *)&local_358[32] = v256(0, 0, 0, 0);
        *(uint32_u *)local_358 = 0x3f800000;
        *(uint32_u *)&local_358[20] = 0x3f800000;
        *(uint32_u *)&local_358[40] = 0x3f800000;
        v6 = (struct s_143136d20_34 *)v1->f0x38_64;
        v7 = (struct s_143136d20_35 *)v6->f0x20_64;
        if (__builtin_expect(!!(v7 == NULL), 0)) {
            v8 = 0;
            v9 = 0;
        } else {
            v8 = v7->f0x20_32;
            v9 = v7->f0x8_32;
            v10 = v7->f0x18_32;
            if (v10 != 0) {
                sub_1402499a0(((struct class_1463cd830 *)(a1)), local_398, v10, 1, 0);
                v11 = ((struct s_140240890_32 *)(*(ptr_u *)local_398));
                if (v11 != NULL) {
                    if (((uint32_t (*)(FD_ANYARGS))VCALL(v11, 6))(v11)   == 24) {
                        sub_140659390(v11, ((struct s_140659390_1 *)(local_358)), 0);
                    }
                }
            }
        }
        v12 = sub_1431390d0(((struct class_1463cd830 *)(a1)), v6->f0xc_32, ((void *)(v6->f0x10_64)), ((struct s_140001550_33 *)(local_2a8)));
        v13 = v8 != 0;
        local_3d5 = v13;
        v14 = (v9 != 0) & v13;
        if ((uint8_t)v12 != 0 || v14 != 0) {
            v15 = v6->f0x28_f32;
            v16 = v6->f0x2c_f32;
            v17 = v6->f0x30_f32;
            local_3d4 = 0;
            local_3b8 = (uint64_t)a1;
            if (v14 != 0) {
                ((struct s_1450fcbe0_16 * (*)(FD_ANYARGS))sub_1450fcbe0)(a1, local_398, 0xffffffff);
                sub_1402499a0(((struct class_1463cd830 *)(a1)), &local_360, v9, 1, 0);
                v18 = (struct s_143136d20_37 *)local_360;
                local_3d4 = 0;
                if (v18 != NULL) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v18, 17))(v18)   != 0) {
                        v19 = sub_144dd0bd0(v18->f0x110_32);
                        if (v19 != 0) {
                            sub_1413f2200(((uint64_t)(&local_39c)), v8, v6->f0x18_8, v19, ((uint64_t)(v18)), ((uint64_t)(local_358)), ((uint64_t)(local_398)), 0);
                            local_3d4 = local_39c;
                        }
                    }
                }
                a1 = (struct s_143136d20_0 *)local_3b8;
            }
            if (v2->f0x4_32 == 0) {
                v5 = 0xffffffff;
            } else {
                local_3c0 = (uint64_t)a2;
                local_3d0 = 0xffffffff;
                local_3c4 = v9;
                local_3c8 = v8;
                local_3b0 = (uint64_t)v2;
                local_3a8 = (uint64_t)a1 + 144;
                v20 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v15), u128(0x4110000041100000, 0x4110000041100000), (uint128_t)as_u32(v15));
                v21 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v16), u128(0x3f8000003f800000, 0x3f8000003f800000), (uint128_t)as_u32(v16));
                v22 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v17), u128(0x3e99999a3e99999a, 0x3e99999a3e99999a), (uint128_t)as_u32(v17));
                v23 = 0;
                v5 = 0xffffffff;
                v24 = 3.4028235e38f;
                do {
                    v25 = ((struct s_14126fce0_34 *)(*(ptr_u *)(v2->f0x8_64 + (v23 << 3))));
                    if ((v25->f0x18_8 & 8) != 0) {
                        v5 = v5 == -1 ? (uint32_t)v23 : v5;
                    } else {
                        local_3cc = v5;
                        sub_1403b65a0(((struct s_14023da70_0 *)(local_3a8)), local_398, v25->f0x4_32);
                        ((void * (*)(FD_ANYARGS))sub_14023e330)(a1->f0x93c_32, a1->f0x940_64, local_398, *(uint32_u *)local_398, 0, 1, 0, 1,   &v26);
                        v27 = ((struct s_1400856c0_33 *)(*(ptr_u *)local_398));
                        if (v27 == NULL) {
                            v5 = local_3cc;
                        } else {
                            if (v8 == 0) {
                                v28 = 0.0f;
                            } else {
                                if ((uint8_t)sub_145356660(((struct s_145356660_0 *)(v27))) == 0) {
                                    v29 = (void *)v2->f0x8_64;
                                    a2 = (struct s_143136d20_1 *)local_3c0;
                                    v30 = *(uint64_u *)v29;
                                    goto L_b53;
                                }
                                v26 = (struct s_143136d20_39 *)sub_1431388e0(((struct class_1463cdad0 *)(v27)), v9);
                                if (v26 == NULL || (v26->f0x8_32 == v8 && local_3d4 == v26->f0xc_32)) {
                                    v28 = 0.0f;
                                } else {
                                    v28 = 10.0f;
                                }
                            }
                            if (*(uint32_u *)&local_2a8[4] == 0) {
                                v31 = v28;
                                v32 = local_3d5;
                            } else {
                                if ((int32_t)v27->f0x2c_32 < 1) {
                                    v33 = 0;
                                } else {
                                    v33 = *(uint64_u *)v27->f0x30_64;
                                }
                                ((struct s_140382200_16 * (*)(FD_ANYARGS))sub_140382200)(a1, local_398, v33,   &v34);
                                if (*(uint32_u *)&local_2a8[4] == 0) {
                                    v31 = v28;
                                } else {
                                    v35 = (uint64_t)local_288;
                                    v36 = 0;
                                    do {
                                        v37 = *(v256_u *)v35;
                                        v38 = *(float_u *)(v35 - 12);
                                        v39 = *(uint32_u *)(v35 - 16);
                                        *(v256_u *)&local_2e8[32] = *(v256_u *)(v35 + 32);
                                        *(v256_u *)local_2e8 = v37;
                                        v40 = v6->f0x18_8;
                                        v41 = (void *)sub_140c3a620(((struct class_1463cdad0 *)(v27)), v39);
                                        v42 = *(v256_u *)&local_398[16];
                                        *(v256_u *)local_318 = *(v256_u *)local_398;
                                        *(v256_u *)&local_318[16] = v42;
                                        v31 = f32_fma(v38, as_f32((uint32_t)sub_14313a1d0(((struct s_14007c4d0_32 *)(local_318)), v41, v40, ((struct s_14021df50_1 *)(local_2e8)), (uint32_t)v20, (uint32_t)v21, (uint32_t)v22)), v28);
                                        v34 = *(uint32_u *)&local_2a8[4];
                                        v36 = v36 + 1;
                                        v35 = v35 + 160;
                                        v28 = v31;
                                    } while (v36 < v34);
                                }
                                v32 = 1;
                                v2 = (struct s_143136d20_33 *)local_3b0;
                                a1 = (struct s_143136d20_0 *)local_3b8;
                                v8 = local_3c8;
                                v9 = local_3c4;
                            }
                            v5 = local_3cc;
                            v43 = (v32 & (v24 > v31)) != 0;
                            local_3d0 = v43 ? (uint32_t)v23 : local_3d0;
                            if (!v43) {
                                v31 = v24;
                            }
                            v24 = v31;
                        }
                    }
                    v23 = v23 + 1;
                } while (v23 < v2->f0x4_32);
                v44 = local_3d0;
                a2 = (struct s_143136d20_1 *)local_3c0;
                if (v44 >= 0) {
                    v45 = ((uint64_t)(uint32_t)v44 << 3) + v2->f0x8_64;
                    v30 = *(uint64_u *)v45;
                    goto L_b53;
                }
            }
        } else {
            v5 = 0xffffffff;
        }
    }
    v46 = v2->f0x4_32;
    if (v46 == 0) {
        sub_1431387d0(((struct s_1405a6a00_1 *)(local_2a8)));
        return 0;
    }
    v47 = (void *)v2->f0x8_64;
    if (((v5 >= v46) | ((int32_t)v5 < 0)) != 0) {
        v30 = *(uint64_u *)v47;
    } else {
        v30 = *(uint64_u *)(((char *)(v47)) + ((uint64_t)v5 << 3));
    }
L_b53:
    a2->f0x18_64 = v30;
    sub_1431387d0(((struct s_1405a6a00_1 *)(local_2a8)));
    return 1;
}

int8_t sub_1431372c0(struct s_1431372c0_0 *a1, struct s_1431372c0_1 *a2)
{
    struct s_1431372c0_32 *v1;
    struct s_1431372c0_33 *v2;
    struct s_1431372c0_34 *v3, *v7;
    struct s_144d9f880_0 *v4;
    uint64_t v5, v8, v11, v17, v20, v21;
    uint32_t v6, v9, v18, v22;
    struct s_1403b65a0_0 *v10;
    float v12, v19, v25;
    struct s_1431372c0_35 *v13;
    struct s_1431372c0_36 *v14;
    void *v15;
    uint32_t v16, v27;
    struct s_143139550_2 *v23;
    v256_t v24;
    uint128_t v26;
    uint32_t local_320;
    uint32_t local_31c;
    uint64_t local_318;
    uint64_t local_310;
    uint8_t local_308[48];
    uint8_t local_2d8[48];
    uint8_t local_2a8[64];
    uint8_t local_268[8];
    uint8_t local_248[464];

    v1 = (struct s_1431372c0_32 *)a2->f0x8_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1431372c0_33 *)a2->f0x0_64;
    if (v2 == NULL) {
        return 0;
    }
    if (v2->f0x4_32 == 0) {
        return 0;
    }
    *(uint64_u *)local_268 = 3;
    v3 = (struct s_1431372c0_34 *)v1->f0x38_64;
    v4 = (struct s_144d9f880_0 *)VCALL(v3, 5)(v3);
    if ((uint8_t)sub_144d9f880(v4, ((void *)(*(uint64_u *)&g_146de9688))) == 0) {
        v5 = v2->f0x4_32;
        v6 = 0xffffffff;
    } else {
        v7 = (struct s_1431372c0_34 *)v1->f0x38_64;
        v8 = sub_1431390d0(((struct class_1463cd830 *)(a1)), v7->f0xc_32, ((void *)(v7->f0x10_64)), ((struct s_140001550_33 *)(local_268)));
        v9 = v2->f0x4_32;
        if (__builtin_expect(!!((uint8_t)v8 == 0), 1)) {
            v5 = v9;
            v6 = 0xffffffff;
        } else {
            if (__builtin_expect(!!(v9 == 0), 1)) {
                sub_1431387d0(((struct s_1405a6a00_1 *)(local_268)));
                return 0;
            }
            v10 = ((struct s_14023da70_0 *)(((char *)((void *)a1)) + 144));
            local_320 = 0xffffffff;
            local_310 = (uint64_t)a1;
            local_318 = (uint64_t)v10;
            v11 = 0;
            v6 = 0xffffffff;
            v12 = 3.4028235e38f;
            do {
                v13 = ((struct s_14126fce0_34 *)(*(ptr_u *)(v2->f0x8_64 + (v11 << 3))));
                if ((v13->f0x18_8 & 8) != 0) {
                    v6 = v6 == -1 ? (uint32_t)v11 : v6;
                } else {
                    sub_1403b65a0(v10, local_308, v13->f0x4_32);
                    sub_14023e330(a1->f0x93c_32, ((void *)(a1->f0x940_64)), local_308, *(uint32_u *)local_308, 0, 1, 0, 1);
                    v14 = ((struct s_1400856c0_33 *)(*(ptr_u *)local_308));
                    if (v14 == NULL) goto continue_b21;
                    if ((uint8_t)sub_145356660(((struct s_145356660_0 *)(v14))) == 0) {
                        v15 = (void *)v2->f0x8_64;
                        goto L_b29;
                    }
                    if (*(uint32_u *)&local_268[4] == 0) goto continue_b21;
                    v16 = v14->f0x2c_32;
                    local_31c = v6;
                    if (v16 < 1) {
                        v17 = 0;
                    } else {
                        v17 = *(uint64_u *)v14->f0x30_64;
                    }
                    sub_140382200(a1, local_308, v17);
                    v18 = *(uint32_u *)&local_268[4];
                    if (v18 == 0) {
                        v19 = 0.0f;
                    } else {
                        v20 = (uint64_t)local_248;
                        v19 = 0.0f;
                        v21 = 0;
                        v22 = v18;
                        do {
                            v23 = (struct s_143139550_2 *)sub_1431388e0(((struct class_1463cdad0 *)(v14)), *(uint32_u *)(v20 - 16));
                            if (v23 != NULL) {
                                v24 = *(v256_u *)&local_308[16];
                                v25 = *(float_u *)(v20 - 12);
                                *(v256_u *)&local_2a8[32] = *(v256_u *)(v20 + 32);
                                *(v256_u *)local_2d8 = *(v256_u *)local_308;
                                *(v256_u *)&local_2d8[16] = v24;
                                *(v256_u *)local_2a8 = *(v256_u *)v20;
                                ((void (*)(FD_ANYARGS))sub_143139550)(v7, local_2d8, v23, local_2a8,   &v26);
                                v22 = *(uint32_u *)&local_268[4];
                                v19 = f32_fma(v25, as_f32((uint32_t)v26), v19);
                            }
                            v21 = v21 + 1;
                            v20 = v20 + 160;
                        } while (v21 < v22);
                    }
                    a1 = (struct s_1431372c0_0 *)local_310;
                    v6 = local_31c;
                    v10 = (struct s_1403b65a0_0 *)local_318;
                    local_320 = v12 > v19 ? (uint32_t)v11 : local_320;
                    v12 = f32_min_x86(v19, v12);
                }
            continue_b21:
                v5 = v2->f0x4_32;
                v11 = v11 + 1;
            } while (v11 < v5);
            v27 = local_320;
            if (v27 >= 0) {
                v15 = (void *)(((uint64_t)(uint32_t)v27 << 3) + v2->f0x8_64);
                goto L_b29;
            }
        }
    }
    if ((uint32_t)v5 == 0) {
        sub_1431387d0(((struct s_1405a6a00_1 *)(local_268)));
        return 0;
    }
    v15 = (void *)v2->f0x8_64;
    if ((int32_t)v6 >= 0 && v6 < (uint32_t)v5) {
        v15 = ((char *)(v15)) + ((uint64_t)v6 << 3);
    }
L_b29:
    a2->f0x18_64 = *(uint64_u *)v15;
    sub_1431387d0(((struct s_1405a6a00_1 *)(local_268)));
    return 1;
}

int8_t sub_1431375d0(struct s_1431375d0_0 *a1, struct s_1431375d0_1 *a2)
{
    struct s_1431375d0_32 *v1;
    struct s_1431375d0_33 *v2, *v6, *v55;
    struct s_1431375d0_34 *v3, *v5;
    uint64_t v4, v7, v12, v18, v21, v35, v54, v56, v57;
    uint32_t v8, v9, v13, v15, v16, v19, v22, v24, v25, v28, v30, v31, v32, v34, v36, v38, v40, v41, v44,
        v45, v46, v47, v48, v49, v51;
    float v10, v14, v20;
    struct s_1431375d0_35 *v11;
    void *v17, *v26, *v29, *v37, *v42, *v53;
    uint128_t v23, v27, v39, v43;
    struct s_1431375d0_36 *v33;
    bool v50;
    struct s_1431375d0_37 *v52;
    uint32_t local_294;
    uint32_t local_290;
    uint32_t local_28c;
    uint64_t local_288;
    uint8_t local_280[40];
    uint8_t local_258[8];
    uint8_t local_248[480];

    v1 = (struct s_1431375d0_32 *)a2->f0x8_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1431375d0_33 *)a2->f0x0_64;
    if (v2 == NULL) {
        return 0;
    }
    if (v2->f0x4_32 == 0) {
        return 0;
    }
    v3 = (struct s_1431375d0_34 *)v1->f0x38_64;
    v4 = VCALL(v3, 5)(v3);
    if (__builtin_expect(!!(v4 != *(uint64_u *)&g_146de97a8), 0)) {
        return 0;
    }
    v5 = (struct s_1431375d0_34 *)v1->f0x38_64;
    if (v5->f0x18_8 != 1) {
        *(uint64_u *)local_258 = 3;
        if (__builtin_expect(!!((uint8_t)sub_143137ab0(((struct s_143137ab0_0 *)(a1)), a2, v5->f0xc_32, ((void *)(v5->f0x10_64)), ((uint64_t)(local_258)), 1) == 0), 0)) {
            sub_1431387d0(((struct s_1405a6a00_1 *)(local_258)));
            return 0;
        }
        v6 = (struct s_1431375d0_33 *)a2->f0x0_64;
        if (v6->f0x4_32 == 0) {
            sub_1431387d0(((struct s_1405a6a00_1 *)(local_258)));
            return 0;
        }
        local_288 = (uint64_t)a2;
        *(ptr_u *)&local_280[16] = a1;
        *(ptr_u *)&local_280[8] = v6;
        *(ptr_u *)&local_280[24] = ((char *)((void *)a1)) + 144;
        v7 = 0;
        v8 = 0xffffffff;
        v9 = 0xffffffff;
        v10 = 3.4028235e38f;
        do {
            v11 = ((struct s_14126fce0_34 *)(*(ptr_u *)(v6->f0x8_64 + (v7 << 3))));
            if ((v11->f0x18_8 & 8) != 0) {
                v9 = v9 == -1 ? (uint32_t)v7 : v9;
            } else {
                sub_1403b65a0(((struct s_14023da70_0 *)(*(uint64_u *)&local_280[24])), local_280, v11->f0x4_32);
                sub_14023e330(a1->f0x93c_32, ((void *)(a1->f0x940_64)), local_280, *(uint32_u *)local_280, 0, 1, 0, 1);
                v12 = *(uint64_u *)local_280;
                *(uint64_u *)&local_280[32] = v12;
                if (v12 == 0) goto continue_b43;
                local_290 = v8;
                v13 = *(uint32_u *)&local_258[4];
                local_28c = v9;
                if (v13 == 0) {
                    v14 = 0.0f;
                } else {
                    v15 = *(uint32_u *)&g_1480028d8;
                    v16 = v15 - 1;
                    if (__builtin_expect(!!(v15 == 0), 0)) {
                        v14 = 0.0f;
                    } else {
                        v17 = *(ptr_u *)&g_1480028e0;
                        local_294 = v16;
                        v18 = 0;
                        v19 = v16;
                        v20 = 0.0f;
                        do {
                            v21 = (uint64_t)local_248 + v18 * 160;
                            v22 = *(uint32_u *)(v21 + 80);
                            v23 = (uint8_t)v22 & 0x7f;
                            v24 = v22 >> 7;
                            for (;;) {
                                v25 = v24 & v19;
                                v26 = ((char *)(v17)) + (uint64_t)v25 * 400;
                                v27 = *(uint128_t *)v26;
                                v28 = movemask8x16(v_eq8x16(v27, v_shuffle8x16(v23, v23, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v28 != 0) {
                                    v29 = ((char *)(v26)) + 16;
                                    v30 = (uint16_t)v28;
                                    do {
                                        v31 = ctz32(v30);
                                        if (*(uint32_u *)(((char *)(v29)) + (uint64_t)v31 * 24) != v22) goto continue_143137809;
                                        v32 = (v25 << 4) | v31;
                                        if (v32 == -1) goto break_b38;
                                        v33 = (struct s_1431375d0_36 *)sub_1431388e0(((struct class_1463cdad0 *)(*(uint64_u *)&local_280[32])), *(uint32_u *)v21);
                                        if (v33 == NULL) {
                                            v19 = local_294;
                                            goto break_b38;
                                        }
                                        v34 = v33->f0x2c_32;
                                        v19 = local_294;
                                        if (v34 != v22) {
                                            v35 = (uint64_t)(v32 >> 4) * 400 + (uint64_t)v17 + (uint64_t)(v31 & 0xf) * 24;
                                            v36 = *(uint32_u *)(v35 + 24);
                                            if (v36 == 0) goto break_b38;
                                            v37 = *(ptr_u *)(v35 + 32);
                                            v38 = v36 - 1;
                                            v39 = (uint8_t)v34 & 0x7f;
                                            v40 = v34 >> 7;
                                            for (;;) {
                                                v41 = v40 & v38;
                                                v42 = ((char *)(v37)) + (uint64_t)v41 * 144;
                                                v43 = *(uint128_t *)v42;
                                                v44 = movemask8x16(v_eq8x16(v43, v_shuffle8x16(v39, v39, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                                if (v44 != 0) {
                                                    v45 = (uint16_t)v44;
                                                    do {
                                                        v46 = ctz32(v45);
                                                        if (*(uint32_u *)(((char *)(v42)) + ((uint64_t)v46 << 3) + 16) != v34) goto continue_1431378d1;
                                                        v47 = (v41 << 4) | v46;
                                                        if (v47 == -1) {
                                                            v19 = local_294;
                                                            goto L_b37;
                                                        }
                                                        v20 = f32_fma(*(float_u *)(v21 + 4), *(float_u *)(((char *)(v37)) + (uint64_t)(v47 >> 4) * 144 + ((uint64_t)(v46 & 0xf) << 3) + 20), v20);
                                                        v19 = local_294;
                                                        goto L_b37;
                                                    continue_1431378d1:
                                                        v48 = (v45 - 1) & v45;
                                                        v45 = v48;
                                                    } while (v45 != 0);
                                                }
                                                if (movemask8x16(v_select8x16(v43, v_neg8x16(v43), v43) & v_ne8x16(v43, 0)) != 0) break;
                                                v40 = v41 + 1;
                                            }
                                            v19 = local_294;
                                        }
                                    L_b37:
                                        goto break_b38;
                                    continue_143137809:
                                        v49 = (v30 - 1) & v30;
                                        v30 = v49;
                                    } while (v30 != 0);
                                }
                                if (movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0)) != 0) break;
                                v24 = v25 + 1;
                            }
                        break_b38:
                            v18 = v18 + 1;
                        } while (v18 != v13);
                        v14 = v20;
                    }
                }
                v50 = ((v13 != 0) & (v10 > v14)) != 0;
                v8 = v50 ? (uint32_t)v7 : local_290;
                if (!v50) {
                    v14 = v10;
                }
                v6 = ((struct s_1400095e0_32 *)(*(ptr_u *)&local_280[8]));
                a1 = ((struct s_140244170_32 *)(*(ptr_u *)&local_280[16]));
                v9 = local_28c;
                v10 = v14;
            }
        continue_b43:
            v51 = v6->f0x4_32;
            v7 = v7 + 1;
        } while (v7 < v51);
        if ((int32_t)v8 < 0) {
            v52 = (struct s_1431375d0_37 *)local_288;
            if (v51 == 0) {
                sub_1431387d0(((struct s_1405a6a00_1 *)(local_258)));
                return 0;
            }
            v53 = (void *)v6->f0x8_64;
            if (((v9 >= v51) | ((int32_t)v9 < 0)) == 0) {
                v53 = ((char *)(v53)) + ((uint64_t)v9 << 3);
            }
        } else {
            v53 = (void *)(((uint64_t)v8 << 3) + v6->f0x8_64);
            v52 = (struct s_1431375d0_37 *)local_288;
        }
        v52->f0x18_64 = *(uint64_u *)v53;
        v54 = (uint64_t)local_258;
    } else {
        *(uint64_u *)local_258 = 3;
        if ((uint8_t)sub_143137ab0(((struct s_143137ab0_0 *)(a1)), a2, v5->f0xc_32, ((void *)(v5->f0x10_64)), ((uint64_t)(local_258)), 2) == 0) {
            sub_1431387d0(((struct s_1405a6a00_1 *)(local_258)));
            return 0;
        }
        v55 = (struct s_1431375d0_33 *)a2->f0x0_64;
        if (v55 == NULL) {
            v56 = 0;
        } else {
            v56 = v55->f0x4_32;
        }
        v57 = sub_143c4b010(((uint64_t)(local_258)), v56);
        a2->f0x18_64 = *(uint64_u *)(*(uint64_u *)(a2->f0x0_64 + 8) + ((uint64_t)(uint32_t)v57 << 3));
        v54 = (uint64_t)local_258;
    }
    sub_1431387d0(((struct s_1405a6a00_1 *)(v54)));
    return 1;
}

int32_t sub_143137a20(struct s_1402499a0_0 *a1, struct s_143137a20_1 *a2)
{
    struct s_143137a20_32 *v1;
    struct s_143137a20_33 *v2, *v4;
    uint64_t v3;
    struct s_145228090_0 *v5;
    uint64_t local_20;

    v1 = (struct s_143137a20_32 *)a2->f0x8_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    if (a2->f0x10_64 == 0) {
        return 0;
    }
    v2 = (struct s_143137a20_33 *)v1->f0x38_64;
    v3 = VCALL(v2, 5)(v2);
    if (v3 != *(uint64_u *)&g_146ab9148) {
        return 0;
    }
    v4 = (struct s_143137a20_33 *)v1->f0x38_64;
    if (v4 == NULL || a2->f0x10_64 == 0) {
        return 0;
    }
    sub_1402499a0(a1, &local_20, v4->f0x38_32, 1, 0);
    v5 = (struct s_145228090_0 *)local_20;
    if (v5 != NULL) {
        sub_145228090(v5, (__clobbered_rdx & 0xffffffffffffff00) | 1, 1);
        return 1;
    }
    return 0;
}

int8_t sub_143137ab0(struct s_143137ab0_0 *a1, void *a2, uint32_t a3, void *a4, uint64_t a5, uint32_t a6)
{
    uint64_t v1, v6, v16, v23, v25, v28, v33, v35, v36, v46, v64, v65, v69, v87, v88, v94, v96, v97, v98,
        v99, v100, v101, v103, v104, v134, v136, v138, v141, v146, v148, v150, v151;
    void *v2, *v10, *v11, *v34, *v37, *v51, *v57, *v60, *v76, *v80, *v95, *v102, *v110, *v117, *v120,
        *v131, *v147;
    uint32_t v3, v5, v8, v9, v13, v18, v20, v21, v22, v24, v30, v32, v47, v48, v52, v54, v55, v56, v59,
        v61, v62, v63, v67, v68, v71, v73, v75, v77, v78, v83, v84, v86, v91, v92, v93, v107, v108, v109,
        v111, v112, v113, v115, v116, v119, v121, v122, v123, v126, v127, v129, v130, v132, v135, v137,
        v143, v145, v149, v154, v155, v158, v159;
    struct s_143137ab0_32 *v4;
    struct s_143137ab0_33 *v7;
    uint8_t v12, v38, v39, v40, v41, v42, v43, v44;
    struct s_144d9e2f0_0 *v14;
    struct s_142be4ff0_0 *v15;
    struct s_143137ab0_36 *v17;
    struct s_143137ab0_45 *v19;
    v256_t v26, v27, v139, v140;
    struct s_143137ab0_47 *v29;
    struct s_143137ab0_48 *v31;
    struct s_143137ab0_34 *v45;
    struct s_143137ab0_38 *v49;
    struct s_143137ab0_39 *v50;
    uint128_t v53, v58, v114, v118;
    struct s_143137ab0_49 *v66;
    struct s_143137ab0_52 *v70;
    struct s_143137ab0_53 *v72;
    struct s_143137ab0_54 *v74;
    struct s_143137ab0_40 *v79;
    struct s_143137ab0_41 *v81;
    struct s_143137ab0_42 *v82;
    struct s_143138a80_0 *v85;
    struct s_143137ab0_50 *v89;
    struct s_143137ab0_51 *v90;
    struct s_143137ab0_43 *v105;
    struct s_143137ab0_44 *v106;
    bool v124;
    struct s_143137ab0_55 *v125;
    struct s_143137ab0_56 *v128;
    struct s_143137ab0_57 *v133;
    struct s_143137ab0_60 *v142;
    struct s_143137ab0_61 *v144;
    struct s_143137ab0_62 *v152;
    struct s_143137ab0_63 *v153;
    struct s_143137ab0_64 *v156;
    struct s_143137ab0_65 *v157;
    uint8_t local_368[88];
    uint8_t local_30c[12];
    uint8_t local_300[136];
    uint8_t local_278[56];
    uint8_t local_238[48];
    uint8_t local_208[200];
    uint8_t local_138[160];

    *(ptr_u *)&local_30c[4] = a2;
    if (a3 == 0) {
        return *(uint32_u *)(a5 + 4) != 0;
    }
    v1 = ((uint64_t)a3 << 5) + (uint64_t)a4;
    *(uint64_u *)&local_368[64] = a5 + 16;
    *(ptr_u *)&local_300[32] = ((char *)((void *)a1)) + 1184;
    do {
        *(uint64_u *)&local_300[40] = 0x3f80000000000000;
        *(uint32_u *)&local_300[120] = 0;
        *(uint64_u *)&local_300[128] = 0;
        ((struct class_146209118 *)((struct class_146209118 *)local_278))->ctor_14();
        *(uint32_u *)&local_278[16] = 1;
        *(v256_u *)&local_278[24] = v256(0, 0, 0, 0);
        *(ptr_u *)local_278 = (void *)&g_14668c160;
        v2 = ((char *)(a4)) + 16;
        v3 = *(uint32_u *)v2;
        *(uint32_u *)&local_300[40] = v3;
        sub_1402499a0(((struct class_1463cd830 *)(a1)), local_238, v3, 1, 0);
        v4 = ((struct s_14023f840_35 *)(*(ptr_u *)local_238));
        if (v4 != NULL) {
            *(uint32_u *)&local_300[44] = *(uint32_u *)(((char *)(a4)) + 24);
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 18))(v4)   != 0) {
                v5 = v4->f0x110_32;
                v6 = (uint64_t)v5 & 0x1ffff;
                if (v6 != 0x1ffff) {
                    v7 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
                    if (v7 != NULL) {
                        v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
                        if (((v8 >> 17) & 0x3ff) == v5 >> 22) {
                            v9 = v7->f0x30_32;
                            if ((v8 & v9) == v9) {
                                v10 = (void *)v7->f0x0_64;
                                if (v10 != NULL) {
                                    v11 = ((char *)(v10)) + (uint32_t)v6 * v7->f0x8_32;
                                    v12 = *(uint8_t *)(((char *)(v11)) + 48);
                                    if (a6 != 2) {
                                        if (__builtin_expect(!!(v12 == 3), 1)) {
                                            v13 = *(uint32_u *)(((char *)(v11)) + 156);
                                            if ((uint8_t)sub_144e72530(v13) == 0) {
                                                if (__builtin_expect(!!(class_1462e6510__vf21((struct class_1462e6510 *)v11) != 0), 1)) {
                                                    v14 = (struct s_144d9e2f0_0 *)sub_143138f20(v13);
                                                    if (v14 == NULL) {
                                                        v15 = ((struct s_140072420_39 *)(*(ptr_u *)&g_1480028c8));
                                                        *(uint64_u *)local_238 = 0x3f800000;
                                                        *(uint64_u *)&local_238[8] = 0;
                                                        *(uint64_u *)&local_238[16] = 0x3f80000000000000;
                                                        *(uint64_u *)&local_238[24] = 0;
                                                        *(uint64_u *)&local_238[32] = 0;
                                                        *(uint64_u *)&local_238[40] = 0x3f800000;
                                                        *(uint128_t *)local_208 = 0;
                                                        *(uint64_u *)&local_208[16] = 0;
                                                        *(uint64_u *)&local_208[24] = 0x7f7fffffffffffff;
                                                        v16 = sub_142be4ff0(v15, class_1462e6510__vf21((struct class_1462e6510 *)v11), ((uint64_t)(local_238)));
                                                        v17 = ((struct s_143137ab0_36 *)(*(ptr_u *)&local_208[16]));
                                                        if ((uint8_t)v16 == 0) {
                                                            if (v17 == NULL) {
                                                                v18 = *(uint32_u *)&local_300[120];
                                                                goto L_b69;
                                                            }
                                                        } else {
                                                            *(uint32_u *)&local_300[120] = *(uint32_u *)(*(uint64_u *)(v17->f0x20_64 + ((uint64_t)*(uint32_u *)&local_208[24] << 3)) + 4);
                                                        }
                                                        v19 = (struct s_143137ab0_45 *)v17->f0x18_64;
                                                        v20 = atomic_add32((uint64_t)&v17->f0x10_32, 0xffffffff);
                                                        if (v20 == 1) {
                                                            VCALL(v17, 0)(v17, 1);
                                                        }
                                                        if (v19 == NULL) {
                                                            v18 = *(uint32_u *)&local_300[120];
                                                        } else {
                                                            v21 = atomic_add32((uint64_t)&v19->f0x10_32, 0xffffffff);
                                                            if (v21 != 1) {
                                                                v18 = *(uint32_u *)&local_300[120];
                                                            } else {
                                                                VCALL(v19, 0)(v19, 1);
                                                                v18 = *(uint32_u *)&local_300[120];
                                                            }
                                                        }
                                                    } else {
                                                        sub_1403b4d70(v14, local_238);
                                                        v22 = *(uint32_u *)local_238;
                                                        *(uint32_u *)&local_300[120] = v22;
                                                        v18 = v22;
                                                    }
                                                L_b69:
                                                    if (v18 != 0) {
                                                        v23 = a5 + 4;
                                                        v24 = *(uint32_u *)v23;
                                                        *(uint32_u *)v23 = v24 + 1;
                                                        v25 = (uint64_t)v24 * 160;
                                                        v26 = *(v256_u *)&local_300[40];
                                                        v27 = *(v256_u *)&local_300[72];
                                                        v28 = *(uint64_u *)&local_368[64] + v25;
                                                        *(v256_u *)(v28 + 52) = *(v256_u *)&local_300[92];
                                                        *(v256_u *)(v28 + 32) = v27;
                                                        *(v256_u *)v28 = v26;
                                                        v29 = ((struct s_143137ab0_47 *)(*(ptr_u *)&local_300[128]));
                                                        *(ptr_u *)(v28 + 88) = v29;
                                                        if (v29 != NULL) {
                                                            v30 = atomic_add32((uint64_t)&v29->f0x10_32, 1);
                                                            v31 = (struct s_143137ab0_48 *)v29->f0x18_64;
                                                            if (v31 != NULL) {
                                                                v32 = atomic_add32((uint64_t)&v31->f0x10_32, 1);
                                                            }
                                                        }
                                                        v33 = v25 + *(uint64_u *)&local_368[64];
                                                        v34 = (void *)(v33 + 96);
                                                        ((struct class_146209118 *)((struct class_146209118 *)v34))->ctor_14();
                                                        *(uint32_u *)(v33 + 112) = 1;
                                                        *(v256_u *)(v33 + 120) = v256(0, 0, 0, 0);
                                                        *(ptr_u *)v34 = (void *)&g_14668c160;
                                                        sub_140f36790(((struct s_140f36790_0 *)(v34)), ((struct s_140f36790_1 *)(local_278)));
                                                        *(ptr_u *)v34 = (void *)&g_14668c160;
                                                    }
                                                }
                                            }
                                        }
                                    } else if (v12 == 3) {
                                        v35 = sub_144d9fa40(*(uint32_u *)(((char *)(v11)) + 156));
                                        if (v35 != 0) {
                                            v36 = (uint64_t)((uint32_t)*(uint8_t *)&g_1499a9fe8 << 1) * 3;
                                            v37 = (void *)(v35 + v36);
                                            v38 = *(uint8_t *)(((char *)(v37)) + 24);
                                            if (v38 != 30) {
                                                v39 = v38;
                                            } else {
                                                v40 = *(uint8_t *)(((char *)(v37)) + 25);
                                                if (v40 != 30) {
                                                    v39 = v40;
                                                } else {
                                                    v41 = *(uint8_t *)(((char *)(v37)) + 26);
                                                    if (v41 != 30) {
                                                        v39 = v41;
                                                    } else {
                                                        v42 = *(uint8_t *)(((char *)(v37)) + 27);
                                                        if (v42 != 30) {
                                                            v39 = v42;
                                                        } else {
                                                            v43 = *(uint8_t *)(((char *)(v37)) + 28);
                                                            if (v43 != 30) {
                                                                v39 = v43;
                                                            } else {
                                                                v44 = *(uint8_t *)(((char *)(v37)) + 29);
                                                                if (v44 == 30) goto L_b129;
                                                                v39 = v44;
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            v45 = ((struct s_14001a900_38 *)(*(ptr_u *)(v35 + ((uint64_t)v39 << 3) + 160)));
                                            if (v45 != NULL) {
                                                if ((uint32_t)sub_14046f420(((void *)(v45->f0x18_64))) != 0) {
                                                    v46 = *(uint64_u *)(*(uint64_u *)&local_30c[4] + 8);
                                                    if (v46 != 0) {
                                                        v47 = *(uint32_u *)v46;
                                                        *(ptr_u *)&local_368[80] = v2;
                                                        *(uint32_u *)&local_368[48] = (v46 & 0xffffffffffffff00) | 1;
                                                        *(uint32_u *)local_30c = v47;
                                                        *(uint32_u *)&local_368[60] = v47;
                                                        v48 = a1->f0x4a0_32;
                                                        if (__builtin_expect(!!(v48 == 0), 0)) {
                                                            v49 = (struct s_143137ab0_38 *)8;
                                                            v50 = ((struct s_143137ab0_39 *)(*(ptr_u *)&local_300[128]));
                                                        } else {
                                                            v51 = (void *)a1->f0x4a8_64;
                                                            v52 = v48 - 1;
                                                            v53 = (uint8_t)v47 & 0x7f;
                                                            v54 = v47 >> 7;
                                                            v55 = v47;
                                                            for (;;) {
                                                                v56 = v54 & v52;
                                                                v57 = ((char *)(v51)) + (uint64_t)v56 * 1040;
                                                                v58 = *(uint128_t *)v57;
                                                                v59 = movemask8x16(v_eq8x16(v58, v_shuffle8x16(v53, v53, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                                                if (v59 != 0) {
                                                                    v60 = ((char *)(v57)) + 16;
                                                                    v61 = (uint16_t)v59;
                                                                    do {
                                                                        v62 = ctz32(v61);
                                                                        if (*(uint32_u *)(((char *)(v60)) + (v62 << 6)) != v55) goto continue_143137dc8;
                                                                        v63 = (v56 << 4) | v62;
                                                                        v64 = (v62 & 0xf) << 6;
                                                                        v65 = v64 + ((uint64_t)v51 + (uint64_t)(v63 >> 4) * 1040);
                                                                        v66 = (struct s_143137ab0_49 *)(v65 + 16);
                                                                        v49 = (struct s_143137ab0_38 *)((v63 != -1 ? (uint64_t)v66 : 0) + 8);
                                                                        if (__builtin_expect(!!(v63 == -1), 1)) {
                                                                            v50 = ((struct s_143137ab0_39 *)(*(ptr_u *)&local_300[128]));
                                                                            goto L_b38;
                                                                        }
                                                                        v67 = *(uint32_u *)(v65 + 28);
                                                                        if (v67 != 0) {
                                                                            v68 = *(uint32_u *)*(uint64_u *)&local_368[80];
                                                                            v69 = (uint64_t)v67 << 4;
                                                                            do {
                                                                                if (v68 != v66->f0x10_32) goto continue_1431381ed;
                                                                                v50 = (struct s_143137ab0_39 *)v66->f0x18_64;
                                                                                v70 = ((struct s_143137ab0_52 *)(*(ptr_u *)&local_300[128]));
                                                                                if ((void *)v70 != v50) {
                                                                                    *(ptr_u *)&local_368[72] = v45;
                                                                                    if (v50 != NULL) {
                                                                                        v71 = atomic_add32((uint64_t)&v50->f0x10_32, 1);
                                                                                        v72 = (struct s_143137ab0_53 *)v50->f0x18_64;
                                                                                        if (v72 != NULL) {
                                                                                            v73 = atomic_add32((uint64_t)&v72->f0x10_32, 1);
                                                                                        }
                                                                                        v70 = ((struct s_143137ab0_52 *)(*(ptr_u *)&local_300[128]));
                                                                                    }
                                                                                    if (v70 != NULL) {
                                                                                        v74 = (struct s_143137ab0_54 *)v70->f0x18_64;
                                                                                        v75 = atomic_add32((uint64_t)&v70->f0x10_32, 0xffffffff);
                                                                                        if (v75 == 1) {
                                                                                            v76 = (void *)v70->f0x0_64;
                                                                                            *(ptr_u *)&local_368[48] = v49;
                                                                                            VTCALL(v76, 0)(v70, 1, v49, v64);
                                                                                            v49 = ((struct s_140005030_32 *)(*(ptr_u *)&local_368[48]));
                                                                                        }
                                                                                        if (v74 != NULL) {
                                                                                            v77 = atomic_add32((uint64_t)&v74->f0x10_32, 0xffffffff);
                                                                                            if (v77 == 1) {
                                                                                                VCALL(v74, 0)(v74, 1, v49);
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                    v45 = ((struct s_14001a900_38 *)(*(ptr_u *)&local_368[72]));
                                                                                    *(ptr_u *)&local_300[128] = v50;
                                                                                }
                                                                                *(uint32_u *)&local_368[48] = 0;
                                                                                goto L_b38;
                                                                            continue_1431381ed:
                                                                                v66 = ((struct s_143137ab0_49 *)(((char *)((void *)v66)) + 16));
                                                                                v69 = v69 - 16;
                                                                            } while (v69 != 0);
                                                                        }
                                                                        *(uint32_u *)&local_368[48] = 0;
                                                                        v50 = ((struct s_143137ab0_39 *)(*(ptr_u *)&local_300[128]));
                                                                        goto L_b38;
                                                                    continue_143137dc8:
                                                                        v78 = (v61 - 1) & v61;
                                                                        v61 = v78;
                                                                    } while (v61 != 0);
                                                                }
                                                                if (movemask8x16(v_select8x16(v58, v_neg8x16(v58), v58) & v_ne8x16(v58, 0)) != 0) break;
                                                                v54 = v56 + 1;
                                                                v55 = *(uint32_u *)&local_368[60];
                                                            }
                                                            v49 = (struct s_143137ab0_38 *)8;
                                                            v50 = ((struct s_143137ab0_39 *)(*(ptr_u *)&local_300[128]));
                                                        }
                                                    L_b38:
                                                        if (v50 == NULL) {
                                                            v79 = ((struct s_143137ab0_40 *)(*(ptr_u *)&local_30c[4]));
                                                            v80 = *(ptr_u *)&local_368[80];
                                                            *(ptr_u *)&local_368[72] = v45;
                                                            sub_143c4a3d0(local_238, ((struct class_1463cd830 *)(a1)), ((struct s_143c4a3d0_2 *)(v79->f0x8_64)), v80);
                                                            v81 = ((struct s_143137ab0_41 *)(*(ptr_u *)&local_300[128]));
                                                            *(uint64_u *)&local_300[128] = *(uint64_u *)local_238;
                                                            if (v81 != NULL) {
                                                                v82 = (struct s_143137ab0_42 *)v81->f0x18_64;
                                                                v83 = atomic_add32((uint64_t)&v81->f0x10_32, 0xffffffff);
                                                                if (v83 == 1) {
                                                                    VCALL(v81, 0)(v81, 1);
                                                                }
                                                                if (v82 != NULL) {
                                                                    v84 = atomic_add32((uint64_t)&v82->f0x10_32, 0xffffffff);
                                                                    if (v84 == 1) {
                                                                        VCALL(v82, 0)(v82, 1);
                                                                    }
                                                                }
                                                            }
                                                            if (*(uint8_t *)&local_368[48] != 0) {
                                                                v85 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_300[32]));
                                                                *(uint64_u *)local_238 = 3;
                                                                sub_143138a80(v85, ((struct s_1400155c0_1 *)(local_300)), local_30c);
                                                                if (*(uint8_t *)&local_300[16] != 1) {
                                                                    v86 = *(uint32_u *)&local_238[4];
                                                                    if (v86 != 0) {
                                                                        v87 = (uint64_t)v86 << 4;
                                                                        *(uint64_u *)&local_368[48] = v87;
                                                                        v88 = 0;
                                                                        do {
                                                                            v89 = ((struct s_143137ab0_50 *)(*(ptr_u *)(local_368 + v88 + 320)));
                                                                            if (v89 == NULL) goto continue_b88;
                                                                            v90 = (struct s_143137ab0_51 *)v89->f0x18_64;
                                                                            v91 = atomic_add32((uint64_t)&v89->f0x10_32, 0xffffffff);
                                                                            if (v91 == 1) {
                                                                                VCALL(v89, 0)(v89, 1);
                                                                                v87 = *(uint64_u *)&local_368[48];
                                                                            }
                                                                            if (v90 == NULL) goto continue_b88;
                                                                            v92 = atomic_add32((uint64_t)&v90->f0x10_32, 0xffffffff);
                                                                            if (v92 == 1) {
                                                                                VCALL(v90, 0)(v90, 1);
                                                                                v87 = *(uint64_u *)&local_368[48];
                                                                            }
                                                                        continue_b88:
                                                                            v88 = v88 + 16;
                                                                        } while (v87 != v88);
                                                                    }
                                                                } else {
                                                                    v93 = *(uint32_u *)&local_300[12];
                                                                    v94 = ((v93 & 0xf) << 6) + ((uint64_t)(v93 >> 4) * 1040 + *(uint64_u *)local_300);
                                                                    v95 = (void *)(v94 + 24);
                                                                    *(uint32_u *)(v94 + 16) = *(uint32_u *)&local_368[60];
                                                                    *(uint64_u *)v95 = 3;
                                                                    v96 = *(uint64_u *)local_238;
                                                                    if (__builtin_expect(!!((((uint32_t)v96 > 3) | ((uint32_t)(v96 >> 32) == 0)) != 0), 0)) {
                                                                        v97 = v96;
                                                                    } else {
                                                                        if ((uint32_t)(v96 >> 32) >= 4) {
                                                                            *(uint32_u *)v95 = (uint32_t)(v96 >> 32);
                                                                        }
                                                                        v98 = (uint64_t)(uint32_t)(v96 >> 32) << 4;
                                                                        v99 = (uint64_t)local_368 + v98 + 312;
                                                                        v100 = 0;
                                                                        do {
                                                                            v101 = (uint64_t)local_368 + v100;
                                                                            v102 = ((char *)(v95)) + v100;
                                                                            *(uint32_u *)(((char *)(v102)) + 8) = *(uint32_u *)(v101 + 312);
                                                                            v103 = v101 + 320;
                                                                            *(uint64_u *)(((char *)(v102)) + 16) = *(uint64_u *)v103;
                                                                            *(uint64_u *)v103 = 0;
                                                                            v100 = v100 + 16;
                                                                        } while (v101 + 328 != v99);
                                                                        *(ptr_u *)&local_300[24] = v95;
                                                                        *(uint64_u *)&local_368[48] = v98;
                                                                        v104 = 0;
                                                                        do {
                                                                            v105 = ((struct s_143137ab0_43 *)(*(ptr_u *)(local_368 + v104 + 320)));
                                                                            if (v105 == NULL) goto continue_b59;
                                                                            v106 = (struct s_143137ab0_44 *)v105->f0x18_64;
                                                                            v107 = atomic_add32((uint64_t)&v105->f0x10_32, 0xffffffff);
                                                                            if (v107 == 1) {
                                                                                VCALL(v105, 0)(v105, 1);
                                                                                v98 = *(uint64_u *)&local_368[48];
                                                                            }
                                                                            if (v106 == NULL) goto continue_b59;
                                                                            v108 = atomic_add32((uint64_t)&v106->f0x10_32, 0xffffffff);
                                                                            if (v108 == 1) {
                                                                                VCALL(v106, 0)(v106, 1);
                                                                                v98 = *(uint64_u *)&local_368[48];
                                                                            }
                                                                        continue_b59:
                                                                            v104 = v104 + 16;
                                                                        } while (v98 != v104);
                                                                        v97 = *(uint64_u *)local_238;
                                                                        v95 = *(ptr_u *)&local_300[24];
                                                                    }
                                                                    *(uint64_u *)v95 = v97;
                                                                }
                                                                v109 = a1->f0x4a0_32;
                                                                v110 = (void *)a1->f0x4a8_64;
                                                                if (v109 == 0) {
                                                                    v111 = 0xffffffff;
                                                                } else {
                                                                    v112 = *(uint32_u *)&local_368[60];
                                                                    v113 = v109 - 1;
                                                                    v114 = (uint8_t)v112 & 0x7f;
                                                                    v115 = v112 >> 7;
                                                                    for (;;) {
                                                                        v116 = v115 & v113;
                                                                        v117 = ((char *)(v110)) + (uint64_t)v116 * 1040;
                                                                        v118 = *(uint128_t *)v117;
                                                                        v119 = movemask8x16(v_eq8x16(v118, v_shuffle8x16(v114, v114, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                                                        if (v119 != 0) {
                                                                            v120 = ((char *)(v117)) + 16;
                                                                            v121 = (uint16_t)v119;
                                                                            do {
                                                                                v122 = ctz32(v121);
                                                                                if (*(uint32_u *)(((char *)(v120)) + (v122 << 6)) == *(uint32_u *)&local_368[60]) {
                                                                                    v111 = v122 | (v116 << 4);
                                                                                    goto break_b111;
                                                                                }
                                                                                v123 = (v121 - 1) & v121;
                                                                                v121 = v123;
                                                                            } while (v121 != 0);
                                                                        }
                                                                        if (movemask8x16(v_select8x16(v118, v_neg8x16(v118), v118) & v_ne8x16(v118, 0)) != 0) {
                                                                            v111 = 0xffffffff;
                                                                            break;
                                                                        }
                                                                        v115 = v116 + 1;
                                                                    }
                                                                }
                                                            break_b111:
                                                                v124 = v111 == -1;
                                                                v49 = (struct s_143137ab0_38 *)(v124 ? 0 : (v124 ? 0 : ((v111 & 0xf) << 6) + ((uint64_t)v110 + (uint64_t)(v111 >> 4) * 1040) + 16) + 8);
                                                            }
                                                            v125 = ((struct s_143137ab0_55 *)(*(ptr_u *)&local_300[128]));
                                                            v45 = ((struct s_14001a900_38 *)(*(ptr_u *)&local_368[72]));
                                                            if (((v49 == NULL) | (v125 == NULL)) == 0) {
                                                                if (v49->f0x4_32 >= v49->f0x0_32) goto L_b118;
                                                                v126 = *(uint32_u *)*(uint64_u *)&local_368[80];
                                                                v127 = atomic_add32((uint64_t)&v125->f0x10_32, 1);
                                                                v128 = (struct s_143137ab0_56 *)v125->f0x18_64;
                                                                if (v128 != NULL) {
                                                                    v129 = atomic_add32((uint64_t)&v128->f0x10_32, 1);
                                                                }
                                                                v130 = v49->f0x4_32;
                                                                v49->f0x4_32 = v130 + 1;
                                                                v131 = ((char *)((void *)v49)) + ((uint64_t)v130 << 4);
                                                                *(uint32_u *)(((char *)(v131)) + 8) = v126;
                                                                *(ptr_u *)(((char *)(v131)) + 16) = v125;
                                                                v125 = ((struct s_143137ab0_55 *)(*(ptr_u *)&local_300[128]));
                                                            }
                                                            if (v125 == NULL) goto L_b129;
                                                        }
                                                    L_b118:
                                                        ((struct class_146209118 *)((struct class_146209118 *)local_238))->ctor_14();
                                                        *(uint32_u *)&local_238[16] = 1;
                                                        *(uint64_u *)&local_238[24] = 0;
                                                        *(ptr_u *)local_238 = (void *)&g_14669d5a8;
                                                        *(uint64_u *)&local_238[32] = 2;
                                                        *(uint32_u *)&local_208[52] = 0;
                                                        *(uint32_u *)&local_208[40] = 0;
                                                        *(uint32_u *)&local_208[48] = 2;
                                                        *(uint128_u *)&local_208[24] = 0;
                                                        *(uint64_u *)&local_208[80] = 2;
                                                        *(uint64_u *)&local_208[160] = 0x39a7c5ac3ea3d70a;
                                                        *(uint8_t *)&local_208[168] = 0;
                                                        *(ptr_u *)&local_208[192] = local_138;
                                                        *(uint64_u *)&local_208[176] = 2;
                                                        sub_1414d3680(((struct s_1414d3680_0 *)(local_300)), ((struct s_140052c00_37 *)(((uint64_t (*)(FD_ANYARGS))sub_14175b490)(v45->f0x18_64, 0, local_208))), 0.0f);
                                                        v132 = *(uint32_u *)&local_238[36];
                                                        *(uint32_u *)&local_238[36] = v132 + 1;
                                                        v133 = ((struct s_140034e90_1 *)(*(ptr_u *)local_300));
                                                        v134 = (uint64_t)&local_238[40] + ((uint64_t)v132 << 4);
                                                        *(ptr_u *)v134 = v133;
                                                        if (v133 != NULL) {
                                                            v135 = atomic_add32((uint64_t)&v133->f0x30_32, 1);
                                                        }
                                                        *(uint32_u *)(v134 + 8) = *(uint32_u *)&local_300[8];
                                                        sub_1414d36a0(v133);
                                                        ((struct class_14668c160 *)((struct class_14668c160 *)local_278))->vf2(((struct s_140f369f0_1 *)(*(uint64_u *)(*(uint64_u *)&local_300[128] + 32) + 8)), 1, 1);
                                                        sub_140efa960(*(uint64_u *)&local_278[32], ((struct s_1402e0eb0_32 *)(*(uint64_u *)&local_278[40])), ((struct s_140efaa80_0 *)(local_238)));
                                                        v136 = a5 + 4;
                                                        v137 = *(uint32_u *)v136;
                                                        *(uint32_u *)v136 = v137 + 1;
                                                        v138 = (uint64_t)v137 * 160;
                                                        v139 = *(v256_u *)&local_300[40];
                                                        v140 = *(v256_u *)&local_300[72];
                                                        v141 = *(uint64_u *)&local_368[64] + v138;
                                                        *(v256_u *)(v141 + 52) = *(v256_u *)&local_300[92];
                                                        *(v256_u *)(v141 + 32) = v140;
                                                        *(v256_u *)v141 = v139;
                                                        v142 = ((struct s_143137ab0_60 *)(*(ptr_u *)&local_300[128]));
                                                        *(ptr_u *)(v141 + 88) = v142;
                                                        if (v142 != NULL) {
                                                            v143 = atomic_add32((uint64_t)&v142->f0x10_32, 1);
                                                            v144 = (struct s_143137ab0_61 *)v142->f0x18_64;
                                                            if (v144 != NULL) {
                                                                v145 = atomic_add32((uint64_t)&v144->f0x10_32, 1);
                                                            }
                                                        }
                                                        v146 = v138 + *(uint64_u *)&local_368[64];
                                                        v147 = (void *)(v146 + 96);
                                                        ((struct class_146209118 *)((struct class_146209118 *)v147))->ctor_14();
                                                        *(uint32_u *)(v146 + 112) = 1;
                                                        *(v256_u *)(v146 + 120) = v256(0, 0, 0, 0);
                                                        *(ptr_u *)v147 = (void *)&g_14668c160;
                                                        sub_140f36790(((struct s_140f36790_0 *)(v147)), ((struct s_140f36790_1 *)(local_278)));
                                                        *(ptr_u *)v147 = (void *)&g_14668c160;
                                                        *(ptr_u *)local_238 = (void *)&g_14669d5a8;
                                                        v148 = *(uint64_u *)&local_208[192];
                                                        *(uint32_u *)&local_208[180] = 0;
                                                        if (((v148 == 0) | ((uint64_t)local_138 == v148)) == 0) {
                                                            sub_144d9c130(v148);
                                                        }
                                                        *(uint32_u *)&local_208[176] = 2;
                                                        *(uint64_u *)&local_208[192] = 0;
                                                        *(uint64_u *)&local_208[80] = 2;
                                                        *(uint64_u *)&local_208[48] = 2;
                                                        v149 = *(uint32_u *)&local_238[36];
                                                        if (v149 != 0) {
                                                            v150 = (uint64_t)v149 << 4;
                                                            v151 = 0;
                                                            do {
                                                                sub_1414d36a0(((struct s_140034e90_1 *)(*(uint64_u *)(local_368 + v151 + 344))));
                                                                v151 = v151 + 16;
                                                            } while (v150 != v151);
                                                        }
                                                        *(uint64_u *)&local_238[32] = 2;
                                                        *(ptr_u *)local_238 = (void *)&g_146209118;
                                                        sub_144faf870(((struct class_146209118 *)(local_238)));
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    L_b129:
        *(ptr_u *)local_278 = (void *)&g_14668c160;
        ((struct class_14668c160 *)((struct class_14668c160 *)local_278))->vf3();
        *(ptr_u *)local_278 = (void *)&g_14669e9b0;
        v152 = ((struct s_143137ab0_62 *)(*(ptr_u *)&local_278[40]));
        if (v152 != NULL) {
            v153 = (struct s_143137ab0_63 *)v152->f0x18_64;
            v154 = atomic_add32((uint64_t)&v152->f0x10_32, 0xffffffff);
            if (v154 == 1) {
                VCALL(v152, 0)(v152, 1);
            }
            if (v153 != NULL) {
                v155 = atomic_add32((uint64_t)&v153->f0x10_32, 0xffffffff);
                if (v155 == 1) {
                    VCALL(v153, 0)(v153, 1);
                }
            }
        }
        *(ptr_u *)local_278 = (void *)&g_146209118;
        sub_144faf870(((struct class_146209118 *)(local_278)));
        v156 = ((struct s_143137ab0_64 *)(*(ptr_u *)&local_300[128]));
        if (v156 == NULL) goto continue_b141;
        v157 = (struct s_143137ab0_65 *)v156->f0x18_64;
        v158 = atomic_add32((uint64_t)&v156->f0x10_32, 0xffffffff);
        if (v158 == 1) {
            VCALL(v156, 0)(v156, 1);
        }
        if (v157 == NULL) goto continue_b141;
        v159 = atomic_add32((uint64_t)&v157->f0x10_32, 0xffffffff);
        if (v159 == 1) {
            VCALL(v157, 0)(v157, 1);
        }
    continue_b141:
        a4 = ((char *)(a4)) + 32;
    } while ((uint64_t)a4 != v1);
    return *(uint32_u *)(a5 + 4) != 0;
}

void sub_1431387d0(struct s_1431387d0_0 *a1)
{
    uint32_t v1, v10, v11, v14, v15;
    void *v2, *v5, *v6, *v7;
    uint64_t v3, v4;
    struct s_1431387d0_32 *v8;
    struct s_1431387d0_35 *v9;
    struct s_1431387d0_33 *v12;
    struct s_1431387d0_34 *v13;
    uint64_t local_48;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        a1->f0x0_64 = 3;
        return;
    }
    v2 = ((char *)((void *)a1)) + 112;
    v3 = ((uint64_t)v1 << 5) + ((uint64_t)v1 << 7);
    v4 = 0;
    do {
        v5 = ((char *)(v2)) + v4;
        v6 = ((char *)((void *)a1)) + v4;
        v7 = ((char *)(v6)) + 112;
        *(ptr_u *)v7 = (void *)&g_14668c160;
        ((struct class_14668c160 *)((struct class_14668c160 *)v5))->vf3();
        *(ptr_u *)v7 = (void *)&g_14669e9b0;
        v8 = ((struct s_1431387d0_32 *)(*(ptr_u *)(((char *)(v6)) + 152)));
        if (__builtin_expect(!!(v8 != NULL), 0)) {
            v9 = (struct s_1431387d0_35 *)v8->f0x18_64;
            local_48 = (uint64_t)v9;
            v10 = atomic_add32((uint64_t)&v8->f0x10_32, 0xffffffff);
            if (__builtin_expect(!!(v10 == 1), 1)) {
                VCALL(v8, 0)(v8, 1);
            }
            if (v9 != NULL) {
                v11 = atomic_add32((uint64_t)&v9->f0x10_32, 0xffffffff);
                if (v11 == 1) {
                    VCALL(v9, 0)(v9, 1);
                }
            }
        }
        *(ptr_u *)v7 = (void *)&g_146209118;
        sub_144faf870(((struct class_146209118 *)(v5)));
        v12 = ((struct s_1431387d0_33 *)(*(ptr_u *)(((char *)(v6)) + 104)));
        if (v12 == NULL) goto continue_b9;
        v13 = (struct s_1431387d0_34 *)v12->f0x18_64;
        v14 = atomic_add32((uint64_t)&v12->f0x10_32, 0xffffffff);
        if (v14 == 1) {
            VCALL(v12, 0)(v12, 1);
        }
        if (v13 == NULL) goto continue_b9;
        v15 = atomic_add32((uint64_t)&v13->f0x10_32, 0xffffffff);
        if (v15 == 1) {
            VCALL(v13, 0)(v13, 1);
        }
    continue_b9:
        v4 = v4 + 160;
    } while (v3 != v4);
    a1->f0x0_64 = 3;
    return;
}

void *sub_1431388e0(struct s_1431388e0_0 *a1, uint32_t a2)
{
    struct s_1431388e0_32 *v1;
    struct s_1431388e0_33 *v2;
    struct s_1431388e0_34 *v3;
    uint32_t v4, v6, v8, v10, v11, v14, v16, v18, v19, v20, v21, v23, v24, v27, v29, v30;
    void *v5, *v12, *v15, *v25, *v28;
    bool v7;
    uint128_t v9, v13, v22, v26;
    uint64_t v17;

    v1 = (struct s_1431388e0_32 *)a1->f0x18_64;
    if (v1 != NULL) {
        v2 = (struct s_1431388e0_33 *)v1->f0x8_64;
        if (v2 == NULL || (v2->f0x148_32 >= 18 && (v2->f0x158_8 & 1) == 0)) {
            v3 = (struct s_1431388e0_34 *)a1->f0x8_64;
            if (v3->f0x3c_32 != 0) goto L_b14;
        }
        v4 = a1->f0x88_32;
        if (v4 == 0) {
            v5 = (void *)a1->f0x90_64;
            v6 = 0xffffffff;
            v7 = v6 == -1;
            return (void *)(v7 ? 0 : (v7 ? 0 : (uint64_t)(v6 & 0xf) * 352 + ((uint64_t)(v6 >> 4) * 5648 + (uint64_t)v5) + 16) + 8);
        }
        v5 = (void *)a1->f0x90_64;
        v8 = v4 - 1;
        v9 = (uint8_t)a2 & 0x7f;
        v10 = a2 >> 7;
        for (;;) {
            v11 = v10 & v8;
            v12 = ((char *)(v5)) + (uint64_t)v11 * 5648;
            v13 = *(uint128_t *)v12;
            v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v14 != 0) {
                v15 = ((char *)(v12)) + 16;
                v16 = (uint16_t)v14;
                do {
                    v17 = ctz32(v16);
                    if (*(uint32_u *)(((char *)(v15)) + v17 * 352) == a2) {
                        v18 = v11;
                        v6 = (uint32_t)v17 | (v18 << 4);
                        v7 = v6 == -1;
                        return (void *)(v7 ? 0 : (v7 ? 0 : (uint64_t)(v6 & 0xf) * 352 + ((uint64_t)(v6 >> 4) * 5648 + (uint64_t)v5) + 16) + 8);
                    }
                    v19 = (v16 - 1) & v16;
                    v16 = v19;
                } while (v16 != 0);
            }
            if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) {
                v6 = 0xffffffff;
                v7 = v6 == -1;
                return (void *)(v7 ? 0 : (v7 ? 0 : (uint64_t)(v6 & 0xf) * 352 + ((uint64_t)(v6 >> 4) * 5648 + (uint64_t)v5) + 16) + 8);
            }
            v10 = v11 + 1;
        }
    }
    v3 = (struct s_1431388e0_34 *)a1->f0x8_64;
L_b14:
    v20 = v3->f0x38_32;
    if (v20 == 0) {
        v5 = (void *)v3->f0x40_64;
        v6 = 0xffffffff;
        v7 = v6 == -1;
        return (void *)(v7 ? 0 : (v7 ? 0 : (uint64_t)(v6 & 0xf) * 352 + ((uint64_t)(v6 >> 4) * 5648 + (uint64_t)v5) + 16) + 8);
    }
    v5 = (void *)v3->f0x40_64;
    v21 = v20 - 1;
    v22 = (uint8_t)a2 & 0x7f;
    v23 = a2 >> 7;
    for (;;) {
        v24 = v23 & v21;
        v25 = ((char *)(v5)) + (uint64_t)v24 * 5648;
        v26 = *(uint128_t *)v25;
        v27 = movemask8x16(v_eq8x16(v26, v_shuffle8x16(v22, v22, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v27 != 0) {
            v28 = ((char *)(v25)) + 16;
            v29 = (uint16_t)v27;
            do {
                v17 = ctz32(v29);
                if (*(uint32_u *)(((char *)(v28)) + v17 * 352) == a2) {
                    v18 = v24;
                    v6 = (uint32_t)v17 | (v18 << 4);
                    v7 = v6 == -1;
                    return (void *)(v7 ? 0 : (v7 ? 0 : (uint64_t)(v6 & 0xf) * 352 + ((uint64_t)(v6 >> 4) * 5648 + (uint64_t)v5) + 16) + 8);
                }
                v30 = (v29 - 1) & v29;
                v29 = v30;
            } while (v29 != 0);
        }
        if (movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0)) != 0) {
            v6 = 0xffffffff;
            v7 = v6 == -1;
            return (void *)(v7 ? 0 : (v7 ? 0 : (uint64_t)(v6 & 0xf) * 352 + ((uint64_t)(v6 >> 4) * 5648 + (uint64_t)v5) + 16) + 8);
        }
        v23 = v24 + 1;
    }
}

int32_t sub_143138a80(struct s_143138a80_0 *a1, struct s_143138a80_1 *a2, void *a3)
{
    uint32_t v1, v3, v4, v5, v6, v8, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v26, v27, v28, v47, v50, v52, v58, v59, v75, v76;
    void *v2, *v9, *v12, *v25, *v39, *v40, *v41, *v42, *v44, *v45, *v46, *v48, *v49, *v54, *v56, *v61,
        *v62, *v69, *v70, *v71;
    uint8_t v7, v51;
    uint128_t v10, v57;
    uint64_t v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v43, v53, v55, v60, v63, v64, v65, v66,
        v67, v68, v72;
    struct s_143138a80_32 *v73;
    struct s_143138a80_33 *v74;
    uint32_t local_bc;

    for (;;) {
        v1 = a1->f0x0_32;
        v2 = (void *)a1->f0x8_64;
        if (__builtin_expect(!!(v1 == 0), 1)) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = v1 - 1;
            v6 = *(uint32_u *)a3;
            v7 = (uint8_t)v6 & 0x7f;
            v8 = (v6 >> 7) & v5;
            for (;;) {
                v9 = ((char *)(v2)) + (uint64_t)v8 * 1040;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = ((char *)(v9)) + 16;
                    v13 = (uint16_t)v11;
                    do {
                        v14 = ctz32(v13);
                        if (*(uint32_u *)(((char *)(v12)) + (v14 << 6)) != v6) goto continue_143138b36;
                        v15 = v1 << 4;
                        v16 = v14 | (v8 << 4);
                        if (v16 == v15) {
                            v17 = v15;
                        } else {
                            v18 = v16;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v18 >> 4) * 1040 + (v18 & 0xf)))) {
                                    v17 = v18;
                                    goto L_b44;
                                }
                                v19 = v18 + 1;
                                v18 = v19;
                            } while (v15 != v18);
                            v17 = v15;
                        }
                    L_b44:
                        a2->f0x8_32 = v15;
                        a2->f0xc_32 = v17;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v2;
                        return v17;
                    continue_143138b36:
                        v20 = (v13 - 1) & v13;
                        v13 = v20;
                    } while (v13 != 0);
                }
                v21 = movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0));
                if (v21 != 0) break;
                v8 = (v8 + 1) & v5;
            }
            v22 = a1->f0x4_32;
            if (v22 != v1 * 1392 / 100) {
                v23 = ctz32(v21);
                *(uint8_t *)(((char *)(v9)) + v23) = v7;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v24 = (v8 << 4) | v23;
                v26 = a1->f0x0_32 << 4;
                v25 = (void *)a1->f0x8_64;
                if (v24 == v26) {
                    v17 = v24;
                } else {
                    v17 = v24;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v25)) + (uint64_t)(v17 >> 4) * 1040 + (v17 & 0xf)))) break;
                        v27 = v17 + 1;
                        if (v26 == v27) {
                            v17 = v26;
                            break;
                        }
                        v17 = v27;
                    }
                }
                a2->f0x0_64 = (uint64_t)v25;
                a2->f0x8_32 = v26;
                a2->f0xc_32 = v17;
                a2->f0x10_8 = 1;
                break;
            }
            v3 = v22;
            v4 = v1;
        }
        v28 = v3 << 1;
        v29 = mulhi_u64((uint64_t)(v28 < 17 ? 16 : v28) * 100 + 86, 0x2f149902f149903) - 1;
        v30 = (v29 >> 1) | v29;
        v31 = (v30 >> 2) | v30;
        v32 = (v31 >> 4) | v31;
        v33 = (v32 >> 8) | v32;
        v34 = ((v33 >> 16) | v33) + 1;
        v35 = (v34 >> 4) * 1040;
        v36 = sub_144d9c140(16, v35);
        a1->f0x8_64 = v36;
        a1->f0x0_32 = (uint32_t)(v34 >> 4);
        v37 = 0;
        do {
            *(uint64_u *)(v36 + v37) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v36 + v37))) + 8) = 0x8080808080808080;
            v37 = v37 + 1040;
        } while (v35 != v37);
        if (v4 != 0) {
            v38 = (uint64_t)v4 * 1040 + (uint64_t)v2;
            v39 = v2;
            v40 = ((char *)(v2)) + 40;
            v41 = ((char *)(v2)) + 32;
            do {
                v42 = ((char *)(v39)) + 16;
                v43 = 0;
                v44 = v41;
                v45 = v40;
                do {
                    v46 = ((char *)(v39)) + v43;
                    if (sub_overflow_s8(0, *(uint8_t *)v46)) goto continue_b34;
                    v47 = a1->f0x0_32;
                    v48 = ((char *)(v42)) + (v43 << 6);
                    v49 = ((char *)(v48)) + 8;
                    v50 = *(uint32_u *)v48;
                    v51 = (uint8_t)v50 & 0x7f;
                    local_bc = ((uint64_t)v50 & 0xffffffffffffff00) | v51;
                    v52 = (v47 - 1) & (v50 >> 7);
                    v53 = v47;
                    do {
                        v54 = (void *)a1->f0x8_64;
                        v55 = (uint64_t)v52 * 1040;
                        v56 = ((char *)(v54)) + v55;
                        v57 = *(uint128_t *)v56;
                        v58 = movemask8x16(v_select8x16(v57, v_neg8x16(v57), v57) & v_ne8x16(v57, 0));
                        if (v58 == 0) goto continue_b33;
                        v59 = ctz32(v58);
                        *(uint8_t *)(((char *)(v56)) + v59) = v51;
                        v60 = v59 << 6;
                        v61 = ((char *)(v56)) + v60;
                        *(uint32_u *)(((char *)(v61)) + 16) = *(uint32_u *)v48;
                        v62 = ((char *)(v61)) + 24;
                        *(uint64_u *)v62 = 3;
                        v63 = *(uint64_u *)v49;
                        if (__builtin_expect(!!((((uint32_t)v63 > 3) | ((uint32_t)(v63 >> 32) == 0)) != 0), 0)) {
                            v64 = v63;
                        } else {
                            if ((uint32_t)(v63 >> 32) >= 4) {
                                *(uint32_u *)v62 = (uint32_t)(v63 >> 32);
                            }
                            v65 = (uint64_t)(uint32_t)(v63 >> 32) << 4;
                            v66 = (uint64_t)v54 + (v55 + v60) + 40;
                            v67 = (uint64_t)v49 + v65 + 8;
                            v68 = 0;
                            do {
                                v69 = ((char *)(v44)) + v68;
                                v70 = (void *)(v66 + v68);
                                *(uint32_u *)(((char *)(v70)) - 8) = *(uint32_u *)v69;
                                v71 = ((char *)(v69)) + 8;
                                *(uint64_u *)v70 = *(uint64_u *)v71;
                                *(uint64_u *)v71 = 0;
                                v68 = v68 + 16;
                            } while ((uint64_t)v69 + 16 != v67);
                            v72 = 0;
                            do {
                                v73 = ((struct s_143138a80_32 *)(*(ptr_u *)(((char *)(v45)) + v72)));
                                if (v73 == NULL) goto continue_b30;
                                v74 = (struct s_143138a80_33 *)v73->f0x18_64;
                                v75 = atomic_add32((uint64_t)&v73->f0x10_32, 0xffffffff);
                                if (v75 == 1) {
                                    VCALL(v73, 0)(v73, 1);
                                }
                                if (v74 == NULL) goto continue_b30;
                                v76 = atomic_add32((uint64_t)&v74->f0x10_32, 0xffffffff);
                                if (v76 == 1) {
                                    VCALL(v74, 0)(v74, 1);
                                }
                            continue_b30:
                                v72 = v72 + 16;
                            } while (v65 != v72);
                            v64 = *(uint64_u *)v49;
                        }
                        *(uint64_u *)v62 = v64;
                        *(uint8_t *)v46 = 128;
                        *(uint64_u *)v49 = 3;
                        v53 = a1->f0x0_32;
                    continue_b33:
                        v52 = (uint32_t)(v53 - 1) & (v52 + 1);
                    } while ((uint16_t)v58 == 0);
                continue_b34:
                    v43 = v43 + 1;
                    v44 = ((char *)(v44)) + 64;
                    v45 = ((char *)(v45)) + 64;
                } while (v43 != 16);
                v39 = ((char *)(v39)) + 1040;
                v40 = ((char *)(v40)) + 1040;
                v41 = ((char *)(v41)) + 1040;
            } while ((uint64_t)v39 != v38);
        }
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    return v17;
}

void *sub_143138f20(uint32_t a1)
{
    void *v1, *v4, *v8;
    struct s_143138f20_32 *v2;
    float v3, v6;
    uint64_t v5, v7;
    uint8_t v9, v10, v11, v12, v13, v14, v15;
    struct s_1451470c0_0 *v16;
    struct s_143138f20_33 *v17;
    uint64_t local_88;
    uint64_t local_80;
    uint8_t local_78[20];
    uint64_t local_60;

    local_88 = 0;
    v1 = (void *)sub_144d9fa40(a1);
    if (v1 == NULL) {
        return NULL;
    }
    sub_145147110(v1, &local_60);
    v2 = ((struct s_143138f20_32 *)(*(ptr_u *)local_60));
    if (v2 != NULL) {
        v3 = 0.0f;
        v4 = NULL;
        do {
            *(uint64_u *)local_78 = 0;
            *(uint64_u *)&local_78[8] = 0x8000000000000000;
            *(uint32_u *)&local_78[16] = 0x3f800000;
            local_80 = 0;
            sub_14523e420(((struct s_14003bdc0_0 *)(((char *)((void *)v2)) + (uint64_t)v2->f0x78_32 * 48 + 128)), 0xe2623a6, &local_80, ((struct s_140003340_34 *)(local_78)));
            v5 = local_80;
            if (v5 == 0) goto continue_b6;
            v6 = *(float_u *)&local_78[16];
            if (v6 > v3) {
                local_88 = v5;
                v3 = v6;
                v4 = (void *)v5;
            }
        continue_b6:
            v2 = (struct s_143138f20_32 *)v2->f0x210_64;
        } while (v2 != NULL);
        if (v4 != NULL) {
            return v4;
        }
    }
    v7 = (uint64_t)((uint32_t)*(uint8_t *)&g_14ab83b48 << 1) * 3;
    v8 = ((char *)(v1)) + v7;
    v9 = *(uint8_t *)(((char *)(v8)) + 24);
    if (v9 != 30) {
        v10 = v9;
    } else {
        v11 = *(uint8_t *)(((char *)(v8)) + 25);
        if (v11 != 30) {
            v10 = v11;
        } else {
            v12 = *(uint8_t *)(((char *)(v8)) + 26);
            if (v12 != 30) {
                v10 = v12;
            } else {
                v13 = *(uint8_t *)(((char *)(v8)) + 27);
                if (v13 != 30) {
                    v10 = v13;
                } else {
                    v14 = *(uint8_t *)(((char *)(v8)) + 28);
                    if (v14 != 30) {
                        v10 = v14;
                    } else {
                        v15 = *(uint8_t *)(((char *)(v8)) + 29);
                        if (v15 == 30) {
                            return NULL;
                        }
                        v10 = v15;
                    }
                }
            }
        }
    }
    v16 = ((struct s_140003730_35 *)(*(ptr_u *)(((char *)(v1)) + ((uint64_t)v10 << 3) + 160)));
    if (v16 != NULL) {
        sub_1451470c0(v16, 0xe2623a6, &local_88);
        v4 = (void *)local_88;
        if (v4 != NULL) {
            return v4;
        }
        v17 = (struct s_143138f20_33 *)sub_144f124c0(v1, 0);
        if (v17 == NULL) {
            return NULL;
        }
        *(uint64_u *)local_78 = 0;
        sub_145147090(((struct s_14003bdc0_0 *)(((char *)((void *)v17)) + (uint64_t)v17->f0x78_32 * 48 + 128)), 0xe2623a6, local_78);
        return *(ptr_u *)local_78;
    }
    return NULL;
}

int8_t sub_1431390d0(struct s_140240750_0 *a1, uint32_t a2, void *a3, struct s_1431390d0_3 *a4)
{
    uint64_t v1, v3, v4, v21, v29;
    void *v2, *v25, *v26, *v34, *v39;
    struct s_1431390d0_32 *v5;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v27, v30;
    uint32_t v20, v23, v24, v31, v36, v38, v42, v43, v46, v47;
    struct s_1431390d0_33 *v22;
    v256_t v28, v32, v33;
    struct s_1431390d0_34 *v35;
    struct s_1431390d0_35 *v37;
    struct s_1431390d0_36 *v40;
    struct s_1431390d0_37 *v41;
    struct s_1431390d0_38 *v44;
    struct s_1431390d0_39 *v45;
    uint64_t local_170;
    uint8_t local_168[96];
    uint8_t local_108[56];
    uint8_t local_c8[48];

    if (a2 == 0) {
        return a4->f0x4_32 != 0;
    }
    v1 = a2;
    v2 = ((char *)((void *)a4)) + 16;
    v3 = (uint64_t)a3 + 40;
    v4 = (v1 << 4) + (v1 << 5);
    do {
        *(uint64_u *)local_168 = 0x3f80000000000000;
        *(uint32_u *)&local_168[80] = 0;
        *(uint64_u *)&local_168[88] = 0;
        ((struct class_146209118 *)((struct class_146209118 *)local_108))->ctor_14();
        *(uint32_u *)&local_108[16] = 1;
        *(v256_u *)&local_108[24] = v256(0, 0, 0, 0);
        *(ptr_u *)local_108 = (void *)&g_14668c160;
        *(uint32_u *)local_168 = *(uint32_u *)(v3 - 24);
        sub_140240750(a1, &local_170, *(uint32_u *)(*(uint32_u *)v3 == 0 ? (uint64_t)local_168 : v3), 1, 0);
        v5 = (struct s_1431390d0_32 *)local_170;
        if (v5 != NULL) {
            *(uint32_u *)&local_168[4] = *(uint32_u *)(v3 - 16);
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 18))(v5)   == 0) {
                if (((uint32_t (*)(FD_ANYARGS))VCALL(v5, 6))(v5)   != 24) goto L_b16;
                sub_1403839b0(v5, local_c8, 0, 0);
                v6 = *(uint128_t *)local_c8;
                v7 = *(uint32_u *)&local_c8[12];
                v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
                v9 = *(uint128_t *)&local_c8[32];
                v10 = *(uint128_t *)&local_c8[16];
                v11 = v_fadd32x4(v6, v6);
                v12 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
                v13 = v_shuffle32x4(v6, v6, 2, 0, 5, 7);
                v14 = v_shuffle32x4(v11, v11, 1, 2, 4, 7);
                v15 = v_shuffle32x4(v11, v11, 2, 0, 5, 7);
                v16 = v_fmuladd32x4(v13, v11, v_fmul32x4(v14, v8));
                v17 = v_fmuladd32x4(v_fneg32x4(v8), v15, v_fmul32x4(v12, v11));
                v18 = v_fmuladd32x4(v_fneg32x4(v15), v13, v_fneg32x4(v_fmuladd32x4(v12, v14, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                *(uint128_t *)&local_168[16] = v_fmul32x4(v_shuffle32x4(v17, v_shuffle32x4(v18, v16, 0, 5, 2, 3), 4, 5, 2, 3), v9);
                *(uint128_t *)&local_168[32] = v_fmul32x4(v_shuffle32x4(v16, v_shuffle32x4(v17, v18, 0, 5, 2, 3), 4, 5, 2, 3), v9);
                *(uint128_t *)&local_168[48] = v_fmul32x4(v_shuffle32x4(v18, v_shuffle32x4(v16, v17, 0, 5, 2, 3), 4, 5, 2, 3), v9);
                v19 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v10, v10, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                *(uint128_t *)&local_168[64] = v_fmuladd32x4(v_shuffle64x2(v19, v19, 1, 3), 0x4200000042000000, v10);
            } else {
                v20 = v5->f0x110_32;
                v21 = (uint64_t)v20 & 0x1ffff;
                if (v21 == 0x1ffff) goto L_b16;
                v22 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v20 >> 17) & 0x1f) << 3))));
                if (v22 == NULL) goto L_b16;
                v23 = *(uint32_u *)(v22->f0x28_64 + (v21 << 2));
                if (((v23 >> 17) & 0x3ff) != v20 >> 22) goto L_b16;
                v24 = v22->f0x30_32;
                if ((v23 & v24) != v24) goto L_b16;
                v25 = (void *)v22->f0x0_64;
                if (v25 == NULL) goto L_b16;
                v26 = ((char *)(v25)) + (uint32_t)v21 * v22->f0x8_32;
                v27 = *(uint128_t *)(((char *)(v26)) + 112);
                v28 = *(v256_u *)(((char *)(v26)) + 64);
                *(uint64_u *)&local_168[48] = *(uint64_u *)(((char *)(v26)) + 96);
                v29 = *(uint64_u *)(((char *)(v26)) + 104);
                *(v256_u *)&local_168[16] = v28;
                *(uint64_u *)&local_168[56] = v29;
                v30 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v27, v27, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                *(uint128_t *)&local_168[64] = v_fmuladd32x4(v_shuffle64x2(v30, v30, 1, 3), 0x4200000042000000, v27);
            }
            v31 = a4->f0x4_32;
            a4->f0x4_32 = v31 + 1;
            v32 = *(v256_u *)local_168;
            v33 = *(v256_u *)&local_168[32];
            v34 = ((char *)(v2)) + (uint64_t)v31 * 160;
            *(v256_u *)(((char *)(v34)) + 52) = *(v256_u *)&local_168[52];
            *(v256_u *)(((char *)(v34)) + 32) = v33;
            *(v256_u *)v34 = v32;
            v35 = ((struct s_1431390d0_34 *)(*(ptr_u *)&local_168[88]));
            *(ptr_u *)(((char *)(v34)) + 88) = v35;
            if (v35 != NULL) {
                v36 = atomic_add32((uint64_t)&v35->f0x10_32, 1);
                v37 = (struct s_1431390d0_35 *)v35->f0x18_64;
                if (v37 != NULL) {
                    v38 = atomic_add32((uint64_t)&v37->f0x10_32, 1);
                }
            }
            v39 = ((char *)(v34)) + 96;
            ((struct class_146209118 *)((struct class_146209118 *)v39))->ctor_14();
            *(uint32_u *)(((char *)(v34)) + 112) = 1;
            *(v256_u *)(((char *)(v34)) + 120) = v256(0, 0, 0, 0);
            *(ptr_u *)v39 = (void *)&g_14668c160;
            sub_140f36790(((struct s_140f36790_0 *)(v39)), ((struct s_140f36790_1 *)(local_108)));
            *(ptr_u *)v39 = (void *)&g_14668c160;
        }
    L_b16:
        *(ptr_u *)local_108 = (void *)&g_14668c160;
        ((struct class_14668c160 *)((struct class_14668c160 *)local_108))->vf3();
        *(ptr_u *)local_108 = (void *)&g_14669e9b0;
        v40 = ((struct s_1431390d0_36 *)(*(ptr_u *)&local_108[40]));
        if (v40 != NULL) {
            v41 = (struct s_1431390d0_37 *)v40->f0x18_64;
            v42 = atomic_add32((uint64_t)&v40->f0x10_32, 0xffffffff);
            if (v42 == 1) {
                VCALL(v40, 0)(v40, 1);
            }
            if (v41 != NULL) {
                v43 = atomic_add32((uint64_t)&v41->f0x10_32, 0xffffffff);
                if (v43 == 1) {
                    VCALL(v41, 0)(v41, 1);
                }
            }
        }
        *(ptr_u *)local_108 = (void *)&g_146209118;
        sub_144faf870(((struct class_146209118 *)(local_108)));
        v44 = ((struct s_1431390d0_38 *)(*(ptr_u *)&local_168[88]));
        if (v44 == NULL) goto continue_b28;
        v45 = (struct s_1431390d0_39 *)v44->f0x18_64;
        v46 = atomic_add32((uint64_t)&v44->f0x10_32, 0xffffffff);
        if (v46 == 1) {
            VCALL(v44, 0)(v44, 1);
        }
        if (v45 == NULL) goto continue_b28;
        v47 = atomic_add32((uint64_t)&v45->f0x10_32, 0xffffffff);
        if (v47 == 1) {
            VCALL(v45, 0)(v45, 1);
        }
    continue_b28:
        v3 = v3 + 48;
        v4 = v4 - 48;
    } while (v4 != 0);
    return a4->f0x4_32 != 0;
}

void sub_143139550(struct s_143139550_0 *a1, struct s_143139550_1 *a2, struct s_143139550_2 *a3, struct s_143139550_3 *a4)
{
    uint8_t v1, v5;
    struct s_143139550_3 *v2;
    struct class_14655f2f0 *v3;
    float v4, v92, v93, v95, v96, v97, v99, v100;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62,
        v63, v64, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v77, v78, v79, v80, v81, v82, v83,
        v84, v85, v86, v88, v89, v90, v91, v94, v98, v101, v102, v103;
    uint64_t v65, v76, v87;
    uint8_t local_22d;
    uint32_t local_22c;
    uint8_t local_228[56];
    uint8_t local_1f0[136];
    uint8_t local_160[17];
    uint8_t local_148[48];
    uint8_t local_118[48];

    ((struct class_14671ca00 *)((struct class_14671ca00 *)local_160))->ctor();
    *(uint64_u *)&local_160[8] = a3->f0x8_64;
    v1 = a3->f0x10_8;
    *(ptr_u *)&local_228[8] = local_160;
    *(uint8_t *)&local_228[16] = 0;
    *(uint64_u *)&local_228[24] = 0;
    *(ptr_u *)local_228 = (void *)&g_146712d60;
    *(uint8_t *)&local_160[16] = v1;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = (struct s_143139550_3 *)__clobbered_r9;
    } else {
        v2 = a4;
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint32_u *)&local_228[40] = 0;
    }
    *(uint64_u *)&local_228[48] = 0;
    *(ptr_u *)&local_228[32] = (void *)&g_146712db0;
    sub_1452f06f0(((struct s_140003c80_0 *)(local_1f0)));
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = (struct s_143139550_3 *)__clobbered_r9;
    }
    *(uint32_u *)&local_1f0[16] = 0;
    *(ptr_u *)local_228 = (void *)&g_146712d10;
    *(uint64_u *)&local_1f0[24] = 0;
    *(uint32_u *)&local_1f0[32] = 0;
    *(uint8_t *)&local_1f0[36] = 0;
    v3 = (struct class_14655f2f0 *)sub_145229410(((struct s_140188290_32 *)(*(uint64_u *)&local_228[8])), __noarg, __noarg, v2);
    if (v3 != NULL) {
        local_22c = 0xbf800000;
        local_22d = 0;
        sub_143139e00(v3, &local_22d, &local_22c);
        v4 = as_f32(local_22c);
        v5 = local_22d;
        v6 = v3->vt->vf4__purecall(v3);
        v7 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v4), insert128(v6, as_u32(as_f32((uint32_t)v6) * v4), 0, 32), v6);
        *(v256_u *)local_118 = v256(0, 0, 0, 0);
        *(uint32_u *)&local_118[12] = 0x3f800000;
        *(v256_u *)local_148 = v256(0, 0, 0, 0);
        *(uint32_u *)&local_148[12] = 0x3f800000;
        *(uint64_u *)&local_118[32] = 0x3f8000003f800000;
        *(uint64_u *)&local_118[40] = 0x3f8000003f800000;
        *(uint64_u *)&local_148[32] = 0x3f8000003f800000;
        *(uint64_u *)&local_148[40] = 0x3f8000003f800000;
        sub_142b53c00(v3, a3->f0x14_32, 0, 1, ((uint64_t)(local_118)));
        sub_142b53c00(v3, v7, 0, 1, ((uint64_t)(local_148)));
        v8 = *(uint128_t *)&local_148[16];
        v9 = *(uint128_t *)&local_118[16];
        *(uint128_t *)&local_1f0[120] = v_sub16x8(v8, v9);
        v10 = v_shuffle32x4(v_fsub32x4(v8, v9), *(uint128_u *)&local_1f0[120], 0, 1, 2, 7);
        v11 = *(uint128_t *)local_118;
        v12 = *(uint128_t *)&local_118[32];
        v13 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v10, v10, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v14 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v13, v13, 1, 3), v10);
        *(uint64_u *)&local_1f0[72] = 0x8000000080000000;
        *(uint64_u *)&local_1f0[80] = 0x8000000080000000;
        v15 = v_shuffle32x4(v11 ^ u128(0x8000000080000000, 0x8000000080000000), v11, 0, 1, 2, 7);
        v16 = v_shuffle32x4(v15, v15, 1, 2, 4, 7);
        v17 = v_shuffle32x4(v15, v15, 2, 0, 5, 7);
        v18 = v_fmuladd32x4(v_fneg32x4(v17), v_shuffle32x4(v14, v14, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v14, v14, 2, 0, 5, 7), v16));
        v19 = v_fadd32x4(v18, v18);
        v20 = *(uint32_u *)&local_118[12];
        v21 = *(uint128_t *)(((char *)((void *)a2)) + 16);
        *(uint128_t *)&local_1f0[40] = v_fmuladd32x4(v17, v_shuffle32x4(v19, v19, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v19, v19, 2, 0, 5, 7), v16)));
        v22 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v8, v8, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v23 = *(uint128_t *)a2;
        v24 = v_fmul32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v22, v22, 1, 3), v8), *(uint128_u *)(((char *)((void *)a2)) + 32));
        v25 = v_shuffle32x4(v23, v23, 1, 2, 4, 7);
        v26 = v_fneg32x4(v_shuffle32x4(v23, v23, 2, 0, 5, 7));
        v27 = v_fmuladd32x4(v26, v_shuffle32x4(v24, v24, 1, 2, 4, 7), v_fmul32x4(v25, v_shuffle32x4(v24, v24, 2, 0, 5, 7)));
        v28 = v_fadd32x4(v27, v27);
        v29 = a2->f0xc_32;
        *(uint128_t *)&local_1f0[104] = v21;
        v30 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v28, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fadd32x4(v24, v21)), v_fmuladd32x4(v26, v_shuffle32x4(v28, v28, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v28, v28, 2, 0, 5, 7), v25))), *(uint128_u *)&local_1f0[104], 0, 1, 2, 7);
        v31 = *(uint128_t *)a4;
        v32 = *(uint128_t *)(((char *)((void *)a4)) + 16);
        v33 = *(uint128_t *)(((char *)((void *)a4)) + 32);
        *(uint128_t *)&local_1f0[56] = v31;
        v34 = v_shuffle32x4(v33, v_shuffle32x4(v31, v32, 0, 5, 2, 3), 4, 5, 2, 3);
        v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 2, 0, 5, 6), v_shuffle32x4(v34, v34, 1, 2, 4, 5));
        v36 = v_fadd32x4(v35, v_shuffle32x4(v34, v34, 0, 1, 6, 4));
        v37 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v34, v35), v36, 0, 1, 2, 7));
        v38 = rsqrtps(v37);
        v39 = v_shuffle32x4(v_shuffle32x4(v32, v33, 4, 5, 2, 3), v31, 2, 0, 5, 4);
        v40 = v_shuffle32x4(v_shuffle32x4(v31, v32, 4, 5, 2, 3), v33, 0, 5, 2, 3);
        v41 = v_shuffle32x4(v40, v40, 1, 2, 4, 4);
        v42 = v_fadd32x4(v39, v41);
        v43 = v_fsub32x4(v39, v41);
        v44 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v37, v_fmul32x4(v38, v38)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v45 = v_shuffle32x4(v42, v43, 4, 1, 2, 3);
        v46 = (uint32_t)v44;
        v47 = v_shuffle32x4(v42, v43, 0, 5, 2, 3);
        v48 = a4->f0x14_32;
        v49 = v_shuffle32x4(v48, v48, 0, 0, 0, 0);
        v50 = a4->f0x0_32;
        v51 = v_shuffle32x4(v50, v50, 0, 0, 0, 0);
        v52 = rcpps(v12);
        v53 = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v19), v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fneg32x4(v14)), *(uint128_u *)&local_1f0[40]), v_fmuladd32x4(v_fmuladd32x4(v52, v12, u128(0xbf800000bf800000, 0xbf800000bf800000)), v52, v_fneg32x4(v52)));
        v54 = a4->f0x28_32;
        v55 = v_shuffle32x4(v54, v54, 0, 0, 0, 0);
        v56 = *(uint128_t *)(((char *)((void *)a4)) + 48);
        v57 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v58 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v57), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v57, v57);
        v59 = v_fround_rtz32x4(v_fmul32x4(v30, v58));
        v60 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v59));
        v61 = v_shuffle32x4(v_shuffle32x4(v30, v_fmuladd32x4(v_fneg32x4(v59), u128(0x4200000042000000, 0x4200000042000000), v30), 4, 5, 2, 3), v_add16x8(v30, v_shuffle32x4(v60, v60, 0, 0, 0, 0)), 0, 1, 2, 7);
        v62 = (uint32_t)v_fcmp_olt32x4(0, v36);
        v63 = v_select32x4(v_shuffle32x4(v62, v62, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v44, v44, 3, 3, 7, 7), v_shuffle32x4(v43, v37, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v51, v55) & v_fcmp_olt32x4(v49, v55), v_fmul32x4(v_shuffle32x4(v44, v44, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v42, v43, 1, 0, 6, 6), v37, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v51, v49), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v47, v47, 1, 2), v37, 0, 5, 2, 3), v_shuffle32x4(v44, v44, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v45, v45, 0, 2, 5, 4), v37, 4, 1, 2, 3)))));
        v64 = v_fround_rtz32x4(v_fmul32x4(v56, v58));
        v65 = v_truncsats32to16x4(v_ftosi_rtz32x4(v64));
        v66 = v_shuffle32x4(v_shuffle32x4(v56, v_fmuladd32x4(v_fneg32x4(v64), u128(0x4200000042000000, 0x4200000042000000), v56), 4, 5, 2, 3), ((uint128_t)v65 << 64) | v65, 0, 1, 2, 4);
        *(uint128_t *)&local_1f0[88] = v_sub16x8(v61, v66);
        v67 = v_shuffle32x4(v_fsub32x4(v61, v66), *(uint128_u *)&local_1f0[88], 0, 1, 2, 7);
        v68 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v67, v67, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v69 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v68, v68, 1, 3), v67);
        v70 = v_shuffle32x4(v63 ^ *(uint128_u *)&local_1f0[72], v63, 0, 1, 2, 7);
        v71 = v_shuffle32x4(v70, v70, 1, 2, 4, 7);
        v72 = v_shuffle32x4(v70, v70, 2, 0, 5, 7);
        v73 = v_fmuladd32x4(v_fneg32x4(v72), v_shuffle32x4(v69, v69, 1, 2, 4, 7), v_fmul32x4(v71, v_shuffle32x4(v69, v69, 2, 0, 5, 7)));
        v74 = v_fadd32x4(v73, v73);
        v75 = v_fround_rtz32x4(v_fmul32x4(v53, v58));
        v76 = v_truncsats32to16x4(v_ftosi_rtz32x4(v75));
        v77 = v_shuffle32x4(v_shuffle32x4(v53, v_fmuladd32x4(v_fneg32x4(v75), u128(0x4200000042000000, 0x4200000042000000), v53), 4, 5, 2, 3), ((uint128_t)v76 << 64) | v76, 0, 1, 2, 4);
        v78 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v77, v77, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v79 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v78, v78, 1, 3), v77);
        v80 = *(uint128_t *)&local_1f0[56];
        v81 = v_fmuladd32x4(v33, v33, v_fmuladd32x4(v32, v32, v_fmul32x4(v80, v80)));
        v82 = rsqrtps(v81);
        v83 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v81) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v82, v82), v81), u128(0x3f0000003f000000, 0x3f0000003f000000)), v82, v82), v81);
        v84 = rcpps(v83);
        v85 = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v72, v_shuffle32x4(v74, v74, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v74, v74, 2, 0, 5, 7), v71))), v_fmuladd32x4(v_fneg32x4(v74), v_shuffle32x4(v63, v63, 3, 3, 7, 7), v_fneg32x4(v69))), v_fmuladd32x4(v_fmuladd32x4(v84, v83, u128(0xbf800000bf800000, 0xbf800000bf800000)), v84, v_fneg32x4(v84)));
        v86 = v_fround_rtz32x4(v_fmul32x4(v58, v85));
        v87 = v_truncsats32to16x4(v_ftosi_rtz32x4(v86));
        v88 = v_shuffle32x4(v_shuffle32x4(v85, v_fmuladd32x4(v_fneg32x4(v86), u128(0x4200000042000000, 0x4200000042000000), v85), 4, 5, 2, 3), ((uint128_t)v87 << 64) | v87, 0, 1, 2, 4);
        v89 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v88, v88, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v90 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v89, v89, 1, 3), v88);
        v91 = atan2f(v90, v_shuffle32x4(v90, v90, 1, 1, 3, 3));
        v92 = a1->f0x18_f32;
        if (v92 >= 0.0f) {
            v93 = v92;
        } else {
            v94 = v_fmul32x4(v79, v79);
            v95 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7)));
            v96 = as_f32(rsqrtss(as_u32(v95)));
            v97 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v95), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v96 * v96 * v95, -0.5f, 0.5f), v96, v96) * v95), 0, 32)));
            v93 = v97 + 0.3f;
        }
        v98 = v_fmul32x4(v90, v90);
        v99 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7)));
        v100 = as_f32(rsqrtss(as_u32(v99)));
        if (!(v93 > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v99), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v100 * v100 * v99, -0.5f, 0.5f), v100, v100) * v99), 0, 32))))) {
            if ((uint8_t)(as_f32((uint32_t)v79) > 0.0f) == v5) {
                ((struct class_146712d10 *)((struct class_146712d10 *)local_228))->dtor();
                return;
            }
        } else {
            v101 = v_select32x4(insert128(v91, (uint32_t)-(int32_t)(as_f32((uint32_t)v91) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v91) + 3.1415927f), v91, insert128(v91, as_u32(as_f32((uint32_t)v91) + 6.2831855f), 0, 32)), insert128(v91, as_u32(as_f32((uint32_t)v91) + -6.2831855f), 0, 32));
            if (a1->f0x1c_8 != 1) {
                if ((uint8_t)(as_f32((uint32_t)v101) > 0.0f) != v5) {
                    ((struct class_146712d10 *)((struct class_146712d10 *)local_228))->dtor();
                    return;
                }
            } else {
                v102 = v_fmul32x4((uint128_t)a1->f0x20_64, u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35));
                v103 = v_shuffle32x4(v102, v102, 1, 1, 3, 3);
                if ((((uint8_t)(v_fcmp_olt32x4(insert128(v103, as_u32(f32_min_x86(as_f32((uint32_t)v103), as_f32((uint32_t)v102))), 0, 32), v101) & v_fcmp_olt32x4(v101, insert128(v102, as_u32(f32_max_x86(as_f32((uint32_t)v102), as_f32((uint32_t)v103))), 0, 32))) ^ v5) & 1) != 0) {
                    ((struct class_146712d10 *)((struct class_146712d10 *)local_228))->dtor();
                    return;
                }
            }
        }
    }
    ((struct class_146712d10 *)((struct class_146712d10 *)local_228))->dtor();
    return;
}

void sub_143139e00(struct class_14655f2f0 *a1, void *a2, void *a3)
{
    uint64_t rsi;
    struct s_143139e00_32 *v1;
    uint32_t v2, v5, v8;
    uint64_t v3, v6, v16, v17, v23, v24;
    float v4, v9, v10, v15;
    void *v7;
    struct s_143139e00_33 *v11;
    int32_t v12, v13, v21, v22;
    uint8_t v14;
    int64_t v18, v19, v25, v26;
    struct s_143139e00_34 *v20;
    uint8_t local_b9[9];
    uint8_t local_b0[49];

    *(uint32_u *)a3 = 0xbf800000;
    *(uint8_t *)a2 = 0;
    v1 = (struct s_143139e00_32 *)a1->f0x40_64;
    *(uint8_t *)local_b9 = 0;
    v2 = v1->f0x1c_32;
    if ((v2 & 0x7fffffff) != 0) {
        *(ptr_u *)&local_b9[1] = a2;
        v3 = 0;
        v4 = 3.4028235e38f;
        v5 = v2;
        rsi = 0;
        do {
            v6 = v1->f0x20_64;
            v7 = (void *)((v6 != 1 ? v6 + (uint64_t)&v1->f0x20_64 : 0) + v3);
            v8 = *(uint32_u *)(((char *)(v7)) + 64);
            if (!(v8 == 0x5b76264c)) {
                if (v8 != 0xb82e430b) goto continue_b8;
                v10 = *(float_u *)(((char *)(v7)) + 72);
                if (v4 > v10) {
                    sub_144debac0(local_b0, ((void *)(sub_144d9e2f0(((struct s_1400525e0_35 *)(v7)), 0xb8ccc339))));
                    sub_1453d3ca0(((struct s_140003a10_33 *)(*(uint64_u *)local_b0)), local_b9);
                    v5 = v1->f0x1c_32;
                    v4 = v10;
                }
            } else {
                v9 = *(float_u *)(((char *)(v7)) + 76);
                if (v9 > *(float_u *)a3) {
                    *(float_u *)a3 = v9;
                }
            }
        continue_b8:
            rsi = rsi + 1;
            v3 = v3 + 80;
        } while (rsi < (v5 & 0x7fffffff));
        if (3.4028235e38f > v4) {
            *(uint8_t *)*(uint64_u *)&local_b9[1] = *(uint8_t *)local_b9;
            return;
        }
        v1 = (struct s_143139e00_32 *)a1->f0x40_64;
        a2 = *(ptr_u *)&local_b9[1];
    }
    *(ptr_u *)local_b0 = v1;
    *(uint64_u *)&local_b0[8] = 0xffffffff;
    *(uint64_u *)&local_b0[16] = 0xffffffffffffffff;
    *(uint64_u *)&local_b0[24] = 0;
    *(uint64_u *)&local_b0[32] = 0x3f80000000000000;
    *(uint64_u *)&local_b0[40] = 0x464db2f770727506;
    *(uint8_t *)&local_b0[48] = 0;
    sub_14521c9b0(((struct s_14521c9b0_0 *)(local_b0)));
    sub_14521c9b0(((struct s_14521c9b0_0 *)(local_b0)));
    v11 = ((struct s_140014650_34 *)(*(ptr_u *)local_b0));
    v12 = *(uint32_u *)&local_b0[8];
    v13 = v11->f0x1c_32 & 0x7fffffff;
    if (((v12 >= *(int32_u *)&local_b0[16]) & (v12 < v13)) == 0) {
        v14 = 1;
        v15 = 0.0f;
    } else {
        v16 = v11->f0x20_64;
        v17 = (uint64_t)&v11->f0x20_64 + v16;
        if (((v17 == 0) | (v16 == 1)) == 0) {
            v18 = (int32_t)(v12 + *(uint32_u *)&local_b0[12]);
            v19 = v18 / (uint32_t)v13;
            if ((int32_t)v19 != v19) __trap("de");
            v15 = *(float_u *)(v17 + (uint64_t)(uint32_t)(v18 % (uint32_t)v13) * 80 + 72);
            v14 = 0;
        } else {
            v14 = 1;
            v15 = 0.0f;
        }
    }
    *(uint64_u *)local_b0 = a1->f0x40_64;
    *(uint64_u *)&local_b0[8] = 0xffffffff;
    *(uint64_u *)&local_b0[16] = 0xffffffffffffffff;
    *(uint64_u *)&local_b0[24] = 0;
    *(uint64_u *)&local_b0[32] = 0x3f80000000000000;
    *(uint64_u *)&local_b0[40] = 0x464db2f758f8e7eb;
    *(uint8_t *)&local_b0[48] = 0;
    sub_14521c9b0(((struct s_14521c9b0_0 *)(local_b0)));
    sub_14521c9b0(((struct s_14521c9b0_0 *)(local_b0)));
    v20 = ((struct s_140014650_34 *)(*(ptr_u *)local_b0));
    v21 = *(uint32_u *)&local_b0[8];
    v22 = v20->f0x1c_32 & 0x7fffffff;
    if (__builtin_expect(!!(((v21 >= *(int32_u *)&local_b0[16]) & (v21 < v22)) == 0), 0)) {
        return;
    }
    v23 = v20->f0x20_64;
    v24 = (uint64_t)&v20->f0x20_64 + v23;
    if ((v14 | ((v24 == 0) | (v23 == 1))) != 0) {
        return;
    }
    v25 = (int32_t)(v21 + *(uint32_u *)&local_b0[12]);
    v26 = v25 / (uint32_t)v22;
    if ((int32_t)v26 != v26) __trap("de");
    *(uint8_t *)a2 = v15 > *(float_u *)(v24 + (uint64_t)(uint32_t)(v25 % (uint32_t)v22) * 80 + 72);
    return;
}

void class_146712d10::vf6()
{
    uint64_t v1;

    if (__builtin_expect(!!(this->f0x8_64 == 0), 0)) {
        v1 = ((uint64_t)(sub_140264850(((struct s_14005bce0_43 *)(*(uint64_u *)&g_146de5988)))));
        this->vt->vf1(this, v1, 1); return;
    }
    return;
}

struct class_146712db0 *class_146712db0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146712db0_vtbl *)((void *)&g_146712db0));
    sub_14534b5a0(this);
    sub_144d9c180(((struct s_140003c80_0 *)(((char *)((void *)this)) + 24)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}

struct class_146712d60 *class_146712d60::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146712d60_vtbl *)((void *)&g_146712d60));
    this->f0x20_64 = (uint64_t)&g_146712db0;
    sub_14534b5a0(((struct class_146712db0 *)(((char *)((void *)this)) + 32)));
    sub_144d9c180(((struct s_140003c80_0 *)(((char *)((void *)this)) + 56)));
    ((struct class_14671af50 *)((struct class_14671af50 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}

void class_146712d60::vf6()
{
    uint64_t v1;

    if (__builtin_expect(!!(this->f0x8_64 == 0), 0)) {
        v1 = ((uint64_t)(sub_140264850(((struct s_14005bce0_43 *)(*(uint64_u *)&g_146de58e8)))));
        this->vt->vf1(this, v1, 1); return;
    }
    return;
}

int8_t class_146712d60::vf7()
{
    return (this->f0x48_8 & 5) != 0;
}

float sub_14313a1d0(struct s_14313a1d0_0 *a1, void *a2, uint8_t a3, struct s_14313a1d0_3 *a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t v1;
    uint64_t v2, v3, v34;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61,
        v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80,
        v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99,
        v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v115, v118,
        v120, v122, v124;
    float v114, v116, v117, v119, v121, v123, v125;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint8_t local_148[48];
    uint8_t local_118[16];
    uint8_t local_108[48];
    uint8_t local_d8[16];

    if (a2 == NULL) {
        v1 = 0x41200000;
    } else {
        if (a3 == 0) {
            sub_143c468f0(a2, local_148);
            v2 = (uint64_t)local_148;
            v3 = (uint64_t)local_118;
        } else {
            sub_143c46910(a2, local_108);
            v2 = (uint64_t)local_108;
            v3 = (uint64_t)local_d8;
        }
        v4 = *(uint128_t *)v2;
        v5 = *(uint128_t *)(v2 + 16);
        v6 = *(uint128_t *)(v2 + 32);
        v7 = a1->f0x8_32;
        v8 = v_shuffle32x4(v6, v_shuffle32x4(v4, v5, 0, 5, 2, 3), 4, 5, 2, 3);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 2, 0, 5, 6), v_shuffle32x4(v8, v8, 1, 2, 4, 5));
        v10 = v_fadd32x4(v9, v_shuffle32x4(v8, v8, 0, 1, 6, 4));
        v11 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v8, v9), v10, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v12 = rsqrtps(v11);
        v13 = v_shuffle32x4(v_shuffle32x4(v4, v5, 4, 5, 2, 3), v6, 0, 5, 2, 3);
        v14 = v_shuffle32x4(v13, v13, 1, 2, 4, 4);
        v15 = v_shuffle32x4(v5, v5, 1, 1, 5, 5);
        v16 = v_shuffle32x4(v6, v6, 2, 2, 6, 6);
        v17 = v_shuffle32x4(v_shuffle32x4(v5, v6, 4, 5, 2, 3), v4, 2, 0, 5, 4);
        v18 = (uint32_t)v4;
        v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
        v20 = v_fadd32x4(v17, v14);
        v21 = v_fsub32x4(v17, v14);
        v22 = v_shuffle32x4(v20, v21, 4, 1, 2, 3);
        v23 = v_shuffle32x4(v20, v21, 0, 5, 2, 3);
        v24 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v11, v_fmul32x4(v12, v12)), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12));
        v25 = (uint32_t)v24;
        v26 = *(uint128_t *)(((char *)((void *)a1)) + 16);
        v27 = (uint32_t)v_fcmp_olt32x4(0, v10);
        v28 = *(uint128_t *)a1;
        v29 = v_select32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v21, v11, 0, 1, 2, 7), v_shuffle32x4(v24, v24, 3, 3, 7, 7)), v_select32x4(v_fcmp_olt32x4(v19, v16) & v_fcmp_olt32x4(v15, v16), v_fmul32x4(v_shuffle32x4(v24, v24, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v20, v21, 1, 0, 6, 6), v11, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v19, v15), v_fmul32x4(v_shuffle32x4(v24, v24, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v23, v23, 1, 2), v11, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v22, v22, 0, 2, 5, 4), v11, 4, 1, 2, 3)))));
        v30 = *(uint128_t *)v3;
        v31 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v32 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v31), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v31, v31);
        v33 = v_fround_rtz32x4(v_fmul32x4(v32, v30));
        v34 = v_truncsats32to16x4(v_ftosi_rtz32x4(v33));
        v35 = v_shuffle32x4(v_shuffle32x4(v30, v_fmuladd32x4(v_fneg32x4(v33), u128(0x4200000042000000, 0x4200000042000000), v30), 4, 5, 2, 3), ((uint128_t)v34 << 64) | v34, 0, 1, 2, 4);
        v36 = *(uint128_t *)(((char *)((void *)a1)) + 32);
        v37 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v35, v35, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v38 = v_fmul32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v37, v37, 1, 3), v35), v36);
        v39 = v_shuffle32x4(v28, v28, 1, 2, 4, 7);
        v40 = v_fneg32x4(v_shuffle32x4(v28, v28, 2, 0, 5, 7));
        v41 = v_fmuladd32x4(v40, v_shuffle32x4(v38, v38, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v38, v38, 2, 0, 5, 7), v39));
        v42 = v_fadd32x4(v41, v41);
        v43 = a1->f0xc_32;
        v44 = v_shuffle32x4(v43, v43, 0, 0, 0, 0);
        v45 = a1->f0x4_32;
        v46 = a1->f0x0_32;
        local_158 = v26;
        v47 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v40, v_shuffle32x4(v42, v42, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v42, v42, 2, 0, 5, 7), v39)), v_fmuladd32x4(v44, v42, v_fadd32x4(v26, v38))), local_158, 0, 1, 2, 7);
        v48 = v_fround_rtz32x4(v_fmul32x4(v32, v47));
        v49 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v48));
        v50 = v_shuffle32x4(v_shuffle32x4(v47, v_fmuladd32x4(v_fneg32x4(v48), u128(0x4200000042000000, 0x4200000042000000), v47), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v49, v49, 0, 0, 0, 0), v47), 0, 1, 2, 7);
        v51 = v29 ^ u128(0x8000000080000000, 0x8000000080000000);
        v52 = v_shuffle32x4(v51, v29, 0, 5, 2, 7);
        v53 = v_shuffle32x4(v51, v29, 4, 1, 2, 7);
        v54 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v50, v50, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v55 = v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_shuffle32x4(v53, v53, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), v_shuffle64x2(v29, v51, 1, 2), v_fmuladd32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_shuffle32x4(v52, v52, 3, 2, 5, 4), v_fmul32x4(v44, v29))));
        local_168 = v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v54, v54, 1, 3), v_fneg32x4(v50));
        v56 = v_fadd32x4(v55, v55);
        v57 = v_shuffle32x4(v55, v55, 3, 3, 7, 7);
        v58 = v_shuffle32x4(v55, v55, 1, 2, 4, 7);
        v59 = v_shuffle32x4(v55, v55, 2, 0, 5, 7);
        v60 = v_shuffle32x4(v56, v56, 1, 2, 4, 7);
        v61 = v_shuffle32x4(v56, v56, 2, 0, 5, 7);
        v62 = v_fmuladd32x4(v59, v56, v_fmul32x4(v60, v57));
        v63 = v_fmuladd32x4(v_fneg32x4(v57), v61, v_fmul32x4(v58, v56));
        v64 = v_fmuladd32x4(v_fneg32x4(v61), v59, v_fneg32x4(v_fmuladd32x4(v58, v60, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v65 = v_fmul32x4(v_shuffle32x4(v64, v_shuffle32x4(v62, v63, 0, 5, 2, 3), 4, 5, 2, 3), v36);
        v66 = v_fmul32x4(v_shuffle32x4(v63, v_shuffle32x4(v64, v62, 0, 5, 2, 3), 4, 5, 2, 3), v36);
        v67 = v_fmul32x4(v_shuffle32x4(v62, v_shuffle32x4(v63, v64, 0, 5, 2, 3), 4, 5, 2, 3), v36);
        v68 = (uint32_t)v65;
        v69 = v_shuffle32x4(v66, v66, 2, 2, 6, 6);
        v70 = rcpps(v69);
        v71 = v_fmuladd32x4(v_fmuladd32x4(v69, v70, u128(0xbf800000bf800000, 0xbf800000bf800000)), v70, v_fneg32x4(v70));
        v72 = (uint32_t)v67;
        v73 = v_fmuladd32x4(v_fneg32x4(v66), v66, u128(0x3f8000003f800000, 0x3f8000003f800000));
        v74 = rsqrtps(v73);
        v75 = v69 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v76 = v_fcmp_ugt32x4(v_fadd32x4(v75, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v75, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)));
        v77 = v_select32x4(v76, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v67, v66, 1, 3), v66, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v71, v_shuffle32x4(v72, v72, 0, 0, 0, 0)));
        v78 = v_select32x4(v76, v_shuffle32x4(v_shuffle64x2(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v74, v74), v73), u128(0x3f0000003f000000, 0x3f0000003f000000)), v74, v74), v73) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v73), v65, 1, 3), v_shuffle64x2(v65, v66, 1, 2), 2, 0, 6, 4), v_fmul32x4(v_shuffle32x4(v68, v68, 0, 0, 0, 0), v71));
        v79 = rcpps(v78);
        v80 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v78, v79, u128(0xbf800000bf800000, 0xbf800000bf800000))), v79, v79), v77);
        v81 = rcpps(v80);
        v82 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v80 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v83 = v_select32x4(v82, v_fmuladd32x4(v_fmuladd32x4(v80, v81, u128(0xbf800000bf800000, 0xbf800000bf800000)), v81, v_fneg32x4(v81)), v80);
        v84 = v_fmul32x4(v83, v83);
        v85 = v_fmul32x4(v84, v84);
        v86 = a4->f0x20_32;
        v87 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v85, v85), v83), v_fmuladd32x4(v84, v_fmuladd32x4(v84, v_fmuladd32x4(v84, v_fmuladd32x4(v84, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v83, v84), v_fmuladd32x4(v84, v_fmuladd32x4(v84, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v83, v82 & ((v80 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)))));
        v88 = v78 ^ u128(0x8000000080000000, 0x8000000080000000);
        v89 = a4->f0x8_32;
        v90 = v_shuffle32x4(v89, v89, 0, 0, 0, 0);
        local_178 = v_select32x4(v_fcmp_oeq32x4(v88, v78), v_select32x4(v_fcmp_olt32x4(0, v77), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v78, v88), v_fadd32x4(v87, v_select32x4(v_fcmp_olt32x4(v77, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v87));
        v91 = rcpps(v90);
        v92 = v90 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v93 = v_fmuladd32x4(v_fmuladd32x4(v90, v91, u128(0xbf800000bf800000, 0xbf800000bf800000)), v91, v_fneg32x4(v91));
        v94 = a4->f0x10_32;
        v95 = *(uint128_t *)a4;
        v96 = v_fmuladd32x4(v_fneg32x4(v95), v95, u128(0x3f8000003f800000, 0x3f8000003f800000));
        v97 = rsqrtps(v96);
        v98 = a4->f0x28_32;
        v99 = v_shuffle32x4(v98, v98, 0, 0, 0, 0);
        v100 = v_fcmp_ugt32x4(v_fadd32x4(v92, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v92));
        v101 = v_select32x4(v100, v_shuffle32x4(v_shuffle64x2(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v96) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v97, v97), v96), u128(0x3f0000003f000000, 0x3f0000003f000000)), v97, v97), v96), v99, 1, 2), insert128(v99, (uint64_t)v95, 64, 64), 2, 0, 6, 4), v_fmul32x4(v93, v_shuffle32x4(v86, v86, 0, 0, 0, 0)));
        v102 = v_select32x4(v100, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v95, *(uint128_u *)&a4->f0x10_32, 1, 3), v95, 2, 0, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v93, v_shuffle32x4(v94, v94, 0, 0, 0, 0)));
        v103 = rcpps(v101);
        v104 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v101, v103, u128(0xbf800000bf800000, 0xbf800000bf800000))), v103, v103), v102);
        v105 = rcpps(v104);
        v106 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v104 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v107 = v_select32x4(v106, v_fmuladd32x4(v_fmuladd32x4(v104, v105, u128(0xbf800000bf800000, 0xbf800000bf800000)), v105, v_fneg32x4(v105)), v104);
        v108 = v_fmul32x4(v107, v107);
        v109 = v_fmul32x4(v108, v108);
        v110 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v109, v109), v107), v_fmuladd32x4(v108, v_fmuladd32x4(v108, v_fmuladd32x4(v108, v_fmuladd32x4(v108, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v108, v107), v_fmuladd32x4(v108, v_fmuladd32x4(v108, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v106 & ((v104 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v107)));
        v111 = v101 ^ u128(0x8000000080000000, 0x8000000080000000);
        v112 = v_fadd32x4(local_168, *(uint128_u *)(((char *)((void *)a4)) + 48));
        v113 = v_fmul32x4(v112, v112);
        v114 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7))) * as_f32(a6) / as_f32(a5);
        v115 = v_fsub32x4(v100 & v_select32x4(v_fcmp_oeq32x4(v101, v111), v_select32x4(v_fcmp_olt32x4(0, v102), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v101, v111), v_fadd32x4(v110, v_select32x4(v_fcmp_olt32x4(v102, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v110)), v76 & local_178);
        v116 = as_f32((uint32_t)v_shuffle64x2(v115, v115, 1, 2));
        v117 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v116), 0x40490fdb, 0xc0490fdb));
        v118 = fmodf(v117 + v116, 6.2831855f);
        v119 = as_f32((uint32_t)v118) - v117;
        v120 = v_select32x4(insert128(v118, (uint32_t)-(int32_t)(v119 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v118, as_u32(v119), 0, 32));
        v121 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v120)), 0x40490fdb, 0xc0490fdb));
        v122 = fmodf(v121 + as_f32((uint32_t)v120), 6.2831855f);
        v123 = as_f32((uint32_t)v122) - v121;
        v124 = v_select32x4(insert128(v122, (uint32_t)-(int32_t)(v123 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v122, as_u32(v123), 0, 32));
        v125 = as_f32((uint32_t)v_select32x4(insert128(v120, (uint32_t)-(int32_t)(as_f32((uint32_t)v120) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v120) + 3.1415927f), v120, v124), v124));
        v1 = as_u32(f32_fma(f32_max_x86(as_f32(as_u32(v125) ^ 0x80000000), v125), as_f32(a7) * 0.31830987f, v114));
    }
    return as_f32(v1);
}

void sub_14313aad0(struct s_14313aad0_0 *a1, uint8_t a2)
{
    uint64_t v1;

    v1 = a1->f0x68_64;
    if (__builtin_expect(!!(a2 == 0), 0)) {
        a1->f0x68_64 = v1 & 0xffffffffffffbfff;
        return;
    }
    a1->f0x68_64 = v1 | 0x4000;
    if (((uint32_t)v1 & 0x80000041) == 0) {
        a1->f0x31c_32 = 0;
    }
    return;
}

void sub_14313ab10(struct s_14313ab10_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v9, v10, v11, v12, v15, v23, v24;
    uint64_t v4, v6, v14, v16, v17, v21, v25;
    void *v5, *v7, *v13, *v18, *v26, *v29;
    uint128_t v8, v22;
    v256_t v19, v20, v27, v28;

    v1 = a2 >> 4;
    v2 = v1;
    v3 = a2 & 0xf;
    for (;;) {
        v4 = v1;
        v5 = (void *)a1->f0x8_64;
        v6 = v4 * 1552;
        v7 = ((char *)(v5)) + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (__builtin_expect(!!(v1 != v2), 1)) {
            if (v10 == 0) break;
            v11 = a1->f0x0_32;
            v12 = v11 + 0x1ffffff;
            v13 = ((char *)(v7)) + 16;
            v14 = 0;
            while ((v15 = (*(uint32_u *)v13 >> 7) & v12, v2 - v15 + (v2 < v15 ? v11 : 0) > v1 - v15 + (v1 < v15 ? v11 : 0))) {
                v14 = v14 + 1;
                if (v10 == v14) {
                    v16 = v10;
                    goto L_b12;
                }
                v13 = ((char *)(v13)) + 96;
            }
            v17 = v3;
            v18 = ((char *)(v5)) + (uint64_t)v2 * 1552;
            *(uint8_t *)(((char *)(v18)) + v17) = *(uint8_t *)(((char *)(v7)) + v14);
            v19 = *(v256_u *)v13;
            v20 = *(v256_u *)(((char *)(v13)) + 32);
            v21 = v17 * 96 + (uint64_t)v18;
            *(v256_u *)(v21 + 80) = *(v256_u *)(((char *)(v13)) + 64);
            *(v256_u *)(v21 + 48) = v20;
            *(v256_u *)(v21 + 16) = v19;
            v7 = (void *)(a1->f0x8_64 + v6);
            v22 = *(uint128_t *)v7;
            v23 = movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0));
            v16 = v23 == 0 ? 16 : ctz32(v23);
        } else {
            v16 = v10;
            v14 = v3;
        }
        v24 = v16 - 1;
        if (v24 != (uint32_t)v14) {
            v25 = (uint32_t)v14;
            *(uint8_t *)(((char *)(v7)) + v25) = *(uint8_t *)(((char *)(v7)) + v24);
            v26 = ((char *)(v7)) + (uint64_t)v24 * 96;
            v27 = *(v256_u *)(((char *)(v26)) + 16);
            v28 = *(v256_u *)(((char *)(v26)) + 48);
            v29 = ((char *)(v7)) + v25 * 96;
            *(v256_u *)(((char *)(v29)) + 80) = *(v256_u *)(((char *)(v26)) + 80);
            *(v256_u *)(((char *)(v29)) + 48) = v28;
            *(v256_u *)(((char *)(v29)) + 16) = v27;
            v2 = v4;
            v3 = v24;
        } else {
            v2 = v4;
            v3 = v14;
        }
    L_b12:
        if (__builtin_expect(!!((uint32_t)v16 != 16), 1)) {
            v5 = (void *)a1->f0x8_64;
            break;
        }
        v1 = (v1 + 1) & (a1->f0x0_32 - 1);
    }
    *(uint8_t *)(((char *)(v5)) + (uint64_t)v2 * 1552 + v3) = 128;
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return;
}

void *sub_14313acf0(struct s_14313acf0_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v14;
    void *v2, *v7, *v10;
    uint128_t v4, v8;

    v1 = a1->f0x98_32;
    if (v1 == 0) {
        return NULL;
    }
    v2 = (void *)a1->f0xa0_64;
    v3 = v1 - 1;
    v4 = (uint8_t)a2 & 0x7f;
    v5 = a2 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = ((char *)(v2)) + (uint64_t)v6 * 272;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = ((char *)(v7)) + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(((char *)(v10)) + (v12 << 4)) != a2) goto continue_14313ad5b;
                v13 = (v6 << 4) | v12;
                if (v13 == -1) {
                    return NULL;
                }
                return *(ptr_u *)(((char *)(v2)) + (uint64_t)(v13 >> 4) * 272 + ((v12 & 0xf) << 4) + 24);
            continue_14313ad5b:
                v14 = (v11 - 1) & v11;
                v11 = v14;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) {
            return NULL;
        }
        v5 = v6 + 1;
    }
}

void sub_14313adb0(struct s_14313adb0_0 *a1, void *a2, void *a3, uint32_t a4, uint64_t a5)
{
    uint64_t v1, v4, v8;
    struct s_14313adb0_32 *v2;
    uint32_t v3, v6, v7;
    void *v5;

    v1 = a5;
    v2 = (struct s_14313adb0_32 *)VCALL(a3, 1)(a3);
    *(ptr_u *)a2 = v2;
    v3 = a1->f0x2c_32;
    if (v3 != a1->f0x28_32) {
        v4 = v3;
        v5 = (void *)a1->f0x30_64;
    } else {
        v6 = (v3 > 1 ? v3 >> 1 : 1) + v3;
        v5 = (void *)sub_144d9c140(8, (uint64_t)v6 << 3);
        v7 = a1->f0x2c_32;
        if (v7 != 0) {
            memcpy(v5, ((void *)(a1->f0x30_64)), (uint64_t)v7 << 3);
        }
        v8 = a1->f0x30_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
        a1->f0x30_64 = (uint64_t)v5;
        a1->f0x28_32 = v6;
        v4 = a1->f0x2c_32;
    }
    a1->f0x2c_32 = v4 + 1;
    *(ptr_u *)(((char *)(v5)) + ((uint64_t)(uint32_t)v4 << 3)) = v2;
    sub_14313ae90(v2, ((struct class_1463cdad0 *)(a1)), a1->f0x50_32, a4, v1);
    a1->f0x50_f32 = (float)v2->f0x20_f64 + a1->f0x50_f32;
    return;
}

void sub_14313ae90(struct s_14313ae90_0 *a1, struct s_14313ae90_1 *a2, uint128_t a3, uint32_t a4, uint64_t a5)
{
    struct s_14313ae90_32 *v1;
    double v2, v8;
    struct s_14313ae90_34 *v3;
    uint32_t v4, v5;
    uint64_t v6, v7;
    struct s_140a21470_3 *v9;
    void *v10;
    int64_t v11;
    uint128_t v12, v14;
    struct s_14313ae90_35 *v13;
    struct s_14313ae90_36 *v15;
    float v16;
    uint64_t local_80;

    if (a1->f0x34_8 != 0) {
        return;
    }
    a1->f0x18_64 = (uint64_t)a2;
    sub_1450fe130(a2, &local_80);
    v1 = (struct s_14313ae90_32 *)local_80;
    a1->f0x80_64 = (uint64_t)v1;
    a1->f0x88_64 = (uint64_t)a1;
    if ((a2->f0x10_8 & 2) == 0) {
        sub_14313b0a0(a1, ((struct s_140245e50_0 *)(v1->f0x8_64)), ((struct s_1405e9850_0 *)(a1->f0x8_64)));
    }
    v2 = (double)as_f32((uint32_t)sub_1450fe0a0(v1));
    a1->f0x28_f64 = (double)as_f32((uint32_t)a3);
    sub_1406051b0(((char *)((void *)a1)) + 40, v2);
    v3 = (struct s_14313ae90_34 *)v1->f0x8_64;
    if (v3 != NULL && (v3->f0x15a_8 & 1) != 0) {
        v4 = a1->f0xb4_32;
        if (v4 < 2) {
            v5 = v4;
        } else {
            v6 = *(uint64_u *)&g_146df5b88;
            v7 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
            *(uint64_u *)&g_146df5b88 = v7;
            v5 = f32_to_i32_trunc((float)(int32_t)v4 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v7 & 0x7fff)) + 1;
        }
        a1->f0xb4_32 = v5;
    }
    if ((int32_t)a1->f0x6c_32 < 1) {
        v8 = 0.0;
    } else {
        v9 = (struct s_140a21470_3 *)a5;
        v10 = ((char *)((void *)a1)) + 80;
        v11 = 0;
        v12 = 0;
        do {
            v13 = ((struct class_146707380 *)(*(ptr_u *)(a1->f0x70_64 + (v11 << 3))));
            sub_140a21470(v13, ((struct class_1463cd830 *)(v1)), ((struct class_1463cda20 *)(v10)), v9);
            ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(v13,   &v14);
            v15 = (struct s_14313ae90_36 *)v13->f0x8_64;
            v16 = v15->f0x30_f32;
            a1->f0x30_f32 = f32_min_x86(a1->f0x30_f32, as_f32((uint32_t)v14) - as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v16), (uint128_t)as_u32(v16), u128(0x4080000040800000, 0x4080000040800000))));
            if (v15->f0x34_8 != 0) goto continue_b13;
            if (__builtin_expect(!!(as_f32((uint32_t)sub_145100b40(v13)) > as_f32((uint32_t)v12)), 0)) {
                v12 = sub_145100b40(v13);
            }
        continue_b13:
            v11 = v11 + 1;
        } while (v11 < (int32_t)a1->f0x6c_32);
        v8 = (double)as_f32((uint32_t)v12);
    }
    a1->f0x20_f64 = v8;
    sub_1406051a0(((char *)((void *)a1)) + 32, v2);
    a1->f0xb0_32 = a4;
    a1->f0x34_8 = 1;
    if (*(uint32_u *)(a1->f0x8_64 + 28) != 0) {
        sub_14313b250(((struct s_14313b250_0 *)(v1)), ((struct s_14313b250_1 *)(a1)));
    }
    VCALL(a1, 6)(a1);
    return;
}

void sub_14313b0a0(struct s_14313b0a0_0 *a1, struct s_143133f20_0 *a2, struct s_14313b0a0_2 *a3)
{
    uint16_t v1, v3, v6;
    uint64_t v2, v4, v8;
    struct s_14313b0a0_32 *v5;
    void *v7, *v9;
    uint64_t local_38;

    for (;;) {
        if ((uint8_t)sub_1405e9b70(a3) != 0) break;
        if ((uint8_t)sub_143134320(a3) != 0) {
            v1 = a3->f0x48_16;
            if (v1 == 0) {
                return;
            }
            v2 = 0;
            v3 = v1;
            do {
                v4 = ((uint64_t)(sub_143133f20(a2, *(uint32_u *)(a3->f0x40_64 + (v2 << 2)))));
                if (v4 != 0) {
                    sub_14313b0a0(a1, a2, ((struct s_1405e9850_0 *)(v4)));
                    v3 = a3->f0x48_16;
                }
                v2 = v2 + 1;
            } while (v2 < v3);
        } else if ((uint8_t)sub_1405e9c90(a3) != 0) {
            sub_1450fe130(((struct class_1463cdad0 *)(a1->f0x18_64)), &local_38);
            v5 = (struct s_14313b0a0_32 *)local_38;
            a2 = (struct s_143133f20_0 *)sub_1405e9cc0(((void *)(v5->f0xb00_64)), v5->f0xb08_32, a3->f0x40_32);
            if (a2 != NULL) goto continue_14313b116;
        }
        return;
    continue_14313b116:
        a3 = (struct s_14313b0a0_2 *)sub_143133f20(a2, a3->f0x44_32);
        if (a3 == NULL) {
            return;
        }
    }
    v6 = a1->f0xa8_16;
    v7 = (void *)a1->f0xa0_64;
    if (v6 != a1->f0xaa_16) {
        v8 = v6;
        v9 = v7;
    } else {
        v9 = (void *)sub_144d9c140(8, ((uint64_t)v6 << 3) + 128);
        if (__builtin_expect(!!(v6 != 0), 0)) {
            memcpy(v9, v7, (uint32_t)v6 << 3);
        }
        if (__builtin_expect(!!(v7 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v7)));
        }
        a1->f0xaa_16 = v6 + 16;
        a1->f0xa0_64 = (uint64_t)v9;
        v8 = a1->f0xa8_16;
    }
    a1->f0xa8_16 = v8 + 1;
    *(ptr_u *)(((char *)(v9)) + ((uint64_t)(uint16_t)v8 << 3)) = a3;
    sub_14313b3a0(((struct class_1463cda20 *)(((char *)((void *)a1)) + 80)), ((struct s_14004cb50_0 *)(((char *)((void *)a3)) + 64))); return;
}

void sub_14313b250(struct s_14313b250_0 *a1, struct s_14313b250_1 *a2)
{
    struct s_14313b250_1 *v1, *v2, *v3, *v4;
    bool v5;

    if (__builtin_expect(!!(a2->f0x1c0_8 != 0), 0)) {
        return;
    }
    v1 = (struct s_14313b250_1 *)a1->f0xb68_64;
    for (;;) {
        if (v1 == NULL) {
            v2 = NULL;
            a2->f0x1b8_64 = (uint64_t)v2;
        } else if (a2->f0x1b8_64 == 0) {
            v3 = v1;
            a2->f0x1b8_64 = (uint64_t)v3;
        }
        v4 = (struct s_14313b250_1 *)atomic_cas64((uint64_t)&a1->f0xb68_64, (uint64_t)v1, (uint64_t)a2);
        v5 = v1 == v4;
        v1 = v5 ? v1 : v4;
        if (v5) {
            a2->f0x1c0_8 = 1;
            break;
        }
        a2->f0x1b8_64 = 0;
    }
    return;
}

void sub_14313b2a0(struct s_14313b2f0_0 *a1, struct s_14313b2a0_1 *a2)
{
    uint32_t v1, v3;
    uint64_t v2;
    void *v4;
    uint8_t local_28[8];

    v1 = a2->f0xc_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = *(ptr_u *)(a2->f0x10_64 + (v2 << 3));
        if (v4 != NULL) {
            sub_14313b2f0(a1, local_28, v4);
            v3 = a2->f0xc_32;
        }
        v2 = v2 + 1;
    } while (v2 < v3);
    return;
}

void sub_14313b2f0(struct s_14313b2f0_0 *a1, void *a2, void *a3)
{
    struct s_14313b2f0_32 *v1;
    uint32_t v2, v5, v6;
    uint64_t v3, v7;
    void *v4;

    v1 = (struct s_14313b2f0_32 *)VCALL(a3, 1)(a3);
    v2 = a1->f0x1c_32;
    if (v2 != a1->f0x18_32) {
        v3 = v2;
        v4 = (void *)a1->f0x20_64;
    } else {
        v5 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        v4 = (void *)sub_144d9c140(8, (uint64_t)v5 << 3);
        v6 = a1->f0x1c_32;
        if (v6 != 0) {
            memcpy(v4, ((void *)(a1->f0x20_64)), (uint64_t)v6 << 3);
        }
        v7 = a1->f0x20_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        a1->f0x20_64 = (uint64_t)v4;
        a1->f0x18_32 = v5;
        v3 = a1->f0x1c_32;
    }
    a1->f0x1c_32 = v3 + 1;
    *(ptr_u *)(((char *)(v4)) + ((uint64_t)(uint32_t)v3 << 3)) = v1;
    v1->f0x48_64 = (uint64_t)a1;
    *(ptr_u *)a2 = v1;
    return;
}

void sub_14313b3a0(struct s_14313b3a0_0 *a1, struct s_14313b2a0_1 *a2)
{
    if (a2 == NULL) {
        return;
    }
    if (a1->f0x8_64 == 0) {
        sub_140591ea0(a1);
    }
    sub_14313b2a0(a1, a2); return;
}

struct class_1463cda90 *class_1463cda90::ctor_2()
{
    struct class_1463cda90 *self = this;
    void *v1, *v2;

    self->f0x8_64 = 0;
    self->f0x10_8 = self->f0x10_8 & 0xfc;
    self->vt = ((struct class_1463cda90_vtbl *)((void *)&g_1463cda90));
    self->f0x18_64 = 0;
    self->f0x20_32 = 0;
    self->f0x38_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 40) = 0;
    self->f0x40_64 = (uint64_t)self + 72;
    self->f0x38_32 = 1;
    *(uint64_u *)(((char *)((void *)self)) + 80) = 0xbf80000000000000;
    *(uint64_u *)(((char *)((void *)self)) + 88) = 0xbf80000000000000;
    self->f0x60_32 = 0xbf800000;
    self->f0x68_64 = 0;
    self->f0x70_64 = 0xbf800000bf800000;
    self->f0x98_64 = 0;
    *(v256_u *)(((char *)((void *)self)) + 120) = v256(0, 0, 0, 0);
    self->f0xa0_64 = (uint64_t)&self->f0xa8_32;
    self->f0x98_32 = 4;
    self->f0xa8_32 = 0;
    self->f0xb8_32 = 0;
    self->f0xc8_32 = 0;
    self->f0xd8_32 = 0;
    self->f0xec_32 = 0;
    self->f0xf0_64 = (uint64_t)&self->f0xf8_64;
    self->f0xe8_32 = 2;
    self->f0xf8_64 = 0;
    self->f0x108_64 = 0;
    self->f0x130_64 = (uint64_t)&self->f0x140_64;
    self->f0x120_64 = 2;
    self->f0x140_64 = 0;
    self->f0x1c0_64 = 0;
    v1 = ((char *)((void *)self)) + 608;
    self->f0x250_64 = (uint64_t)v1;
    self->f0x240_64 = 1;
    *(uint64_u *)v1 = 0x8080808080808080;
    *(uint64_u *)(((char *)(v1)) + 8) = 0x8080808080808080;
    self->f0x2b8_64 = (uint64_t)&self->f0x2c0_32;
    self->f0x2b0_64 = 2;
    self->f0x2c0_32 = 0;
    self->f0x2c8_32 = 0;
    self->f0x2d8_64 = (uint64_t)self + 736;
    self->f0x2d0_64 = 2;
    *(uint128_t *)(((char *)((void *)self)) + 752) = 0;
    sub_140a0bc90(((char *)((void *)self)) + 768, self);
    v2 = ((char *)((void *)self)) + 864;
    self->f0x31c_64 = 0;
    self->f0x350_64 = (uint64_t)v2;
    self->f0x340_64 = 1;
    *(uint64_u *)v2 = 0x8080808080808080;
    *(uint64_u *)(((char *)(v2)) + 8) = 0x8080808080808080;
    self->f0x470_64 = 0;
    self->f0x478_32 = 0;
    self->f0x6b_8 = self->f0x6b_8 | 0x80;
    return self;
}

void sub_14313b5b0(struct s_14313b5b0_0 *a1, uint32_t a2, struct class_1463cdad0 *a3)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    void *v3, *v6, *v7;

    a3->f0x20_32 = a2;
    v1 = a1->f0x93c_32;
    if (v1 != a1->f0x938_32) {
        v2 = v1;
        v3 = (void *)a1->f0x940_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        if (__builtin_expect(!!(v4 < 5), 0)) {
            v5 = v1;
            v3 = ((char *)((void *)a1)) + 2376;
        } else {
            v3 = (void *)sub_144d9c140(8, (uint64_t)v4 << 3);
            v5 = a1->f0x93c_32;
        }
        if (v5 != 0) {
            v6 = (void *)a1->f0x940_64;
            if (v5 == 4) {
                *(v256_u *)v3 = *(v256_u *)v6;
            } else {
                memcpy(v3, v6, (uint64_t)v5 << 3);
            }
        }
        v7 = (void *)a1->f0x940_64;
        if (((v7 == NULL) | ((uint64_t)a1 + 2376 == (uint64_t)v7)) == 0) {
            sub_144d9c130(((uint64_t)(v7)));
        }
        a1->f0x940_64 = (uint64_t)v3;
        a1->f0x938_32 = v4;
        v2 = a1->f0x93c_32;
    }
    a1->f0x93c_32 = v2 + 1;
    *(ptr_u *)(((char *)(v3)) + ((uint64_t)(uint32_t)v2 << 3)) = a3;
    qsort(((void *)(a1->f0x940_64)), a1->f0x93c_32, 8, sub_14313e610); return;
}

void sub_14313b6c0(void *a1, struct s_14313b6c0_1 *a2, struct s_14313b6c0_2 *a3, void *a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1;
    uint128_t v2;
    struct s_14313ae90_0 *v3;
    struct s_14313b6c0_32 *v4, *v6;
    uint64_t v5;

    v1 = a6;
    v2 = a5;
    v3 = (struct s_14313ae90_0 *)VCALL(a2, 3)(a2, a4);
    v4 = (struct s_14313b6c0_32 *)a3->f0x18_64;
    v5 = sub_1405e9a90(((struct s_1405e9a90_0 *)(a2)), ((struct s_140245e50_0 *)(v4->f0x8_64)), ((struct s_140244c40_0 *)(v4)));
    if ((int16_t)v5 >= 1) {
        sub_14042ab80(((struct class_1463cda20 *)(((char *)((void *)v3)) + 80)), (uint16_t)v5, a4);
    }
    v6 = (struct s_14313b6c0_32 *)a3->f0x18_64;
    sub_14313e460(v3, ((struct s_1405e9850_0 *)(a2)), ((struct s_140245e50_0 *)(v6->f0x8_64)), ((struct s_140244c40_0 *)(v6)), ((uint64_t)(a4)));
    sub_14313ae90(v3, a3, v2, v1, ((uint64_t)(a4)));
    *(ptr_u *)a1 = v3;
    return;
}

void sub_14313b770(struct s_14313b770_0 *a1)
{
    struct s_14313b770_32 *v1;
    struct s_14313b770_33 *v2;
    uint32_t v3, v13, v15, v16, v17, v21, v22, v24, v25, v28, v30, v31, v33, v38, v40, v62, v64, v65,
        v66, v73, v75, v78, v81, v82, v85, v86, v87, v90, v92, v93, v94, v97, v101, v102, v103, v104,
        v106, v108, v109, v110, v111, v112, v113, v115, v116, v117, v121, v138, v139, v143, v149, v150,
        v151, v152, v155, v157, v158, v159, v165, v166, v168, v170, v171, v179, v180, v181, v184, v188,
        v194, v196, v198, v200, v201, v204, v206, v207, v208, v209, v210, v211, v212, v214, v215, v216,
        v217, v218, v219, v220, v221, v222, v223, v224, v231, v232, v233;
    void *v4, *v9, *v14, *v23, *v29, *v41, *v43, *v63, *v71, *v84, *v88, *v91, *v95, *v107, *v114, *v132,
        *v133, *v135, *v136, *v137, *v141, *v145, *v153, *v156, *v186, *v199, *v202, *v205, *v226, *v234;
    uint64_t v5, v7, v10, v18, v19, v32, v34, v35, v39, v42, v44, v67, v68, v70, v72, v74, v96, v118,
        v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v134, v140, v144, v160, v178, v182,
        v183, v187, v213, v225, v229, v230;
    struct s_14313b770_36 *v6, *v8;
    struct s_14313b770_37 *v11;
    struct s_14313b770_38 *v12;
    struct s_14313b770_39 *v20;
    bool v26, v100, v162, v172, v235;
    struct s_14313b770_40 *v27;
    struct s_14313b770_41 *v36;
    struct s_14313b770_42 *v37;
    float v45, v46, v47, v48, v49, v50, v54, v55, v56, v57, v59, v60, v76, v79, v167, v169, v173, v174,
        v175;
    uint128_t v51, v52, v53, v58, v61, v69, v80, v83, v89, v105, v142, v154, v176, v177, v190, v203;
    uint8_t v77, v148, v185, v195;
    v256_t v98, v99, v119, v120, v146, v147, v227, v228;
    struct s_14313b770_46 *v161, *v163;
    struct s_14313b770_45 *v164;
    struct s_14313b770_48 *v189;
    struct s_1450fe0a0_0 *v191;
    double v192, v193;
    struct s_14313b770_50 *v197;
    struct s_14313b770_51 *v236;
    uint64_t local_338;
    uint64_t local_330;
    uint32_t local_324;
    uint32_t local_320;
    uint8_t local_31c[4];
    uint32_t local_318;
    uint32_t local_314;
    uint64_t local_310;
    uint64_t local_308;
    uint64_t local_300;
    uint8_t local_2f8[12];
    uint32_t local_2e8;
    uint32_t local_2e4;
    uint32_t local_2e0;
    uint32_t local_2dc;
    uint64_t local_2d8;
    uint8_t local_2d0[78];
    uint8_t local_278[84];
    uint8_t local_218[84];
    uint8_t local_1b8[110];
    uint8_t local_148[86];

    v1 = (struct s_14313b770_32 *)a1->f0x18_64;
    local_300 = (uint64_t)v1;
    v2 = (struct s_14313b770_33 *)v1->f0x8_64;
    if (v2 == NULL || v2->f0x148_32 >= 18) {
        if (__builtin_expect(!!(*(uint32_u *)(a1->f0x8_64 + 44) != 0), 0)) {
            return;
        }
    }
    v3 = a1->f0x78_32;
    local_338 = (uint64_t)a1;
    if (v3 != 0) {
        v4 = *(ptr_u *)(local_338 + 128);
        v5 = (uint64_t)v3 * 2064 + (uint64_t)v4;
        v6 = ((struct s_140003fc0_0 *)(((char *)(v4)) + 128));
        do {
            v7 = 0;
            v8 = v6;
            do {
                v9 = ((char *)(v4)) + v7;
                if (sub_overflow_s8(0, *(uint8_t *)v9)) goto continue_b10;
                *(uint8_t *)v9 = 128;
                *(ptr_u *)(((char *)((void *)v8)) - 96) = (void *)&g_14671dde8;
                sub_140c41f70(v8);
                v10 = v8->f0x8_64;
                if (v10 != 0) {
                    sub_144d9c130(v10);
                }
                v8->f0x8_64 = 0;
            continue_b10:
                v7 = v7 + 1;
                v8 = ((struct s_140003fc0_0 *)(((char *)((void *)v8)) + 128));
            } while (v7 != 16);
            v4 = ((char *)(v4)) + 2064;
            v6 = ((struct s_140003fc0_0 *)(((char *)((void *)v6)) + 2064));
        } while ((uint64_t)v4 != v5);
    }
    v11 = (struct s_14313b770_37 *)local_338;
    v12 = (struct s_14313b770_38 *)local_300;
    v11->f0x7c_32 = 0;
    v13 = v12->f0x4d0_32;
    v14 = (void *)v12->f0x4e0_64;
    v15 = v13 << 4;
    if (v15 == 0) {
        v16 = 0;
    } else {
        v16 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v14)) + (uint64_t)(v16 >> 4) * 272 + (v16 & 0xf)))) break;
            v17 = v16 + 1;
            if (v15 == v17) {
                v16 = v15;
                break;
            }
            v16 = v17;
        }
    }
    v18 = (uint64_t)(v13 & 0xfffffff) * 272;
    v19 = (uint64_t)(v16 >> 4) * 272 + (uint8_t)(v16 << 4);
    if (v19 != v18) {
        v20 = ((struct s_140001140_32 *)(((char *)(v14)) + (v19 + 16)));
        v21 = v15;
        v22 = 0;
        do {
            v23 = (void *)v20->f0x8_64;
            if (v23 != NULL) {
                v22 = v22 + ((uint8_t (*)(FD_ANYARGS))VCALL(v23, 11))(v23, v20, v19, v18);
                v21 = v21;
            }
            v24 = v21;
            if (v16 == v21) goto continue_b30;
            v25 = v16 + 1;
            for (;;) {
                v26 = v25 == v21;
                if (v25 >= v21) {
                    if (v26) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v14)) + (uint64_t)(v25 >> 4) * 272 + (v25 & 0xf)))) {
                    v24 = v25;
                    goto continue_b30;
                }
                v25 = v25 + 1;
            }
        continue_b30:
            v27 = (struct s_14313b770_40 *)local_300;
            v28 = v27->f0x4d0_32;
            v29 = (void *)v27->f0x4e0_64;
            v18 = ((v24 & 0xf) << 4) + ((uint64_t)(v24 >> 4) * 272 + (uint64_t)v14);
            v19 = (uint64_t)(v28 & 0xfffffff) * 272 + (uint64_t)v29;
            v20 = (struct s_14313b770_39 *)(v18 + 16);
            v16 = v24;
        } while (v18 != v19);
        v14 = v29;
        v30 = v28 << 4;
        v31 = v28;
    } else {
        v22 = 0;
        v30 = v15;
        v31 = v13;
    }
    local_308 = (uint64_t)v14;
    local_324 = v22;
    if (v30 == 0) {
        v32 = 0;
    } else {
        v32 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v14)) + (uint64_t)((uint32_t)v32 >> 4) * 272 + ((uint32_t)v32 & 0xf)))) break;
            v33 = (uint32_t)v32 + 1;
            if (v30 == v33) {
                v32 = v30;
                break;
            }
            v32 = v33;
        }
    }
    local_320 = v32;
    v34 = (uint8_t)((uint32_t)v32 << 4);
    v35 = (uint64_t)((uint32_t)v32 >> 4) * 272 + v34;
    if (v35 == (uint64_t)(v31 & 0xfffffff) * 272) {
        return;
    }
    v36 = (struct s_14313b770_41 *)(v35 + 16 + local_308);
    local_2e8 = v30;
    local_310 = (uint64_t)&v11->f0x78_32;
    *(uint64_u *)&local_1b8[16] = 0x7fffffff7fffffff;
    *(uint64_u *)&local_1b8[24] = 0x7fffffff7fffffff;
    do {
        v37 = (struct s_14313b770_42 *)v36->f0x8_64;
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v37, 11))(v37, v34, v35, v32)   != 0), 1)) {
            ((struct class_14671b038 *)((struct class_14671b038 *)&local_2d8))->ctor();
            local_2d8 = (uint64_t)&g_14671dde8;
            *(uint128_t *)local_278 = 0;
            if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v37, 18))(v37)   == 0), 0)) {
                *(uint32_u *)local_31c = 0;
            } else {
                *(uint32_u *)local_31c = ((uint32_t (*)(FD_ANYARGS))VCALL(v37, 34))(v37);
            }
            v38 = v11->f0x2c_32;
            local_330 = (uint64_t)v37;
            if (v38 != 0) {
                v39 = 0;
                v40 = 0;
                do {
                    ((struct class_14671b038 *)((struct class_14671b038 *)local_218))->ctor();
                    *(uint64_u *)&local_278[56] = v39;
                    *(ptr_u *)local_218 = (void *)&g_14671dde8;
                    *(uint128_t *)local_1b8 = 0;
                    v41 = *(ptr_u *)(v11->f0x30_64 + (v39 << 3));
                    if (__builtin_expect(!!(v41 != NULL), 1)) {
                        v42 = v37->f0x84_32;
                        v43 = *(ptr_u *)v41;
                        *(ptr_u *)&local_278[32] = v41;
                        v44 = VTCALL(v43, 8)(v41, v42, local_218);
                        if (*(uint8_t *)local_31c == 0) {
                            if ((uint8_t)v44 != 0) {
                                v45 = *(float_u *)local_2d0;
                                v46 = *(float_u *)&local_2d0[4];
                                if (!(v45 >= 0.0f) || !(v46 >= 0.0f)) {
                                    v47 = *(float_u *)&local_218[8];
                                    if (!(v47 >= 0.0f)) {
                                        v48 = v45;
                                    } else {
                                        v49 = *(float_u *)&local_218[12];
                                        if (!(v49 >= 0.0f)) {
                                            v48 = v45;
                                        } else {
                                            v50 = as_f32(v40) + v47;
                                            v46 = as_f32(v40) + v49;
                                            *(float_u *)local_2d0 = v50;
                                            *(float_u *)&local_2d0[4] = v46;
                                            v48 = v50;
                                        }
                                    }
                                } else {
                                    v48 = v45;
                                }
                                if (__builtin_expect(!!((!(9999999000.0f > *(float_u *)&local_2d0[32]) || !(9999999000.0f > *(float_u *)&local_2d0[16])) && 9999999000.0f > *(float_u *)&local_218[40] && 9999999000.0f > *(float_u *)&local_218[24]), 0)) {
                                    v51 = *(uint128_t *)&local_218[48];
                                    v52 = *(uint128_t *)&local_218[32];
                                    *(uint128_t *)&local_2d0[8] = *(uint128_t *)&local_218[16];
                                    *(uint128_t *)&local_2d0[40] = v51;
                                    v53 = *(uint128_t *)&local_218[64];
                                    *(uint128_t *)&local_2d0[24] = v52;
                                    *(uint128_t *)&local_2d0[56] = v53;
                                }
                                v54 = *(float_u *)&local_218[8];
                                if (v54 >= 0.0f) {
                                    v55 = *(float_u *)&local_218[12];
                                    if (v55 >= 0.0f) {
                                        v56 = as_f32(v40) + v54;
                                        if (v48 > v56) {
                                            v57 = *(float_u *)&local_218[40];
                                            *(float_u *)local_2d0 = v56;
                                            if (9999999000.0f > v57 && 9999999000.0f > *(float_u *)&local_218[24]) {
                                                v58 = *(uint128_t *)&local_218[48];
                                                *(uint128_t *)&local_2d0[8] = *(uint128_t *)&local_218[16];
                                                *(uint128_t *)&local_2d0[40] = v58;
                                            }
                                        }
                                        v59 = as_f32(v40) + v55;
                                        if (v59 > v46) {
                                            v60 = *(float_u *)&local_218[40];
                                            *(float_u *)&local_2d0[4] = v59;
                                            if (9999999000.0f > v60 && 9999999000.0f > *(float_u *)&local_218[24]) {
                                                v61 = *(uint128_t *)&local_218[64];
                                                *(uint128_t *)&local_2d0[24] = *(uint128_t *)&local_218[32];
                                                *(uint128_t *)&local_2d0[56] = v61;
                                            }
                                        }
                                    }
                                }
                                if (*(uint32_u *)&local_1b8[4] != 0) {
                                    v62 = *(uint32_u *)local_1b8;
                                    v64 = v62 << 4;
                                    v63 = *(ptr_u *)&local_1b8[8];
                                    if (v64 == 0) {
                                        v65 = 0;
                                    } else {
                                        v65 = 0;
                                        for (;;) {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v63)) + (uint64_t)(v65 >> 4) * 1808 + (v65 & 0xf)))) break;
                                            v66 = v65 + 1;
                                            if (__builtin_expect(!!(v64 == v66), 1)) {
                                                v65 = v64;
                                                break;
                                            }
                                            v65 = v66;
                                        }
                                    }
                                    v67 = (uint64_t)(v62 & 0xfffffff) * 1808;
                                    *(uint64_u *)&local_278[48] = v67;
                                    v68 = (uint64_t)(v65 >> 4) * 1808 + (v65 & 0xf) * 112;
                                    if (v68 != v67) {
                                        *(uint64_u *)&local_278[48] = *(uint64_u *)&local_278[48] + 16;
                                        v69 = v40;
                                        local_318 = v64;
                                        *(ptr_u *)&local_278[40] = v63;
                                        v70 = v68 + 16;
                                        do {
                                            v71 = ((char *)(v63)) + v70;
                                            v72 = *(uint64_u *)(((char *)(v71)) + 32);
                                            v73 = *(uint32_u *)v71;
                                            v74 = *(uint64_u *)(((char *)(v71)) + 24);
                                            v75 = *(uint32_u *)local_278;
                                            local_314 = v65;
                                            *(uint64_u *)&local_278[16] = v72;
                                            v76 = *(float_u *)(((char *)(v71)) + 40);
                                            v77 = (uint8_t)v73 & 0x7f;
                                            v78 = ((uint64_t)v73 & 0xffffffffffffff00) | v77;
                                            *(uint32_u *)&local_2f8[8] = *(uint32_u *)(((char *)(v71)) + 52);
                                            *(uint64_u *)local_2f8 = *(uint64_u *)(((char *)(v71)) + 44);
                                            v79 = *(float_u *)(((char *)(v71)) + 56);
                                            *(uint32_u *)&local_278[80] = *(uint32_u *)(((char *)(v71)) + 76);
                                            *(uint128_t *)&local_278[64] = *(uint128_u *)(((char *)(v71)) + 60);
                                            v80 = *(uint128_u *)(((char *)(v71)) + 80);
                                            v81 = *(uint32_u *)(((char *)(v71)) + 96);
                                            v82 = v73 >> 7;
                                            local_2dc = v82;
                                            local_2e0 = v81;
                                            if (__builtin_expect(!!(v75 == 0), 1)) {
                                                v83 = v_shuffle8x16((uint128_t)v77, (uint128_t)v77, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                                            } else {
                                                v84 = *(ptr_u *)&local_278[8];
                                                v85 = v75 - 1;
                                                v83 = v_shuffle8x16((uint128_t)v77, (uint128_t)v77, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                                                v86 = v82;
                                                for (;;) {
                                                    v87 = v86 & v85;
                                                    v88 = ((char *)(v84)) + (uint64_t)v87 * 1808;
                                                    v89 = *(uint128_t *)v88;
                                                    v90 = movemask8x16(v_eq8x16(v83, v89));
                                                    if (__builtin_expect(!!(v90 != 0), 1)) {
                                                        v91 = ((char *)(v88)) + 16;
                                                        v92 = (uint16_t)v90;
                                                        do {
                                                            v93 = ctz32(v92);
                                                            if (*(uint32_u *)(((char *)(v91)) + (uint64_t)v93 * 112) != v73) goto continue_14313c03d;
                                                            v94 = v87 << 4;
                                                            if (__builtin_expect(!!((v93 | v94) != -1), 0)) {
                                                                v95 = (void *)(uint64_t)v94;
                                                                v96 = v75;
                                                                goto L_b143;
                                                            }
                                                            goto break_b110;
                                                        continue_14313c03d:
                                                            v97 = (v92 - 1) & v92;
                                                            v92 = v97;
                                                        } while (v92 != 0);
                                                    }
                                                    if (movemask8x16(v_select8x16(v89, v_neg8x16(v89), v89) & v_ne8x16(v89, 0)) != 0) break;
                                                    v86 = v87 + 1;
                                                }
                                            }
                                        break_b110:
                                            local_2e4 = v78;
                                            ((struct class_14671b038 *)((struct class_14671b038 *)local_148))->ctor();
                                            v98 = *(v256_u *)&local_148[8];
                                            v99 = *(v256_u *)&local_148[40];
                                            *(v256_u *)&local_1b8[78] = *(v256_u *)&local_148[54];
                                            *(v256_u *)&local_1b8[64] = v99;
                                            *(v256_u *)&local_1b8[32] = v98;
                                            v96 = v75;
                                            for (;;) {
                                                v84 = *(ptr_u *)&local_278[8];
                                                v100 = (uint32_t)v96 == 0;
                                                if (v100) {
                                                    v101 = 0;
                                                } else {
                                                    v102 = v96 - 1;
                                                    v103 = local_2dc;
                                                    for (;;) {
                                                        v104 = v103 & v102;
                                                        v95 = ((char *)(v84)) + (uint64_t)v104 * 1808;
                                                        v105 = *(uint128_t *)v95;
                                                        v106 = movemask8x16(v_eq8x16(v83, v105));
                                                        if (v106 != 0) {
                                                            v107 = ((char *)(v95)) + 16;
                                                            v108 = (uint16_t)v106;
                                                            do {
                                                                if (*(uint32_u *)(((char *)(v107)) + (uint64_t)ctz32(v108) * 112) == v73) goto L_b143;
                                                                v109 = (v108 - 1) & v108;
                                                                v108 = v109;
                                                            } while (v108 != 0);
                                                        }
                                                        v110 = movemask8x16(v_select8x16(v105, v_neg8x16(v105), v105) & v_ne8x16(v105, 0));
                                                        if (v110 == 0) goto continue_14313c108;
                                                        v111 = *(uint32_u *)&local_278[4];
                                                        if (v111 == (uint32_t)v96 * 1392 / 100) {
                                                            v101 = v111;
                                                            break;
                                                        }
                                                        v112 = ctz32(v110);
                                                        v113 = (v104 << 4) | v112;
                                                        *(uint8_t *)(((char *)(v95)) + v112) = local_2e4;
                                                        *(uint32_u *)&local_278[4] = *(uint32_u *)&local_278[4] + 1;
                                                        v114 = *(ptr_u *)&local_278[8];
                                                        v115 = *(uint32_u *)local_278 << 4;
                                                        if (v113 == v115) {
                                                            v116 = v113;
                                                        } else {
                                                            v116 = v113;
                                                            for (;;) {
                                                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v114)) + (uint64_t)(v116 >> 4) * 1808 + (v116 & 0xf)))) break;
                                                                v117 = v116 + 1;
                                                                if (v115 == v117) {
                                                                    v116 = v115;
                                                                    break;
                                                                }
                                                                v116 = v117;
                                                            }
                                                        }
                                                        v95 = ((char *)(v114)) + (uint64_t)(v116 >> 4) * 1808;
                                                        v118 = (uint64_t)(v116 & 0xf) * 112 + (uint64_t)v95;
                                                        *(uint32_u *)(v118 + 16) = v73;
                                                        *(ptr_u *)(v118 + 32) = (void *)&g_14671b038;
                                                        v119 = *(v256_u *)&local_1b8[32];
                                                        v120 = *(v256_u *)&local_1b8[64];
                                                        *(v256_u *)(v118 + 86) = *(v256_u *)&local_1b8[78];
                                                        *(v256_u *)(v118 + 72) = v120;
                                                        *(v256_u *)(v118 + 40) = v119;
                                                        v96 = *(uint32_u *)local_278;
                                                        v84 = *(ptr_u *)&local_278[8];
                                                        goto L_b143;
                                                    continue_14313c108:
                                                        v103 = v104 + 1;
                                                    }
                                                }
                                                v121 = v101 << 1;
                                                v122 = mulhi_u64((uint64_t)(v121 < 17 ? 16 : v121) * 100 + 86, 0x2f149902f149903) - 1;
                                                v123 = (v122 >> 1) | v122;
                                                v124 = (v123 >> 2) | v123;
                                                v125 = (v124 >> 4) | v124;
                                                v126 = (v125 >> 8) | v125;
                                                v127 = ((v126 >> 16) | v126) + 1;
                                                v128 = (v127 >> 4) * 1808;
                                                v129 = sub_144d9c140(16, v128);
                                                *(uint64_u *)&local_278[8] = v129;
                                                *(uint32_u *)local_278 = (uint32_t)(v127 >> 4);
                                                v130 = 0;
                                                do {
                                                    *(uint64_u *)(v129 + v130) = 0x8080808080808080;
                                                    *(uint64_u *)(((char *)((void *)(v129 + v130))) + 8) = 0x8080808080808080;
                                                    v130 = v130 + 1808;
                                                } while (v128 != v130);
                                                if (!v100) {
                                                    v131 = (uint64_t)(uint32_t)v96 * 1808 + (uint64_t)v84;
                                                    v132 = v84;
                                                    do {
                                                        v133 = ((char *)(v132)) + 16;
                                                        v134 = 0;
                                                        do {
                                                            v135 = ((char *)(v132)) + v134;
                                                            if (sub_overflow_s8(0, *(uint8_t *)v135)) goto continue_b132;
                                                            v136 = *(ptr_u *)&local_278[8];
                                                            v137 = ((char *)(v133)) + v134 * 112;
                                                            v138 = *(uint32_u *)v137;
                                                            v139 = *(uint32_u *)local_278 - 1;
                                                            v140 = (v138 >> 7) & v139;
                                                            for (;;) {
                                                                v141 = ((char *)(v136)) + v140 * 1808;
                                                                v142 = *(uint128_t *)v141;
                                                                v143 = movemask8x16(v_select8x16(v142, v_neg8x16(v142), v142) & v_ne8x16(v142, 0));
                                                                if (v143 != 0) break;
                                                                v140 = ((uint32_t)v140 + 1) & v139;
                                                            }
                                                            v144 = ctz32(v143);
                                                            *(uint8_t *)(((char *)(v141)) + v144) = (uint8_t)v138 & 0x7f;
                                                            v145 = ((char *)(v141)) + v144 * 112;
                                                            *(uint32_u *)(((char *)(v145)) + 16) = *(uint32_u *)v137;
                                                            *(ptr_u *)(((char *)(v145)) + 32) = (void *)&g_14671b038;
                                                            v146 = *(v256_u *)(((char *)(v137)) + 24);
                                                            v147 = *(v256_u *)(((char *)(v137)) + 70);
                                                            *(v256_u *)(((char *)(v145)) + 72) = *(v256_u *)(((char *)(v137)) + 56);
                                                            *(v256_u *)(((char *)(v145)) + 40) = v146;
                                                            *(v256_u *)(((char *)(v145)) + 86) = v147;
                                                            *(uint8_t *)v135 = 128;
                                                        continue_b132:
                                                            v134 = v134 + 1;
                                                        } while (v134 != 16);
                                                        v132 = ((char *)(v132)) + 1808;
                                                    } while ((uint64_t)v132 != v131);
                                                }
                                                if (v84 != NULL) {
                                                    sub_144d9c130(((uint64_t)(v84)));
                                                }
                                                v96 = *(uint32_u *)local_278;
                                            }
                                        L_b143:
                                            v148 = 1;
                                            if ((uint32_t)v96 == 0) {
                                                v149 = local_318;
                                                v11 = (struct s_14313b770_37 *)local_338;
                                                v37 = (struct s_14313b770_42 *)local_330;
                                            } else {
                                                v149 = local_318;
                                                v150 = (uint32_t)v96 - 1;
                                                v151 = v82;
                                                for (;;) {
                                                    v152 = v151 & v150;
                                                    v153 = ((char *)(v84)) + (uint64_t)v152 * 1808;
                                                    v154 = *(uint128_t *)v153;
                                                    v155 = movemask8x16(v_eq8x16(v154, v_shuffle8x16((uint128_t)v77, (uint128_t)v77, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                                    if (v155 != 0) {
                                                        v156 = ((char *)(v153)) + 16;
                                                        v157 = (uint16_t)v155;
                                                        do {
                                                            v158 = ctz32(v157);
                                                            if (*(uint32_u *)(((char *)(v156)) + (uint64_t)v158 * 112) != v73) goto continue_14313c3ea;
                                                            v37 = (struct s_14313b770_42 *)local_330;
                                                            v159 = (v152 << 4) | v158;
                                                            v160 = (uint64_t)(v158 & 0xf) * 112 + ((uint64_t)v84 + (uint64_t)(v159 >> 4) * 1808);
                                                            v161 = (struct s_14313b770_46 *)(v160 + 16);
                                                            v11 = (struct s_14313b770_37 *)local_338;
                                                            v162 = v159 == -1;
                                                            v163 = v162 ? NULL : v161;
                                                            if (v162) {
                                                                v164 = NULL;
                                                                v161 = NULL;
                                                                goto L_b154;
                                                            }
                                                            v164 = ((struct s_14313b770_45 *)(((char *)((void *)v163)) + 16));
                                                            if (!(*(float_u *)(v160 + 40) >= 0.0f) || !(*(float_u *)(v160 + 44) >= 0.0f)) {
                                                                v148 = 0;
                                                                goto L_b154;
                                                            }
                                                            v165 = local_314;
                                                            v63 = *(ptr_u *)&local_278[40];
                                                            goto L_b158;
                                                        continue_14313c3ea:
                                                            v166 = (v157 - 1) & v157;
                                                            v157 = v166;
                                                        } while (v157 != 0);
                                                    }
                                                    if (movemask8x16(v_select8x16(v154, v_neg8x16(v154), v154) & v_ne8x16(v154, 0)) != 0) break;
                                                    v151 = v152 + 1;
                                                }
                                                v11 = (struct s_14313b770_37 *)local_338;
                                                v37 = (struct s_14313b770_42 *)local_330;
                                            }
                                            v164 = NULL;
                                            v161 = NULL;
                                        L_b154:
                                            if (__builtin_expect(!!(as_f32((uint32_t)v74) >= 0.0f && as_f32((uint32_t)(v74 >> 32)) >= 0.0f), 0)) {
                                                v164->f0x8_64 = v_fadd32x4((uint128_t)v74, v_shuffle32x4(v69, v69, 0, 0, 0, 0));
                                            }
                                            v63 = *(ptr_u *)&local_278[40];
                                            v165 = local_314;
                                            if (v148 == 0) {
                                            L_b158:
                                                if (9999999000.0f > v161->f0x38_f32 && 9999999000.0f > v161->f0x28_f32) goto L_b163;
                                            }
                                            if (9999999000.0f > v79 && 9999999000.0f > v76) {
                                                v164->f0x10_64 = *(uint64_u *)&local_278[16];
                                                v164->f0x18_f32 = v76;
                                                v164->f0x1c_32 = *(uint32_u *)local_2f8;
                                                *(uint128_u *)(((char *)((void *)v164)) + 48) = *(uint128_u *)&local_278[68];
                                                v164->f0x20_64 = *(uint64_u *)&local_2f8[4];
                                                v164->f0x28_f32 = v79;
                                                v164->f0x2c_32 = *(uint32_u *)&local_278[64];
                                                *(uint128_t *)(((char *)((void *)v164)) + 64) = v80;
                                            }
                                        L_b163:
                                            v167 = as_f32((uint32_t)v74) + as_f32(v40);
                                            if (v164->f0x8_f32 > v167 && v167 >= 0.0f) {
                                                v168 = local_2e0;
                                                v164->f0x8_f32 = v167;
                                                v164->f0x50_32 = v168;
                                                if (9999999000.0f > v79 && 9999999000.0f > v76) {
                                                    v164->f0x10_64 = *(uint64_u *)&local_278[16];
                                                    v164->f0x18_f32 = v76;
                                                    v164->f0x1c_32 = *(uint32_u *)local_2f8;
                                                    *(uint128_u *)(((char *)((void *)v164)) + 48) = *(uint128_u *)&local_278[68];
                                                }
                                            }
                                            v169 = as_f32(v40) + as_f32((uint32_t)(v74 >> 32));
                                            if (v169 > v164->f0xc_f32) {
                                                v164->f0xc_f32 = v169;
                                                if (9999999000.0f > v79 && 9999999000.0f > v76) {
                                                    v164->f0x20_64 = *(uint64_u *)&local_2f8[4];
                                                    v164->f0x28_f32 = v79;
                                                    v164->f0x2c_32 = *(uint32_u *)&local_278[64];
                                                    *(uint128_t *)(((char *)((void *)v164)) + 64) = v80;
                                                }
                                            }
                                            v170 = v149;
                                            if (v165 == v149) goto continue_b180;
                                            v171 = v165 + 1;
                                            for (;;) {
                                                v172 = v171 == v149;
                                                if (v171 >= v149) {
                                                    if (v172) break;
                                                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v63)) + (uint64_t)(v171 >> 4) * 1808 + (v171 & 0xf)))) {
                                                    v170 = v171;
                                                    goto continue_b180;
                                                }
                                                v171 = v171 + 1;
                                            }
                                        continue_b180:
                                            v70 = (uint64_t)(v170 >> 4) * 1808 + (v170 & 0xf) * 112 + 16;
                                            v65 = v170;
                                        } while (v70 != *(uint64_u *)&local_278[48]);
                                    }
                                }
                            }
                        } else {
                            v173 = *(float_u *)local_2d0;
                            if (v173 == -1.0f || v173 > as_f32(v40)) {
                                *(uint32_u *)local_2d0 = v40;
                            }
                            v174 = *(float_u *)&local_2d0[4];
                            v175 = as_f32(v40) + (float)*(double_u *)(*(uint64_u *)&local_278[32] + 32);
                            if (v174 == -1.0f || v175 > v174) {
                                *(float_u *)&local_2d0[4] = v175;
                            }
                            if ((uint8_t)v44 != 0) {
                                if (*(uint64_u *)&local_278[56] == 0 && 0.001f > *(float_u *)&local_218[8]) {
                                    *(uint32_u *)&local_2d0[72] = *(uint32_u *)&local_218[80];
                                }
                                if (9999999000.0f > *(float_u *)&local_218[24] && !(9999999000.0f > *(float_u *)&local_2d0[16])) {
                                    v176 = *(uint128_t *)&local_218[48];
                                    *(uint128_t *)&local_2d0[8] = *(uint128_t *)&local_218[16];
                                    *(uint128_t *)&local_2d0[40] = v176;
                                }
                                if (9999999000.0f > *(float_u *)&local_218[40]) {
                                    v177 = *(uint128_t *)&local_218[64];
                                    *(uint128_t *)&local_2d0[24] = *(uint128_t *)&local_218[32];
                                    *(uint128_t *)&local_2d0[56] = v177;
                                }
                            }
                        }
                        v40 = as_u32(as_f32(v40) + (float)*(double_u *)(*(uint64_u *)&local_278[32] + 32));
                    }
                    *(ptr_u *)local_218 = (void *)&g_14671dde8;
                    sub_140c41f70(((struct s_140003fc0_0 *)(local_1b8)));
                    v178 = *(uint64_u *)&local_1b8[8];
                    if (v178 != 0) {
                        sub_144d9c130(v178);
                    }
                    v39 = *(uint64_u *)&local_278[56] + 1;
                } while (v39 < v11->f0x2c_32);
            }
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v37, 18))(v37)   != 0) {
                v179 = v11->f0x98_32;
                if (v179 != 0) {
                    v180 = *(uint32_u *)(local_330 + 132);
                    if (v180 != 0) {
                        v181 = v179 - 1;
                        v182 = v11->f0xa0_64;
                        v183 = v181 & v180;
                        v184 = *(uint32_u *)(v182 + (v183 << 4));
                        v185 = v184 != 0;
                        if (v184 != 0 && v184 != v180) {
                            v186 = (void *)(v182 + 16);
                            do {
                                v183 = (uint32_t)(((v183 << 4) + (uint64_t)v186 - v182) >> 4) & v181;
                                v187 = v183 << 4;
                                v188 = *(uint32_u *)(v182 + v187);
                                v185 = v188 != 0;
                            } while (v188 != 0 && v188 != v180);
                        }
                        if (v185 != 0) {
                            v189 = ((struct class_146707380 *)(*(ptr_u *)(v182 + (v183 << 4) + 8)));
                            if (v189 != NULL) {
                                if (*(float_u *)local_2d0 >= 0.0f) {
                                    if (*(float_u *)&local_2d0[4] >= 0.0f) {
                                        v190 = sub_140a22eb0(v189);
                                        if (1e-6f > as_f32((uint32_t)(insert128(v190, as_u32(as_f32((uint32_t)v190) - *(float_u *)local_2d0), 0, 32) & *(uint128_u *)&local_1b8[16]))) {
                                            *(uint32_u *)&local_2d0[72] = ((uint32_t (*)(FD_ANYARGS))VCALL(v189, 6))(v189, 1e-6f);
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            if (((uint8_t)(v_fcmp_ole32x4(0, (uint128_t)*(uint32_u *)local_2d0) & v_fcmp_ole32x4(0, (uint128_t)*(uint32_u *)&local_2d0[4])) & 1) != 0 || *(uint32_u *)&local_278[4] != 0) {
                v191 = (struct s_1450fe0a0_0 *)v11->f0x18_64;
                v192 = (double)as_f32((uint32_t)sub_1450fe0a0(v191));
                sub_1452e8fa0(local_2d0, v192);
                v193 = (double)as_f32((uint32_t)sub_1450fe0a0(v191));
                sub_1452e8fa0(&local_2d0[4], v193);
                if (v11->f0x78_32 * 1392 / 100 < local_324) {
                    sub_14313df90(((struct s_1400262f0_0 *)(local_310)), local_324);
                }
                v194 = *(uint32_u *)(local_330 + 132);
                v195 = (uint8_t)v194 & 0x7f;
                v196 = v194 >> 7;
                for (;;) {
                    v197 = (struct s_14313b770_50 *)local_310;
                    v198 = v197->f0x0_32;
                    if (__builtin_expect(!!(v198 != 0), 1)) {
                        v199 = (void *)v11->f0x80_64;
                        v200 = v198 - 1;
                        v201 = v196 & v200;
                        for (;;) {
                            v202 = ((char *)(v199)) + (uint64_t)v201 * 2064;
                            v203 = *(uint128_t *)v202;
                            v204 = movemask8x16(v_eq8x16(v_shuffle8x16((uint128_t)v195, (uint128_t)v195, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), v203));
                            if (v204 != 0) {
                                v205 = ((char *)(v202)) + 16;
                                v206 = (uint16_t)v204;
                                do {
                                    v207 = ctz32(v206);
                                    if (*(uint32_u *)(((char *)(v205)) + (v207 << 7)) != v194) goto continue_14313c843;
                                    v208 = v198 << 4;
                                    v209 = v207 | (v201 << 4);
                                    if (v209 == v208) {
                                        v210 = v208;
                                    } else {
                                        v211 = v209;
                                        do {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v199)) + (uint64_t)(v211 >> 4) * 2064 + (v211 & 0xf)))) {
                                                v210 = v211;
                                                goto L_b223;
                                            }
                                            v212 = v211 + 1;
                                            v211 = v212;
                                        } while (v208 != v211);
                                        v210 = v208;
                                    }
                                L_b223:
                                    v213 = v210 >> 4;
                                    v214 = v210 & 0xf;
                                    goto break_b224;
                                continue_14313c843:
                                    v215 = (v206 - 1) & v206;
                                    v206 = v215;
                                } while (v206 != 0);
                            }
                            v216 = movemask8x16(v_select8x16(v203, v_neg8x16(v203), v203) & v_ne8x16(v203, 0));
                            if (v216 != 0) break;
                            v201 = (v201 + 1) & v200;
                        }
                        v11 = (struct s_14313b770_37 *)local_338;
                        v217 = v11->f0x7c_32;
                        if (__builtin_expect(!!(v217 == v198 * 1392 / 100), 0)) {
                            v218 = v217;
                            v197 = (struct s_14313b770_50 *)local_310;
                            goto continue_b217;
                        }
                        v219 = ctz32(v216);
                        *(uint8_t *)(((char *)(v202)) + v219) = v195;
                        v11->f0x7c_32 = v11->f0x7c_32 + 1;
                        v220 = (v201 << 4) | v219;
                        v199 = (void *)v11->f0x80_64;
                        v221 = v11->f0x78_32 << 4;
                        if (v220 == v221) {
                            v222 = v220;
                        } else {
                            v222 = v220;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v199)) + (uint64_t)(v222 >> 4) * 2064 + (v222 & 0xf)))) break;
                                v223 = v222 + 1;
                                if (v221 == v223) {
                                    v222 = v221;
                                    break;
                                }
                                v222 = v223;
                            }
                        }
                        v224 = v222 & 0xf;
                        v213 = v222 >> 4;
                        v225 = (v224 << 7) + (v213 * 2064 + (uint64_t)v199);
                        v226 = (void *)(v225 + 32);
                        *(uint32_u *)(v225 + 16) = v194;
                        ((struct class_14671b038 *)((struct class_14671b038 *)v226))->ctor();
                        *(ptr_u *)v226 = (void *)&g_14671dde8;
                        *(uint128_u *)(v225 + 128) = 0;
                        v214 = v224;
                        break;
                    }
                    v218 = 0;
                continue_b217:
                    sub_14313df90(v197, v218 << 1);
                }
            break_b224:
                v227 = *(v256_u *)local_2d0;
                v228 = *(v256_u *)&local_2d0[32];
                v229 = (v214 << 7) + (v213 * 2064 + (uint64_t)v199);
                *(v256_u *)(v229 + 86) = *(v256_u *)&local_2d0[46];
                *(v256_u *)(v229 + 72) = v228;
                *(v256_u *)(v229 + 40) = v227;
                sub_14312ee40(((struct s_140003fc0_0 *)(v229 + 128)), ((struct s_1400095e0_32 *)(local_278)));
                v11 = (struct s_14313b770_37 *)local_338;
            }
            local_2d8 = (uint64_t)&g_14671dde8;
            sub_140c41f70(((struct s_140003fc0_0 *)(local_278)));
            v230 = *(uint64_u *)&local_278[8];
            if (v230 != 0) {
                sub_144d9c130(v230);
            }
        }
        v231 = local_2e8;
        v232 = local_320;
        if (v232 == v231) {
            v233 = v231;
            goto continue_b235;
        }
        v234 = (void *)local_308;
        v233 = v232 + 1;
        for (;;) {
            v235 = v233 == v231;
            if (v233 >= v231) {
                if (v235) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v234)) + (uint64_t)(v233 >> 4) * 272 + (v233 & 0xf)))) goto continue_b235;
            v233 = v233 + 1;
        }
        v233 = v231;
    continue_b235:
        v236 = (struct s_14313b770_51 *)local_300;
        local_320 = v233;
        v35 = (v233 & 0xf) << 4;
        v32 = v35 + ((uint64_t)(v233 >> 4) * 272 + local_308);
        v34 = (uint64_t)(v236->f0x4d0_32 & 0xfffffff) * 272 + v236->f0x4e0_64;
        v36 = (struct s_14313b770_41 *)(v32 + 16);
    } while (v32 != v34);
    return;
}

void sub_14313ca80(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v5, v8, v17, v23;
    void *v2, *v3, *v4, *v12, *v22, *v26, *v27, *v30, *v31;
    int64_t v6, v7, v10, v11, v13, v16, v18, v19, v20, v21, v24;
    uint32_t v9, v14, v15, v25, v28, v29;
    uint8_t local_48[16];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 128), 0)) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                sub_14313cd10(((struct s_140095400_0 *)(local_48)), a1, a2);
                v3 = *(ptr_u *)local_48;
                v4 = *(ptr_u *)&local_48[8];
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v3 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v4)) {
                    sub_14313ca80(v4, a2, a3);
                    v2 = v3;
                    a2 = v3;
                } else {
                    sub_14313ca80(a1, v3, a3);
                    v2 = a2;
                    a1 = v4;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 <= 128) goto L_b1;
            } while (a3 != 0);
        }
        v5 = (v1 >> 2) - 1;
        v7 = v1 >> 3;
        v6 = v5 >> 1;
        for (;;) {
            v8 = v7 - 1;
            v9 = *(uint32_u *)(((char *)(a1)) + (v7 << 2) - 4);
            if (v7 > v6) {
                v10 = v8;
            } else {
                v11 = v8;
                do {
                    v12 = ((char *)(a1)) + (v11 << 3);
                    if (*(uint32_u *)(((char *)(v12)) + 8) < *(uint32_u *)(((char *)(v12)) + 4)) {
                        v10 = (v11 << 1) + 1;
                    } else {
                        v10 = (v11 << 1) + 2;
                    }
                    *(uint32_u *)(((char *)(a1)) + (v11 << 2)) = *(uint32_u *)(((char *)(a1)) + (v10 << 2));
                    v11 = v10;
                } while (v11 < v6);
            }
            if (((uint8_t)v1 & 4) == 0 && v10 == v6) {
                *(uint32_u *)(((char *)(a1)) + (v6 << 2)) = *(uint32_u *)(((char *)(a1)) + (v1 & 0xfffffffffffffffc) - 4);
                v10 = v5;
            }
            if (__builtin_expect(!!(v10 >= v7), 0)) {
                for (;;) {
                    v13 = (v10 - 1) >> 1;
                    v14 = *(uint32_u *)(((char *)(a1)) + (v13 << 2));
                    if (v14 >= v9) break;
                    *(uint32_u *)(((char *)(a1)) + (v10 << 2)) = v14;
                    if (v13 < v7) {
                        v10 = v13;
                        goto continue_b32;
                    }
                    v10 = v13;
                }
            }
        continue_b32:
            *(uint32_u *)(((char *)(a1)) + (v10 << 2)) = v9;
            if (v7 > 1) {
                v7 = v8;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 5) {
            return;
        }
        do {
            a2 = ((char *)(a2)) - 4;
            v15 = *(uint32_u *)a2;
            *(uint32_u *)a2 = *(uint32_u *)a1;
            v16 = (uint64_t)a2 - (uint64_t)a1;
            v17 = v16 >> 2;
            v18 = v17 - 1;
            v19 = v18 >> 1;
            if (__builtin_expect(!!(v19 < 1), 0)) {
                v20 = 0;
            } else {
                v21 = 0;
                do {
                    v22 = ((char *)(a1)) + (v21 << 3);
                    if (*(uint32_u *)(((char *)(v22)) + 8) < *(uint32_u *)(((char *)(v22)) + 4)) {
                        v20 = (v21 << 1) + 1;
                    } else {
                        v20 = (v21 << 1) + 2;
                    }
                    *(uint32_u *)(((char *)(a1)) + (v21 << 2)) = *(uint32_u *)(((char *)(a1)) + (v20 << 2));
                    v21 = v20;
                } while (v21 < v19);
            }
            if (((uint8_t)v16 & 4) == 0 && v20 == v19) {
                *(uint32_u *)(((char *)(a1)) + (v19 << 2)) = *(uint32_u *)(((char *)(a1)) + (v17 << 2) - 4);
                v20 = v18;
            }
            if (v20 < 1) goto continue_b51;
            for (;;) {
                v23 = v20 - 1;
                v24 = v23 >> 1;
                v25 = *(uint32_u *)(((char *)(a1)) + (v24 << 2));
                if (v25 >= v15) break;
                *(uint32_u *)(((char *)(a1)) + (v20 << 2)) = v25;
                if (v23 <= 1) {
                    v20 = 0;
                    break;
                }
                v20 = v24;
            }
        continue_b51:
            *(uint32_u *)(((char *)(a1)) + (v20 << 2)) = v15;
        } while (v16 > 4);
        return;
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    v26 = ((char *)(a1)) + 4;
    if (v26 == a2) {
        return;
    }
    v27 = a1;
    for (;;) {
        v28 = *(uint32_u *)(((char *)(v27)) + 4);
        if (__builtin_expect(!!(v28 >= *(uint32_u *)a1), 0)) {
            v29 = *(uint32_u *)(((char *)(v26)) - 4);
            v30 = v26;
            for (;;) {
                if (v28 >= v29) break;
                *(uint32_u *)v30 = v29;
                v29 = *(uint32_u *)(((char *)(v30)) - 8);
                v30 = ((char *)(v30)) - 4;
            }
        } else {
            sub_14503ae80(a1, v26, ((char *)(v27)) + 8);
            v30 = a1;
        }
        v31 = ((char *)(v26)) + 4;
        *(uint32_u *)v30 = v28;
        if (v31 == a2) {
            return;
        }
        v27 = v26;
        v26 = v31;
    }
}

void sub_14313cd10(struct s_14313cd10_0 *a1, void *a2, void *a3)
{
    void *v1, *v2, *v8, *v14, *v19, *v26, *v28, *v30, *v36, *v43, *v44, *v45, *v46, *v51, *v53, *v57;
    uint64_t v3;
    uint32_t v4, v5, v6, v7, v9, v11, v15, v17, v20, v21, v22, v24, v25, v27, v29, v31, v33, v34, v35,
        v37, v38, v39, v40, v41, v42, v47, v48, v49, v50, v52, v54, v55, v56, v58, v59, v60, v61;
    uint64_t v10, v12, v13, v16, v18, v23, v32;

    v1 = ((char *)(a3)) - 4;
    v2 = ((char *)(a2)) + ((int64_t)((uint64_t)a3 - (uint64_t)a2) >> 3 << 2);
    v3 = (int64_t)((uint64_t)v1 - (uint64_t)a2) >> 2;
    if (v3 < 41) {
        v4 = *(uint32_u *)v2;
        v5 = *(uint32_u *)a2;
        if (v4 >= v5) {
            v6 = v4;
        } else {
            *(uint32_u *)v2 = v5;
            *(uint32_u *)a2 = v4;
            v6 = *(uint32_u *)v2;
        }
        v7 = *(uint32_u *)v1;
        if (v7 >= v6) {
            v8 = v2;
        } else {
            *(uint32_u *)v1 = v6;
            *(uint32_u *)v2 = v7;
            v9 = *(uint32_u *)a2;
            if (v7 >= v9) {
                v8 = v2;
            } else {
                *(uint32_u *)v2 = v9;
                *(uint32_u *)a2 = v7;
                v8 = v2;
            }
        }
    } else {
        v10 = v3 + 1;
        v11 = *(uint32_u *)a2;
        v12 = v10 >> 3;
        v13 = v12 << 2;
        v14 = ((char *)(a2)) + v13;
        v15 = *(uint32_u *)v14;
        v16 = v12 << 1;
        if (v15 >= v11) {
            v17 = v15;
        } else {
            *(uint32_u *)v14 = v11;
            *(uint32_u *)a2 = v15;
            v17 = *(uint32_u *)v14;
        }
        v18 = v10 & 0xfffffffffffffff8;
        v19 = ((char *)(a2)) + v18;
        v20 = *(uint32_u *)v19;
        if (v20 < v17) {
            *(uint32_u *)v19 = v17;
            *(uint32_u *)v14 = v20;
            v21 = *(uint32_u *)a2;
            if (v20 < v21) {
                *(uint32_u *)v14 = v21;
                *(uint32_u *)a2 = v20;
            }
        }
        v22 = *(uint32_u *)v2;
        v23 = -v12;
        v24 = *(uint32_u *)(((char *)(v2)) - v13);
        if (v22 >= v24) {
            v25 = v22;
        } else {
            *(uint32_u *)v2 = v24;
            *(uint32_u *)(((char *)(v2)) + (v23 << 2)) = v22;
            v25 = *(uint32_u *)v2;
        }
        v26 = ((char *)(v2)) + v13;
        v27 = *(uint32_u *)v26;
        if (v27 < v25) {
            *(uint32_u *)v26 = v25;
            *(uint32_u *)v2 = v27;
            v28 = ((char *)(v2)) + (v23 << 2);
            v29 = *(uint32_u *)v28;
            if (v27 < v29) {
                *(uint32_u *)v2 = v29;
                *(uint32_u *)v28 = v27;
            }
        }
        v30 = ((char *)(v1)) + (v23 << 2);
        v31 = *(uint32_u *)v30;
        v32 = -v16;
        v33 = *(uint32_u *)(((char *)(v1)) - v18);
        if (v31 >= v33) {
            v34 = v31;
        } else {
            *(uint32_u *)v30 = v33;
            *(uint32_u *)(((char *)(v1)) + (v32 << 2)) = v31;
            v34 = *(uint32_u *)v30;
        }
        v35 = *(uint32_u *)v1;
        if (v35 < v34) {
            *(uint32_u *)v1 = v34;
            *(uint32_u *)v30 = v35;
            v36 = ((char *)(v1)) + (v32 << 2);
            v37 = *(uint32_u *)v36;
            if (v35 < v37) {
                *(uint32_u *)v30 = v37;
                *(uint32_u *)v36 = v35;
            }
        }
        v38 = *(uint32_u *)v2;
        v39 = *(uint32_u *)v14;
        if (v38 >= v39) {
            v40 = v38;
        } else {
            *(uint32_u *)v2 = v39;
            *(uint32_u *)v14 = v38;
            v40 = *(uint32_u *)v2;
        }
        v41 = *(uint32_u *)v30;
        if (v41 >= v40) {
            v8 = v2;
        } else {
            *(uint32_u *)v30 = v40;
            *(uint32_u *)v2 = v41;
            v42 = *(uint32_u *)v14;
            if (v41 >= v42) {
                v8 = v2;
            } else {
                *(uint32_u *)v2 = v42;
                *(uint32_u *)v14 = v41;
                v8 = v2;
            }
        }
    }
    while ((uint64_t)v8 > (uint64_t)a2) {
        v43 = ((char *)(v8)) - 4;
        if (*(uint32_u *)v8 != *(uint32_u *)v43) break;
        v8 = v43;
    }
    v44 = ((char *)(v2)) + 4;
    while ((uint64_t)v44 < (uint64_t)a3) {
        if (*(uint32_u *)v8 != *(uint32_u *)v44) break;
        v44 = ((char *)(v44)) + 4;
    }
    v45 = v44;
    v46 = v8;
    for (;;) {
        if ((uint64_t)v44 < (uint64_t)a3) {
            v47 = *(uint32_u *)v8;
            v48 = *(uint32_u *)v44;
            if (v47 >= v48) {
                if (v47 > v48) goto L_14313cebe;
                if (v44 != v45) {
                    v49 = *(uint32_u *)v45;
                    *(uint32_u *)v45 = v48;
                    *(uint32_u *)v44 = v49;
                }
                v45 = ((char *)(v45)) + 4;
            }
            v44 = ((char *)(v44)) + 4;
            continue;
        }
    L_14313cebe:
        if ((uint64_t)v46 > (uint64_t)a2) {
            for (;;) {
                v50 = *(uint32_u *)v8;
                v51 = ((char *)(v46)) - 4;
                v52 = *(uint32_u *)v51;
                if (v52 >= v50) {
                    if (v52 > v50) break;
                    v53 = ((char *)(v8)) - 4;
                    if (v46 == v8) {
                        v8 = v53;
                    } else {
                        v54 = *(uint32_u *)v53;
                        *(uint32_u *)v53 = v52;
                        *(uint32_u *)v51 = v54;
                        v8 = v53;
                    }
                }
                if ((uint64_t)v51 <= (uint64_t)a2) goto L_b49;
                v46 = v51;
            }
        }
        v51 = v46;
    L_b49:
        if (v44 == a3 && v51 == a2) {
            a1->f0x0_64 = (uint64_t)v8;
            a1->f0x8_64 = (uint64_t)v45;
            return;
        }
        if (v51 == a2) {
            v55 = *(uint32_u *)v8;
            if (v45 == v44) {
                v56 = v55;
            } else {
                *(uint32_u *)v8 = *(uint32_u *)v45;
                *(uint32_u *)v45 = v55;
                v56 = *(uint32_u *)v8;
            }
            *(uint32_u *)v8 = *(uint32_u *)v44;
            *(uint32_u *)v44 = v56;
            v44 = ((char *)(v44)) + 4;
            v8 = ((char *)(v8)) + 4;
            v45 = ((char *)(v45)) + 4;
            v46 = a2;
        } else {
            v46 = ((char *)(v51)) - 4;
            if (v44 == a3) {
                v57 = ((char *)(v8)) - 4;
                v58 = *(uint32_u *)v57;
                if (v51 == v8) {
                    v59 = v58;
                } else {
                    v60 = *(uint32_u *)v46;
                    *(uint32_u *)v46 = v58;
                    *(uint32_u *)v57 = v60;
                    v59 = v60;
                }
                v45 = ((char *)(v45)) - 4;
                *(uint32_u *)v57 = *(uint32_u *)v45;
                *(uint32_u *)v45 = v59;
                v8 = v57;
            } else {
                v61 = *(uint32_u *)v44;
                *(uint32_u *)v44 = *(uint32_u *)v46;
                *(uint32_u *)v46 = v61;
                v44 = ((char *)(v44)) + 4;
            }
        }
    }
}

void sub_14313cfa0(struct s_14313cfa0_0 *a1, uint32_t a2)
{
    void *v1, *v14, *v15, *v17, *v18, *v19, *v23, *v24, *v32, *v33, *v34, *v35, *v37, *v39, *v40, *v41,
        *v53, *v56, *v58, *v60, *v61, *v65, *v69, *v72, *v73, *v76, *v87, *v88;
    uint32_t v2, v20, v21, v25, v30, v36, v42, v43, v44, v55, v57, v62, v63, v67, v74, v75, v77;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v16, v26, v27, v28, v31, v38, v45, v46, v47,
        v48, v49, v50, v51, v52, v54, v59, v64, v68, v78, v79, v80, v81, v82, v83, v84, v85, v86, v89;
    uint8_t v22;
    uint128_t v29, v66;
    struct s_14313cfa0_32 *v70;
    struct class_14671cde0 *v71;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = (v7 >> 16) | v7;
    v9 = ((v8 >> 32) | v8) + 1;
    v10 = (v9 >> 4) * 5648;
    v11 = sub_144d9c140(16, v10);
    a1->f0x8_64 = v11;
    a1->f0x0_32 = (uint32_t)(v9 >> 4);
    v12 = 0;
    do {
        *(uint64_u *)(v11 + v12) = 0x8080808080808080;
        *(uint64_u *)(((char *)((void *)(v11 + v12))) + 8) = 0x8080808080808080;
        v12 = v12 + 5648;
    } while (v10 != v12);
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(((uint64_t)(v1))); return;
    }
    v13 = (uint64_t)v2 * 5648 + (uint64_t)v1;
    v14 = v1;
    do {
        v15 = ((char *)(v14)) + 16;
        v16 = 0;
        do {
            v17 = ((char *)(v14)) + v16;
            if (sub_overflow_s8(0, *(uint8_t *)v17)) goto continue_b6;
            v18 = ((char *)(v15)) + v16 * 352;
            v19 = ((char *)(v18)) + 16;
            v20 = *(uint32_u *)v18;
            v21 = a1->f0x0_32;
            v22 = (uint8_t)v20 & 0x7f;
            v23 = ((char *)(v18)) + 64;
            v24 = ((char *)(v18)) + 336;
            v25 = (v21 - 1) & (v20 >> 7);
            v26 = v21;
            do {
                v27 = v25;
                v28 = a1->f0x8_64 + v27 * 5648;
                v29 = *(uint128_t *)v28;
                v30 = movemask8x16(v_select8x16(v29, v_neg8x16(v29), v29) & v_ne8x16(v29, 0));
                if (v30 == 0) goto continue_b45;
                v31 = ctz32(v30);
                *(uint8_t *)(v28 + v31) = v22;
                v32 = (void *)(v28 + v31 * 352);
                *(uint32_u *)(((char *)(v32)) + 16) = *(uint32_u *)v18;
                v33 = ((char *)(v32)) + 24;
                *(ptr_u *)v33 = (void *)&g_14671ce40;
                *(uint128_u *)(((char *)(v32)) + 32) = *(uint128_u *)v19;
                *(uint32_u *)(((char *)(v32)) + 48) = *(uint32_u *)(((char *)(v18)) + 32);
                *(uint64_u *)(((char *)(v32)) + 52) = *(uint64_u *)(((char *)(v18)) + 36);
                *(uint64_u *)(((char *)(v32)) + 60) = *(uint64_u *)(((char *)(v18)) + 44);
                *(uint64_u *)(((char *)(v32)) + 68) = *(uint64_u *)(((char *)(v18)) + 52);
                *(ptr_u *)(((char *)(v32)) + 80) = (void *)&g_14671ce10;
                *(ptr_u *)(((char *)(v32)) + 88) = (void *)&g_14671ca00;
                *(uint64_u *)(((char *)(v32)) + 96) = *(uint64_u *)(((char *)(v18)) + 80);
                *(uint8_t *)(((char *)(v32)) + 104) = *(uint8_t *)(((char *)(v18)) + 88);
                *(ptr_u *)(((char *)(v32)) + 112) = (void *)&g_1467206e0;
                *(uint32_u *)(((char *)(v32)) + 120) = *(uint32_u *)(((char *)(v18)) + 104);
                *(ptr_u *)(((char *)(v32)) + 128) = (void *)&g_14671ca60;
                *(uint64_u *)(((char *)(v32)) + 136) = *(uint64_u *)(((char *)(v18)) + 120);
                v34 = ((char *)(v32)) + 144;
                *(uint64_u *)v34 = 0;
                *(uint64_u *)(((char *)(v32)) + 152) = *(uint64_u *)(((char *)(v18)) + 136);
                *(uint32_u *)(((char *)(v32)) + 160) = *(uint32_u *)(((char *)(v18)) + 144);
                *(uint32_u *)(((char *)(v32)) + 164) = *(uint32_u *)(((char *)(v18)) + 148);
                *(uint32_u *)(((char *)(v32)) + 168) = *(uint32_u *)(((char *)(v18)) + 152);
                *(uint32_u *)(((char *)(v32)) + 172) = *(uint32_u *)(((char *)(v18)) + 156);
                *(ptr_u *)(((char *)(v32)) + 176) = (void *)&g_1467206e0;
                *(uint32_u *)(((char *)(v32)) + 184) = *(uint32_u *)(((char *)(v18)) + 168);
                *(uint32_u *)(((char *)(v32)) + 192) = *(uint32_u *)(((char *)(v18)) + 176);
                *(uint32_u *)(((char *)(v32)) + 196) = *(uint32_u *)(((char *)(v18)) + 180);
                *(uint32_u *)(((char *)(v32)) + 200) = *(uint32_u *)(((char *)(v18)) + 184);
                v35 = ((char *)(v32)) + 208;
                *(uint128_u *)v35 = 0;
                v36 = *(uint32_u *)(((char *)(v18)) + 196);
                if (v36 != 0) {
                    v37 = *(ptr_u *)(((char *)(v18)) + 200);
                    v38 = (uint64_t)v36 << 2;
                    v39 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c140)(4, v38, 0);
                    *(ptr_u *)(((char *)(v32)) + 216) = v39;
                    if (__builtin_expect(!!(v39 == NULL), 0)) {
                        __trap("bp");
                    }
                    *(uint32_u *)v35 = v36;
                    memcpy(v39, v37, v38);
                    *(uint32_u *)(((char *)(v32)) + 212) = v36;
                }
                *(ptr_u *)(((char *)(v32)) + 224) = (void *)&g_14671caf0;
                *(uint64_u *)(((char *)(v32)) + 232) = *(uint64_u *)(((char *)(v18)) + 216);
                *(uint8_t *)(((char *)(v32)) + 240) = *(uint8_t *)(((char *)(v18)) + 224);
                *(uint64_u *)(((char *)(v32)) + 244) = *(uint64_u *)(((char *)(v18)) + 228);
                *(uint32_u *)(((char *)(v32)) + 252) = *(uint32_u *)(((char *)(v18)) + 236);
                *(ptr_u *)(((char *)(v32)) + 256) = (void *)&g_14671cac0;
                *(uint64_u *)(((char *)(v32)) + 264) = *(uint64_u *)(((char *)(v18)) + 248);
                *(uint32_u *)(((char *)(v32)) + 272) = *(uint32_u *)(((char *)(v18)) + 256);
                *(ptr_u *)(((char *)(v32)) + 280) = (void *)&g_14671d6d0;
                v40 = ((char *)(v32)) + 288;
                *(uint128_u *)v40 = 0;
                v41 = ((char *)(v18)) + 276;
                v42 = *(uint32_u *)v41;
                if (v42 == 0) {
                    v43 = 0;
                } else {
                    if (v42 < 14) {
                        v44 = 1;
                    } else {
                        v45 = mulhi_u64((uint64_t)v42 * 100 + 86, 0x2f149902f149903) - 1;
                        v46 = (v45 >> 1) | v45;
                        v47 = (v46 >> 2) | v46;
                        v48 = (v47 >> 4) | v47;
                        v49 = (v48 >> 8) | v48;
                        v50 = (v49 >> 16) | v49;
                        v44 = (((v50 >> 32) | v50) + 1) >> 4;
                    }
                    v51 = (uint64_t)v44 * 400;
                    v52 = sub_144d9c140(16, v51);
                    v53 = ((char *)(v32)) + 296;
                    *(uint64_u *)v53 = v52;
                    if (v52 == 0) {
                        __trap("bp");
                    }
                    *(uint32_u *)v40 = v44;
                    v54 = 0;
                    do {
                        *(uint64_u *)(v52 + v54) = 0x8080808080808080;
                        *(uint64_u *)(((char *)((void *)(v52 + v54))) + 8) = 0x8080808080808080;
                        v54 = v54 + 400;
                    } while (v51 != v54);
                    v55 = *(uint32_u *)v41;
                    if (v55 == 0) {
                        v43 = 0;
                    } else {
                        v56 = *(ptr_u *)(((char *)(v18)) + 280);
                        v57 = v55;
                        do {
                            v58 = ((char *)(v56)) + 16;
                            v59 = 0;
                            do {
                                if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v56)) + v59))) goto continue_b27;
                                v60 = *(ptr_u *)v53;
                                v61 = ((char *)(v58)) + v59 * 24;
                                v62 = *(uint32_u *)v61;
                                v63 = *(uint32_u *)v40 - 1;
                                v64 = (v62 >> 7) & v63;
                                for (;;) {
                                    v65 = ((char *)(v60)) + v64 * 400;
                                    v66 = *(uint128_t *)v65;
                                    v67 = movemask8x16(v_select8x16(v66, v_neg8x16(v66), v66) & v_ne8x16(v66, 0));
                                    if (v67 != 0) break;
                                    v64 = ((uint32_t)v64 + 1) & v63;
                                }
                                v68 = ctz32(v67);
                                *(uint8_t *)(((char *)(v65)) + v68) = (uint8_t)v62 & 0x7f;
                                v69 = ((char *)(v65)) + v68 * 24;
                                *(uint32_u *)(((char *)(v69)) + 16) = *(uint32_u *)v61;
                                *(ptr_u *)(((char *)(v69)) + 24) = (void *)&g_146720420;
                                *(uint32_u *)(((char *)(v69)) + 32) = *(uint32_u *)(((char *)(v61)) + 16);
                                v57 = v57 - 1;
                            continue_b27:
                                v59 = v59 + 1;
                            } while (v59 != 16);
                            v56 = ((char *)(v56)) + 400;
                        } while (v57 != 0);
                        v43 = *(uint32_u *)v41;
                    }
                }
                *(uint32_u *)(((char *)(v32)) + 292) = v43;
                *(uint128_u *)(((char *)(v32)) + 304) = *(uint128_u *)(((char *)(v18)) + 288);
                *(uint64_u *)(((char *)(v32)) + 320) = *(uint64_u *)(((char *)(v18)) + 304);
                *(uint8_t *)(((char *)(v32)) + 328) = *(uint8_t *)(((char *)(v18)) + 312);
                *(uint8_t *)(((char *)(v32)) + 329) = *(uint8_t *)(((char *)(v18)) + 313);
                *(uint32_u *)(((char *)(v32)) + 332) = *(uint32_u *)(((char *)(v18)) + 316);
                v70 = ((struct s_14003aff0_32 *)(*(ptr_u *)(((char *)(v18)) + 128)));
                if (v70 != NULL) {
                    v71 = (struct class_14671cde0 *)sub_144f97130(48);
                    if (v71 != NULL) {
                        v71->vt = ((struct class_14671cde0_vtbl *)((void *)&g_14671cde0));
                        *(uint128_t *)(((char *)((void *)v71)) + 16) = *(uint128_t *)(((char *)((void *)v70)) + 16);
                        v71->f0x20_32 = v70->f0x20_32;
                    }
                    *(ptr_u *)v34 = v71;
                }
                *(uint64_u *)(((char *)(v32)) + 336) = *(uint64_u *)(((char *)(v18)) + 320);
                *(ptr_u *)v33 = (void *)&g_14671ce60;
                *(uint8_t *)(((char *)(v32)) + 344) = *(uint8_t *)(((char *)(v18)) + 328);
                v72 = ((char *)(v32)) + 352;
                *(uint128_u *)v72 = 0;
                v73 = ((char *)(v18)) + 340;
                v74 = *(uint32_u *)v73;
                v75 = *(uint32_u *)v24;
                if ((((v75 & 0xfffffff) == 0) & (v74 != 0)) != 1) {
                    *(uint32_u *)v72 = v75;
                    *(uint32_u *)(((char *)(v32)) + 356) = v74;
                    *(uint32_u *)v73 = 0;
                    v76 = ((char *)(v18)) + 344;
                    *(uint64_u *)(((char *)(v32)) + 360) = *(uint64_u *)v76;
                    *(uint64_u *)v76 = 0;
                    *(uint32_u *)v24 = 0;
                } else {
                    if (v74 < 14) {
                        v77 = 1;
                    } else {
                        v78 = mulhi_u64((uint64_t)v74 * 100 + 86, 0x2f149902f149903) - 1;
                        v79 = (v78 >> 1) | v78;
                        v80 = (v79 >> 2) | v79;
                        v81 = (v80 >> 4) | v80;
                        v82 = (v81 >> 8) | v81;
                        v83 = (v82 >> 16) | v82;
                        v77 = (((v83 >> 32) | v83) + 1) >> 4;
                    }
                    v84 = (uint64_t)v77 * 5264;
                    v85 = sub_144d9c140(16, v84);
                    *(uint64_u *)(((char *)(v32)) + 360) = v85;
                    if (v85 == 0) {
                        __trap("bp");
                    }
                    *(uint32_u *)v72 = v77;
                    v86 = 0;
                    do {
                        *(uint64_u *)(v85 + v86) = 0x8080808080808080;
                        *(uint64_u *)(((char *)((void *)(v85 + v86))) + 8) = 0x8080808080808080;
                        v86 = v86 + 5264;
                    } while (v84 != v86);
                    sub_14313d9a0(((struct s_140003fc0_0 *)(v72)), ((struct s_140003fc0_0 *)(v24)));
                }
                *(uint8_t *)v17 = 128;
                v87 = ((char *)(v18)) + 8;
                *(ptr_u *)v87 = (void *)&g_14671ce60;
                sub_1406ed890(((struct s_140003fc0_0 *)(v24)));
                v88 = ((char *)(v18)) + 344;
                v89 = *(uint64_u *)v88;
                if (v89 != 0) {
                    sub_144d9c130(v89);
                }
                *(uint32_u *)v24 = 0;
                *(uint64_u *)v88 = 0;
                *(ptr_u *)v87 = (void *)&g_14671ce40;
                ((struct class_14671ce10 *)((struct class_14671ce10 *)v23))->dtor();
                v25 = v27;
                v26 = a1->f0x0_32;
            continue_b45:
                v25 = (v25 + 1) & (uint32_t)(v26 - 1);
            } while ((uint16_t)v30 == 0);
        continue_b6:
            v16 = v16 + 1;
        } while (v16 != 16);
        v14 = ((char *)(v14)) + 5648;
    } while ((uint64_t)v14 != v13);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(v1))); return;
}

void sub_14313d7f0(struct s_14313d7f0_0 *a1, struct s_14313d7f0_1 *a2, void *a3)
{
    uint32_t v1, v2, v4, v6, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v25,
        v26, v27;
    void *v3, *v7, *v10, *v24;
    uint8_t v5;
    uint128_t v8;
    uint64_t v28;

    for (;;) {
        v1 = a1->f0x0_32;
        if (__builtin_expect(!!(v1 != 0), 1)) {
            v2 = *(uint32_u *)a3;
            v3 = (void *)a1->f0x8_64;
            v4 = v1 - 1;
            v5 = (uint8_t)v2 & 0x7f;
            v6 = (v2 >> 7) & v4;
            for (;;) {
                v7 = ((char *)(v3)) + (uint64_t)v6 * 5648;
                v8 = *(uint128_t *)v7;
                v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16((uint128_t)v5, (uint128_t)v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v9 != 0) {
                    v10 = ((char *)(v7)) + 16;
                    v11 = (uint16_t)v9;
                    do {
                        v12 = ctz32(v11);
                        if (*(uint32_u *)(((char *)(v10)) + (uint64_t)v12 * 352) != v2) goto continue_14313d86f;
                        v13 = v1 << 4;
                        v14 = v12 | (v6 << 4);
                        if (v14 == v13) {
                            v15 = v13;
                        } else {
                            v16 = v14;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v16 >> 4) * 5648 + (v16 & 0xf)))) {
                                    v15 = v16;
                                    goto L_b19;
                                }
                                v17 = v16 + 1;
                                v16 = v17;
                            } while (v13 != v16);
                            v15 = v13;
                        }
                    L_b19:
                        a2->f0x8_32 = v13;
                        a2->f0xc_32 = v15;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v3;
                        return;
                    continue_14313d86f:
                        v18 = (v11 - 1) & v11;
                        v11 = v18;
                    } while (v11 != 0);
                }
                v19 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
                if (v19 != 0) break;
                v6 = (v6 + 1) & v4;
            }
            v20 = a1->f0x4_32;
            if (__builtin_expect(!!(v20 == v1 * 1392 / 100), 0)) {
                v21 = v20;
                goto continue_b12;
            }
            v22 = ctz32(v19);
            *(uint8_t *)(((char *)(v7)) + v22) = v5;
            a1->f0x4_32 = a1->f0x4_32 + 1;
            v23 = (v6 << 4) | v22;
            v24 = (void *)a1->f0x8_64;
            v25 = a1->f0x0_32 << 4;
            if (v23 == v25) {
                v26 = v23;
            } else {
                v26 = v23;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v24)) + (uint64_t)(v26 >> 4) * 5648 + (v26 & 0xf)))) break;
                    v27 = v26 + 1;
                    if (v25 == v27) {
                        v26 = v25;
                        break;
                    }
                    v26 = v27;
                }
            }
            a2->f0x0_64 = (uint64_t)v24;
            a2->f0x8_32 = v25;
            a2->f0xc_32 = v26;
            a2->f0x10_8 = 1;
            v28 = (uint64_t)(v26 & 0xf) * 352 + ((uint64_t)(v26 >> 4) * 5648 + (uint64_t)v24);
            *(uint32_u *)(v28 + 16) = *(uint32_u *)a3;
            ((struct class_14671ce60 *)((struct class_14671ce60 *)(v28 + 24)))->ctor(); return;
        }
        v21 = 0;
    continue_b12:
        sub_14313cfa0(a1, v21 << 1);
    }
}

void sub_14313d9a0(struct s_14313d9a0_0 *a1, struct s_14313d9a0_1 *a2)
{
    int32_t v1, v10, v11, v13, v18, v23, v29, v30, v31, v42, v44, v49, v50, v54;
    void *v2, *v4, *v6, *v7, *v8, *v9, *v20, *v21, *v22, *v24, *v26, *v27, *v28, *v40, *v43, *v45, *v47,
        *v48, *v52, *v56;
    uint64_t v3, v5, v14, v15, v16, v19, v25, v32, v33, v34, v35, v36, v37, v38, v39, v41, v46, v51, v55;
    uint8_t v12;
    uint128_t v17, v53;
    struct s_14313d9a0_32 *v57;
    struct class_14671cde0 *v58;

    v1 = a2->f0x0_32;
    if (v1 != 0) {
        v2 = (void *)a2->f0x8_64;
        v3 = (uint64_t)v1 * 5264 + (uint64_t)v2;
        do {
            v4 = ((char *)(v2)) + 16;
            v5 = 0;
            do {
                v6 = ((char *)(v2)) + v5;
                if (sub_overflow_s8(0, *(uint8_t *)v6)) goto continue_b4;
                v7 = ((char *)(v4)) + v5 * 328;
                v8 = ((char *)(v7)) + 16;
                v9 = ((char *)(v7)) + 64;
                v10 = *(uint32_u *)v7;
                v11 = a1->f0x0_32;
                v12 = (uint8_t)v10 & 0x7f;
                v13 = (v11 - 1) & (v10 >> 7);
                v14 = v11;
                do {
                    v15 = v13;
                    v16 = a1->f0x8_64 + v15 * 5264;
                    v17 = *(uint128_t *)v16;
                    v18 = movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0));
                    if (v18 == 0) goto continue_b33;
                    v19 = ctz32(v18);
                    *(uint8_t *)(v16 + v19) = v12;
                    v20 = (void *)(v16 + v19 * 328);
                    *(uint32_u *)(((char *)(v20)) + 16) = *(uint32_u *)v7;
                    *(ptr_u *)(((char *)(v20)) + 24) = (void *)&g_14671ce40;
                    *(uint128_u *)(((char *)(v20)) + 32) = *(uint128_u *)v8;
                    *(uint32_u *)(((char *)(v20)) + 48) = *(uint32_u *)(((char *)(v7)) + 32);
                    *(uint64_u *)(((char *)(v20)) + 52) = *(uint64_u *)(((char *)(v7)) + 36);
                    *(uint64_u *)(((char *)(v20)) + 60) = *(uint64_u *)(((char *)(v7)) + 44);
                    *(uint64_u *)(((char *)(v20)) + 68) = *(uint64_u *)(((char *)(v7)) + 52);
                    *(ptr_u *)(((char *)(v20)) + 80) = (void *)&g_14671ce10;
                    *(ptr_u *)(((char *)(v20)) + 88) = (void *)&g_14671ca00;
                    *(uint64_u *)(((char *)(v20)) + 96) = *(uint64_u *)(((char *)(v7)) + 80);
                    *(uint8_t *)(((char *)(v20)) + 104) = *(uint8_t *)(((char *)(v7)) + 88);
                    *(ptr_u *)(((char *)(v20)) + 112) = (void *)&g_1467206e0;
                    *(uint32_u *)(((char *)(v20)) + 120) = *(uint32_u *)(((char *)(v7)) + 104);
                    *(ptr_u *)(((char *)(v20)) + 128) = (void *)&g_14671ca60;
                    *(uint64_u *)(((char *)(v20)) + 136) = *(uint64_u *)(((char *)(v7)) + 120);
                    v21 = ((char *)(v20)) + 144;
                    *(uint64_u *)v21 = 0;
                    *(uint64_u *)(((char *)(v20)) + 152) = *(uint64_u *)(((char *)(v7)) + 136);
                    *(uint32_u *)(((char *)(v20)) + 160) = *(uint32_u *)(((char *)(v7)) + 144);
                    *(uint32_u *)(((char *)(v20)) + 164) = *(uint32_u *)(((char *)(v7)) + 148);
                    *(uint32_u *)(((char *)(v20)) + 168) = *(uint32_u *)(((char *)(v7)) + 152);
                    *(uint32_u *)(((char *)(v20)) + 172) = *(uint32_u *)(((char *)(v7)) + 156);
                    *(ptr_u *)(((char *)(v20)) + 176) = (void *)&g_1467206e0;
                    *(uint32_u *)(((char *)(v20)) + 184) = *(uint32_u *)(((char *)(v7)) + 168);
                    *(uint32_u *)(((char *)(v20)) + 192) = *(uint32_u *)(((char *)(v7)) + 176);
                    *(uint32_u *)(((char *)(v20)) + 196) = *(uint32_u *)(((char *)(v7)) + 180);
                    *(uint32_u *)(((char *)(v20)) + 200) = *(uint32_u *)(((char *)(v7)) + 184);
                    v22 = ((char *)(v20)) + 208;
                    *(uint128_u *)v22 = 0;
                    v23 = *(uint32_u *)(((char *)(v7)) + 196);
                    if (v23 != 0) {
                        v24 = *(ptr_u *)(((char *)(v7)) + 200);
                        v25 = (uint64_t)v23 << 2;
                        v26 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c140)(4, v25, 0);
                        *(ptr_u *)(((char *)(v20)) + 216) = v26;
                        if (v26 == NULL) {
                            __trap("bp");
                        }
                        *(uint32_u *)v22 = v23;
                        memcpy(v26, v24, v25);
                        *(uint32_u *)(((char *)(v20)) + 212) = v23;
                    }
                    *(ptr_u *)(((char *)(v20)) + 224) = (void *)&g_14671caf0;
                    *(uint64_u *)(((char *)(v20)) + 232) = *(uint64_u *)(((char *)(v7)) + 216);
                    *(uint8_t *)(((char *)(v20)) + 240) = *(uint8_t *)(((char *)(v7)) + 224);
                    *(uint64_u *)(((char *)(v20)) + 244) = *(uint64_u *)(((char *)(v7)) + 228);
                    *(uint32_u *)(((char *)(v20)) + 252) = *(uint32_u *)(((char *)(v7)) + 236);
                    *(ptr_u *)(((char *)(v20)) + 256) = (void *)&g_14671cac0;
                    *(uint64_u *)(((char *)(v20)) + 264) = *(uint64_u *)(((char *)(v7)) + 248);
                    *(uint32_u *)(((char *)(v20)) + 272) = *(uint32_u *)(((char *)(v7)) + 256);
                    *(ptr_u *)(((char *)(v20)) + 280) = (void *)&g_14671d6d0;
                    v27 = ((char *)(v20)) + 288;
                    *(uint128_u *)v27 = 0;
                    v28 = ((char *)(v7)) + 276;
                    v29 = *(uint32_u *)v28;
                    if (v29 == 0) {
                        v30 = 0;
                    } else {
                        if (__builtin_expect(!!(v29 < 14), 0)) {
                            v31 = 1;
                        } else {
                            v32 = mulhi_u64((uint64_t)v29 * 100 + 86, 0x2f149902f149903) - 1;
                            v33 = (v32 >> 1) | v32;
                            v34 = (v33 >> 2) | v33;
                            v35 = (v34 >> 4) | v34;
                            v36 = (v35 >> 8) | v35;
                            v37 = (v36 >> 16) | v36;
                            v31 = (((v37 >> 32) | v37) + 1) >> 4;
                        }
                        v38 = (uint64_t)v31 * 400;
                        v39 = sub_144d9c140(16, v38);
                        v40 = ((char *)(v20)) + 296;
                        *(uint64_u *)v40 = v39;
                        if (v39 == 0) {
                            __trap("bp");
                        }
                        *(uint32_u *)v27 = v31;
                        v41 = 0;
                        do {
                            *(uint64_u *)(v39 + v41) = 0x8080808080808080;
                            *(uint64_u *)(((char *)((void *)(v39 + v41))) + 8) = 0x8080808080808080;
                            v41 = v41 + 400;
                        } while (v38 != v41);
                        v42 = *(uint32_u *)v28;
                        if (v42 == 0) {
                            v30 = 0;
                        } else {
                            v43 = *(ptr_u *)(((char *)(v7)) + 280);
                            v44 = v42;
                            do {
                                v45 = ((char *)(v43)) + 16;
                                v46 = 0;
                                do {
                                    if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v43)) + v46))) goto continue_b25;
                                    v47 = *(ptr_u *)v40;
                                    v48 = ((char *)(v45)) + v46 * 24;
                                    v49 = *(uint32_u *)v48;
                                    v50 = *(uint32_u *)v27 - 1;
                                    v51 = (v49 >> 7) & v50;
                                    for (;;) {
                                        v52 = ((char *)(v47)) + v51 * 400;
                                        v53 = *(uint128_t *)v52;
                                        v54 = movemask8x16(v_select8x16(v53, v_neg8x16(v53), v53) & v_ne8x16(v53, 0));
                                        if (v54 != 0) break;
                                        v51 = ((uint32_t)v51 + 1) & v50;
                                    }
                                    v55 = ctz32(v54);
                                    *(uint8_t *)(((char *)(v52)) + v55) = (uint8_t)v49 & 0x7f;
                                    v56 = ((char *)(v52)) + v55 * 24;
                                    *(uint32_u *)(((char *)(v56)) + 16) = *(uint32_u *)v48;
                                    *(ptr_u *)(((char *)(v56)) + 24) = (void *)&g_146720420;
                                    *(uint32_u *)(((char *)(v56)) + 32) = *(uint32_u *)(((char *)(v48)) + 16);
                                    v44 = v44 - 1;
                                continue_b25:
                                    v46 = v46 + 1;
                                } while (v46 != 16);
                                v43 = ((char *)(v43)) + 400;
                            } while (v44 != 0);
                            v30 = *(uint32_u *)v28;
                        }
                    }
                    *(uint32_u *)(((char *)(v20)) + 292) = v30;
                    *(uint128_u *)(((char *)(v20)) + 304) = *(uint128_u *)(((char *)(v7)) + 288);
                    *(uint64_u *)(((char *)(v20)) + 320) = *(uint64_u *)(((char *)(v7)) + 304);
                    *(uint8_t *)(((char *)(v20)) + 328) = *(uint8_t *)(((char *)(v7)) + 312);
                    *(uint8_t *)(((char *)(v20)) + 329) = *(uint8_t *)(((char *)(v7)) + 313);
                    *(uint32_u *)(((char *)(v20)) + 332) = *(uint32_u *)(((char *)(v7)) + 316);
                    v57 = ((struct s_14003aff0_32 *)(*(ptr_u *)(((char *)(v7)) + 128)));
                    if (v57 != NULL) {
                        v58 = (struct class_14671cde0 *)sub_144f97130(48);
                        if (v58 != NULL) {
                            v58->vt = ((struct class_14671cde0_vtbl *)((void *)&g_14671cde0));
                            *(uint128_t *)(((char *)((void *)v58)) + 16) = *(uint128_t *)(((char *)((void *)v57)) + 16);
                            v58->f0x20_32 = v57->f0x20_32;
                        }
                        *(ptr_u *)v21 = v58;
                    }
                    *(uint64_u *)(((char *)(v20)) + 336) = *(uint64_u *)(((char *)(v7)) + 320);
                    *(uint8_t *)v6 = 128;
                    *(ptr_u *)(((char *)(v7)) + 8) = (void *)&g_14671ce40;
                    ((struct class_14671ce10 *)((struct class_14671ce10 *)v9))->dtor();
                    v13 = v15;
                    v14 = a1->f0x0_32;
                continue_b33:
                    v13 = (v13 + 1) & (uint32_t)(v14 - 1);
                } while ((uint16_t)v18 == 0);
            continue_b4:
                v5 = v5 + 1;
            } while (v5 != 16);
            v2 = ((char *)(v2)) + 5264;
        } while ((uint64_t)v2 != v3);
    }
    a1->f0x4_32 = a2->f0x4_32;
    a2->f0x4_32 = 0;
    return;
}

void sub_14313df90(struct s_14313df90_0 *a1, uint32_t a2)
{
    void *v1, *v14, *v15, *v17, *v18, *v19, *v31, *v32, *v35, *v38, *v49, *v52, *v54, *v56, *v57, *v58,
        *v62, *v66, *v69;
    uint32_t v2, v20, v21, v25, v29, v30, v36, v37, v40, v51, v59, v60, v64;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v16, v26, v27, v41, v42, v43, v44, v45, v46,
        v47, v48, v50, v53, v55, v61, v65, v70;
    uint8_t v22;
    struct s_14313df90_32 *v23, *v24, *v39;
    uint128_t v28, v63;
    v256_t v33, v34, v67, v68;

    v2 = a1->f0x0_32;
    v1 = (void *)a1->f0x8_64;
    v3 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = (v7 >> 16) | v7;
    v9 = ((v8 >> 32) | v8) + 1;
    v10 = (v9 >> 4) * 2064;
    v11 = sub_144d9c140(16, v10);
    a1->f0x8_64 = v11;
    a1->f0x0_32 = (uint32_t)(v9 >> 4);
    v12 = 0;
    do {
        *(uint64_u *)(v11 + v12) = 0x8080808080808080;
        *(uint64_u *)(((char *)((void *)(v11 + v12))) + 8) = 0x8080808080808080;
        v12 = v12 + 2064;
    } while (v10 != v12);
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(((uint64_t)(v1))); return;
    }
    v13 = (uint64_t)v2 * 2064 + (uint64_t)v1;
    v14 = v1;
    do {
        v15 = ((char *)(v14)) + 16;
        v16 = 0;
        do {
            v17 = ((char *)(v14)) + v16;
            if (sub_overflow_s8(0, *(uint8_t *)v17)) goto continue_b6;
            v18 = ((char *)(v15)) + (v16 << 7);
            v19 = ((char *)(v18)) + 24;
            v21 = a1->f0x0_32;
            v20 = *(uint32_u *)v18;
            v22 = (uint8_t)v20 & 0x7f;
            v23 = ((struct s_140003fc0_0 *)(((char *)(v18)) + 112));
            v24 = ((struct s_140003fc0_0 *)(((char *)(v18)) + 116));
            v25 = (v21 - 1) & (v20 >> 7);
            v26 = v21;
            do {
                v27 = a1->f0x8_64 + (uint64_t)v25 * 2064;
                v28 = *(uint128_t *)v27;
                v29 = movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0));
                if (v29 == 0) goto continue_b31;
                v30 = ctz32(v29);
                *(uint8_t *)(v27 + v30) = v22;
                v31 = (void *)(v27 + (v30 << 7));
                *(uint32_u *)(((char *)(v31)) + 16) = *(uint32_u *)v18;
                v32 = ((char *)(v31)) + 32;
                *(ptr_u *)v32 = (void *)&g_14671b038;
                v33 = *(v256_u *)v19;
                v34 = *(v256_u *)(((char *)(v18)) + 70);
                *(v256_u *)(((char *)(v31)) + 72) = *(v256_u *)(((char *)(v18)) + 56);
                *(v256_u *)(((char *)(v31)) + 40) = v33;
                *(v256_u *)(((char *)(v31)) + 86) = v34;
                *(ptr_u *)v32 = (void *)&g_14671dde8;
                v35 = ((char *)(v31)) + 128;
                *(uint128_u *)v35 = 0;
                v37 = v23->f0x0_32;
                v36 = v24->f0x0_32;
                if (__builtin_expect(!!((((v37 & 0xfffffff) == 0) & (v36 != 0)) != 1), 0)) {
                    *(uint32_u *)v35 = v37;
                    *(uint32_u *)(((char *)(v31)) + 132) = v36;
                    v24->f0x0_32 = 0;
                    v38 = ((char *)(v18)) + 120;
                    *(uint64_u *)(((char *)(v31)) + 136) = *(uint64_u *)v38;
                    *(uint64_u *)v38 = 0;
                    v39 = v23;
                } else {
                    if (v36 < 14) {
                        v40 = 1;
                    } else {
                        v41 = mulhi_u64((uint64_t)v36 * 100 + 86, 0x2f149902f149903) - 1;
                        v42 = (v41 >> 1) | v41;
                        v43 = (v42 >> 2) | v42;
                        v44 = (v43 >> 4) | v43;
                        v45 = (v44 >> 8) | v44;
                        v46 = (v45 >> 16) | v45;
                        v40 = (((v46 >> 32) | v46) + 1) >> 4;
                    }
                    v47 = (uint64_t)v40 * 1808;
                    v48 = sub_144d9c140(16, v47);
                    v49 = ((char *)(v31)) + 136;
                    *(uint64_u *)v49 = v48;
                    if (__builtin_expect(!!(v48 == 0), 0)) {
                        __trap("bp");
                    }
                    *(uint32_u *)v35 = v40;
                    v50 = 0;
                    do {
                        *(uint64_u *)(v48 + v50) = 0x8080808080808080;
                        *(uint64_u *)(((char *)((void *)(v48 + v50))) + 8) = 0x8080808080808080;
                        v50 = v50 + 1808;
                    } while (v47 != v50);
                    v51 = v23->f0x0_32;
                    if (v51 != 0) {
                        v52 = *(ptr_u *)(((char *)(v18)) + 120);
                        v53 = (uint64_t)v51 * 1808 + (uint64_t)v52;
                        do {
                            v54 = ((char *)(v52)) + 16;
                            v55 = 0;
                            do {
                                v56 = ((char *)(v52)) + v55;
                                if (sub_overflow_s8(0, *(uint8_t *)v56)) goto continue_b24;
                                v57 = *(ptr_u *)v49;
                                v58 = ((char *)(v54)) + v55 * 112;
                                v59 = *(uint32_u *)v58;
                                v60 = *(uint32_u *)v35 - 1;
                                v61 = (v59 >> 7) & v60;
                                for (;;) {
                                    v62 = ((char *)(v57)) + v61 * 1808;
                                    v63 = *(uint128_t *)v62;
                                    v64 = movemask8x16(v_select8x16(v63, v_neg8x16(v63), v63) & v_ne8x16(v63, 0));
                                    if (v64 != 0) break;
                                    v61 = ((uint32_t)v61 + 1) & v60;
                                }
                                v65 = ctz32(v64);
                                *(uint8_t *)(((char *)(v62)) + v65) = (uint8_t)v59 & 0x7f;
                                v66 = ((char *)(v62)) + v65 * 112;
                                *(uint32_u *)(((char *)(v66)) + 16) = *(uint32_u *)v58;
                                *(ptr_u *)(((char *)(v66)) + 32) = (void *)&g_14671b038;
                                v67 = *(v256_u *)(((char *)(v58)) + 24);
                                v68 = *(v256_u *)(((char *)(v58)) + 70);
                                *(v256_u *)(((char *)(v66)) + 72) = *(v256_u *)(((char *)(v58)) + 56);
                                *(v256_u *)(((char *)(v66)) + 40) = v67;
                                *(v256_u *)(((char *)(v66)) + 86) = v68;
                                *(uint8_t *)v56 = 128;
                            continue_b24:
                                v55 = v55 + 1;
                            } while (v55 != 16);
                            v52 = ((char *)(v52)) + 1808;
                        } while ((uint64_t)v52 != v53);
                    }
                    *(uint32_u *)(((char *)(v31)) + 132) = v24->f0x0_32;
                    v39 = v24;
                }
                v39->f0x0_32 = 0;
                *(uint8_t *)v17 = 128;
                *(ptr_u *)(((char *)(v18)) + 16) = (void *)&g_14671dde8;
                sub_140c41f70(v23);
                v69 = ((char *)(v18)) + 120;
                v70 = *(uint64_u *)v69;
                if (v70 != 0) {
                    sub_144d9c130(v70);
                }
                *(uint64_u *)v69 = 0;
                v26 = a1->f0x0_32;
            continue_b31:
                v25 = (v25 + 1) & (uint32_t)(v26 - 1);
            } while ((uint16_t)v29 == 0);
        continue_b6:
            v16 = v16 + 1;
        } while (v16 != 16);
        v14 = ((char *)(v14)) + 2064;
    } while ((uint64_t)v14 != v13);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(v1))); return;
}

void sub_14313e460(struct s_14313e460_0 *a1, struct s_14313e460_1 *a2, struct s_143133f20_0 *a3, struct s_14313e460_3 *a4, uint64_t a5)
{
    void *v1, *v7, *v9;
    uint16_t v2, v4, v6;
    uint64_t v3, v5, v8;

    v1 = (void *)a5;
    for (;;) {
        if ((uint8_t)sub_1405e9b70(a2) != 0) break;
        if (__builtin_expect(!!((uint8_t)sub_1405e9c90(a2) == 0), 1)) {
            if ((uint8_t)sub_143134320(a2) == 0) {
                return;
            }
            v2 = a2->f0x48_16;
            if (v2 == 0) {
                return;
            }
            v3 = 0;
            v4 = v2;
            do {
                v5 = sub_1405e9b90(a3, *(uint32_u *)(a2->f0x40_64 + (v3 << 2)));
                if (v5 != 0) {
                    sub_14313e460(a1, ((struct s_1405e9850_0 *)(v5)), a3, a4, ((uint64_t)(v1)));
                    v4 = a2->f0x48_16;
                }
                v3 = v3 + 1;
            } while (v3 < v4);
        } else {
            a3 = (struct s_143133f20_0 *)sub_1405e9cc0(((void *)(a4->f0xb00_64)), a4->f0xb08_32, a2->f0x40_32);
            if (a3 != NULL) goto continue_14313e4be;
        }
        return;
    continue_14313e4be:
        a2 = (struct s_14313e460_1 *)sub_1405e9b90(a3, a2->f0x44_32);
        if (a2 == NULL) {
            return;
        }
    }
    v6 = a1->f0xa8_16;
    v7 = (void *)a1->f0xa0_64;
    if (__builtin_expect(!!(v6 != a1->f0xaa_16), 1)) {
        v8 = v6;
        v9 = v7;
    } else {
        v9 = (void *)sub_144d9c140(8, ((uint64_t)v6 << 3) + 128);
        if (v6 != 0) {
            memcpy(v9, v7, (uint32_t)v6 << 3);
        }
        if (v7 != NULL) {
            sub_144d9c130(((uint64_t)(v7)));
        }
        a1->f0xaa_16 = v6 + 16;
        a1->f0xa0_64 = (uint64_t)v9;
        v8 = a1->f0xa8_16;
    }
    a1->f0xa8_16 = v8 + 1;
    *(ptr_u *)(((char *)(v9)) + ((uint64_t)(uint16_t)v8 << 3)) = a2;
    sub_14042aa70(((struct class_1463cda20 *)(((char *)((void *)a1)) + 80)), ((struct s_14004cb50_0 *)(((char *)((void *)a2)) + 64)), v1); return;
}

int32_t sub_14313e610(void *a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;

    v1 = *(uint64_u *)(*(uint64_u *)a1 + 104);
    if ((uint8_t)sub_1450fdf70(v1) != 0) {
        v2 = 0xffffffff;
    } else {
        v3 = *(uint64_u *)(*(uint64_u *)a2 + 104);
        if ((uint8_t)sub_1450fdf70(v3) != 0) {
            v2 = 1;
        } else if (((uint8_t)v1 & 1) != 0) {
            v2 = 0xffffffff;
        } else {
            v2 = (uint32_t)v3 & 1;
        }
    }
    return v2;
}

uint64_t class_14671e130__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbb768;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146deacd0 + 104));
        *(uint64_u *)&g_14abbb768 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_14671e130__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbb778;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146deacd0 + 104));
        *(uint64_u *)&g_14abbb778 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_1463cdad0 *class_1463cdad0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 224);
    }
    return this;
}

void class_1463cdad0::dtor()
{
    uint64_t v1;

    this->vt = ((struct class_1463cdad0_vtbl *)((void *)&g_1463cdad0));
    v1 = this->f0x470_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
        this->f0x470_64 = 0;
    }
    ((struct class_14671e130 *)((struct class_14671e130 *)((uint64_t)this + 1152)))->dtor();
    ((struct class_1463cda90 *)((struct class_1463cda90 *)this))->dtor(); return;
}

__regs_t sub_14313e790(struct s_14313e790_0 *a1, uint32_t a2, struct class_146687200 *a3)
{
    uint32_t v1, v3, v6, v7, v10, v12, v13, v14, v15;
    void *v2, *v8, *v11;
    uint128_t v4, v5, v9;
    uint64_t v16;
    uint8_t local_48[17];
    uint8_t local_30[16];

    v1 = a1->f0x4d0_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x4e0_64;
        v3 = v1 - 1;
        v4 = (uint8_t)a2 & 0x7f;
        v5 = v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        v6 = a2 >> 7;
        for (;;) {
            v7 = v6 & v3;
            v8 = ((char *)(v2)) + (uint64_t)v7 * 272;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v5));
            if (v10 != 0) {
                v11 = ((char *)(v8)) + 16;
                v12 = (uint16_t)v10;
                do {
                    v13 = ctz32(v12);
                    if (*(uint32_u *)(((char *)(v11)) + (v13 << 4)) != a2) goto continue_14313e807;
                    if ((v13 | (v7 << 4)) == -1) goto break_b10;
                    return __regs(  v3,   v5);
                continue_14313e807:
                    v14 = (v12 - 1) & v12;
                    v12 = v14;
                } while (v12 != 0);
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
            v6 = v7 + 1;
        }
    }
break_b10:
    *(uint32_u *)local_30 = a2;
    *(ptr_u *)&local_30[8] = a3;
    sub_140c7e870(((struct s_1400056a0_0 *)(((char *)((void *)a1)) + 1232)), ((struct s_1400155c0_1 *)(local_48)), local_30);
    if (*(uint8_t *)&local_48[16] == 1) {
        v15 = *(uint32_u *)&local_48[12];
        v16 = ((v15 & 0xf) << 4) + ((uint64_t)(v15 >> 4) * 272 + *(uint64_u *)local_48);
        *(uint32_u *)(v16 + 16) = a2;
        *(ptr_u *)(v16 + 24) = a3;
    }
    sub_140c7e740(((struct class_1466854c0 *)(a3)), a1);
    return __tailcall(sub_1414e7030(((struct class_1464de9c0 *)(a3)), a2));
}

void class_1463cd830::sub_14313e8a0()
{
    struct class_1463cde98 *v1;
    uint8_t v2, v3;
    uint32_t v4;
    void *v5;
    v256_t v6;
    uint64_t v7, v8;
    uint8_t local_58[32];

    if (this->f0x78_32 == 1) {
        if ((this->f0xb28_8 & 1) == 0) {
            v1 = (struct class_1463cde98 *)sub_144f97130(208);
            ((struct class_1463cde98 *)(v1))->ctor(this);
            if (__builtin_expect(!!(((uint32_t (*)(FD_ANYARGS))v1->vt->vf1)(v1)   != 0), 0)) {
                v1->vt->vf0(v1, 1);
            } else {
                v1->f0x8_64 = this->f0xb20_64;
                this->f0xb20_64 = (uint64_t)v1;
                this->f0xb28_8 = this->f0xb28_8 | 1;
            }
        }
    }
    this->f0x788_64 = (uint64_t)this + 1968;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_58)), 0, ((uint64_t)(sub_145102dd0)), 0, 0);
    *(ptr_u *)&local_58[24] = (void *)sub_14014ba90;
    *(uint128_u *)(((char *)((void *)this)) + 1936) = *(uint128_u *)local_58;
    this->f0x7a8_64 = *(uint64_u *)&local_58[24];
    this->f0x7a0_64 = *(uint64_u *)&local_58[16];
    this->f0x480_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1120) = 0;
    this->f0x488_64 = 0xbf800000bf800000;
    this->f0x490_32 = 0xbf800000;
    this->f0x478_64 = 0;
    this->f0x494_8 = this->f0x494_8 & 0xdf;
    this->f0x50_16 = 0;
    this->f0xadc_32 = (uint32_t)sub_145228e90(this->f0x497_8);
    this->f0xbc0_16 = 0;
    this->f0x450_64 = 0;
    this->f0x470_64 = 0x3f8000003f800000;
    sub_14023cbc0(((struct s_14023cbc0_0 *)(this)), 1);
    this->f0x440_64 = 0;
    v2 = this->f0x497_8;
    this->f0x497_8 = v2 & 0xf7;
    this->f0x934_32 = 0;
    this->f0x784_32 = 0;
    this->f0xbf4_32 = 0;
    this->f0x497_8 = v2 & 0xc7;
    this->f0xc70_8 = this->f0xc70_8 & 0xfe;
    this->f0xbe0_32 = 0;
    this->f0xbe4_64 = 0xbf800000bf800000;
    this->f0xbec_64 = 0;
    v3 = this->f0x496_8;
    this->f0x494_8 = this->f0x494_8 & 0x39;
    this->f0x495_8 = this->f0x495_8 & 0xf8;
    this->f0x496_8 = (v3 & 0x1f) | 0x20;
    this->sub_140c7e7f0(0);
    this->f0xab4_8 = 0;
    this->f0xb19_8 = 0;
    this->f0xa68_32 = 0xffffffff;
    this->f0xaa0_64 = 0xffffffff0001ffff;
    this->f0x48_64 = 0;
    this->f0x9b4_64 = 0;
    this->f0xab8_64 = 0;
    this->f0x438_8 = 0;
    v4 = this->f0x495_32;
    this->f0x495_32 = v4 & 0xfc7fe007;
    this->f0xaa8_64 = 0;
    this->f0xa60_64 = 0xffffffff0001ffff;
    this->f0xad0_32 = 0;
    this->f0xad8_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 2168) = 0;
    this->f0x888_64 = 0;
    this->f0xb1c_32 = 0;
    this->f0x930_32 = 0;
    this->f0x928_64 = 0;
    v5 = (void *)this->f0x9c8_64;
    v6 = *(v256_u *)(((char *)(v5)) + 48);
    *(v256_u *)(((char *)((void *)this)) + 3120) = *(v256_u *)(((char *)(v5)) + 16);
    *(v256_u *)(((char *)((void *)this)) + 3152) = v6;
    this->f0x93c_32 = 0;
    v7 = *(uint64_u *)&g_146df5b88;
    v8 = (uint64_t)(uint32_t)v7 * 0x5cdcfaa7 + (v7 >> 32);
    this->f0xab0_32 = (uint32_t)v8 & 0x7fff;
    *(uint64_u *)&g_146df5b88 = v8;
    this->f0xc70_8 = this->f0xc70_8 & 0xfd;
    this->f0xae0_64 = 0;
    this->f0x4b8_64 = 0;
    this->f0x4c0_32 = 0;
    this->f0x430_64 = 0;
    this->f0x494_8 = this->f0x494_8 & 0xe7;
    this->f0xb18_8 = 0;
    this->f0x497_8 = ((uint8_t)(v4 >> 16) & 0x3e) | 0x40;
    this->f0xe68_32 = 0;
    return;
}

struct class_1463cd830 *class_1463cd830::ctor_2(uint32_t a2, void *a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1;
    uint64_t v2, v3, v4;
    void *v5, *v6, *v7, *v8;

    v1 = a5;
    this->f0x8_64 = 0;
    this->f0x10_8 = this->f0x10_8 & 0xfc;
    this->vt = ((struct class_1463cd830_vtbl *)((void *)&g_1463cd830));
    *(v256_u *)(((char *)((void *)this)) + 24) = v256(0, 0, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        v2 = a4;
    } else {
        sub_1455db994();
        v2 = __clobbered_r9;
    }
    v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v4 = *(uint64_u *)v3;
    if (v4 == 0) {
        this->f0x38_32 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v4 = *(uint64_u *)v3;
        v2 = __clobbered_r9;
    }
    if (v4 == 0) {
        this->f0x3c_32 = 0;
    }
    this->f0x40_64 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v4 = *(uint64_u *)v3;
        v2 = __clobbered_r9;
    }
    if (v4 == 0) {
        this->f0x48_64 = 0;
    }
    this->f0x50_16 = 0;
    this->f0x52_8 = 0;
    this->f0x54_32 = 0;
    this->f0x58_8 = 0;
    this->f0x5c_32 = a2;
    this->f0x60_64 = 0xfffffff00000000;
    this->f0x68_32 = 0x3fffff;
    this->f0x70_64 = 0;
    this->f0x78_32 = v1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v4 = *(uint64_u *)v3;
        v2 = __clobbered_r9;
    }
    if (v4 == 0) {
        this->f0x80_64 = 0;
    }
    v5 = ((char *)((void *)this)) + 416;
    v6 = ((char *)((void *)this)) + 1264;
    this->f0xd0_64 = 0;
    this->f0xe0_64 = 0;
    this->f0xf0_64 = 0;
    this->f0x100_64 = 0;
    this->f0x110_64 = 0;
    this->f0x120_64 = 0;
    this->f0x130_64 = 0;
    this->f0x140_64 = 0;
    this->f0x150_64 = 0;
    this->f0x160_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 144) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 156) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 176) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 188) = 0;
    this->f0x170_8 = 1;
    this->f0x190_64 = (uint64_t)v5;
    this->f0x180_64 = 1;
    *(uint64_u *)v5 = 0x8080808080808080;
    *(uint64_u *)(((char *)(v5)) + 8) = 0x8080808080808080;
    this->f0x438_8 = 0;
    this->f0x43c_64 = 0;
    this->f0x448_64 = 0xffffffff00000000;
    this->f0x458_32 = 0;
    this->f0x45c_8 = 0;
    this->f0x497_8 = (this->f0x497_8 & 0xf9) | 4;
    this->f0x4b4_32 = 0;
    this->f0x4b8_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1184) = 0;
    this->f0x4b0_16 = 0;
    this->f0x4e0_64 = (uint64_t)v6;
    *(uint64_u *)v6 = 0x8080808080808080;
    this->f0x4d0_64 = 2;
    *(uint64_u *)(((char *)(v6)) + 8) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)this)) + 1536) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)this)) + 1544) = 0x8080808080808080;
    *(uint128_t *)(((char *)((void *)this)) + 1808) = 0;
    this->f0x720_8 = 0;
    ((struct class_1463cda50 *)((struct class_1463cda50 *)((uint64_t)this + 1832)))->ctor();
    this->f0x778_64 = 0;
    this->f0x780_32 = 0;
    this->f0x7a0_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1928) = 0;
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)((uint64_t)this + 1968)))->ctor_4(((struct s_14023cbc0_0 *)(this)), __noarg, ((void *)(v2)));
    this->f0x870_64 = 0;
    this->f0x898_64 = (uint64_t)this + 2208;
    this->f0x890_64 = 2;
    this->f0x8b8_64 = (uint64_t)this + 2240;
    this->f0x8b0_64 = 2;
    this->f0x8d8_64 = (uint64_t)this + 2272;
    this->f0x8d0_64 = 2;
    this->f0x8f8_64 = (uint64_t)this + 2304;
    this->f0x8f0_64 = 2;
    this->f0x918_64 = (uint64_t)this + 2336;
    this->f0x910_64 = 2;
    v7 = ((char *)((void *)this)) + 2528;
    this->f0x940_64 = (uint64_t)this + 2376;
    this->f0x938_64 = 4;
    this->f0x9b8_32 = 0;
    this->f0x978_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 2408) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 2431) = 0;
    this->f0x98c_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 2468) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 2455) = 0;
    this->f0x9d0_8 = this->f0x9d0_8 & 0xfc;
    this->f0x9d8_64 = 0;
    this->f0x9c0_64 = (uint64_t)&g_146687ed0;
    ((struct class_14671c9d0 *)((struct class_14671c9d0 *)v7))->ctor();
    this->f0x9c8_64 = (uint64_t)v7;
    this->f0x9d0_8 = this->f0x9d0_8 & 0xfe;
    *(uint64_u *)(((char *)((void *)this)) + 2608) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2616) = 0x3f80000000000000;
    *(uint128_t *)(((char *)((void *)this)) + 2624) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2640) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 2648) = 0x3f8000003f800000;
    this->f0xa60_32 = 0x1ffff;
    this->f0xaa0_32 = 0x1ffff;
    this->f0xaa8_32 = 0;
    this->f0xab8_64 = 0;
    this->f0xad4_8 = 1;
    this->f0xb17_8 = 0;
    this->f0xb20_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 2792) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 2804) = v256(0, 0, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)v3 == 0) {
        this->f0xb28_32 = 0;
    }
    v8 = ((char *)((void *)this)) + 3104;
    *(uint128_u *)(((char *)((void *)this)) + 2876) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 2864) = 0;
    this->f0xb50_64 = 0;
    this->f0xb58_64 = 0;
    this->f0xb60_64 = 0;
    this->f0xb68_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 2960) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 2928) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 2976) = v256(0, 0, 0, 0);
    *(uint128_u *)(((char *)((void *)this)) + 3016) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 3028) = 0;
    this->f0xbe4_64 = 0xbf800000bf800000;
    this->f0xbec_8 = 0;
    this->f0xbf0_32 = 0;
    this->f0xc10_8 = this->f0xc10_8 & 0xfc;
    this->f0xc18_64 = 0;
    this->f0xc00_64 = (uint64_t)&g_146687ed0;
    ((struct class_14671c9d0 *)((struct class_14671c9d0 *)v8))->ctor();
    this->f0xc08_64 = (uint64_t)v8;
    this->f0xc10_8 = this->f0xc10_8 & 0xfe;
    ((struct class_1463cdb10 *)((struct class_1463cdb10 *)((uint64_t)this + 3200)))->ctor();
    this->f0xdf8_64 = 127;
    this->f0xdf0_64 = 0xffffffff00000000;
    this->f0xe00_32 = 0;
    this->f0xe0c_32 = 1000;
    *(uint128_t *)(((char *)((void *)this)) + 3600) = 0;
    this->f0xe20_32 = 0xffffffff;
    this->f0xe24_8 = 255;
    this->f0xe28_64 = 0;
    this->f0xe30_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 3640) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 3652) = v256(0, 0, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)v3 == 0) {
        this->f0xe64_32 = 0;
    }
    this->f0xe78_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 3688) = 0;
    this->f0xea0_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 3712) = v256(0, 0, 0, 0);
    this->sub_14313e8a0();
    this->f0x9a8_32 = a4;
    if (a3 != NULL) {
        this->f0x80_64 = *(uint64_u *)a3;
    }
    return this;
}
