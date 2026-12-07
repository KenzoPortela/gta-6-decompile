#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14437aac0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001bfc0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_14010a790.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_14037f420.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/stats/stats_1404e20c0.h"
#include "americas/src/sub_story/game/peds/peds_1407c2e40.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/network/network_140dab790.h"
#include "americas/src/sub_story/game/frontend/frontend_140dad8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140dad960.h"
#include "americas/src/sub_story/game/system/system_140ecef00.h"
#include "americas/src/sub_story/game/scene/scene_140ecf200.h"
#include "americas/src/sub_story/game/system/system_140f3baf0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/camera/camera_141b8fa10.h"
#include "americas/src/sub_story/game/renderer/renderer_14212a400.h"
#include "americas/src/sub_story/game/network/network_1443517d0.h"
#include "americas/src/sub_story/game/network/network_144351820.h"
#include "americas/src/sub_story/game/system/system_144377040.h"
#include "americas/src/sub_story/game/system/system_144377e90.h"
#include "americas/src/sub_story/game/system/system_14437ea10.h"
#include "americas/src/sub_story/game/system/system_1448dd6e0.h"
#include "americas/src/sub_story/game/network/network_144975bd0.h"
#include "americas/src/sub_story/game/network/network_14497a510.h"
#include "americas/src/sub_story/game/network/network_14497a630.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/system/system_144df0170.h"
#include "americas/src/sub_story/game/system/system_144df1540.h"
#include "americas/src/sub_story/game/system/system_144df1ba0.h"
#include "americas/src/sub_story/game/system/system_144df1bf0.h"
#include "americas/src/sub_story/game/system/system_144df1cf0.h"
#include "americas/src/sub_story/game/system/system_144df20e0.h"
#include "americas/src/sub_story/game/system/system_144df2140.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/physics/physics_144e8b220.h"
#include "americas/src/sub_story/game/network/network_144eb7730.h"
#include "americas/src/sub_story/game/camera/camera_144f8b880.h"
#include "americas/src/sub_story/game/camera/camera_144f8bc00.h"
#include "americas/src/sub_story/game/renderer/renderer_145010070.h"
#include "americas/src/sub_story/game/stats/stats_14505b0d0.h"
#include "americas/src/sub_story/game/scene/scene_1451fea80.h"
#include "americas/src/sub_story/game/network/network_1452295f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c0570.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d6cb0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_1465e5f40 *class_1465e5f40::ctor()
{
    struct class_1465e5f40 *self = this;
    ((struct class_1465e5e40 *)((struct class_1465e5e40 *)self))->ctor(5);
    self->vt = ((struct class_1465e5f40_vtbl *)((void *)&g_1465e5f40));
    ((struct class_14669ab70 *)((struct class_14669ab70 *)&self->f0x2060_64))->ctor();
    self->f0x2060_64 = (uint64_t)&g_1465e90c0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        self->f0x83f0_64 = 0;
    }
    *(uint128_u *)(((char *)((void *)self)) + 0x83f8) = 0;
    self->f0x8410_64 = 12;
    *(uint64_u *)(((char *)((void *)self)) + 0x8660) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 0x8668) = 0x3f80000000000000;
    *(v256_u *)(((char *)((void *)self)) + 0x8670) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)self)) + 0x8690) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)self)) + 0x8698) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)self)) + 0x86a0) = 0x3c23d70a3c23d70a;
    *(uint64_u *)(((char *)((void *)self)) + 0x86a8) = 0x3c23d70a3c23d70a;
    *(v256_u *)(((char *)((void *)self)) + 0x86b0) = v256(0, 0, 0, 0);
    self->f0x86d0_32 = 0xff0a0000;
    self->f0x86e0_64 = 12;
    *(uint64_u *)(((char *)((void *)self)) + 0x8930) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 0x8938) = 0x3f80000000000000;
    *(v256_u *)(((char *)((void *)self)) + 0x8940) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)self)) + 0x8960) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)self)) + 0x8968) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)self)) + 0x8970) = 0x3c23d70a3c23d70a;
    *(uint64_u *)(((char *)((void *)self)) + 0x8978) = 0x3c23d70a3c23d70a;
    *(v256_u *)(((char *)((void *)self)) + 0x8980) = v256(0, 0, 0, 0);
    self->f0x89a0_32 = 0xff0a0000;
    self->f0x89b0_64 = 12;
    *(uint64_u *)(((char *)((void *)self)) + 0x8c00) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 0x8c08) = 0x3f80000000000000;
    *(v256_u *)(((char *)((void *)self)) + 0x8c10) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)self)) + 0x8c30) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)self)) + 0x8c38) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)self)) + 0x8c40) = 0x3c23d70a3c23d70a;
    *(uint64_u *)(((char *)((void *)self)) + 0x8c48) = 0x3c23d70a3c23d70a;
    *(v256_u *)(((char *)((void *)self)) + 0x8c50) = v256(0, 0, 0, 0);
    self->f0x8c80_64 = 12;
    self->f0x8c70_32 = 0xff0a0000;
    *(uint64_u *)(((char *)((void *)self)) + 0x8ed0) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 0x8ed8) = 0x3f80000000000000;
    *(v256_u *)(((char *)((void *)self)) + 0x8ee0) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)self)) + 0x8f00) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)self)) + 0x8f08) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)self)) + 0x8f10) = 0x3c23d70a3c23d70a;
    *(uint64_u *)(((char *)((void *)self)) + 0x8f18) = 0x3c23d70a3c23d70a;
    self->f0x8f40_32 = 0xff0a0000;
    *(v256_u *)(((char *)((void *)self)) + 0x8f20) = v256(0, 0, 0, 0);
    self->f0x8f50_64 = 12;
    *(uint64_u *)(((char *)((void *)self)) + 0x91a0) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 0x91a8) = 0x3f80000000000000;
    *(v256_u *)(((char *)((void *)self)) + 0x91b0) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)self)) + 0x91d0) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)self)) + 0x91d8) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)self)) + 0x91e0) = 0x3c23d70a3c23d70a;
    *(uint64_u *)(((char *)((void *)self)) + 0x91e8) = 0x3c23d70a3c23d70a;
    *(v256_u *)(((char *)((void *)self)) + 0x91f0) = v256(0, 0, 0, 0);
    self->f0x9212_16 = 0xff0a;
    self->f0x9210_16 = 0;
    self->f0x9224_32 = 0;
    self->f0x9220_32 = 12;
    *(uint64_u *)(((char *)((void *)self)) + 0x9470) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 0x9478) = 0x3f80000000000000;
    *(v256_u *)(((char *)((void *)self)) + 0x9480) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)self)) + 0x94a0) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)self)) + 0x94a8) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)self)) + 0x94b0) = 0x3c23d70a3c23d70a;
    *(uint64_u *)(((char *)((void *)self)) + 0x94b8) = 0x3c23d70a3c23d70a;
    self->f0x94e0_16 = 0;
    *(v256_u *)(((char *)((void *)self)) + 0x94c0) = v256(0, 0, 0, 0);
    self->f0x94e2_16 = 0xff0a;
    self->f0x94f4_32 = 0;
    self->f0x94f0_32 = 12;
    *(uint64_u *)(((char *)((void *)self)) + 0x9740) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 0x9748) = 0x3f80000000000000;
    *(v256_u *)(((char *)((void *)self)) + 0x9750) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)self)) + 0x9770) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)self)) + 0x9778) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)self)) + 0x9780) = 0x3c23d70a3c23d70a;
    *(uint64_u *)(((char *)((void *)self)) + 0x9788) = 0x3c23d70a3c23d70a;
    self->f0x97b0_16 = 0;
    *(v256_u *)(((char *)((void *)self)) + 0x9790) = v256(0, 0, 0, 0);
    self->f0x97b2_16 = 0xff0a;
    self->f0x97c4_32 = 0;
    self->f0x97c0_32 = 12;
    *(uint64_u *)(((char *)((void *)self)) + 0x9a10) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 0x9a18) = 0x3f80000000000000;
    *(v256_u *)(((char *)((void *)self)) + 0x9a20) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)self)) + 0x9a40) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)self)) + 0x9a48) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)self)) + 0x9a50) = 0x3c23d70a3c23d70a;
    *(uint64_u *)(((char *)((void *)self)) + 0x9a58) = 0x3c23d70a3c23d70a;
    self->f0x9a80_16 = 0;
    *(v256_u *)(((char *)((void *)self)) + 0x9a60) = v256(0, 0, 0, 0);
    self->f0x9a82_16 = 0xff0a;
    self->f0x9a94_32 = 0;
    self->f0x9a90_32 = 12;
    *(uint64_u *)(((char *)((void *)self)) + 0x9ce0) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 0x9ce8) = 0x3f80000000000000;
    *(v256_u *)(((char *)((void *)self)) + 0x9cf0) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)self)) + 0x9d10) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)self)) + 0x9d18) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)self)) + 0x9d20) = 0x3c23d70a3c23d70a;
    *(uint64_u *)(((char *)((void *)self)) + 0x9d28) = 0x3c23d70a3c23d70a;
    self->f0x9d50_16 = 0;
    *(v256_u *)(((char *)((void *)self)) + 0x9d30) = v256(0, 0, 0, 0);
    self->f0x9d52_16 = 0xff0a;
    self->f0x9d64_32 = 0;
    self->f0x9d60_32 = 12;
    *(uint64_u *)(((char *)((void *)self)) + 0x9fb0) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 0x9fb8) = 0x3f80000000000000;
    *(v256_u *)(((char *)((void *)self)) + 0x9fc0) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)self)) + 0x9fe0) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)self)) + 0x9fe8) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)self)) + 0x9ff0) = 0x3c23d70a3c23d70a;
    *(uint64_u *)(((char *)((void *)self)) + 0x9ff8) = 0x3c23d70a3c23d70a;
    self->f0xa020_16 = 0;
    *(v256_u *)(((char *)((void *)self)) + 0xa000) = v256(0, 0, 0, 0);
    self->f0xa022_16 = 0xff0a;
    self->f0xa034_32 = 0;
    self->f0xa030_32 = 12;
    *(uint64_u *)(((char *)((void *)self)) + 0xa280) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 0xa288) = 0x3f80000000000000;
    *(v256_u *)(((char *)((void *)self)) + 0xa290) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)self)) + 0xa2b0) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)self)) + 0xa2b8) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)self)) + 0xa2c0) = 0x3c23d70a3c23d70a;
    *(uint64_u *)(((char *)((void *)self)) + 0xa2c8) = 0x3c23d70a3c23d70a;
    self->f0xa2f0_16 = 0;
    *(v256_u *)(((char *)((void *)self)) + 0xa2d0) = v256(0, 0, 0, 0);
    self->f0xa2f2_16 = 0xff0a;
    sub_14437ae40(((struct s_14437ae40_0 *)(((char *)((void *)self)) + 0xa300)));
    sub_14437ae40(((struct s_14437ae40_0 *)(((char *)((void *)self)) + 0xc6c0)));
    return self;
}

