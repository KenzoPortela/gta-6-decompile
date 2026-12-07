#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1428c2010.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_140048c30.h"
#include "americas/src/sub_story/game/physics/physics_140054df0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140313fc0.h"
#include "americas/src/sub_story/game/scene/scene_140529b10.h"
#include "americas/src/sub_story/game/streaming/streaming_140968410.h"
#include "americas/src/sub_story/game/physics/physics_1409df730.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4e9d0.h"
#include "americas/src/sub_story/game/network/network_1412c5630.h"
#include "americas/src/sub_story/game/renderer/renderer_1415dbd90.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/system/system_14165fa50.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/network/network_14191d290.h"
#include "americas/src/sub_story/game/text/text_14195c860.h"
#include "americas/src/sub_story/game/streaming/streaming_141b1ce20.h"
#include "americas/src/sub_story/game/streaming/streaming_141b764c0.h"
#include "americas/src/sub_story/game/frontend/frontend_141cfb380.h"
#include "americas/src/sub_story/game/streaming/streaming_141fb1eb0.h"
#include "americas/src/sub_story/game/streaming/streaming_1428c3200.h"
#include "americas/src/sub_story/game/audio/parentPath.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458136e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145823be0.h"
#include "americas/src/sub_story/game/audio/audio_1458f4f30.h"
#include "americas/src/sub_story/game/network/network_1459c6010.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa4ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ac50c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ac5190.h"
#include "americas/src/sub_story/game/frontend/frontend_145aeb630.h"
#include "americas/src/sub_story/game/renderer/renderer_145afc3b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145afc490.h"
#include "americas/src/sub_story/game/renderer/renderer_145afc570.h"
#include "americas/src/sub_story/game/system/system_145cd26f0.h"
#include "americas/src/sub_story/game/system/system_145cd2740.h"
#include "americas/src/sub_story/game/system/system_145cd2760.h"
#include "americas/src/sub_story/game/system/system_145cd2770.h"
#include "americas/src/sub_story/game/system/system_145cd2780.h"
#include "americas/src/sub_story/game/system/system_145cd27e0.h"
#include "americas/src/sub_story/game/system/system_145cd2840.h"
#include "americas/src/sub_story/game/system/system_145cd2850.h"
#include "americas/src/sub_story/game/system/system_145cd28b0.h"
#include "americas/src/sub_story/game/system/system_145cd28c0.h"
#include "americas/src/sub_story/game/system/system_145cd2920.h"
#include "americas/src/sub_story/game/system/system_145cd2980.h"
#include "americas/src/sub_story/game/system/system_145cd29e0.h"
#include "americas/src/sub_story/game/system/system_145cd2a40.h"
#include "americas/src/sub_story/game/system/system_145cd2aa0.h"
#include "americas/src/sub_story/game/system/system_145cd2b00.h"
#include "americas/src/sub_story/game/system/system_145cd2b60.h"
#include "americas/src/sub_story/game/system/system_145cd2bc0.h"
#include "americas/src/sub_story/game/system/system_145cd2c20.h"
#include "americas/src/sub_story/game/system/system_145cd2c80.h"
#include "americas/src/sub_story/game/system/system_145cd2ce0.h"
#include "americas/src/sub_story/game/system/system_145cd2d40.h"
#include "americas/src/sub_story/game/system/system_145cd2d50.h"
#include "americas/src/sub_story/game/system/system_145cd2db0.h"
#include "americas/src/sub_story/game/system/system_145cd2e10.h"
#include "americas/src/sub_story/game/system/system_145cd2e70.h"
#include "americas/src/sub_story/game/system/system_145cd2ed0.h"
#include "americas/src/sub_story/game/system/system_145cd2f30.h"
#include "americas/src/sub_story/game/system/system_145cd2f90.h"
#include "americas/src/sub_story/game/system/system_145cd2ff0.h"
#include "americas/src/sub_story/game/renderer/renderer_145cd3000.h"
#include "americas/src/sub_story/game/renderer/renderer_145cd3070.h"
#include "americas/src/sub_story/game/renderer/renderer_145cd30d0.h"
#include "americas/src/sub_story/game/system/system_145cd3130.h"
#include "americas/src/sub_story/game/renderer/renderer_145cd3140.h"
#include "americas/src/sub_story/game/renderer/renderer_145cd31a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145cd3200.h"
#include "americas/src/sub_story/game/system/system_145cd3260.h"
#include "americas/src/sub_story/game/system/system_145cd32c0.h"
#include "americas/src/sub_story/game/system/system_145cd3320.h"
#include "americas/src/sub_story/game/system/system_145cd3380.h"
#include "americas/src/sub_story/game/system/system_145cd33e0.h"
#include "americas/src/sub_story/game/system/system_145cd3440.h"
#include "americas/src/sub_story/game/system/system_145cd34a0.h"
#include "americas/src/sub_story/game/system/system_145cd3500.h"
#include "americas/src/sub_story/game/system/system_145cd3560.h"
#include "americas/src/sub_story/game/system/system_145cd35c0.h"
#include "americas/src/sub_story/game/system/system_145cd3620.h"
#include "americas/src/sub_story/game/system/system_145cd3680.h"
#include "americas/src/sub_story/game/system/system_145cd36e0.h"
#include "americas/src/sub_story/game/system/system_145cd3750.h"
#include "americas/src/sub_story/game/system/system_145cd37b0.h"
#include "americas/src/sub_story/game/system/system_145cd3810.h"
#include "americas/src/sub_story/game/system/system_145cd3870.h"
#include "americas/src/sub_story/game/system/system_145cd38d0.h"
#include "americas/src/sub_story/game/system/system_145cd3930.h"
#include "americas/src/sub_story/game/system/system_145cd3990.h"
#include "americas/src/sub_story/game/system/system_145cd39f0.h"
#include "americas/src/sub_story/game/system/system_145cd3a50.h"
#include "americas/src/sub_story/game/system/system_145cd3ab0.h"
#include "americas/src/sub_story/game/system/system_145cd3b10.h"
#include "americas/src/sub_story/game/system/system_145cd3b70.h"
#include "americas/src/sub_story/game/physics/physics_145ebd930.h"
#include "americas/src/sub_story/game/physics/physics_145ebd950.h"