struct s_14437ae40_0 *sub_14437ae40(struct s_14437ae40_0 *a1)
{
    a1->f0x0_64 = 12;
    *(uint64_u *)(((char *)((void *)a1)) + 592) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 600) = 0x3f80000000000000;
    *(v256_u *)(((char *)((void *)a1)) + 608) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)a1)) + 640) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 648) = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 656) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 672) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 680) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 688) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 696) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 704) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 712) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 720) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 728) = 0x3f8000003f800000;
    *(uint128_t *)(((char *)((void *)a1)) + 736) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 752) = 0x3c8efa353c8efa35;
    *(uint64_u *)(((char *)((void *)a1)) + 760) = 0x3c8efa353c8efa35;
    *(v256_u *)(((char *)((void *)a1)) + 768) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)a1)) + 800) = 0x3f6666663f666666;
    *(uint64_u *)(((char *)((void *)a1)) + 808) = 0x3f6666663f666666;
    a1->f0x330_32 = 0x1ff0500;
    a1->f0x340_64 = 12;
    *(uint64_u *)(((char *)((void *)a1)) + 1424) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 1432) = 0x3f80000000000000;
    *(v256_u *)(((char *)((void *)a1)) + 1440) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)a1)) + 1472) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 1480) = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 1488) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 1504) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 1512) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 1520) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 1528) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 1536) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 1544) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 1552) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 1560) = 0x3f8000003f800000;
    *(uint128_t *)(((char *)((void *)a1)) + 1568) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 1584) = 0x3c8efa353c8efa35;
    *(uint64_u *)(((char *)((void *)a1)) + 1592) = 0x3c8efa353c8efa35;
    *(v256_u *)(((char *)((void *)a1)) + 1600) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)a1)) + 1632) = 0x3f6666663f666666;
    *(uint64_u *)(((char *)((void *)a1)) + 1640) = 0x3f6666663f666666;
    a1->f0x670_32 = 0x1ff0500;
    a1->f0x684_32 = 0;
    a1->f0x680_32 = 12;
    *(uint64_u *)(((char *)((void *)a1)) + 2256) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 2264) = 0x3f80000000000000;
    *(v256_u *)(((char *)((void *)a1)) + 2272) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)a1)) + 2304) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 2312) = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 2320) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 2336) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 2344) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 2352) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 2360) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 2368) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 2376) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 2384) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 2392) = 0x3f8000003f800000;
    *(uint128_t *)(((char *)((void *)a1)) + 2400) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 2416) = 0x3c8efa353c8efa35;
    *(uint64_u *)(((char *)((void *)a1)) + 2424) = 0x3c8efa353c8efa35;
    *(v256_u *)(((char *)((void *)a1)) + 2432) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)a1)) + 2464) = 0x3f6666663f666666;
    *(uint64_u *)(((char *)((void *)a1)) + 2472) = 0x3f6666663f666666;
    a1->f0x9b0_32 = 0x1ff0500;
    a1->f0x9c0_64 = 12;
    *(uint64_u *)(((char *)((void *)a1)) + 3088) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 3096) = 0x3f80000000000000;
    *(v256_u *)(((char *)((void *)a1)) + 3104) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)a1)) + 3136) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 3144) = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 3152) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 3168) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 3176) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 3184) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 3192) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 3200) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 3208) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 3216) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 3224) = 0x3f8000003f800000;
    *(uint128_t *)(((char *)((void *)a1)) + 3232) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 3248) = 0x3c8efa353c8efa35;
    *(uint64_u *)(((char *)((void *)a1)) + 3256) = 0x3c8efa353c8efa35;
    *(v256_u *)(((char *)((void *)a1)) + 3264) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)a1)) + 3296) = 0x3f6666663f666666;
    *(uint64_u *)(((char *)((void *)a1)) + 3304) = 0x3f6666663f666666;
    a1->f0xcf0_32 = 0x1ff0500;
    a1->f0xd04_32 = 0;
    a1->f0xd00_32 = 12;
    *(uint64_u *)(((char *)((void *)a1)) + 3920) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 3928) = 0x3f80000000000000;
    *(v256_u *)(((char *)((void *)a1)) + 3936) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)a1)) + 3968) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 3976) = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 3984) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 4000) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 4008) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 4016) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 4024) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 4032) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 4040) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 4048) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 4056) = 0x3f8000003f800000;
    *(uint128_t *)(((char *)((void *)a1)) + 4064) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 4080) = 0x3c8efa353c8efa35;
    *(uint64_u *)(((char *)((void *)a1)) + 4088) = 0x3c8efa353c8efa35;
    *(v256_u *)(((char *)((void *)a1)) + 4096) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)a1)) + 4128) = 0x3f6666663f666666;
    *(uint64_u *)(((char *)((void *)a1)) + 4136) = 0x3f6666663f666666;
    a1->f0x1030_32 = 0x1ff0500;
    a1->f0x1040_64 = 12;
    *(uint64_u *)(((char *)((void *)a1)) + 4752) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 4760) = 0x3f80000000000000;
    *(v256_u *)(((char *)((void *)a1)) + 4768) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)a1)) + 4800) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 4808) = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 4816) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 4832) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 4840) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 4848) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 4856) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 4864) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 4872) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 4880) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 4888) = 0x3f8000003f800000;
    *(uint128_t *)(((char *)((void *)a1)) + 4896) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 4912) = 0x3c8efa353c8efa35;
    *(uint64_u *)(((char *)((void *)a1)) + 4920) = 0x3c8efa353c8efa35;
    *(v256_u *)(((char *)((void *)a1)) + 4928) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)a1)) + 4960) = 0x3f6666663f666666;
    *(uint64_u *)(((char *)((void *)a1)) + 4968) = 0x3f6666663f666666;
    a1->f0x1370_32 = 0x1ff0500;
    a1->f0x1384_32 = 0;
    a1->f0x1380_32 = 12;
    *(uint64_u *)(((char *)((void *)a1)) + 5584) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 5592) = 0x3f80000000000000;
    *(v256_u *)(((char *)((void *)a1)) + 5600) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)a1)) + 5632) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 5640) = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 5648) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 5664) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 5672) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 5680) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 5688) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 5696) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 5704) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 5712) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 5720) = 0x3f8000003f800000;
    *(uint128_t *)(((char *)((void *)a1)) + 5728) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 5744) = 0x3c8efa353c8efa35;
    *(uint64_u *)(((char *)((void *)a1)) + 5752) = 0x3c8efa353c8efa35;
    *(v256_u *)(((char *)((void *)a1)) + 5760) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)a1)) + 5792) = 0x3f6666663f666666;
    *(uint64_u *)(((char *)((void *)a1)) + 5800) = 0x3f6666663f666666;
    a1->f0x16b0_32 = 0x1ff0500;
    a1->f0x16c4_32 = 0;
    a1->f0x16c0_32 = 12;
    *(uint64_u *)(((char *)((void *)a1)) + 6416) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 6424) = 0x3f80000000000000;
    *(v256_u *)(((char *)((void *)a1)) + 6432) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)a1)) + 6464) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 6472) = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 6480) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 6496) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 6504) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 6512) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 6520) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 6528) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 6536) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 6544) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 6552) = 0x3f8000003f800000;
    *(uint128_t *)(((char *)((void *)a1)) + 6560) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 6576) = 0x3c8efa353c8efa35;
    *(uint64_u *)(((char *)((void *)a1)) + 6584) = 0x3c8efa353c8efa35;
    *(v256_u *)(((char *)((void *)a1)) + 6592) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)a1)) + 6624) = 0x3f6666663f666666;
    *(uint64_u *)(((char *)((void *)a1)) + 6632) = 0x3f6666663f666666;
    a1->f0x19f0_32 = 0x1ff0500;
    a1->f0x1a04_32 = 0;
    a1->f0x1a00_32 = 12;
    *(uint64_u *)(((char *)((void *)a1)) + 7248) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 7256) = 0x3f80000000000000;
    *(v256_u *)(((char *)((void *)a1)) + 7264) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)a1)) + 7296) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 7304) = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 7312) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 7328) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 7336) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 7344) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 7352) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 7360) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 7368) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 7376) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 7384) = 0x3f8000003f800000;
    *(uint128_t *)(((char *)((void *)a1)) + 7392) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 7408) = 0x3c8efa353c8efa35;
    *(uint64_u *)(((char *)((void *)a1)) + 7416) = 0x3c8efa353c8efa35;
    *(v256_u *)(((char *)((void *)a1)) + 7424) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)a1)) + 7456) = 0x3f6666663f666666;
    *(uint64_u *)(((char *)((void *)a1)) + 7464) = 0x3f6666663f666666;
    a1->f0x1d30_32 = 0x1ff0500;
    a1->f0x1d44_32 = 0;
    a1->f0x1d40_32 = 12;
    *(uint64_u *)(((char *)((void *)a1)) + 8080) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 8088) = 0x3f80000000000000;
    *(v256_u *)(((char *)((void *)a1)) + 8096) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)a1)) + 8128) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 8136) = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 8144) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 8160) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 8168) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 8176) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 8184) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 8192) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 8200) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 8208) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 8216) = 0x3f8000003f800000;
    *(uint128_t *)(((char *)((void *)a1)) + 8224) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 8240) = 0x3c8efa353c8efa35;
    *(uint64_u *)(((char *)((void *)a1)) + 8248) = 0x3c8efa353c8efa35;
    *(v256_u *)(((char *)((void *)a1)) + 8256) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)a1)) + 8288) = 0x3f6666663f666666;
    *(uint64_u *)(((char *)((void *)a1)) + 8296) = 0x3f6666663f666666;
    a1->f0x2070_32 = 0x1ff0500;
    a1->f0x2084_32 = 0;
    a1->f0x2080_32 = 12;
    *(uint64_u *)(((char *)((void *)a1)) + 8912) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 8920) = 0x3f80000000000000;
    *(v256_u *)(((char *)((void *)a1)) + 8928) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)a1)) + 8960) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 8968) = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 8976) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 8992) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 9000) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 9008) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 9016) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 9024) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 9032) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 9040) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 9048) = 0x3f8000003f800000;
    *(uint128_t *)(((char *)((void *)a1)) + 9056) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 9072) = 0x3c8efa353c8efa35;
    *(uint64_u *)(((char *)((void *)a1)) + 9080) = 0x3c8efa353c8efa35;
    *(v256_u *)(((char *)((void *)a1)) + 9088) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)a1)) + 9120) = 0x3f6666663f666666;
    *(uint64_u *)(((char *)((void *)a1)) + 9128) = 0x3f6666663f666666;
    a1->f0x23b0_32 = 0x1ff0500;
    return a1;
}

struct s_14437cb20_0 *sub_14437b3b0(struct s_14437cb20_0 *a1, uint32_t a2)
{
    sub_14437cb20(a1);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 112);
    }
    return a1;
}

int8_t sub_14437b3e0(struct s_14437b3e0_0 *a1)
{
    struct s_14437b3e0_32 *v1;
    uint8_t v2;
    struct s_14437b3e0_33 *v3;

    v1 = (struct s_14437b3e0_32 *)a1->f0x20_64;
    if (v1 == NULL || a1->f0x5780_64 == 0) {
        v2 = 0;
    } else {
        v3 = ((struct s_1404e20c0_32 *)(*(ptr_u *)v1->f0x3b30_64));
        v2 = v3->f0x81_8 != 255;
    }
    return v2;
}

uint64_t sub_14437b410(struct s_14437c2a0_0 *a1, uint64_t a2)
{
    sub_14437c2a0(a1, 0, a2);
    sub_14437c2a0(a1, 1, a2);
    sub_14437c2a0(a1, 2, a2);
    sub_14437c2a0(a1, 3, a2);
    sub_14437c2a0(a1, 4, a2);
    sub_14437c2a0(a1, 5, a2);
    sub_14437c2a0(a1, 6, a2);
    sub_14437c2a0(a1, 7, a2);
    sub_14437c2a0(a1, 8, a2);
    sub_14437c2a0(a1, 9, a2);
    return ((uint64_t)(sub_14437c2a0(a1, 10, a2)));
}

void *sub_14437b4d0(uint64_t a1, void *a2)
{
    *(uint64_u *)a2 = 0x5a6766c84137df6e;
    return a2;
}

uint64_t sub_14437b4f0(struct s_14437b4f0_0 *a1, uint64_t a2, struct s_14437b4f0_2 *a3)
{
    uint64_t rbx;
    int32_t v1;
    void *v2, *v6, *v7, *v9, *v11, *v13, *v15, *v17, *v19, *v21, *v23, *v25, *v27;
    uint64_t v3, v5, v8, v10, v12, v14, v16, v18, v20, v22, v24, v26, v28;
    uint32_t v4, v29;
    uint64_t local_190;
    uint32_t local_184;
    uint64_t local_180;
    uint8_t local_178[17];
    uint8_t local_160[17];
    uint8_t local_148[17];
    uint8_t local_130[17];
    uint8_t local_118[17];
    uint8_t local_100[17];
    uint8_t local_e8[17];
    uint8_t local_d0[17];
    uint8_t local_b8[17];
    uint8_t local_a0[17];
    uint8_t local_88[17];
    uint8_t local_70[16];
    uint8_t local_60[16];
    uint8_t local_50[16];

    v1 = a3->f0x24_32;
    v2 = ((char *)((void *)a1)) + 0x6390;
    local_180 = (uint64_t)a3;
    sub_14437bef0(((struct s_141b91be0_0 *)(v2)), (uint32_t)v1);
    sub_14437c070(a1->f0x20_64, ((struct s_14001b020_1 *)(local_70)));
    sub_144377e90(((struct class_146696f80 *)(a1->f0x20_64)), ((struct class_1462feb60 *)(local_88)), 0);
    sub_144377e90(((struct class_146696f80 *)(a1->f0x20_64)), ((struct class_1462feb60 *)(local_a0)), 1);
    sub_144377e90(((struct class_146696f80 *)(a1->f0x20_64)), ((struct class_1462feb60 *)(local_b8)), 2);
    sub_144377e90(((struct class_146696f80 *)(a1->f0x20_64)), ((struct class_1462feb60 *)(local_d0)), 3);
    sub_144377e90(((struct class_146696f80 *)(a1->f0x20_64)), ((struct class_1462feb60 *)(local_e8)), 4);
    sub_144377e90(((struct class_146696f80 *)(a1->f0x20_64)), ((struct class_1462feb60 *)(local_100)), 5);
    sub_144377e90(((struct class_146696f80 *)(a1->f0x20_64)), ((struct class_1462feb60 *)(local_118)), 6);
    sub_144377e90(((struct class_146696f80 *)(a1->f0x20_64)), ((struct class_1462feb60 *)(local_130)), 7);
    sub_144377e90(((struct class_146696f80 *)(a1->f0x20_64)), ((struct class_1462feb60 *)(local_148)), 8);
    sub_144377e90(((struct class_146696f80 *)(a1->f0x20_64)), ((struct class_1462feb60 *)(local_160)), 9);
    v3 = sub_144377e90(((struct class_146696f80 *)(a1->f0x20_64)), ((struct class_1462feb60 *)(local_178)), 10);
    local_184 = v1;
    if (v1 < 1) {
        return v3;
    }
    v4 = 0;
    do {
        v5 = ((uint64_t)(sub_145012550(((struct s_14001b040_33 *)(local_180)), v4)));
        v6 = (void *)a1->f0x63a0_64;
        local_190 = v5;
        if ((uint8_t)sub_14437c080(v6, v4, 11) == 0) {
            if ((uint8_t)sub_14437c0a0(local_70, ((struct s_140014c20_0 *)(local_70)), ((struct s_14037f420_0 *)(local_190))) != 0) {
                sub_14437c1a0(((struct s_141b91be0_0 *)(v2)), v4, 23);
                sub_14437c1a0(((struct s_141b91be0_0 *)(v2)), v4, 11);
                sub_14437c1a0(((struct s_141b91be0_0 *)(v2)), v4, 35);
            }
        }
        if (__builtin_expect(!!((uint8_t)sub_14437c080(((void *)(a1->f0x63a0_64)), v4, 0) == 0), 1)) {
            v7 = *(ptr_u *)&local_88[8];
            if (__builtin_expect(!!(v7 != NULL), 1)) {
                rbx = (rbx & 0xffffffffffffff00) | *(uint8_t *)&local_88[16];
                v8 = (uint32_t)rbx;
                if (((uint32_t (*)(FD_ANYARGS))VCALL(v7, 50))(v7, v8, 0)   != 0) {
                    sub_14505efe0(((struct class_14669edf0 *)(local_88)), ((struct s_144dfbe50_1 *)(local_50)), 0);
                    sub_14505efe0(((struct class_14669edf0 *)(local_88)), ((struct s_144dfbe50_1 *)(local_60)), (uint32_t)(VCALL(v7, 50)(v7, v8)   - 1));
                    if ((uint8_t)sub_14437c0a0(local_60, ((struct s_140014c20_0 *)(local_50)), ((struct s_14037f420_0 *)(local_190))) != 0) {
                        sub_14437c1a0(((struct s_141b91be0_0 *)(v2)), v4, 12);
                        sub_14437c1a0(((struct s_141b91be0_0 *)(v2)), v4, 0);
                        sub_14437c1a0(((struct s_141b91be0_0 *)(v2)), v4, 24);
                    }
                }
            }
        }
        if (__builtin_expect(!!((uint8_t)sub_14437c080(((void *)(a1->f0x63a0_64)), v4, 1) == 0), 1)) {
            v9 = *(ptr_u *)&local_a0[8];
            if (v9 != NULL) {
                rbx = (rbx & 0xffffffffffffff00) | *(uint8_t *)&local_a0[16];
                v10 = (uint32_t)rbx;
                if (((uint32_t (*)(FD_ANYARGS))VCALL(v9, 50))(v9, v10, 1)   != 0) {
                    sub_14505efe0(((struct class_14669edf0 *)(local_a0)), ((struct s_144dfbe50_1 *)(local_50)), 0);
                    sub_14505efe0(((struct class_14669edf0 *)(local_a0)), ((struct s_144dfbe50_1 *)(local_60)), (uint32_t)(VCALL(v9, 50)(v9, v10)   - 1));
                    if ((uint8_t)sub_14437c0a0(local_60, ((struct s_140014c20_0 *)(local_50)), ((struct s_14037f420_0 *)(local_190))) != 0) {
                        sub_14437c1a0(((struct s_141b91be0_0 *)(v2)), v4, 13);
                        sub_14437c1a0(((struct s_141b91be0_0 *)(v2)), v4, 1);
                        sub_14437c1a0(((struct s_141b91be0_0 *)(v2)), v4, 25);
                    }
                }
            }
        }
        if ((uint8_t)sub_14437c080(((void *)(a1->f0x63a0_64)), v4, 2) == 0) {
            v11 = *(ptr_u *)&local_b8[8];
            if (v11 != NULL) {
                rbx = (rbx & 0xffffffffffffff00) | *(uint8_t *)&local_b8[16];
                v12 = (uint32_t)rbx;
                if (__builtin_expect(!!(((uint32_t (*)(FD_ANYARGS))VCALL(v11, 50))(v11, v12, 2)   != 0), 1)) {
                    sub_14505efe0(((struct class_14669edf0 *)(local_b8)), ((struct s_144dfbe50_1 *)(local_50)), 0);
                    sub_14505efe0(((struct class_14669edf0 *)(local_b8)), ((struct s_144dfbe50_1 *)(local_60)), (uint32_t)(VCALL(v11, 50)(v11, v12)   - 1));
                    if ((uint8_t)sub_14437c0a0(local_60, ((struct s_140014c20_0 *)(local_50)), ((struct s_14037f420_0 *)(local_190))) != 0) {
                        sub_14437c1a0(((struct s_141b91be0_0 *)(v2)), v4, 14);
                        sub_14437c1a0(((struct s_141b91be0_0 *)(v2)), v4, 2);
                        sub_14437c1a0(((struct s_141b91be0_0 *)(v2)), v4, 26);
                    }
                }
            }
        }
        if ((uint8_t)sub_14437c080(((void *)(a1->f0x63a0_64)), v4, 3) == 0) {
            v13 = *(ptr_u *)&local_d0[8];
            if (v13 != NULL) {
                rbx = (rbx & 0xffffffffffffff00) | *(uint8_t *)&local_d0[16];
                v14 = (uint32_t)rbx;
                if (__builtin_expect(!!(((uint32_t (*)(FD_ANYARGS))VCALL(v13, 50))(v13, v14, 3)   != 0), 1)) {
                    sub_14505efe0(((struct class_14669edf0 *)(local_d0)), ((struct s_144dfbe50_1 *)(local_50)), 0);
                    sub_14505efe0(((struct class_14669edf0 *)(local_d0)), ((struct s_144dfbe50_1 *)(local_60)), (uint32_t)(VCALL(v13, 50)(v13, v14)   - 1));
                    if ((uint8_t)sub_14437c0a0(local_60, ((struct s_140014c20_0 *)(local_50)), ((struct s_14037f420_0 *)(local_190))) != 0) {
                        sub_14437c1a0(((struct s_141b91be0_0 *)(v2)), v4, 15);
                        sub_14437c1a0(((struct s_141b91be0_0 *)(v2)), v4, 3);
                        sub_14437c1a0(((struct s_141b91be0_0 *)(v2)), v4, 27);
                    }
                }
            }
        }
        if ((uint8_t)sub_14437c080(((void *)(a1->f0x63a0_64)), v4, 4) == 0) {
            v15 = *(ptr_u *)&local_e8[8];
            if (v15 != NULL) {
                rbx = (rbx & 0xffffffffffffff00) | *(uint8_t *)&local_e8[16];
                v16 = (uint32_t)rbx;
                if (__builtin_expect(!!(((uint32_t (*)(FD_ANYARGS))VCALL(v15, 50))(v15, v16, 4)   != 0), 1)) {
                    sub_14505efe0(((struct class_14669edf0 *)(local_e8)), ((struct s_144dfbe50_1 *)(local_50)), 0);
                    sub_14505efe0(((struct class_14669edf0 *)(local_e8)), ((struct s_144dfbe50_1 *)(local_60)), (uint32_t)(VCALL(v15, 50)(v15, v16)   - 1));
                    if ((uint8_t)sub_14437c0a0(local_60, ((struct s_140014c20_0 *)(local_50)), ((struct s_14037f420_0 *)(local_190))) != 0) {
                        sub_14437c1a0(((struct s_141b91be0_0 *)(v2)), v4, 16);
                        sub_14437c1a0(((struct s_141b91be0_0 *)(v2)), v4, 4);
                        sub_14437c1a0(((struct s_141b91be0_0 *)(v2)), v4, 28);
                    }
                }
            }
        }
        if ((uint8_t)sub_14437c080(((void *)(a1->f0x63a0_64)), v4, 5) == 0) {
            v17 = *(ptr_u *)&local_100[8];
            if (v17 != NULL) {
                rbx = (rbx & 0xffffffffffffff00) | *(uint8_t *)&local_100[16];
                v18 = (uint32_t)rbx;
                if (__builtin_expect(!!(((uint32_t (*)(FD_ANYARGS))VCALL(v17, 50))(v17, v18, 5)   != 0), 1)) {
                    sub_14505efe0(((struct class_14669edf0 *)(local_100)), ((struct s_144dfbe50_1 *)(local_50)), 0);
                    sub_14505efe0(((struct class_14669edf0 *)(local_100)), ((struct s_144dfbe50_1 *)(local_60)), (uint32_t)(VCALL(v17, 50)(v17, v18)   - 1));
                    if ((uint8_t)sub_14437c0a0(local_60, ((struct s_140014c20_0 *)(local_50)), ((struct s_14037f420_0 *)(local_190))) != 0) {
                        sub_14437c1a0(((struct s_141b91be0_0 *)(v2)), v4, 17);
                        sub_14437c1a0(((struct s_141b91be0_0 *)(v2)), v4, 5);
                        sub_14437c1a0(((struct s_141b91be0_0 *)(v2)), v4, 29);
                    }
                }
            }
        }
        if ((uint8_t)sub_14437c080(((void *)(a1->f0x63a0_64)), v4, 6) == 0) {
            v19 = *(ptr_u *)&local_118[8];
            if (v19 != NULL) {
                rbx = (rbx & 0xffffffffffffff00) | *(uint8_t *)&local_118[16];
                v20 = (uint32_t)rbx;
                if (__builtin_expect(!!(((uint32_t (*)(FD_ANYARGS))VCALL(v19, 50))(v19, v20, 6)   != 0), 1)) {
                    sub_14505efe0(((struct class_14669edf0 *)(local_118)), ((struct s_144dfbe50_1 *)(local_50)), 0);
                    sub_14505efe0(((struct class_14669edf0 *)(local_118)), ((struct s_144dfbe50_1 *)(local_60)), (uint32_t)(VCALL(v19, 50)(v19, v20)   - 1));
                    if ((uint8_t)sub_14437c0a0(local_60, ((struct s_140014c20_0 *)(local_50)), ((struct s_14037f420_0 *)(local_190))) != 0) {
                        sub_14437c1a0(((struct s_141b91be0_0 *)(v2)), v4, 18);
                        sub_14437c1a0(((struct s_141b91be0_0 *)(v2)), v4, 6);
                        sub_14437c1a0(((struct s_141b91be0_0 *)(v2)), v4, 30);
                    }
                }
            }
        }
        if ((uint8_t)sub_14437c080(((void *)(a1->f0x63a0_64)), v4, 7) == 0) {
            v21 = *(ptr_u *)&local_130[8];
            if (v21 != NULL) {
                rbx = (rbx & 0xffffffffffffff00) | *(uint8_t *)&local_130[16];
                v22 = (uint32_t)rbx;
                if (__builtin_expect(!!(((uint32_t (*)(FD_ANYARGS))VCALL(v21, 50))(v21, v22, 7)   != 0), 1)) {
                    sub_14505efe0(((struct class_14669edf0 *)(local_130)), ((struct s_144dfbe50_1 *)(local_50)), 0);
                    sub_14505efe0(((struct class_14669edf0 *)(local_130)), ((struct s_144dfbe50_1 *)(local_60)), (uint32_t)(VCALL(v21, 50)(v21, v22)   - 1));
                    if ((uint8_t)sub_14437c0a0(local_60, ((struct s_140014c20_0 *)(local_50)), ((struct s_14037f420_0 *)(local_190))) != 0) {
                        sub_14437c1a0(((struct s_141b91be0_0 *)(v2)), v4, 19);
                        sub_14437c1a0(((struct s_141b91be0_0 *)(v2)), v4, 7);
                        sub_14437c1a0(((struct s_141b91be0_0 *)(v2)), v4, 31);
                    }
                }
            }
        }
        if ((uint8_t)sub_14437c080(((void *)(a1->f0x63a0_64)), v4, 8) == 0) {
            v23 = *(ptr_u *)&local_148[8];
            if (v23 != NULL) {
                rbx = (rbx & 0xffffffffffffff00) | *(uint8_t *)&local_148[16];
                v24 = (uint32_t)rbx;
                if (__builtin_expect(!!(((uint32_t (*)(FD_ANYARGS))VCALL(v23, 50))(v23, v24, 8)   != 0), 1)) {
                    sub_14505efe0(((struct class_14669edf0 *)(local_148)), ((struct s_144dfbe50_1 *)(local_50)), 0);
                    sub_14505efe0(((struct class_14669edf0 *)(local_148)), ((struct s_144dfbe50_1 *)(local_60)), (uint32_t)(VCALL(v23, 50)(v23, v24)   - 1));
                    if ((uint8_t)sub_14437c0a0(local_60, ((struct s_140014c20_0 *)(local_50)), ((struct s_14037f420_0 *)(local_190))) != 0) {
                        sub_14437c1a0(((struct s_141b91be0_0 *)(v2)), v4, 20);
                        sub_14437c1a0(((struct s_141b91be0_0 *)(v2)), v4, 8);
                        sub_14437c1a0(((struct s_141b91be0_0 *)(v2)), v4, 32);
                    }
                }
            }
        }
        if ((uint8_t)sub_14437c080(((void *)(a1->f0x63a0_64)), v4, 9) == 0) {
            v25 = *(ptr_u *)&local_160[8];
            if (v25 != NULL) {
                rbx = (rbx & 0xffffffffffffff00) | *(uint8_t *)&local_160[16];
                v26 = (uint32_t)rbx;
                if (__builtin_expect(!!(((uint32_t (*)(FD_ANYARGS))VCALL(v25, 50))(v25, v26, 9)   != 0), 1)) {
                    sub_14505efe0(((struct class_14669edf0 *)(local_160)), ((struct s_144dfbe50_1 *)(local_50)), 0);
                    sub_14505efe0(((struct class_14669edf0 *)(local_160)), ((struct s_144dfbe50_1 *)(local_60)), (uint32_t)(VCALL(v25, 50)(v25, v26)   - 1));
                    if ((uint8_t)sub_14437c0a0(local_60, ((struct s_140014c20_0 *)(local_50)), ((struct s_14037f420_0 *)(local_190))) != 0) {
                        sub_14437c1a0(((struct s_141b91be0_0 *)(v2)), v4, 21);
                        sub_14437c1a0(((struct s_141b91be0_0 *)(v2)), v4, 9);
                        sub_14437c1a0(((struct s_141b91be0_0 *)(v2)), v4, 33);
                    }
                }
            }
        }
        v3 = sub_14437c080(((void *)(a1->f0x63a0_64)), v4, 10);
        if ((uint8_t)v3 != 0) goto continue_b60;
        v27 = *(ptr_u *)&local_178[8];
        if (v27 == NULL) goto continue_b60;
        rbx = (rbx & 0xffffffffffffff00) | *(uint8_t *)&local_178[16];
        v28 = (uint32_t)rbx;
        v3 = VCALL(v27, 50)(v27, v28, 10);
        if ((uint32_t)v3 == 0) goto continue_b60;
        sub_14505efe0(((struct class_14669edf0 *)(local_178)), ((struct s_144dfbe50_1 *)(local_50)), 0);
        sub_14505efe0(((struct class_14669edf0 *)(local_178)), ((struct s_144dfbe50_1 *)(local_60)), (uint32_t)(VCALL(v27, 50)(v27, v28)   - 1));
        v3 = sub_14437c0a0(local_60, ((struct s_140014c20_0 *)(local_50)), ((struct s_14037f420_0 *)(local_190)));
        if ((uint8_t)v3 != 0) {
            sub_14437c1a0(((struct s_141b91be0_0 *)(v2)), v4, 22);
            sub_14437c1a0(((struct s_141b91be0_0 *)(v2)), v4, 10);
            v3 = ((uint64_t)(sub_14437c1a0(((struct s_141b91be0_0 *)(v2)), v4, 34)));
        }
    continue_b60:
        v29 = v4 + 1;
        v4 = v29;
    } while (local_184 != v4);
    return v3;
}