int32_t sub_1428c2010(void)
{
    uint64_t v1, v2, v3, v4, v5;

    sub_1428c3200(((struct s_1400b24c0_32 *)(&g_149a437a8)), 0, 0x45835226);
    *(uint64_u *)&g_1478d5470 = 127;
    *(uint64_u *)&g_1478d5468 = 0xffffffff00000000;
    *(uint64_u *)&g_1478d5798 = 0;
    *(uint64_u *)&g_1478d57a8 = 0;
    *(uint32_u *)&g_1478d5478 = 0;
    *(uint32_u *)&g_1478d57d8 = 0;
    v1 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_1478d57a0 = (void *)sub_140004380;
    *(uint32_u *)&g_1478d5484 = 1000;
    *(ptr_u *)&g_1478d57c8 = (void *)sub_145aa4ca0;
    *(ptr_u *)&g_14abce390 = (void *)&g_1478d57c8;
    *(ptr_u *)&g_1478d57b0 = (void *)sub_140004380;
    *(ptr_u *)&g_1478d57b8 = (void *)sub_145aa4d10;
    *(ptr_u *)&g_1478d57d0 = (void *)&g_1478d57b8;
    *(uint64_u *)&g_1478d57c0 = v1;
    *(uint64_u *)&g_147bc1520 = 127;
    *(uint64_u *)&g_147bc1518 = 0xffffffff00000000;
    *(uint32_u *)&g_147bc1528 = 0;
    *(uint32_u *)&g_147bc1534 = 1000;
    *(uint128_u *)&g_147bc2220 = 0;
    atexit(sub_1428c3230);
    *(uint64_u *)&g_1478f5e08 = 127;
    *(uint64_u *)&g_1478f5e00 = 0xffffffff00000000;
    *(uint32_u *)&g_1478f5e10 = 0;
    *(uint32_u *)&g_1478f5e1c = 1000;
    *(ptr_u *)&g_1478f5e20 = (void *)&g_1461d20b0;
    *(uint32_u *)&g_1478f5e28 = 0;
    *(uint64_u *)&g_1478f5e30 = 127;
    *(uint64_u *)&g_1478f5e38 = 127;
    *(v256_u *)&g_1478f5e58 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1478f5e40 = v256(0, 0, 0, 0);
    *(ptr_u *)&g_1478f5e20 = (void *)&g_1462fdaa0;
    atexit(sub_1428c3370);
    *(v256_u *)&g_1478f5e90 = v256(0, 0, 0, 0);
    atexit(sub_1428c3380);
    *(uint128_u *)&g_1478f5ec0 = 0;
    *(ptr_u *)&g_1478f5eb0 = (void *)&g_1462fdae0;
    atexit(sub_1428c33e0);
    *(uint64_u *)&g_1478f5ed8 = 127;
    *(uint64_u *)&g_1478f5ed0 = 0xffffffff00000000;
    *(uint32_u *)&g_1478f5ee0 = 0;
    *(uint32_u *)&g_1478f5eec = 1000;
    *(uint64_u *)&g_1478f5ff0 = 127;
    *(uint32_u *)&g_1478f5ff8 = 0;
    *(uint64_u *)&g_1478f6018 = 127;
    *(uint32_u *)&g_1478f6010 = 0;
    *(uint32_u *)&g_1478f600c = *(uint32_u *)&g_1478f6010;
    *(uint32_u *)&g_1478f6008 = *(uint32_u *)&g_1478f600c;
    ((struct class_1462fc810 *)((struct class_1462fc810 *)&g_1478f6020))->ctor();
    atexit(sub_1428c3480);
    ((struct class_1462fc810 *)((struct class_1462fc810 *)&g_1478f6138))->ctor();
    atexit(sub_1428c3490);
    *(ptr_u *)&g_1478f6250 = (void *)&g_1462fdd70;
    *(uint64_u *)&g_1478f6260 = 127;
    *(uint64_u *)&g_1478f6258 = 0xffffffff00000000;
    *(uint64_u *)&g_1478f68e0 = 0;
    *(uint64_u *)&g_1478f6900 = 0;
    *(ptr_u *)&g_1478f68e8 = (void *)sub_1440841c0;
    *(ptr_u *)&g_1478f6908 = (void *)sub_1440841c0;
    *(uint64_u *)&g_1478f68d0 = 0;
    *(uint64_u *)&g_1478f68f0 = 0;
    *(uint32_u *)&g_1478f6268 = 0;
    *(uint32_u *)&g_1478f6274 = 1000;
    *(ptr_u *)&g_1478f6880 = (void *)&g_1462fe000;
    v2 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_1478f6888 = (void *)&g_1462fe290;
    *(ptr_u *)&g_1478f68d8 = (void *)sub_144084120;
    *(ptr_u *)&g_1478f68f8 = (void *)sub_144084120;
    *(ptr_u *)&g_1478f6910 = (void *)sub_145cd26f0;
    *(ptr_u *)&g_14abce390 = (void *)&g_1478f6910;
    *(uint64_u *)&g_1478f6918 = v2;
    *(uint64_u *)&g_1478f6928 = 127;
    *(uint64_u *)&g_1478f6920 = 0xffffffff00000000;
    *(uint32_u *)&g_1478f6930 = 0;
    *(uint32_u *)&g_1478f693c = 1000;
    sub_145ebd930();
    *(uint64_u *)&g_1478f6948 = 127;
    *(uint64_u *)&g_1478f6940 = 0xffffffff00000000;
    *(uint32_u *)&g_1478f6950 = 0;
    *(uint32_u *)&g_1478f695c = 1000;
    sub_145ebd950();
    v3 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_1478f6980 = 0;
    *(uint64_u *)&g_1478f6990 = 0;
    *(ptr_u *)&g_1478f6988 = (void *)sub_140004380;
    *(ptr_u *)&g_1478f69b0 = (void *)sub_145cd2750;
    *(ptr_u *)&g_1478f69d0 = (void *)sub_145cd2760;
    *(ptr_u *)&g_1478f6998 = (void *)sub_140004380;
    *(ptr_u *)&g_1478f69c0 = (void *)sub_1459c6140;
    *(ptr_u *)&g_1478f69e0 = (void *)sub_1459c6190;
    *(ptr_u *)&g_1478f69a0 = (void *)sub_145cd2740;
    *(ptr_u *)&g_1478f69f0 = (void *)sub_1459c61e0;
    *(uint64_u *)&g_1478f69a8 = v3;
    *(ptr_u *)&g_1478f69b8 = (void *)&g_1478f69a0;
    *(ptr_u *)&g_1478f6a00 = (void *)sub_1459c6090;
    *(ptr_u *)&g_1478f69c8 = (void *)&g_1478f69b0;
    *(ptr_u *)&g_1478f69d8 = (void *)&g_1478f69c0;
    *(ptr_u *)&g_1478f69e8 = (void *)&g_1478f69d0;
    *(ptr_u *)&g_1478f69f8 = (void *)&g_1478f69e0;
    *(ptr_u *)&g_1478f6a08 = (void *)&g_1478f69f0;
    *(ptr_u *)&g_14abce390 = (void *)&g_1478f6a00;
    if (*(int32_u *)&g_149e4ec40 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_149e4ec40);
        if (*(uint32_u *)&g_149e4ec40 == -1) {
            sub_1455db934(&g_149e4ec40);
        }
    }
    *(ptr_u *)&g_1478f6a18 = (void *)&g_146d7a568;
    *(uint128_u *)&g_1478f6a20 = 0;
    *(uint64_u *)&g_1478f6a30 = 0;
    *(uint64_u *)&g_1478f6a38 = 0x10030;
    *(uint64_u *)&g_1478f6a40 = 0;
    *(uint8_t *)&g_1478f6a48 = 0;
    *(ptr_u *)&g_1478f6a10 = (void *)&g_1461d17f0;
    sub_1458f4f30(((struct class_14618dfd0 *)(&g_1478f6a10)), ((uint64_t)(&g_1478f6a50)), 0x100300);
    atexit(sub_1428c34a0);
    *(uint64_u *)&g_1479f6d58 = 127;
    *(uint64_u *)&g_1479f6d50 = 0xffffffff00000000;
    *(uint32_u *)&g_1479f6d60 = 0;
    *(uint32_u *)&g_1479f6d6c = 1000;
    *(uint64_u *)&g_1479f6d88 = 127;
    *(uint64_u *)&g_1479f6d80 = 0xffffffff00000000;
    *(uint64_u *)&g_1479f6dc8 = 0;
    *(uint64_u *)&g_1479f6df0 = 0;
    *(uint64_u *)&g_1479f6e00 = 0;
    *(uint64_u *)&g_1479f6e10 = 0;
    *(uint64_u *)&g_1479f6e40 = 0;
    *(uint64_u *)&g_1479f6e50 = 0;
    *(uint64_u *)&g_1479f6e70 = 0;
    *(uint64_u *)&g_1479f6e20 = 0;
    *(uint8_t *)&g_1479f70cf = 0;
    *(uint32_u *)&g_1479f6d90 = 0;
    *(uint64_u *)&g_1479f6da8 = 0;
    *(uint64_u *)&g_1479f6db8 = 0;
    *(uint64_u *)&g_1479f6de0 = 0;
    *(uint64_u *)&g_1479f6e30 = 0;
    *(uint64_u *)&g_1479f6e60 = 0;
    *(uint32_u *)&g_1479f6d9c = 1000;
    *(uint32_u *)&g_1479f70c8 = 0;
    *(uint128_u *)&g_1479f70b8 = 0;
    *(ptr_u *)&g_1479f6dd0 = (void *)sub_140004380;
    v4 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_1479f6e28 = (void *)sub_140004380;
    *(ptr_u *)&g_1479f6e90 = (void *)sub_145cd2770;
    *(ptr_u *)&g_1479f6db0 = (void *)sub_140004380;
    *(ptr_u *)&g_1479f6dc0 = (void *)sub_140004380;
    *(ptr_u *)&g_1479f6de8 = (void *)sub_140004380;
    *(ptr_u *)&g_1479f6e38 = (void *)sub_140004380;
    *(ptr_u *)&g_1479f6e68 = (void *)sub_140004380;
    *(ptr_u *)&g_1479f6df8 = (void *)sub_140004380;
    *(ptr_u *)&g_1479f6ea0 = (void *)sub_1459c6010;
    *(ptr_u *)&g_1479f6ea8 = (void *)&g_1479f6e90;
    *(ptr_u *)&g_1479f6e08 = (void *)sub_140004380;
    *(ptr_u *)&g_1479f6e18 = (void *)sub_140004380;
    *(ptr_u *)&g_1479f6e48 = (void *)sub_140004380;
    *(ptr_u *)&g_1479f6e58 = (void *)sub_140004380;
    *(ptr_u *)&g_1479f6ed0 = (void *)sub_145cd2840;
    *(ptr_u *)&g_1479f6e78 = (void *)sub_140004380;
    *(ptr_u *)&g_1479f6ee0 = (void *)sub_145cd2850;
    *(ptr_u *)&g_1479f6e80 = (void *)sub_14195c860;
    *(uint64_u *)&g_1479f6e88 = v4;
    *(ptr_u *)&g_1479f6f10 = (void *)sub_145cd2920;
    *(ptr_u *)&g_1479f6e98 = (void *)&g_1479f6e80;
    *(ptr_u *)&g_1479f6eb0 = (void *)sub_145cd2780;
    *(ptr_u *)&g_1479f6f20 = (void *)sub_145cd2980;
    *(ptr_u *)&g_1479f6ec0 = (void *)sub_145cd27e0;
    *(ptr_u *)&g_1479f6eb8 = (void *)&g_1479f6ea0;
    *(ptr_u *)&g_1479f6ec8 = (void *)&g_1479f6eb0;
    *(ptr_u *)&g_1479f6f50 = (void *)sub_145cd2aa0;
    *(ptr_u *)&g_1479f6ed8 = (void *)&g_1479f6ec0;
    *(ptr_u *)&g_1479f6ee8 = (void *)&g_1479f6ed0;
    *(ptr_u *)&g_1479f6ef0 = (void *)sub_145cd28b0;
    *(ptr_u *)&g_1479f6f60 = (void *)sub_145cd2b00;
    *(ptr_u *)&g_1479f6f00 = (void *)sub_145cd28c0;
    *(ptr_u *)&g_1479f6ef8 = (void *)&g_1479f6ee0;
    *(ptr_u *)&g_1479f6f08 = (void *)&g_1479f6ef0;
    *(ptr_u *)&g_1479f6f90 = (void *)sub_145cd2c20;
    *(ptr_u *)&g_1479f6f18 = (void *)&g_1479f6f00;
    *(ptr_u *)&g_1479f6f28 = (void *)&g_1479f6f10;
    *(ptr_u *)&g_1479f6f30 = (void *)sub_145cd29e0;
    *(ptr_u *)&g_1479f6fa0 = (void *)sub_145cd2c80;
    *(ptr_u *)&g_1479f6f40 = (void *)sub_145cd2a40;
    *(ptr_u *)&g_1479f6f38 = (void *)&g_1479f6f20;
    *(ptr_u *)&g_1479f6f48 = (void *)&g_1479f6f30;
    *(ptr_u *)&g_1479f6fd0 = (void *)sub_145cd2d50;
    *(ptr_u *)&g_1479f6f58 = (void *)&g_1479f6f40;
    *(ptr_u *)&g_1479f6f68 = (void *)&g_1479f6f50;
    *(ptr_u *)&g_1479f6f70 = (void *)sub_145cd2b60;
    *(ptr_u *)&g_1479f6fe0 = (void *)sub_145cd2db0;
    *(ptr_u *)&g_1479f6f80 = (void *)sub_145cd2bc0;
    *(ptr_u *)&g_1479f6f78 = (void *)&g_1479f6f60;
    *(ptr_u *)&g_1479f6f88 = (void *)&g_1479f6f70;
    *(ptr_u *)&g_1479f7010 = (void *)sub_145cd2ed0;
    *(ptr_u *)&g_1479f6f98 = (void *)&g_1479f6f80;
    *(ptr_u *)&g_1479f6fa8 = (void *)&g_1479f6f90;
    *(ptr_u *)&g_1479f6fb0 = (void *)sub_145cd2ce0;
    *(ptr_u *)&g_1479f7020 = (void *)sub_145cd2f30;
    *(ptr_u *)&g_1479f6fc0 = (void *)sub_145cd2d40;
    *(ptr_u *)&g_1479f6fb8 = (void *)&g_1479f6fa0;
    *(ptr_u *)&g_1479f6fc8 = (void *)&g_1479f6fb0;
    *(ptr_u *)&g_1479f7050 = (void *)sub_145afc3b0;
    *(ptr_u *)&g_1479f6fd8 = (void *)&g_1479f6fc0;
    *(ptr_u *)&g_1479f6fe8 = (void *)&g_1479f6fd0;
    *(ptr_u *)&g_1479f6ff0 = (void *)sub_145cd2e10;
    *(ptr_u *)&g_1479f7000 = (void *)sub_145cd2e70;
    *(ptr_u *)&g_1479f6ff8 = (void *)&g_1479f6fe0;
    *(ptr_u *)&g_1479f7008 = (void *)&g_1479f6ff0;
    *(ptr_u *)&g_1479f7018 = (void *)&g_1479f7000;
    *(ptr_u *)&g_1479f7028 = (void *)&g_1479f7010;
    *(ptr_u *)&g_1479f7030 = (void *)sub_145cd2f90;
    *(ptr_u *)&g_1479f7040 = (void *)sub_145afc430;
    *(ptr_u *)&g_1479f7038 = (void *)&g_1479f7020;
    *(ptr_u *)&g_1479f7048 = (void *)&g_1479f7030;
    *(ptr_u *)&g_1479f7058 = (void *)&g_1479f7040;
    *(ptr_u *)&g_14abce390 = (void *)&g_1479f7050;
    atexit(sub_1428c34c0);
    v5 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_1479f70e0 = 0;
    *(uint64_u *)&g_1479f7100 = 0;
    *(uint64_u *)&g_1479f7120 = 0;
    *(uint64_u *)&g_1479f7230 = 0;
    *(uint64_u *)&g_1479f7240 = 0;
    *(uint64_u *)&g_1479f7250 = 0;
    *(uint64_u *)&g_1479f7290 = 0;
    *(uint64_u *)&g_1479f72a0 = 0;
    *(uint64_u *)&g_1479f72b0 = 0;
    *(uint64_u *)&g_1479f72e0 = 0;
    *(uint64_u *)&g_1479f72f0 = 0;
    *(uint64_u *)&g_1479f7300 = 0;
    *(uint64_u *)&g_1479f7310 = 0;
    *(uint64_u *)&g_1479f7330 = 0;
    *(uint64_u *)&g_1479f7340 = 0;
    *(uint64_u *)&g_1479f7360 = 0;
    *(uint64_u *)&g_1479f70f0 = 0;
    *(uint64_u *)&g_1479f7110 = 0;
    *(uint64_u *)&g_1479f7220 = 0;
    *(uint64_u *)&g_1479f7280 = 0;
    *(uint64_u *)&g_1479f72c0 = 0;
    *(uint64_u *)&g_1479f72d0 = 0;
    *(uint64_u *)&g_1479f7320 = 0;
    *(uint64_u *)&g_1479f7350 = 0;
    *(ptr_u *)&g_1479f70f8 = (void *)sub_140004380;
    *(ptr_u *)&g_1479f7118 = (void *)sub_140004380;
    *(ptr_u *)&g_1479f7228 = (void *)sub_140004380;
    *(ptr_u *)&g_1479f7288 = (void *)sub_140004380;
    *(ptr_u *)&g_1479f72c8 = (void *)sub_140004380;
    *(ptr_u *)&g_1479f72d8 = (void *)sub_140004380;
    *(ptr_u *)&g_1479f7328 = (void *)sub_140004380;
    *(ptr_u *)&g_1479f7358 = (void *)sub_140004380;
    *(ptr_u *)&g_1479f7140 = (void *)sub_145cd2ff0;
    *(ptr_u *)&g_1479f7150 = (void *)sub_145cd3000;
    *(ptr_u *)&g_1479f70e8 = (void *)sub_140004380;
    *(ptr_u *)&g_1479f7160 = (void *)sub_145cd3070;
    *(ptr_u *)&g_1479f7170 = (void *)sub_145cd30d0;
    *(ptr_u *)&g_1479f7108 = (void *)sub_140004380;
    *(ptr_u *)&g_1479f7180 = (void *)sub_145cd3130;
    *(ptr_u *)&g_1479f7190 = (void *)sub_145cd3140;
    *(ptr_u *)&g_1479f7128 = (void *)sub_140004380;
    *(ptr_u *)&g_1479f71a0 = (void *)sub_145cd31a0;
    *(ptr_u *)&g_1479f71b0 = (void *)sub_145ac5140;
    *(ptr_u *)&g_1479f7130 = (void *)sub_145823be0;
    *(uint64_u *)&g_1479f7138 = v5;
    *(ptr_u *)&g_1479f71c0 = (void *)sub_145ac50c0;
    *(ptr_u *)&g_1479f71d0 = (void *)sub_145ac5210;
    *(ptr_u *)&g_1479f7148 = (void *)&g_1479f7130;
    *(ptr_u *)&g_1479f7158 = (void *)&g_1479f7140;
    *(ptr_u *)&g_1479f71e0 = (void *)sub_145ac5190;
    *(ptr_u *)&g_1479f71f0 = (void *)sub_145cd3200;
    *(ptr_u *)&g_1479f7168 = (void *)&g_1479f7150;
    *(ptr_u *)&g_1479f7178 = (void *)&g_1479f7160;
    *(ptr_u *)&g_1479f7200 = (void *)sub_145afc510;
    *(ptr_u *)&g_1479f7210 = (void *)sub_145afc490;
    *(ptr_u *)&g_1479f7188 = (void *)&g_1479f7170;
    *(ptr_u *)&g_1479f7198 = (void *)&g_1479f7180;
    *(ptr_u *)&g_1479f7238 = (void *)sub_140004380;
    *(ptr_u *)&g_1479f7248 = (void *)sub_140004380;
    *(ptr_u *)&g_1479f71a8 = (void *)&g_1479f7190;
    *(ptr_u *)&g_1479f71b8 = (void *)&g_1479f71a0;
    *(ptr_u *)&g_1479f7258 = (void *)sub_140004380;
    *(ptr_u *)&g_1479f7260 = (void *)sub_145aeb6c0;
    *(ptr_u *)&g_1479f71c8 = (void *)&g_1479f71b0;
    *(ptr_u *)&g_1479f71d8 = (void *)&g_1479f71c0;
    *(ptr_u *)&g_1479f7270 = (void *)sub_145aeb630;
    *(ptr_u *)&g_1479f7298 = (void *)sub_140004380;
    *(ptr_u *)&g_1479f71e8 = (void *)&g_1479f71d0;
    *(ptr_u *)&g_1479f71f8 = (void *)&g_1479f71e0;
    *(ptr_u *)&g_1479f72a8 = (void *)sub_140004380;
    *(ptr_u *)&g_1479f72b8 = (void *)sub_140004380;
    *(ptr_u *)&g_1479f7208 = (void *)&g_1479f71f0;
    *(ptr_u *)&g_1479f7218 = (void *)&g_1479f7200;
    *(ptr_u *)&g_1479f72e8 = (void *)sub_140004380;
    *(ptr_u *)&g_1479f72f8 = (void *)sub_140004380;
    *(ptr_u *)&g_1479f7268 = (void *)&g_1479f7210;
    *(ptr_u *)&g_1479f7278 = (void *)&g_1479f7260;
    *(ptr_u *)&g_1479f7308 = (void *)sub_140004380;
    *(ptr_u *)&g_1479f7318 = (void *)sub_140004380;
    *(ptr_u *)&g_1479f7338 = (void *)sub_140004380;
    *(ptr_u *)&g_1479f7348 = (void *)sub_140004380;
    *(ptr_u *)&g_1479f7370 = (void *)sub_14191d290;
    *(ptr_u *)&g_1479f7368 = (void *)sub_140004380;
    *(ptr_u *)&g_1479f7378 = (void *)&g_1479f7270;
    *(ptr_u *)&g_1479f7380 = (void *)sub_145cd3260;
    *(ptr_u *)&g_1479f7390 = (void *)sub_145cd32c0;
    *(ptr_u *)&g_1479f7388 = (void *)&g_1479f7370;
    *(ptr_u *)&g_1479f7398 = (void *)&g_1479f7380;
    *(ptr_u *)&g_1479f73a0 = (void *)sub_145cd3320;
    *(ptr_u *)&g_1479f73b0 = (void *)sub_145cd3380;
    *(ptr_u *)&g_1479f73a8 = (void *)&g_1479f7390;
    *(ptr_u *)&g_1479f73b8 = (void *)&g_1479f73a0;
    *(ptr_u *)&g_1479f73c0 = (void *)sub_145cd33e0;
    *(ptr_u *)&g_1479f73d0 = (void *)sub_145cd3440;
    *(ptr_u *)&g_1479f73c8 = (void *)&g_1479f73b0;
    *(ptr_u *)&g_1479f73d8 = (void *)&g_1479f73c0;
    *(ptr_u *)&g_1479f73e0 = (void *)sub_145cd34a0;
    *(ptr_u *)&g_1479f73f0 = (void *)sub_145cd3500;
    *(ptr_u *)&g_1479f73e8 = (void *)&g_1479f73d0;
    *(ptr_u *)&g_1479f73f8 = (void *)&g_1479f73e0;
    *(ptr_u *)&g_1479f7400 = (void *)sub_145cd3560;
    *(ptr_u *)&g_1479f7410 = (void *)sub_145cd35c0;
    *(ptr_u *)&g_1479f7408 = (void *)&g_1479f73f0;
    *(ptr_u *)&g_1479f7418 = (void *)&g_1479f7400;
    *(ptr_u *)&g_1479f7420 = (void *)sub_145cd3620;
    *(ptr_u *)&g_1479f7430 = (void *)sub_145cd3680;
    *(ptr_u *)&g_1479f7428 = (void *)&g_1479f7410;
    *(ptr_u *)&g_1479f7438 = (void *)&g_1479f7420;
    *(ptr_u *)&g_1479f7440 = (void *)sub_145cd36e0;
    *(ptr_u *)&g_1479f7450 = (void *)sub_145cd3750;
    *(ptr_u *)&g_1479f7448 = (void *)&g_1479f7430;
    *(ptr_u *)&g_1479f7458 = (void *)&g_1479f7440;
    *(ptr_u *)&g_1479f7460 = (void *)sub_145cd37b0;
    *(ptr_u *)&g_1479f7470 = (void *)sub_145cd3810;
    *(ptr_u *)&g_1479f7468 = (void *)&g_1479f7450;
    *(ptr_u *)&g_1479f7478 = (void *)&g_1479f7460;
    *(ptr_u *)&g_1479f7480 = (void *)sub_145cd3870;
    *(ptr_u *)&g_1479f7490 = (void *)sub_145cd38d0;
    *(ptr_u *)&g_1479f7488 = (void *)&g_1479f7470;
    *(ptr_u *)&g_1479f7498 = (void *)&g_1479f7480;
    *(ptr_u *)&g_1479f74a0 = (void *)sub_145cd3930;
    *(ptr_u *)&g_1479f74b0 = (void *)sub_145cd3990;
    *(ptr_u *)&g_1479f74a8 = (void *)&g_1479f7490;
    *(ptr_u *)&g_1479f74b8 = (void *)&g_1479f74a0;
    *(ptr_u *)&g_1479f74c0 = (void *)sub_145cd39f0;
    *(ptr_u *)&g_1479f74d0 = (void *)sub_145cd3a50;
    *(ptr_u *)&g_1479f74c8 = (void *)&g_1479f74b0;
    *(ptr_u *)&g_1479f74d8 = (void *)&g_1479f74c0;
    *(ptr_u *)&g_1479f74e0 = (void *)sub_145cd3ab0;
    *(ptr_u *)&g_1479f74f0 = (void *)sub_145cd3b10;
    *(ptr_u *)&g_1479f74e8 = (void *)&g_1479f74d0;
    *(ptr_u *)&g_1479f74f8 = (void *)&g_1479f74e0;
    *(ptr_u *)&g_1479f7510 = (void *)sub_145afc5f0;
    *(ptr_u *)&g_1479f7500 = (void *)sub_145cd3b70;
    *(ptr_u *)&g_1479f7508 = (void *)&g_1479f74f0;
    *(ptr_u *)&g_1479f7518 = (void *)&g_1479f7500;
    *(ptr_u *)&g_1479f7520 = (void *)sub_145afc570;
    *(ptr_u *)&g_1479f7528 = (void *)&g_1479f7510;
    *(ptr_u *)&g_14abce390 = (void *)&g_1479f7520;
    atexit(sub_1428c3560);
    sub_1401bd1f0(((struct s_140008d40_0 *)(&g_1479f7538)), ((void *)(&g_14678d1bb)), 0);
    atexit(sub_1428c3580);
    sub_1401bd1f0(((struct s_140008d40_0 *)(&g_1479f7548)), ((void *)(&g_14678d1bb)), 0);
    atexit(sub_1428c3590);
    *(uint128_u *)&g_1479f75a8 = 0;
    *(uint64_u *)&g_1479f75b8 = 0;
    atexit(sub_1428c35a0);
    *(uint128_u *)&g_1479f7610 = 0;
    *(uint64_u *)&g_1479f7620 = 0;
    atexit(sub_1428c35c0);
    *(uint128_u *)&g_1479f7678 = 0;
    *(uint64_u *)&g_1479f7688 = 0;
    atexit(sub_1428c35e0);
    *(uint128_u *)&g_1479f76e0 = 0;
    *(uint64_u *)&g_1479f76f0 = 0;
    atexit(sub_1428c3600);
    *(uint64_u *)&g_1479f7700 = 127;
    *(uint64_u *)&g_1479f76f8 = 0xffffffff00000000;
    *(uint32_u *)&g_1479f7708 = 0;
    *(uint32_u *)&g_1479f7714 = 1000;
    sub_1458136e0(((struct s_141b764c0_0 *)(&g_1479f7858)));
    sub_1458136e0(((struct s_141b764c0_0 *)(&g_1479f8048)));
    sub_1458136e0(((struct s_141b764c0_0 *)(&g_1479f8838)));
    sub_1458136e0(((struct s_141b764c0_0 *)(&g_1479f9028)));
    sub_1458136e0(((struct s_141b764c0_0 *)(&g_1479f9818)));
    atexit(sub_1428c3620);
    *(uint64_u *)&g_1479fa028 = 0;
    *(v256_u *)&g_1479fa008 = v256(0, 0, 0, 0);
    atexit(sub_1428c3670);
    *(uint64_u *)&g_1479fa050 = 0;
    *(v256_u *)&g_1479fa030 = v256(0, 0, 0, 0);
    return atexit(sub_1428c3760);
}