void sub_14437bef0(struct s_14437bef0_0 *a1, uint64_t a2)
{
    uint32_t v1, v2, v6;
    uint64_t v3, v4, v5, v8, v9, v10, v12, v13, v14, v16;
    void *v7, *v11, *v15;
    uint32_t local_44;

    v1 = a1->f0xc_32;
    if (__builtin_expect(!!(v1 < (uint32_t)a2), 0)) {
        if (a1->f0x8_32 >= (uint32_t)a2) {
            v2 = v1;
            v3 = a2;
            v5 = a1->f0x10_64;
            v4 = (uint32_t)a2;
        } else {
            v3 = (uint32_t)a2;
            local_44 = a2;
            v5 = sub_144d9c140(8, v3 << 3);
            v6 = a1->f0xc_32;
            if (__builtin_expect(!!(v6 != 0), 0)) {
                v7 = (void *)a1->f0x10_64;
                v8 = (uint64_t)v6 << 3;
                v9 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
                v10 = 0;
                do {
                    v11 = (void *)(v5 + v10);
                    if (v11 == NULL) goto continue_b25;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    if (*(uint64_u *)v9 == 0) {
                        *(uint64_u *)v11 = 0;
                    }
                    *(uint64_u *)v11 = *(uint64_u *)(((char *)(v7)) + v10);
                continue_b25:
                    v10 = v10 + 8;
                } while (v8 != v10);
            }
            v12 = a1->f0x10_64;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            a1->f0x10_64 = v5;
            a1->f0x8_32 = a2;
            v2 = a1->f0xc_32;
            v4 = v3;
        }
        if (v2 == (uint32_t)v3) {
            a2 = v3;
        } else {
            v13 = (uint64_t)v2 << 3;
            v14 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
            v15 = (void *)(v5 + v13);
            v16 = (v4 << 3) - v13;
            do {
                if (v15 == NULL) goto continue_b16;
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                    sub_1455db994();
                    v3 = (uint32_t)v3;
                }
                if (*(uint64_u *)v14 == 0) {
                    *(uint64_u *)v15 = 0;
                }
            continue_b16:
                v15 = ((char *)(v15)) + 8;
                v16 = v16 - 8;
            } while (v16 != 0);
            a2 = v3;
        }
    }
    a1->f0xc_32 = a2;
    if ((uint32_t)a2 != 0) {
        memset(((void *)(a1->f0x10_64)), 0, (uint64_t)(uint32_t)a2 << 3);
    }
    a1->f0x0_64 = 0;
    return;
}

void sub_14437c070(uint64_t a1, struct s_14437c070_1 *a2)
{
    a2->f0x0_64 = a1;
    a2->f0x8_32 = 0;
    return;
}

int8_t sub_14437c080(void *a1, uint32_t a2, uint64_t a3)
{
    return (*(uint64_u *)(((char *)(a1)) + ((uint64_t)a2 << 3) + ((uint64_t)((uint32_t)a3 >> 6) << 3)) >> (a3 & 0x3f)) & 1;
}

int8_t sub_14437c0a0(void *a1, struct s_14437c0a0_1 *a2, struct s_14437c0a0_2 *a3)
{
    void *v1;
    struct s_14437c0a0_32 *v2;
    uint8_t local_a1;
    uint8_t local_a0[24];
    uint128_t local_88;
    uint8_t local_70[12];
    uint8_t local_60[32];
    uint8_t local_40[32];

    *(ptr_u *)local_a0 = &local_a1;
    *(ptr_u *)&local_a0[8] = a1;
    *(ptr_u *)&local_a0[16] = a2;
    local_a1 = 0;
    v1 = *(ptr_u *)a1;
    VCALL(v1, 3)(v1, local_70, 0);
    if (a2->f0x8_32 != *(uint32_u *)&local_70[8]) {
        local_88 = *(uint128_u *)a1;
        v2 = (struct s_14437c0a0_32 *)sub_1448e0f70(a3, ((struct s_14001cf40_32 *)(&local_88)));
        if (v2 != NULL) {
            *(ptr_u *)local_60 = local_a0;
            *(ptr_u *)&local_60[8] = (void *)sub_14437c1d0;
            *(ptr_u *)&local_60[16] = (void *)sub_141b7b630;
            *(ptr_u *)&local_60[24] = (void *)sub_140004380;
            sub_144df20e0(a3, v2->f0x11c_32, v2->f0x120_32, ((struct s_140007b80_0 *)(local_60)));
        }
    } else {
        *(ptr_u *)local_40 = local_a0;
        *(ptr_u *)&local_40[8] = (void *)sub_14437c1d0;
        *(ptr_u *)&local_40[16] = (void *)sub_141b7b630;
        *(ptr_u *)&local_40[24] = (void *)sub_140004380;
        sub_1448e0f10(a3->f0x4_32, a3->f0x10_64, ((struct s_140007b80_0 *)(local_40)));
    }
    return local_a1;
}

void *sub_14437c1a0(struct s_14437c1a0_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v5;
    uint64_t v2, v3, v4;

    v1 = (void *)(((uint64_t)a2 << 3) + a1->f0x10_64);
    v2 = (uint64_t)1 << ((uint8_t)a3 & 0x3f);
    v3 = a3 >> 6 << 3;
    v4 = v3 + (uint64_t)v1;
    *(uint64_u *)v4 = *(uint64_u *)v4 | v2;
    v5 = ((char *)((void *)a1)) + v3;
    *(uint64_u *)v5 = *(uint64_u *)v5 | v2;
    return v1;
}

int8_t sub_14437c1d0(struct s_14437c1d0_0 *a1, uint64_t a2)
{
    uint8_t local_48[24];
    uint8_t local_28[32];

    *(uint128_t *)local_48 = *(uint128_u *)a1;
    *(uint64_u *)&local_48[16] = a1->f0x10_64;
    *(ptr_u *)local_28 = local_48;
    *(ptr_u *)&local_28[8] = (void *)sub_14437c230;
    *(ptr_u *)&local_28[16] = (void *)sub_141b7b630;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    sub_1448e0d60(a2, ((uint64_t)(local_28)));
    return *(uint8_t *)a1->f0x0_64;
}

int32_t sub_14437c230(struct s_14437c230_0 *a1, struct s_14437c230_1 *a2)
{
    uint64_t v1;
    uint8_t local_30[16];
    uint8_t local_20[16];

    sub_144f8bc00(((struct s_144df3710_0 *)(a2->f0x8_64)), ((struct s_140004ce0_1 *)(local_20)));
    sub_144df3710(((struct s_144df3710_0 *)(a2->f0x8_64)), a2->f0x20_32, ((struct s_140004ce0_1 *)(local_30)));
    if (!(a2->f0x10_f32 > 0.001f)) {
        v1 = 0;
    } else {
        v1 = sub_144f8b880(((struct s_14001cf40_32 *)(a1->f0x8_64)), ((struct s_14001cf40_32 *)(a1->f0x10_64)), ((struct s_14001cf40_32 *)(local_30)), ((struct s_14001cf40_32 *)(local_20)));
    }
    *(uint8_t *)a1->f0x0_64 = v1;
    return v1;
}

struct s_14437c2a0_16 *sub_14437c2a0(struct s_14437c2a0_0 *a1, uint32_t a2, uint64_t a3)
{
    uint64_t r12;
    uint64_t v1, v6, v11, v25, v28, v35, v37, v48, v50, v61, v63, v64, v69, v76, v78, v87, v89, v100,
        v102, v107, v114, v116;
    void *v2, *v9, *v18, *v27, *v30, *v38, *v41, *v51, *v53, *v56, *v68, *v71, *v79, *v90, *v92, *v95,
        *v106, *v109, *v117;
    uint8_t v3, v4, v10, v12, v19, v20, v22, v52, v57, v58, v66, v82, v91, v96, v97, v104;
    struct s_14437c2a0_33 *v5;
    struct s_14437c2a0_36 *v7, *v16;
    struct s_14437c2a0_34 *v8;
    bool v13, v21, v59, v98;
    uint16_t v14, v32, v46, v73, v85, v111;
    struct s_14437c2a0_35 *v15;
    struct s_14437c2a0_55 *v17;
    struct s_14437c2a0_37 *v23;
    uint32_t v24, v26, v34, v39, v62, v67, v75, v80, v101, v105, v113, v118;
    struct s_14437c2a0_32 *v29, *v70, *v108;
    struct s_14437c2a0_38 *v31;
    struct s_14437c2a0_39 *v33, *v36;
    uint128_t v40, v42, v43, v81, v119;
    struct s_14437c2a0_42 *v44, *v54;
    struct s_14437c2a0_40 *v45;
    struct s_14437c2a0_41 *v47, *v49;
    struct s_14437c2a0_43 *v55;
    struct s_14437c2a0_44 *v60;
    struct s_14437c2a0_47 *v65;
    struct s_14437c2a0_45 *v72;
    struct s_14437c2a0_46 *v74, *v77;
    struct s_14437c2a0_48 *v83;
    struct s_14437c2a0_50 *v84, *v93;
    struct s_14437c2a0_49 *v86, *v88;
    struct s_14437c2a0_51 *v94;
    struct s_14437c2a0_52 *v99;
    struct s_14437c2a0_16 *v103;
    struct s_14437c2a0_53 *v110;
    struct s_14437c2a0_54 *v112, *v115;
    uint64_t local_2d0;
    uint64_t local_2c8;
    uint32_t local_2bc;
    uint8_t local_2b8[8];
    uint8_t local_2b0[17];
    uint8_t local_298[8];
    uint8_t local_288[584];

    v1 = a2;
    sub_144377e90(((struct class_146696f80 *)(a1->f0x20_64)), ((struct class_1462feb60 *)(local_2b0)), a2);
    v2 = *(ptr_u *)&local_2b0[8];
    *(uint64_u *)local_298 = 12;
    v3 = *(uint8_t *)&local_2b0[16];
    sub_1451ffec0(((struct class_14669ab70 *)(a1)), ((struct s_140001550_33 *)(local_298)), ((struct class_14669edf0 *)(local_2b0)), ((uint32_t (*)(FD_ANYARGS))VCALL(v2, 50))(v2, v3), a3);
    v4 = *(uint8_t *)&local_298[4];
    v5 = (struct s_14437c2a0_33 *)sub_14437c930(((struct s_14437c930_0 *)(a1->f0x10_64)), (uint8_t)a2);
    v6 = (r12 & 0xffffffffffffff00) | 1;
    if (v5 == NULL) {
        local_2d0 = 0;
        v7 = NULL;
    } else {
        v8 = (struct s_14437c2a0_34 *)VCALL(v5, 1)(v5);
        v9 = *(ptr_u *)&g_146dbf328;
        v10 = v8 == NULL;
        v12 = (v8 == v9) | v10;
        v11 = (__clobbered_rdx & 0xffffffffffffff00) | v10;
        if (v12 == 0) {
            do {
                v8 = (struct s_14437c2a0_34 *)v8->f0x8_64;
                v13 = v8 == NULL;
                v11 = (v11 & 0xffffffffffffff00) | (uint8_t)v13;
            } while (!v13 && v8 != v9);
        }
        if ((uint8_t)v11 == 0) {
            v14 = v5->f0x20_16;
            local_2d0 = (uint64_t)v5;
            if (v14 != 0) {
                v15 = (struct s_14437c2a0_35 *)v5->f0x18_64;
                if (v15->f0x0_8 == 0) {
                    v16 = (struct s_14437c2a0_36 *)v15->f0x8_64;
                    if (v16 != NULL) {
                        v17 = (struct s_14437c2a0_55 *)VCALL(v16, 1)(v16, v11, v12);
                        v18 = *(ptr_u *)&g_146dbf350;
                        v19 = v17 == NULL;
                        v20 = v19;
                        if (((v17 == v18) | v19) == 0) {
                            do {
                                v17 = (struct s_14437c2a0_55 *)v17->f0x8_64;
                                v21 = v17 == NULL;
                                v20 = v21;
                            } while (!v21 && v17 != v18);
                        }
                        v6 = 0;
                        v7 = v20 != 0 ? NULL : v16;
                        goto L_b10;
                    }
                }
            }
            v6 = 0;
            v7 = NULL;
        } else {
            local_2d0 = 0;
            v7 = NULL;
        }
    }
L_b10:
    v22 = v4 - 1;
    v23 = (struct s_14437c2a0_37 *)sub_14437cac0(a1, a2);
    if ((void *)local_298 != v23) {
        v23->f0x4_32 = 0;
        v24 = *(uint32_u *)&local_298[4];
        if (v24 != 0) {
            v25 = ((uint64_t)v24 << 4) + ((uint64_t)v24 << 5);
            if (v23->f0x0_32 < v24) {
                v23->f0x0_32 = v24;
            }
            memcpy(((char *)((void *)v23)) + 16, local_288, v25);
            v23->f0x4_32 = v24;
        }
    }
    v23->f0x2c3_8 = v22;
    v23->f0x2c2_8 = 0;
    *(uint64_u *)local_2b8 = v6;
    local_2c8 = v1;
    if (__builtin_expect(!!(v7 == NULL), 0)) {
        *(uint16_u *)(((char *)((void *)a1)) + v1 * 6 + 0xca20) = 1034;
    } else {
        local_2bc = a2;
        v26 = v23->f0x4_32;
        if (__builtin_expect(!!(v26 != 0), 1)) {
            v27 = ((char *)((void *)v23)) + 16;
            v28 = 0;
            do {
                v29 = (struct s_14437c2a0_32 *)a1->f0x20_64;
                v30 = ((char *)(v27)) + v28 * 48;
                v31 = (struct s_14437c2a0_38 *)sub_144e8b220(((void *)(v29->f0x10_64)), ((void *)(v29->f0x18_64)), *(uint32_u *)v30);
                v32 = v7->f0x20_16;
                if (v32 == 0) goto continue_b24;
                v33 = (struct s_14437c2a0_39 *)v7->f0x18_64;
                v34 = v31->f0x1c_32;
                v35 = v32;
                v36 = v33;
                do {
                    v37 = v35 >> 1;
                    v38 = ((char *)((void *)v36)) + (v37 << 3);
                    v39 = *(uint32_u *)v38;
                    v35 = v39 >= v34 ? v37 : ~v37 + v35;
                    v36 = (struct s_14437c2a0_39 *)(v39 < v34 ? (uint64_t)v38 + 8 : (uint64_t)v36);
                } while ((int64_t)v35 > 0);
                if ((uint64_t)v36 != (uint64_t)v33 + ((uint64_t)v32 << 3) && v36->f0x0_32 == v34) {
                    v40 = v36->f0x4_32;
                    *(uint128_t *)(((char *)(v30)) + 16) = v_shuffle32x4(v40, v40, 0, 0, 0, 0);
                }
            continue_b24:
                v28 = v28 + 1;
            } while (v28 != v26);
        }
        v1 = local_2bc;
        v6 = *(uint64_u *)local_2b8;
        v41 = ((char *)((void *)a1)) + local_2c8 * 6;
        *(uint8_t *)(((char *)(v41)) + 0xca20) = v7->f0x8_8;
        *(uint8_t *)(((char *)(v41)) + 0xca21) = v7->f0x9_8;
        v42 = v7->f0x28_32;
        *(uint128_t *)(((char *)((void *)v23)) + 672) = v_shuffle32x4(v42, v42, 0, 0, 0, 0);
        v43 = v7->f0x2c_32;
        *(uint128_t *)(((char *)((void *)v23)) + 688) = v_shuffle32x4(v43, v43, 0, 0, 0, 0);
        *(uint64_u *)(((char *)((void *)v23)) + 656) = 0x38d1b71738d1b717;
        *(uint64_u *)(((char *)((void *)v23)) + 664) = 0x38d1b71738d1b717;
    }
    if ((uint8_t)v6 != 0) {
        v44 = NULL;
    } else {
        v45 = (struct s_14437c2a0_40 *)local_2d0;
        v46 = v45->f0x20_16;
        if (v46 == 0) {
            v44 = NULL;
        } else {
            v47 = (struct s_14437c2a0_41 *)v45->f0x18_64;
            v48 = v46;
            v49 = v47;
            do {
                v50 = v48 >> 1;
                v51 = ((char *)((void *)v49)) + (v50 << 4);
                v52 = *(uint8_t *)v51;
                v48 = v52 != 0 ? v50 : ~v50 + v48;
                v49 = (struct s_14437c2a0_41 *)(v52 == 0 ? (uint64_t)v51 + 16 : (uint64_t)v49);
            } while ((int64_t)v48 > 0);
            v53 = ((char *)((void *)v47)) + ((uint32_t)v46 << 4);
            if (v49 == v53) {
                v44 = NULL;
            } else if (v49->f0x0_8 != 1) {
                v44 = NULL;
            } else {
                v54 = (struct s_14437c2a0_42 *)v49->f0x8_64;
                if (v54 == NULL) {
                    v44 = NULL;
                } else {
                    v55 = (struct s_14437c2a0_43 *)VCALL(v54, 1)(v54, v53, v48, v50);
                    v56 = *(ptr_u *)&g_146dbf378;
                    v57 = v55 == NULL;
                    v58 = v57;
                    if (((v55 == v56) | v57) == 0) {
                        do {
                            v55 = (struct s_14437c2a0_43 *)v55->f0x8_64;
                            v59 = v55 == NULL;
                            v58 = v59;
                        } while (!v59 && v55 != v56);
                    }
                    v44 = v58 != 0 ? NULL : v54;
                }
            }
        }
    }
    v60 = (struct s_14437c2a0_44 *)sub_14437cae0(a1, (uint32_t)v1);
    if ((void *)local_298 == v60) {
        v61 = (uint64_t)local_298;
    } else {
        v60->f0x4_32 = 0;
        v62 = *(uint32_u *)&local_298[4];
        if (v62 == 0) {
            v61 = (uint64_t)local_298;
        } else {
            v63 = ((uint64_t)v62 << 4) + ((uint64_t)v62 << 5);
            if (v60->f0x0_32 < v62) {
                v60->f0x0_32 = v62;
            }
            memcpy(((char *)((void *)v60)) + 16, local_288, v63);
            v60->f0x4_32 = v62;
            v61 = __clobbered_rcx;
        }
    }
    v60->f0x332_8 = v22;
    v60->f0x330_16 = 1;
    if (v44 == NULL) {
        v64 = local_2c8;
        v65 = ((struct s_140031a00_38 *)(((char *)((void *)a1)) + v64 * 6 + 0xca20));
        *(uint8_t *)v65 = 7;
        v66 = 5;
    } else {
        v67 = v60->f0x4_32;
        if (v67 != 0) {
            v68 = ((char *)((void *)v60)) + 16;
            v69 = 0;
            do {
                v70 = (struct s_14437c2a0_32 *)a1->f0x20_64;
                v71 = ((char *)(v68)) + v69 * 48;
                v72 = (struct s_14437c2a0_45 *)sub_144e8b220(((void *)(v70->f0x10_64)), ((void *)(v70->f0x18_64)), *(uint32_u *)v71);
                v73 = v44->f0x20_16;
                if (v73 == 0) {
                    v61 = v73;
                    goto continue_b54;
                }
                v74 = (struct s_14437c2a0_46 *)v44->f0x18_64;
                v75 = v72->f0x1c_32;
                v76 = v73;
                v77 = v74;
                do {
                    v78 = v76 >> 1;
                    v79 = ((char *)((void *)v77)) + (v78 << 3);
                    v80 = *(uint32_u *)v79;
                    v76 = v80 >= v75 ? v78 : ~v78 + v76;
                    v77 = (struct s_14437c2a0_46 *)(v80 < v75 ? (uint64_t)v79 + 8 : (uint64_t)v77);
                } while ((int64_t)v76 > 0);
                v61 = (uint64_t)v74 + ((uint64_t)v73 << 3);
                if ((uint64_t)v77 != v61 && v77->f0x0_32 == v75) {
                    v81 = v77->f0x4_32;
                    *(uint128_t *)(((char *)(v71)) + 16) = v_shuffle32x4(v81, v81, 0, 0, 0, 0);
                }
            continue_b54:
                v69 = v69 + 1;
            } while (v69 != v67);
        }
        v64 = local_2c8;
        v65 = ((struct s_140031a00_38 *)(((char *)((void *)a1)) + v64 * 6 + 0xca22));
        *(uint8_t *)v65 = v44->f0x8_8;
        v66 = v44->f0x9_8;
        v1 = (uint32_t)v1;
    }
    v82 = *(uint8_t *)local_2b8;
    v65->f0x1_8 = v66;
    v83 = (struct s_14437c2a0_48 *)local_2d0;
    if (v82 != 0) {
        v84 = NULL;
    } else {
        v85 = v83->f0x20_16;
        if (v85 == 0) {
            v84 = NULL;
        } else {
            v86 = (struct s_14437c2a0_49 *)v83->f0x18_64;
            v87 = v85;
            v88 = v86;
            do {
                v89 = v87 >> 1;
                v90 = ((char *)((void *)v88)) + (v89 << 4);
                v91 = *(uint8_t *)v90;
                v87 = v91 > 1 ? v89 : ~v89 + v87;
                v88 = (struct s_14437c2a0_49 *)(v91 < 2 ? (uint64_t)v90 + 16 : (uint64_t)v88);
            } while ((int64_t)v87 > 0);
            v92 = ((char *)((void *)v86)) + ((uint32_t)v85 << 4);
            if (v88 == v92) {
                v84 = NULL;
            } else if (v88->f0x0_8 != 2) {
                v84 = NULL;
            } else {
                v93 = (struct s_14437c2a0_50 *)v88->f0x8_64;
                if (v93 == NULL) {
                    v84 = NULL;
                } else {
                    v94 = (struct s_14437c2a0_51 *)VCALL(v93, 1)(v93, v92, v87, v89);
                    v95 = *(ptr_u *)&g_146dbf398;
                    v96 = v94 == NULL;
                    v97 = v96;
                    if (((v94 == v95) | v96) == 0) {
                        do {
                            v94 = (struct s_14437c2a0_51 *)v94->f0x8_64;
                            v98 = v94 == NULL;
                            v97 = v98;
                        } while (!v98 && v94 != v95);
                    }
                    v84 = v97 != 0 ? NULL : v93;
                }
            }
        }
    }
    v99 = (struct s_14437c2a0_52 *)sub_14437cb00(a1, (uint32_t)v1);
    if ((void *)local_298 == v99) {
        v100 = (uint64_t)local_298;
    } else {
        v99->f0x4_32 = 0;
        v101 = *(uint32_u *)&local_298[4];
        if (v101 == 0) {
            v100 = (uint64_t)local_298;
        } else {
            v102 = ((uint64_t)v101 << 4) + ((uint64_t)v101 << 5);
            if (v99->f0x0_32 < v101) {
                v99->f0x0_32 = v101;
            }
            memcpy(((char *)((void *)v99)) + 16, local_288, v102);
            v99->f0x4_32 = v101;
            v100 = __clobbered_rcx;
        }
    }
    v99->f0x332_8 = v22;
    v99->f0x330_16 = 0;
    if (v84 == NULL) {
        v103 = ((struct s_140031a00_38 *)(((char *)((void *)a1)) + v64 * 6 + 0xca20));
        *(uint8_t *)v103 = 7;
        v104 = 5;
    } else {
        v105 = v99->f0x4_32;
        if (v105 != 0) {
            v106 = ((char *)((void *)v99)) + 16;
            v107 = 0;
            do {
                v108 = (struct s_14437c2a0_32 *)a1->f0x20_64;
                v109 = ((char *)(v106)) + v107 * 48;
                v110 = (struct s_14437c2a0_53 *)sub_144e8b220(((void *)(v108->f0x10_64)), ((void *)(v108->f0x18_64)), *(uint32_u *)v109);
                v111 = v84->f0x20_16;
                if (v111 == 0) {
                    v100 = v111;
                    goto continue_b83;
                }
                v112 = (struct s_14437c2a0_54 *)v84->f0x18_64;
                v113 = v110->f0x1c_32;
                v114 = v111;
                v115 = v112;
                do {
                    v116 = v114 >> 1;
                    v117 = ((char *)((void *)v115)) + (v116 << 3);
                    v118 = *(uint32_u *)v117;
                    v114 = v118 >= v113 ? v116 : ~v116 + v114;
                    v115 = (struct s_14437c2a0_54 *)(v118 < v113 ? (uint64_t)v117 + 8 : (uint64_t)v115);
                } while ((int64_t)v114 > 0);
                v100 = (uint64_t)v112 + ((uint64_t)v111 << 3);
                if ((uint64_t)v115 != v100 && v115->f0x0_32 == v113) {
                    v119 = v115->f0x4_32;
                    *(uint128_t *)(((char *)(v109)) + 16) = v_shuffle32x4(v119, v119, 0, 0, 0, 0);
                }
            continue_b83:
                v107 = v107 + 1;
            } while (v107 != v105);
        }
        v103 = ((struct s_140031a00_38 *)(((char *)((void *)a1)) + local_2c8 * 6 + 0xca24));
        *(uint8_t *)v103 = v84->f0x8_8;
        v104 = v84->f0x9_8;
    }
    v103->f0x1_8 = v104;
    return v103;
}

void *sub_14437c930(struct s_14437c930_0 *a1, uint8_t a2)
{
    void *v1, *v4, *v13, *v18, *v23, *v26;
    struct s_14437c930_32 *v2;
    struct s_14437c930_33 *v3;
    uint8_t v5, v6, v14;
    bool v7;
    uint16_t v8;
    struct s_14437c930_34 *v9, *v11;
    uint64_t v10, v12, v17;
    struct s_14437c930_35 *v15;
    uint32_t v16, v19, v21, v22, v25, v27, v28, v29, v30;
    uint128_t v20, v24;

    if (a1 == NULL) {
        v1 = NULL;
    } else {
        do {
            v2 = (struct s_14437c930_32 *)a1->f0x8_64;
            if (v2 != NULL) {
                v3 = (struct s_14437c930_33 *)VCALL(v2, 1)(v2);
                v4 = *(ptr_u *)&g_146ce18f8;
                v5 = v3 == NULL;
                v6 = v5;
                if (((v3 == v4) | v5) == 0) {
                    do {
                        v3 = (struct s_14437c930_33 *)v3->f0x8_64;
                        v7 = v3 == NULL;
                        v6 = v7;
                    } while (!v7 && v3 != v4);
                }
                if (v6 == 0) {
                    v8 = v2->f0x28_16;
                    if (v8 != 0) {
                        v9 = (struct s_14437c930_34 *)v2->f0x20_64;
                        v10 = v8;
                        v11 = v9;
                        do {
                            v12 = v10 >> 1;
                            v13 = ((char *)((void *)v11)) + (v12 << 4);
                            v14 = *(uint8_t *)v13;
                            v10 = v14 >= a2 ? v12 : ~v12 + v10;
                            v11 = (struct s_14437c930_34 *)(v14 < a2 ? (uint64_t)v13 + 16 : (uint64_t)v11);
                        } while ((int64_t)v10 > 0);
                        if ((uint64_t)v11 != (uint64_t)v9 + ((uint32_t)v8 << 4) && v11->f0x0_8 == a2) {
                            return (void *)v11->f0x8_64;
                        }
                    }
                }
            }
            v15 = ((struct s_14437c930_35 *)(*(ptr_u *)&g_14ab7ef10));
            v16 = v15->f0x80_32;
            if (v16 == 0) {
                return NULL;
            }
            v17 = a1->f0x0_64;
            v18 = (void *)v15->f0x90_64;
            v19 = v16 - 1;
            v20 = (uint8_t)v17 & 0x7f;
            v21 = (uint32_t)v17 >> 7;
            for (;;) {
                v22 = v21 & v19;
                v23 = ((char *)(v18)) + (uint64_t)v22 * 400;
                v24 = *(uint128_t *)v23;
                v25 = movemask8x16(v_eq8x16(v24, v_shuffle8x16(v20, v20, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v25 != 0) {
                    v26 = ((char *)(v23)) + 16;
                    v27 = (uint16_t)v25;
                    do {
                        v28 = ctz32(v27);
                        if (*(uint64_u *)(((char *)(v26)) + (uint64_t)v28 * 24) == v17) goto break_14437ca6b;
                        v29 = (v27 - 1) & v27;
                        v27 = v29;
                    } while (v27 != 0);
                }
                if (movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0)) != 0) {
                    return NULL;
                }
                v21 = v22 + 1;
            }
        break_14437ca6b:
            v30 = (v22 << 4) | v28;
            a1 = (struct s_14437c930_0 *)((v30 == -1 ? 0 : (uint64_t)v18 + (uint64_t)(v30 >> 4) * 400 + (uint64_t)(v28 & 0xf) * 24 + 16) + 8);
        } while (v30 != -1);
        v1 = NULL;
    }
    return v1;
}

void *sub_14437cac0(void *a1, uint32_t a2)
{
    return ((char *)(a1)) + (uint64_t)a2 * 720 + 0x63b0;
}

void *sub_14437cae0(void *a1, uint32_t a2)
{
    return ((char *)(a1)) + (uint64_t)a2 * 832 + 0x82a0;
}

void *sub_14437cb00(void *a1, uint32_t a2)
{
    return ((char *)(a1)) + (uint64_t)a2 * 832 + 0xa660;
}

void sub_14437cb20(struct s_14437cb20_0 *a1)
{
    uint64_t v1;

    a1->f0xc6e0_64 = 12;
    a1->f0xc3a0_64 = 12;
    a1->f0xc060_64 = 12;
    a1->f0xbd20_64 = 12;
    a1->f0xb9e0_64 = 12;
    a1->f0xb6a0_64 = 12;
    a1->f0xb360_64 = 12;
    a1->f0xb020_64 = 12;
    a1->f0xace0_64 = 12;
    a1->f0xa9a0_64 = 12;
    a1->f0xa660_64 = 12;
    a1->f0xa320_64 = 12;
    a1->f0x9fe0_64 = 12;
    a1->f0x9ca0_64 = 12;
    a1->f0x9960_64 = 12;
    a1->f0x9620_64 = 12;
    a1->f0x92e4_32 = 0;
    a1->f0x92e0_32 = 12;
    a1->f0x8fa0_64 = 12;
    a1->f0x8c60_64 = 12;
    a1->f0x8920_64 = 12;
    a1->f0x85e0_64 = 12;
    a1->f0x82a0_64 = 12;
    a1->f0x7fd0_64 = 12;
    a1->f0x7d00_64 = 12;
    a1->f0x7a30_64 = 12;
    a1->f0x7760_64 = 12;
    a1->f0x7490_64 = 12;
    a1->f0x71c0_64 = 12;
    a1->f0x6ef0_64 = 12;
    a1->f0x6c20_64 = 12;
    a1->f0x6950_64 = 12;
    a1->f0x6680_64 = 12;
    a1->f0x63b0_64 = 12;
    a1->f0x639c_32 = 0;
    v1 = a1->f0x63a0_64;
    if (v1 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 0);
    }
    a1->f0x6398_32 = 0;
    a1->f0x63a0_64 = 0;
    ((struct class_14669ab70 *)((struct class_14669ab70 *)a1))->ctor_2(); return;
}

struct class_1465e5f40 *class_1465e5f40::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1465e5f40_vtbl *)((void *)&g_1465e5f40));
    sub_14437cb20(((struct s_14437cb20_0 *)(((char *)((void *)this)) + 8288)));
    ((struct class_1465e5e40 *)((struct class_1465e5e40 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 208);
    }
    return this;
}

void class_1465e5f40::vf2(uint64_t a2, uint8_t a3, uint128_t a4)
{
    struct s_14437ccb0_32 *v1;

    v1 = (struct s_14437ccb0_32 *)this->f0x940_64;
    if ((uint8_t)sub_144eb7830(((struct s_140dab850_32 *)(v1->f0x10_64))) == 0) {
        return;
    }
    sub_14437d8d0(this, v1->f0x24_32, a3, a4);
    sub_14437d9d0(this, 5, *(uint32_u *)(this->f0x940_64 + 36));
    sub_14437d9d0(this, 4, *(uint32_u *)(this->f0x940_64 + 36));
    sub_14437d9d0(this, 3, *(uint32_u *)(this->f0x940_64 + 36));
    sub_14437d9d0(this, 2, *(uint32_u *)(this->f0x940_64 + 36));
    sub_14437d9d0(this, 1, *(uint32_u *)(this->f0x940_64 + 36));
    sub_14437d9d0(this, 0, *(uint32_u *)(this->f0x940_64 + 36));
    sub_14437d9d0(this, 6, *(uint32_u *)(this->f0x940_64 + 36));
    sub_14437d9d0(this, 7, *(uint32_u *)(this->f0x940_64 + 36));
    sub_14437d9d0(this, 8, *(uint32_u *)(this->f0x940_64 + 36));
    sub_14437d9d0(this, 9, *(uint32_u *)(this->f0x940_64 + 36));
    sub_14437d9d0(this, 10, *(uint32_u *)(this->f0x940_64 + 36)); return;
}

uint64_t class_1465e5f40::vf13(struct s_140dab8e0_1 *a2)
{
    v256_t v1;
    uint8_t local_48[16];
    uint8_t local_38[44];

    v1 = *(v256_t *)&g_14617bfe0;
    *(ptr_u *)&local_48[8] = local_38;
    *(uint64_u *)local_48 = 0xb0000000b;
    *(v256_u *)local_38 = v1;
    *(uint64_u *)&local_38[32] = 0x1600000017;
    *(uint32_u *)&local_38[40] = 21;
    return sub_1454c0570(((struct s_144376bf0_0 *)(((char *)((void *)this)) + 2448)), a2, ((struct s_1400095e0_32 *)(local_48)), ((char *)((void *)this)) + 736);
}

uint64_t class_1465e5f40::vf14(struct s_14437ce50_1 *a2)
{
    struct class_1463d19d0 *v1;
    uint64_t v2, v3, v4, v5;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_11c;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint32_t local_10c;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_fc;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_ec;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_dc;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_cc;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_9c;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_8c;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;

    v1 = ((struct class_1463d19d0 *)(*(ptr_u *)(*(uint64_u *)&g_14ab7ef10 + 24)));
    v1->vt->vf123(v1, &local_3c);
    v2 = sub_140dad8f0(((struct class_1465e5e40 *)(this)), ((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_3c);
    v1->vt->vf124(v1, &local_40);
    sub_140dad8f0(((struct class_1465e5e40 *)(this)), ((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_40);
    v1->vt->vf125(v1, &local_44);
    sub_140dad8f0(((struct class_1465e5e40 *)(this)), ((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_44);
    v1->vt->vf126(v1, &local_48);
    sub_140dad8f0(((struct class_1465e5e40 *)(this)), ((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_48);
    v1->vt->vf127(v1, &local_4c);
    sub_140dad8f0(((struct class_1465e5e40 *)(this)), ((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_4c);
    v1->vt->vf128(v1, &local_50);
    sub_140dad8f0(((struct class_1465e5e40 *)(this)), ((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_50);
    v1->vt->vf129(v1, &local_54);
    sub_140dad8f0(((struct class_1465e5e40 *)(this)), ((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_54);
    v1->vt->vf130(v1, &local_58);
    sub_140dad8f0(((struct class_1465e5e40 *)(this)), ((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_58);
    v1->vt->vf131(v1, &local_5c);
    sub_140dad8f0(((struct class_1465e5e40 *)(this)), ((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_5c);
    v1->vt->vf132(v1, &local_60);
    sub_140dad8f0(((struct class_1465e5e40 *)(this)), ((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_60);
    v1->vt->vf133(v1, &local_64);
    sub_140dad8f0(((struct class_1465e5e40 *)(this)), ((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_64);
    v1->vt->vf134(v1, &local_68);
    sub_140dad8f0(((struct class_1465e5e40 *)(this)), ((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_68);
    v1->vt->vf135(v1, &local_6c);
    sub_140dad8f0(((struct class_1465e5e40 *)(this)), ((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_6c);
    v1->vt->vf136(v1, &local_70);
    sub_140dad8f0(((struct class_1465e5e40 *)(this)), ((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_70);
    v1->vt->vf137(v1, &local_74);
    sub_140dad8f0(((struct class_1465e5e40 *)(this)), ((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_74);
    v1->vt->vf138(v1, &local_78);
    sub_140dad8f0(((struct class_1465e5e40 *)(this)), ((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_78);
    v1->vt->vf139(v1, &local_7c);
    sub_140dad8f0(((struct class_1465e5e40 *)(this)), ((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_7c);
    v1->vt->vf140(v1, &local_80);
    sub_140dad8f0(((struct class_1465e5e40 *)(this)), ((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_80);
    v1->vt->vf141(v1, &local_84);
    sub_140dad8f0(((struct class_1465e5e40 *)(this)), ((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_84);
    v1->vt->vf142(v1, &local_88);
    sub_140dad8f0(((struct class_1465e5e40 *)(this)), ((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_88);
    v1->vt->vf143(v1, &local_8c);
    sub_140dad8f0(((struct class_1465e5e40 *)(this)), ((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_8c);
    v1->vt->vf144(v1, &local_90);
    sub_140dad8f0(((struct class_1465e5e40 *)(this)), ((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_90);
    v1->vt->vf145(v1, &local_94);
    sub_140dad8f0(((struct class_1465e5e40 *)(this)), ((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_94);
    v1->vt->vf146(v1, &local_98);
    sub_140dad8f0(((struct class_1465e5e40 *)(this)), ((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_98);
    v1->vt->vf147(v1, &local_9c);
    sub_140dad8f0(((struct class_1465e5e40 *)(this)), ((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_9c);
    v1->vt->vf148(v1, &local_a0);
    sub_140dad8f0(((struct class_1465e5e40 *)(this)), ((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_a0);
    v1->vt->vf149(v1, &local_a4);
    sub_140dad8f0(((struct class_1465e5e40 *)(this)), ((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_a4);
    v1->vt->vf150(v1, &local_a8);
    sub_140dad8f0(((struct class_1465e5e40 *)(this)), ((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_a8);
    v1->vt->vf151(v1, &local_ac);
    sub_140dad8f0(((struct class_1465e5e40 *)(this)), ((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_ac);
    v1->vt->vf152(v1, &local_b0);
    sub_140dad8f0(((struct class_1465e5e40 *)(this)), ((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_b0);
    v1->vt->vf180(v1, &local_b4);
    sub_140dad8f0(((struct class_1465e5e40 *)(this)), ((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_b4);
    v1->vt->vf153(v1, &local_b8);
    v3 = sub_140dad8f0(((struct class_1465e5e40 *)(this)), ((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_b8);
    v1->vt->vf154(v1, &local_bc);
    sub_140dad8f0(((struct class_1465e5e40 *)(this)), ((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_bc);
    v1->vt->vf155(v1, &local_c0);
    sub_140dad8f0(((struct class_1465e5e40 *)(this)), ((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_c0);
    v1->vt->vf156(v1, &local_c4);
    sub_140dad8f0(((struct class_1465e5e40 *)(this)), ((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_c4);
    v1->vt->vf157(v1, &local_c8);
    sub_140dad8f0(((struct class_1465e5e40 *)(this)), ((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_c8);
    v1->vt->vf158(v1, &local_cc);
    sub_140dad8f0(((struct class_1465e5e40 *)(this)), ((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_cc);
    v1->vt->vf159(v1, &local_d0);
    sub_140dad8f0(((struct class_1465e5e40 *)(this)), ((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_d0);
    v1->vt->vf160(v1, &local_d4);
    sub_140dad8f0(((struct class_1465e5e40 *)(this)), ((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_d4);
    v1->vt->vf161(v1, &local_d8);
    sub_140dad8f0(((struct class_1465e5e40 *)(this)), ((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_d8);
    v1->vt->vf162(v1, &local_dc);
    sub_140dad8f0(((struct class_1465e5e40 *)(this)), ((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_dc);
    v1->vt->vf163(v1, &local_e0);
    sub_140dad8f0(((struct class_1465e5e40 *)(this)), ((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_e0);
    v1->vt->vf164(v1, &local_e4);
    sub_140dad8f0(((struct class_1465e5e40 *)(this)), ((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_e4);
    v1->vt->vf165(v1, &local_e8);
    sub_140dad8f0(((struct class_1465e5e40 *)(this)), ((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_e8);
    v1->vt->vf166(v1, &local_ec);
    sub_140dad8f0(((struct class_1465e5e40 *)(this)), ((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_ec);
    v1->vt->vf167(v1, &local_f0);
    sub_140dad8f0(((struct class_1465e5e40 *)(this)), ((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_f0);
    v1->vt->vf168(v1, &local_f4);
    sub_140dad8f0(((struct class_1465e5e40 *)(this)), ((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_f4);
    v1->vt->vf169(v1, &local_f8);
    sub_140dad8f0(((struct class_1465e5e40 *)(this)), ((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_f8);
    v1->vt->vf170(v1, &local_fc);
    sub_140dad8f0(((struct class_1465e5e40 *)(this)), ((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_fc);
    v1->vt->vf171(v1, &local_100);
    sub_140dad8f0(((struct class_1465e5e40 *)(this)), ((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_100);
    v1->vt->vf172(v1, &local_104);
    sub_140dad8f0(((struct class_1465e5e40 *)(this)), ((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_104);
    v1->vt->vf173(v1, &local_108);
    sub_140dad8f0(((struct class_1465e5e40 *)(this)), ((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_108);
    v1->vt->vf174(v1, &local_10c);
    sub_140dad8f0(((struct class_1465e5e40 *)(this)), ((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_10c);
    v1->vt->vf175(v1, &local_110);
    sub_140dad8f0(((struct class_1465e5e40 *)(this)), ((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_110);
    v1->vt->vf176(v1, &local_114);
    sub_140dad8f0(((struct class_1465e5e40 *)(this)), ((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_114);
    v1->vt->vf177(v1, &local_118);
    sub_140dad8f0(((struct class_1465e5e40 *)(this)), ((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_118);
    v1->vt->vf178(v1, &local_11c);
    v4 = sub_140dad8f0(((struct class_1465e5e40 *)(this)), ((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), local_11c);
    v1->vt->vf195(v1, &local_120);
    sub_140dad960(((struct class_1465e5e40 *)(this)), ((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), 11, local_120);
    v1->vt->vf206(v1, &local_124);
    v5 = sub_140dad960(((struct class_1465e5e40 *)(this)), ((struct s_1400076c0_35 *)(*(uint64_u *)(a2->f0x10_64 + 128))), 11, local_124);
    this->f0x8a0_32 = v2;
    this->f0x8a4_32 = v3;
    this->f0x8a8_32 = v4;
    return v5;
}

void sub_14437d8d0(struct class_1465e5f40 *a1, int32_t a2, uint64_t a3, uint128_t a4)
{
    void *v1;
    struct s_14437d8d0_32 *v2;
    struct s_14437d8d0_33 *v3;
    uint32_t v4, v5, v8;
    struct s_14437d8d0_34 *v6;
    uint64_t v7;

    v1 = ((char *)((void *)a1)) + 8288;
    v2 = (struct s_14437d8d0_32 *)sub_14437dc90(v1);
    if (((a2 < 1) | ((uint8_t)sub_14437dca0(v2, 11) ^ 1)) != 0) {
        return;
    }
    v3 = (struct s_14437d8d0_33 *)a1->f0x940_64;
    v4 = 0;
    do {
        v5 = *(uint32_u *)sub_144df8320(((void *)(v3->f0x158_64)), v4);
        v6 = (struct s_14437d8d0_34 *)sub_144df8970(v3->f0x20_32, ((void *)(v3->f0x30_64)), v5);
        if ((uint8_t)sub_1452295f0(v6->f0xbe6_16) == 0) goto continue_b8;
        if ((uint8_t)sub_14437c080(((void *)(v2->f0x10_64)), v4, 11) == 0) goto continue_b8;
        if ((*(uint8_t *)(a1->f0x948_64 + 0x6384) & 2) != 0) {
            v7 = (uint32_t)sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x981_8);
        } else {
            v7 = 0;
        }
        sub_14497a510(v6, v7, 11, a4);
        sub_14437e390(a1, v4);
    continue_b8:
        sub_14497a630(v6, ((struct s_14437b4f0_0 *)(v1)), 35, v4);
        v8 = v4 + 1;
        v4 = v8;
        a4 = __clobbered_xmm3;
    } while ((uint32_t)a2 != v4);
    return;
}

void sub_14437d9d0(struct class_1465e5f40 *a1, uint32_t a2, int32_t a3)
{
    struct s_14497a630_1 *v1;
    uint64_t v2, v7, v11, v13, v19, v22;
    void *v3, *v6, *v16;
    struct s_14437d9d0_32 *v4;
    struct s_14437d9d0_33 *v5;
    uint32_t v8, v9, v14, v15, v21;
    bool v10, v20;
    struct s_144975c20_0 *v12;
    struct s_14437d9d0_34 *v17;
    struct class_1465e5f40 *v18;
    uint64_t local_f8;
    uint8_t local_f0[32];
    uint8_t local_d0[16];
    uint8_t local_b8[16];
    uint8_t local_a8[16];
    uint8_t local_98[17];
    uint8_t local_80[32];
    uint8_t local_60[32];

    v1 = ((struct s_14437b4f0_0 *)(((char *)((void *)a1)) + 8288));
    v2 = a2;
    sub_144377e90(((struct class_146696f80 *)(a1->f0x2080_64)), ((struct class_1462feb60 *)(local_98)), a2);
    v3 = *(ptr_u *)&local_98[8];
    sub_14505efe0(((struct class_14669edf0 *)(local_98)), ((struct s_144dfbe50_1 *)(local_b8)), (uint32_t)(VCALL(v3, 50)(v3, *(uint8_t *)&local_98[16])   - 1));
    sub_14505efe0(((struct class_14669edf0 *)(local_98)), ((struct s_144dfbe50_1 *)(local_a8)), 0);
    v4 = (struct s_14437d9d0_32 *)a1->f0x940_64;
    v5 = (struct s_14437d9d0_33 *)sub_144df8960(((void *)(v4->f0x10_64)));
    v6 = (void *)sub_14437dc90(v1);
    *(ptr_u *)&local_f0[24] = v6;
    if (__builtin_expect(!!((uint8_t)sub_14437dca0(v6, v2) == 0), 0)) {
        v7 = sub_144df8950(v5->f0x4_32);
        if (a3 >= 1 && (uint8_t)v7 == 0) {
            v8 = 0;
            do {
                sub_144df9780(((struct s_1400262f0_0 *)(v5)), sub_144df8320(((void *)(v4->f0x158_64)), v8), ((struct s_140014c20_0 *)(local_b8)), local_a8);
                v9 = v8 + 1;
                v8 = v9;
            } while ((uint32_t)a3 != v8);
        }
    } else {
        *(uint64_u *)local_f0 = 0;
        *(uint32_u *)&local_f0[8] = 0xffffffff;
        local_f8 = (uint64_t)a1;
        v10 = a2 > 5;
        if (v10) {
            v11 = (uint64_t)local_d0;
            v12 = (struct s_144975c20_0 *)a1->f0x2080_64;
            v13 = 10;
        } else {
            v11 = (uint64_t)local_d0;
            v12 = (struct s_144975c20_0 *)a1->f0x2080_64;
            v13 = 0;
        }
        sub_144377e90(v12, ((struct class_1462feb60 *)(v11)), v13);
        sub_14505efe0(((struct class_14669edf0 *)(v11)), ((struct s_144dfbe50_1 *)(local_f0)), 0);
        if (a3 >= 1) {
            *(ptr_u *)&local_f0[16] = v1;
            v14 = 0;
            v15 = a3;
            for (;;) {
                v16 = (void *)sub_144df8320(((void *)(v4->f0x158_64)), v14);
                v17 = (struct s_14437d9d0_34 *)sub_144df8970(v4->f0x20_32, ((void *)(v4->f0x30_64)), *(uint32_u *)v16);
                if ((uint8_t)sub_144df8950(v5->f0x4_32) == 0) {
                    sub_144df9780(((struct s_1400262f0_0 *)(v5)), v16, ((struct s_140014c20_0 *)(local_b8)), local_f0);
                }
                if ((uint8_t)sub_1452295f0(v17->f0xbe6_16) == 0) goto continue_b19;
                if ((uint8_t)sub_14437c080(((void *)(*(uint64_u *)(*(uint64_u *)&local_f0[24] + 16))), v14, v2) == 0) goto continue_b19;
                v18 = (struct class_1465e5f40 *)local_f8;
                if ((*(uint8_t *)(v18->f0x948_64 + 0x6384) & 2) != 0) {
                    v19 = (uint32_t)sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | v18->f0x981_8);
                } else {
                    v19 = 0;
                }
                v20 = a2 < 6;
                sub_14497a510(v17, v19, v2, __noarg);
                sub_14437dcc0(v18, a2, v14, v20);
                v1 = ((struct s_14437b4f0_0 *)(*(ptr_u *)&local_f0[16]));
            continue_b19:
                sub_14497a630(v17, v1, v2, v14);
                v21 = v14 + 1;
                if (v15 != v21) {
                    v14 = v21;
                    v15 = v15;
                } else {
                    break;
                }
            }
        }
        v22 = local_f8;
        *(uint32_u *)local_d0 = a2;
        *(uint64_u *)&local_d0[8] = v22;
        if (v10) {
            *(ptr_u *)local_80 = local_d0;
            *(ptr_u *)&local_80[8] = (void *)sub_14437dd90;
            *(ptr_u *)&local_80[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_80[24] = (void *)sub_140004380;
            sub_14437ded0(((struct s_140007b80_0 *)(local_80)));
        } else {
            *(ptr_u *)local_60 = local_d0;
            *(ptr_u *)&local_60[8] = (void *)sub_14437dd90;
            *(ptr_u *)&local_60[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_60[24] = (void *)sub_140004380;
            sub_14437ddf0(((struct s_140007b80_0 *)(local_60)));
        }
    }
    return;
}

void *sub_14437dc90(void *a1)
{
    return ((char *)(a1)) + 0x6390;
}

int8_t sub_14437dca0(void *a1, uint64_t a2)
{
    return (*(uint64_u *)(((char *)(a1)) + ((uint64_t)((uint32_t)a2 >> 6) << 3)) >> (a2 & 0x3f)) & 1;
}

void sub_14437dcc0(struct class_1465e5f40 *a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    uint8_t local_68[16];
    uint8_t local_58[32];
    uint8_t local_38[32];

    *(ptr_u *)local_68 = a1;
    *(uint32_u *)&local_68[8] = a3;
    *(uint32_u *)&local_68[12] = a2;
    if (a4 == 0) {
        *(ptr_u *)&local_58[8] = (void *)sub_14437df90;
        *(ptr_u *)local_58 = local_68;
        *(ptr_u *)&local_58[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_58[24] = (void *)sub_140004380;
        sub_14437ded0(((struct s_140007b80_0 *)(local_58)));
    } else {
        *(ptr_u *)local_38 = local_68;
        *(ptr_u *)&local_38[8] = (void *)sub_14437df90;
        *(ptr_u *)&local_38[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_38[24] = (void *)sub_140004380;
        sub_14437ddf0(((struct s_140007b80_0 *)(local_38)));
    }
    if ((uint8_t)sub_14437c080(((void *)(*(uint64_u *)(((char *)(sub_14437dc90(((char *)((void *)a1)) + 8288))) + 16))), a3, a2) != 0) {
        sub_14437dff0(((struct s_14437dff0_0 *)(((char *)((void *)a1)) + 2240)), a2, a3, 0);
    }
    return;
}

int8_t sub_14437dd90(struct s_14437dd90_0 *a1, uint32_t a2)
{
    bool v1;
    struct s_14437dd90_32 *v2;
    uint8_t local_38[16];

    v1 = a1->f0x0_32 == a2;
    if (!v1) {
        v2 = (struct s_14437dd90_32 *)a1->f0x8_64;
        sub_144377e90(((struct class_146696f80 *)(v2->f0x2080_64)), ((struct class_1462feb60 *)(local_38)), a2);
        if (*(uint64_u *)&local_38[8] != 0) {
            sub_144df0470(((struct s_1420cb510_0 *)(v2->f0x77e0_64)), ((struct class_14669edf0 *)(local_38)));
        }
    }
    return v1;
}

void sub_14437ddf0(struct s_14437ddf0_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    if (v1 == 0) {
        v3 = ((fn_t)v2)(0);
    } else {
        v3 = ((fn_t)v2)(v1, 0);
    }
    if ((uint8_t)v3 != 0) {
        return;
    }
    v4 = a1->f0x0_64;
    v5 = a1->f0x8_64;
    if (v4 == 0) {
        v6 = ((fn_t)v5)(1);
    } else {
        v6 = ((fn_t)v5)(v4, 1);
    }
    if ((uint8_t)v6 != 0) {
        return;
    }
    v7 = a1->f0x0_64;
    v8 = a1->f0x8_64;
    if (v7 == 0) {
        v9 = ((fn_t)v8)(2);
    } else {
        v9 = ((fn_t)v8)(v7, 2);
    }
    if ((uint8_t)v9 != 0) {
        return;
    }
    v10 = a1->f0x0_64;
    v11 = a1->f0x8_64;
    if (v10 == 0) {
        v12 = ((fn_t)v11)(3);
    } else {
        v12 = ((fn_t)v11)(v10, 3);
    }
    if ((uint8_t)v12 != 0) {
        return;
    }
    v13 = a1->f0x0_64;
    v14 = a1->f0x8_64;
    if (v13 == 0) {
        v15 = ((fn_t)v14)(4);
    } else {
        v15 = ((fn_t)v14)(v13, 4);
    }
    if (__builtin_expect(!!((uint8_t)v15 == 0), 0)) {
        v16 = a1->f0x0_64;
        v17 = a1->f0x8_64;
        if (v16 == 0) {
            ((fn_t)v17)(5); return;
        }
        ((fn_t)v17)(v16, 5); return;
    }
    return;
}

void sub_14437ded0(struct s_14437ded0_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    if (v1 == 0) {
        v3 = ((fn_t)v2)(10);
    } else {
        v3 = ((fn_t)v2)(v1, 10);
    }
    if ((uint8_t)v3 != 0) {
        return;
    }
    v4 = a1->f0x0_64;
    v5 = a1->f0x8_64;
    if (v4 == 0) {
        v6 = ((fn_t)v5)(9);
    } else {
        v6 = ((fn_t)v5)(v4, 9);
    }
    if ((uint8_t)v6 != 0) {
        return;
    }
    v7 = a1->f0x0_64;
    v8 = a1->f0x8_64;
    if (v7 == 0) {
        v9 = ((fn_t)v8)(8);
    } else {
        v9 = ((fn_t)v8)(v7, 8);
    }
    if ((uint8_t)v9 != 0) {
        return;
    }
    v10 = a1->f0x0_64;
    v11 = a1->f0x8_64;
    if (v10 == 0) {
        v12 = ((fn_t)v11)(7);
    } else {
        v12 = ((fn_t)v11)(v10, 7);
    }
    if (__builtin_expect(!!((uint8_t)v12 == 0), 0)) {
        v13 = a1->f0x0_64;
        v14 = a1->f0x8_64;
        if (v13 == 0) {
            ((fn_t)v14)(6); return;
        }
        ((fn_t)v14)(v13, 6); return;
    }
    return;
}

int8_t sub_14437df90(struct s_14437df90_0 *a1, uint32_t a2)
{
    bool v1;
    void *v2;
    uint32_t v3;

    v1 = a1->f0xc_32 == a2;
    if (!v1) {
        v2 = (void *)a1->f0x0_64;
        v3 = a1->f0x8_32;
        if ((uint8_t)sub_14437c080(((void *)(*(uint64_u *)(((char *)(sub_14437dc90(((char *)(v2)) + 8288))) + 16))), v3, a2) != 0) {
            sub_14437dff0(((struct s_14437dff0_0 *)(((char *)(v2)) + 2240)), a2, v3, 1);
        }
    }
    return v1;
}

void sub_14437dff0(struct s_14437dff0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    struct s_14437dff0_32 *v1, *v14;
    struct s_14437dff0_33 *v2;
    void *v3;
    uint32_t v4, v6, v7, v16;
    uint64_t v5, v10;
    struct s_14437dff0_35 *v8;
    uint128_t v9, v11, v12;
    struct s_144e079f0_1 *v13;
    uint8_t v15;
    uint8_t local_2a5[5];
    uint8_t local_2a0[16];
    uint128_t local_290;
    uint8_t local_280[17];
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint8_t local_230[40];
    uint8_t local_208[48];
    uint8_t local_1d8[232];
    uint8_t local_a8[32];
    uint8_t local_88[72];

    v1 = (struct s_14437dff0_32 *)a1->f0x88_64;
    v2 = (struct s_14437dff0_33 *)a1->f0x80_64;
    *(uint32_u *)&local_2a5[1] = a4;
    sub_144377e90(((struct class_146696f80 *)(v1->f0x20_64)), ((struct class_1462feb60 *)(local_280)), a2);
    v4 = ((uint64_t)local_280 & 0xffffffffffffff00) | *(uint8_t *)&local_280[16];
    v3 = *(ptr_u *)&local_280[8];
    if (v3 != NULL) {
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v3, 50))(v3, v4)   != 0) {
            *(ptr_u *)local_a8 = local_1d8;
            *(ptr_u *)&local_a8[8] = (void *)sub_14437e360;
            *(ptr_u *)&local_a8[16] = (void *)sub_1408d04c0;
            *(ptr_u *)local_1d8 = v2;
            *(uint32_u *)&local_1d8[8] = a3;
            *(ptr_u *)&local_a8[24] = (void *)sub_140004380;
            sub_144dfa160(((struct class_14669edf0 *)(local_280)), ((struct s_140007b80_0 *)(local_a8)));
        }
    }
    sub_14505efe0(((struct class_14669edf0 *)(local_280)), ((struct s_144dfbe50_1 *)(&local_290)), (uint32_t)(VCALL(v3, 50)(v3, v4)   - 1));
    sub_14505efe0(((struct class_14669edf0 *)(local_280)), ((struct s_144dfbe50_1 *)(local_2a0)), 0);
    v5 = ((uint64_t)(sub_145012550(v2, a3)));
    sub_144df1bf0(((struct class_1465e5fc0 *)(local_208)), &local_290, local_2a0);
    sub_144df1ba0(((struct s_14002dec0_2 *)(local_230)), &local_290, local_2a0, 1);
    v6 = *(uint32_u *)(*(uint64_u *)&g_14ab7ef10 + 44);
    sub_144df1c70(((struct s_1400df830_33 *)(local_88)), local_2a0, v6);
    v7 = *(uint32_u *)&local_2a0[8];
    v8 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_2a0));
    if (v7 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v8->f0x8_64)))) {
        v9 = u128(0x3f80000000000000, 0x0);
    } else {
        v10 = VCALL(v8, 30)(v8, v7, v6, 1);
        VCALL(v8, 33)(v8, (uint32_t)v10, local_1d8);
        v9 = *(uint128_t *)local_1d8;
    }
    v11 = *(uint128_u *)local_2a0;
    v12 = local_290;
    local_248 = v9;
    local_258 = v11;
    local_268 = v12;
    ((struct class_1465e8fd0 *)((struct class_1465e8fd0 *)local_1d8))->ctor(((void *)(v5)), ((uint64_t)(local_208)), ((uint64_t)(local_230)), ((uint64_t)(local_88)), ((uint64_t)(&local_268)), ((uint64_t)(&local_258)), ((uint64_t)(&local_248)), 1, 0, 0, 0, 0, 0);
    v13 = (struct s_144e079f0_1 *)sub_144df8430(((void *)(v2->f0x10_64)));
    v14 = (struct s_14437dff0_32 *)a1->f0x88_64;
    if ((v14->f0x6384_8 & 2) == 0) {
        v15 = 0;
    } else {
        v15 = (uint8_t)sub_144da4370(((uint64_t)v14 & 0xffffffffffffff00) | a1->f0xc1_8);
    }
    v16 = *(uint32_u *)&local_2a5[1];
    if (*(uint64_u *)&local_1d8[192] != 0) {
        sub_144df2140(local_2a5, 0);
        sub_144e079f0(((struct s_14001cf40_0 *)(local_1d8)), v13, local_2a5, v15);
        sub_144e1e490(v1, a2, v16, ((struct s_14001f4e0_1 *)(*(uint64_u *)&local_1d8[192])), *(uint64_u *)&local_1d8[216], 0);
    }
    if (*(uint64_u *)&local_1d8[200] != 0) {
        sub_144df2140(local_2a5, 1);
        sub_144e079f0(((struct s_14001cf40_0 *)(local_1d8)), v13, local_2a5, v15);
        sub_144e1e1f0(v1, a2, v16, ((struct class_1465e8fd0 *)(*(uint64_u *)&local_1d8[200])), *(uint64_u *)&local_1d8[224], 0);
    }
    if (*(uint64_u *)&local_1d8[208] != 0) {
        sub_144df2140(local_2a5, 2);
        sub_144e079f0(((struct s_14001cf40_0 *)(local_1d8)), v13, local_2a5, v15);
        sub_144dfbed0(v1, a2, v16, ((struct s_144377f70_3 *)(local_1d8)));
    }
    sub_144df1cf0(((struct class_1465e8fd0 *)(local_1d8)));
    return;
}

int32_t sub_14437e360(struct s_14437e360_0 *a1, void *a2)
{
    uint128_t local_18;

    local_18 = *(uint128_u *)a2;
    return sub_144df1540(((struct s_14001cf40_32 *)(&local_18)), ((struct s_14001b040_33 *)(a1->f0x0_64)), a1->f0x8_32, 0, 1);
}

void sub_14437e390(struct class_1465e5f40 *a1, uint32_t a2)
{
    void *v1;
    uint64_t local_c8;
    uint8_t local_c0[12];
    uint8_t local_b0[32];
    uint8_t local_90[32];
    uint8_t local_70[32];
    uint8_t local_50[32];

    *(ptr_u *)local_c0 = a1;
    local_c8 = (uint64_t)a1;
    *(uint32_u *)&local_c0[8] = a2;
    if ((uint8_t)sub_14437c080(((void *)(*(uint64_u *)(((char *)(sub_14437dc90(((char *)((void *)a1)) + 8288))) + 16))), a2, 11) != 0) {
        v1 = ((char *)((void *)a1)) + 2240;
        ((void (*)(FD_ANYARGS))sub_14437e4a0)(v1, a2, 11);
        *(ptr_u *)&local_50[8] = (void *)sub_14437e510;
        *(ptr_u *)&local_50[16] = (void *)sub_1408d04c0;
        *(ptr_u *)local_50 = local_c0;
        *(ptr_u *)&local_50[24] = (void *)sub_140004380;
        sub_14437ddf0(((struct s_140007b80_0 *)(local_50)));
        *(ptr_u *)local_70 = local_c0;
        *(ptr_u *)&local_70[8] = (void *)sub_14437e510;
        *(ptr_u *)&local_70[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_70[24] = (void *)sub_140004380;
        sub_14437ded0(((struct s_140007b80_0 *)(local_70)));
        sub_14437e570(((struct s_14437dff0_0 *)(v1)), a2);
        *(ptr_u *)local_90 = &local_c8;
        *(ptr_u *)&local_90[8] = (void *)sub_14437ea10;
        *(ptr_u *)&local_90[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_90[24] = (void *)sub_140004380;
        sub_14437ddf0(((struct s_140007b80_0 *)(local_90)));
        *(ptr_u *)local_b0 = &local_c8;
        *(ptr_u *)&local_b0[8] = (void *)sub_14437ea10;
        *(ptr_u *)&local_b0[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_b0[24] = (void *)sub_140004380;
        sub_14437ded0(((struct s_140007b80_0 *)(local_b0)));
    }
    return;
}

void sub_14437e4a0(struct s_14437e4a0_0 *a1, uint32_t a2)
{
    struct s_144df1540_1 *v1;
    void *v2;
    uint8_t v3;
    uint8_t local_30[16];

    v1 = (struct s_144df1540_1 *)a1->f0x80_64;
    v2 = *(ptr_u *)(a1->f0x88_64 + 32);
    VCALL(v2, 3)(v2, local_30, 0);
    if ((*(uint8_t *)(a1->f0x88_64 + 0x6384) & 2) == 0) {
        v3 = 0;
    } else {
        v3 = (uint8_t)sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | a1->f0xc1_8);
    }
    sub_144df1540(((struct s_14001cf40_32 *)(local_30)), v1, a2, 0, v3);
    return;
}

int32_t sub_14437e510(struct s_14437e510_0 *a1, uint32_t a2)
{
    void *v1;
    uint32_t v2;

    v1 = (void *)a1->f0x0_64;
    v2 = a1->f0x8_32;
    if ((uint8_t)sub_14437c080(((void *)(*(uint64_u *)(((char *)(sub_14437dc90(((char *)(v1)) + 8288))) + 16))), v2, a2) != 0) {
        sub_14437dff0(((struct s_14437dff0_0 *)(((char *)(v1)) + 2240)), a2, v2, 1);
    }
    return 0;
}

void sub_14437e570(struct s_14437e570_0 *a1, uint32_t a2)
{
    struct s_14437e570_33 *v1;
    uint64_t v2, v7, v22, v31;
    struct s_144df20e0_0 *v3;
    uint32_t v4, v19;
    struct s_14437e570_34 *v5;
    uint128_t v6, v8, v14, v15, v16, v17, v20, v21, v23, v24, v25, v26, v27, v28, v29;
    struct s_144e079f0_1 *v9;
    struct s_14437e570_32 *v10;
    uint8_t v11;
    void *v12, *v13;
    struct s_14437e570_35 *v18;
    struct s_144e1b630_0 *v30;
    uint8_t local_310[24];
    uint8_t local_2f8[16];
    uint128_t local_2e8;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint8_t local_218[16];
    uint8_t local_208[16];
    uint8_t local_1f8[16];
    uint8_t local_1e8[32];
    uint8_t local_b8[32];

    v1 = (struct s_14437e570_33 *)a1->f0x80_64;
    v2 = a1->f0x88_64 + 32;
    sub_14437c070(*(uint64_u *)v2, ((struct s_14001b020_1 *)(local_310)));
    v3 = (struct s_144df20e0_0 *)sub_145012550(v1, a2);
    sub_144df1bf0(((struct class_1465e5fc0 *)(&local_248)), local_310, local_310);
    sub_144df1ba0(((struct s_14002dec0_2 *)(&local_2e8)), local_310, local_310, 1);
    sub_144df1c70(((struct s_1400df830_33 *)(local_b8)), local_310, 0.0f);
    v4 = *(uint32_u *)&local_310[8];
    v5 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_310));
    if (v4 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v5->f0x8_64)))) {
        v6 = u128(0x3f80000000000000, 0x0);
    } else {
        v7 = VCALL(v5, 30)(v5, v4, 0.0, 1);
        VCALL(v5, 33)(v5, (uint32_t)v7, local_1e8);
        v6 = *(uint128_t *)local_1e8;
    }
    v8 = *(uint128_u *)local_310;
    local_258 = v6;
    local_268 = v8;
    local_278 = v8;
    ((struct class_1465e8fd0 *)((struct class_1465e8fd0 *)local_1e8))->ctor(v3, ((uint64_t)(&local_248)), ((uint64_t)(&local_2e8)), ((uint64_t)(local_b8)), ((uint64_t)(&local_278)), ((uint64_t)(&local_268)), ((uint64_t)(&local_258)), 1, 0, 0, 0, 0, 0);
    v9 = (struct s_144e079f0_1 *)sub_144df8430(((void *)(v1->f0x10_64)));
    v10 = (struct s_14437e570_32 *)a1->f0x88_64;
    if ((v10->f0x6384_8 & 2) == 0) {
        v11 = 0;
    } else {
        v11 = (uint8_t)sub_144da4370(((uint64_t)v10 & 0xffffffffffffff00) | a1->f0xc1_8);
    }
    *(ptr_u *)&local_310[16] = a1;
    sub_144e07920(local_2f8);
    sub_144e079f0(((struct s_14001cf40_0 *)(local_1e8)), v9, local_2f8, v11);
    sub_144df1cf0(((struct class_1465e8fd0 *)(local_1e8)));
    local_248 = 0;
    local_2e8 = 0;
    sub_144377e90(((struct class_146696f80 *)(*(uint64_u *)v2)), ((struct class_1462feb60 *)(local_1e8)), 5);
    v12 = *(ptr_u *)&local_1e8[8];
    sub_14505efe0(((struct class_14669edf0 *)(local_1e8)), ((struct s_144dfbe50_1 *)(local_2f8)), (uint32_t)(VCALL(v12, 50)(v12, *(uint8_t *)&local_1e8[16])   - 1));
    sub_144377e90(((struct class_146696f80 *)(*(uint64_u *)v2)), ((struct class_1462feb60 *)(local_1e8)), 0);
    sub_14505efe0(((struct class_14669edf0 *)(local_1e8)), ((struct s_144dfbe50_1 *)(local_1f8)), 0);
    sub_14001ded0(((uint64_t)(&local_2e8)), ((uint64_t)(&local_248)), v3, local_2f8, ((uint64_t)(local_1f8)));
    sub_144377e90(((struct class_146696f80 *)(*(uint64_u *)v2)), ((struct class_1462feb60 *)(local_1e8)), 6);
    v13 = *(ptr_u *)&local_1e8[8];
    sub_14505efe0(((struct class_14669edf0 *)(local_1e8)), ((struct s_144dfbe50_1 *)(local_208)), (uint32_t)(VCALL(v13, 50)(v13, *(uint8_t *)&local_1e8[16])   - 1));
    sub_144377e90(((struct class_146696f80 *)(*(uint64_u *)v2)), ((struct class_1462feb60 *)(local_1e8)), 10);
    sub_14505efe0(((struct class_14669edf0 *)(local_1e8)), ((struct s_144dfbe50_1 *)(local_218)), 0);
    sub_14001ded0(((uint64_t)(&local_2e8)), ((uint64_t)(&local_248)), v3, local_208, ((uint64_t)(local_218)));
    v14 = *(uint128_u *)local_310;
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    local_288 = v14;
    sub_144e1ba20(local_b8, ((struct s_14001df60_32 *)(v3)), ((struct s_14001cf40_32 *)(&local_288)), __noarg);
    v15 = *(uint128_t *)local_b8;
    local_2b8 = *(uint128_t *)&local_b8[16];
    local_2a8 = v15;
    sub_144e1b5b0(&local_2e8, &local_248, &local_2a8, &local_2b8);
    v16 = local_248;
    if ((v_fcmp_une32x4(v16, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return;
    }
    v17 = rcpps(v16);
    v18 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_310));
    v19 = *(uint32_u *)&local_310[8];
    v20 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v17, v16, u128(0xbf800000bf800000, 0xbf800000bf800000))), v17, v17), local_2e8);
    if (v19 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v18->f0x8_64)))) {
        v21 = 0;
    } else {
        v22 = VCALL(v18, 30)(v18, v19, &local_2a8, &local_2b8);
        VCALL(v18, 33)(v18, (uint32_t)v22, local_1e8);
        v21 = *(uint128_t *)&local_1e8[16];
    }
    v23 = v_fadd32x4(v21, v20);
    sub_144e1b5a0(((void *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_310[16] + 136) + 0x5780))), local_1e8);
    v24 = *(uint128_t *)&local_1e8[16];
    v25 = v_fsub32x4(v23, v24);
    v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    if (__builtin_expect(!!(as_f32((uint32_t)v28) > 4.0f), 0)) {
        v29 = rsqrtps(v28);
        v23 = v_fmuladd32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), v25), u128(0x4000000040000000, 0x4000000040000000), v24);
    }
    v30 = ((struct class_146696f80 *)(*(ptr_u *)local_310));
    v31 = *(uint32_u *)&local_310[8];
    local_298 = v23;
    sub_144e1b630(v30, v31, &local_298);
    return;
}
