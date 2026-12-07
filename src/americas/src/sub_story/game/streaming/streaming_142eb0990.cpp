#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142eb0990.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/renderer/renderer_140103590.h"
#include "americas/src/sub_story/game/renderer/renderer_1401035a0.h"
#include "americas/src/sub_story/game/scene/scene_140129260.h"
#include "americas/src/sub_story/game/camera/camera_1404dd290.h"
#include "americas/src/sub_story/game/streaming/streaming_140609a20.h"
#include "americas/src/sub_story/game/peds/peds_1407bab10.h"
#include "americas/src/sub_story/game/animation/animation_1407cc710.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0b770.h"
#include "americas/src/sub_story/game/physics/physics_140bfd4b0.h"
#include "americas/src/sub_story/game/scene/scene_141011b90.h"
#include "americas/src/sub_story/game/audio/audio_1410d6ba0.h"
#include "americas/src/sub_story/game/animation/animation_1411069c0.h"
#include "americas/src/sub_story/game/audio/audio_1411cf530.h"
#include "americas/src/sub_story/game/streaming/streaming_141791cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/audio/audio_1419ecd00.h"
#include "americas/src/sub_story/game/renderer/renderer_141a3d800.h"
#include "americas/src/sub_story/game/stats/stats_141aaa5a0.h"
#include "americas/src/sub_story/game/network/network_141c80570.h"
#include "americas/src/sub_story/game/task/ai_141d41190.h"
#include "americas/src/sub_story/game/renderer/renderer_142eb1ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_142eb20e0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144084030.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144084070.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/streaming/streaming_1458492a0.h"
#include "americas/src/sub_story/game/streaming/streaming_145849310.h"
#include "americas/src/sub_story/game/scene/scene_145853c30.h"
#include "americas/src/sub_story/game/peds/peds_145853c90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145918070.h"
#include "americas/src/sub_story/game/task/ai_1459228b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1459ce0a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1459ce170.h"
#include "americas/src/sub_story/game/task/ai_145a21430.h"
#include "americas/src/sub_story/game/frontend/frontend_145a21e40.h"
#include "americas/src/sub_story/game/audio/audio_145a3acd0.h"
#include "americas/src/sub_story/game/peds/peds_145a76eb0.h"
#include "americas/src/sub_story/game/frontend/frontend_145af4390.h"
#include "americas/src/sub_story/game/renderer/renderer_145afce30.h"
#include "americas/src/sub_story/game/renderer/renderer_145aff560.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d170e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d17110.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d17120.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d17150.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d17160.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d171c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d17220.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d17280.h"
#include "americas/src/sub_story/game/streaming/streaming_145d17290.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d172f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d17350.h"
#include "americas/src/sub_story/game/streaming/streaming_145d173b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d17410.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d17470.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d174d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d174e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d174f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d17590.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d175e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d17640.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d176a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d17700.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d17760.h"

uint64_t sub_142eb0990(void)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v15, v21, v25, v28, v29, v30, v32,
        v33, v34;
    struct s_142eb0990_32 *v14;
    void *v16, *v17, *v18, *v20, *v22, *v23, *v26;
    uint32_t v19, v24, v27;
    uint128_t v31;

    *(uint32_u *)&g_1498f78b0 = 0x4f31c2d3;
    *(uint8_t *)&g_1498f78b4 = 0;
    *(uint32_u *)&g_148efed90 = 0x7a2bba25;
    *(uint8_t *)&g_148efed94 = 1;
    *(uint32_u *)&g_147ed14b0 = 0x44ad684a;
    *(uint8_t *)&g_147ed14b4 = 2;
    *(uint32_u *)&g_147ed14b8 = 0xd6731636;
    *(uint8_t *)&g_147ed14bc = 3;
    *(uint32_u *)&g_14a945280 = 0x350bcc77;
    *(uint32_u *)&g_147ed14c0 = 0xe0b95b7a;
    *(uint8_t *)&g_14a945284 = 4;
    *(uint8_t *)&g_147ed14c4 = 5;
    *(uint32_u *)&g_147ed14c8 = 0xb23cef66;
    *(uint32_u *)&g_147ed14d0 = 0x87c367a9;
    *(uint8_t *)&g_147ed14cc = 6;
    *(uint8_t *)&g_147ed14d4 = 7;
    *(uint32_u *)&g_147ed14d8 = 0xbad2e902;
    *(uint32_u *)&g_147ed14e0 = 0xa211d786;
    *(uint8_t *)&g_147ed14dc = 8;
    *(uint8_t *)&g_147ed14e4 = 9;
    *(uint32_u *)&g_147ed14e8 = 0x9d966c16;
    *(uint32_u *)&g_147ed14f0 = 0xab5bbf65;
    *(uint8_t *)&g_147ed14ec = 10;
    *(uint8_t *)&g_147ed14f4 = 11;
    *(uint32_u *)&g_147ed14f8 = 0xd74179c5;
    *(uint8_t *)&g_147ed14fc = 12;
    v1 = *(uint64_u *)&g_1498f78b0;
    v2 = *(uint64_u *)&g_148efed90;
    v3 = *(uint64_u *)&g_147ed14b0;
    *(uint128_u *)&g_147ed1570 = 0;
    *(uint64_u *)&g_147ed1500 = v1;
    *(uint64_u *)&g_147ed1508 = v2;
    v4 = *(uint64_u *)&g_147ed14b8;
    *(uint64_u *)&g_147ed1510 = v3;
    v5 = *(uint64_u *)&g_14a945280;
    v6 = *(uint64_u *)&g_147ed14f8;
    *(uint64_u *)&g_147ed1518 = v4;
    v7 = *(uint64_u *)&g_147ed14c0;
    *(uint64_u *)&g_147ed1520 = v5;
    v8 = *(uint64_u *)&g_147ed14c8;
    *(uint64_u *)&g_147ed1528 = v7;
    v9 = *(uint64_u *)&g_147ed14d0;
    *(uint64_u *)&g_147ed1530 = v8;
    v10 = *(uint64_u *)&g_147ed14d8;
    *(uint64_u *)&g_147ed1538 = v9;
    v11 = *(uint64_u *)&g_147ed14e0;
    *(uint64_u *)&g_147ed1540 = v10;
    v12 = *(uint64_u *)&g_147ed14e8;
    *(uint64_u *)&g_147ed1548 = v11;
    v13 = *(uint64_u *)&g_147ed14f0;
    *(uint64_u *)&g_147ed1550 = v12;
    *(uint64_u *)&g_147ed1558 = v13;
    *(uint64_u *)&g_147ed1560 = v6;
    atexit(sub_142eb1ab0);
    *(uint64_u *)&g_147ed1588 = 127;
    *(uint64_u *)&g_147ed1580 = 0xffffffff00000000;
    *(uint32_u *)&g_147ed1590 = 0;
    *(uint32_u *)&g_147ed159c = 1000;
    v14 = (struct s_142eb0990_32 *)&g_1498f7950;
    v15 = 1600;
    do {
        v16 = ((char *)((void *)v14)) - 48;
        *(ptr_u *)v16 = (void *)&g_146397170;
        *(uint32_u *)(((char *)((void *)v14)) - 40) = 0;
        v17 = ((char *)((void *)v14)) - 32;
        *(uint128_t *)v17 = 0;
        v18 = (void *)sub_144d9c140(4, 24);
        v19 = *(uint32_u *)(((char *)((void *)v14)) - 28);
        if (v19 != 0) {
            memcpy(v18, ((void *)(*(uint64_u *)(((char *)((void *)v14)) - 24))), (uint64_t)v19 << 2);
        }
        v20 = ((char *)((void *)v14)) - 24;
        v21 = *(uint64_u *)v20;
        if (v21 != 0) {
            sub_144d9c130(v21);
        }
        v22 = ((char *)((void *)v14)) - 16;
        *(ptr_u *)v20 = v18;
        *(uint32_u *)v17 = 6;
        ((struct class_1463948f0 *)((struct class_1463948f0 *)v22))->ctor();
        *(ptr_u *)v22 = (void *)&g_14671a150;
        *(uint64_u *)(((char *)((void *)v14)) - 8) = 0;
        v14->f0x8_64 = 127;
        v14->f0x0_64 = 0xffffffff00000000;
        v14->f0x10_32 = 0;
        v14->f0x1c_32 = 1000;
        *(ptr_u *)v16 = (void *)&g_1463970e0;
        *(ptr_u *)v22 = (void *)&g_1463970f0;
        v14 = ((struct s_141d41190_35 *)(((char *)((void *)v14)) + 80));
        v15 = v15 - 80;
    } while (v15 != 0);
    atexit(sub_142eb1af0);
    *(ptr_u *)&g_1498f7f60 = (void *)&g_146397170;
    *(uint32_u *)&g_1498f7f68 = 0;
    *(uint128_t *)&g_1498f7f70 = 0;
    v23 = (void *)sub_144d9c140(4, 8);
    v24 = *(uint32_u *)&g_1498f7f74;
    if (v24 != 0) {
        memcpy(v23, ((void *)(*(uint64_u *)&g_1498f7f78)), (uint64_t)v24 << 2);
    }
    v25 = *(uint64_u *)&g_1498f7f78;
    if (v25 != 0) {
        sub_144d9c130(v25);
    }
    *(ptr_u *)&g_1498f7f78 = v23;
    *(uint32_u *)&g_1498f7f70 = 2;
    *(ptr_u *)&g_1498f7f60 = (void *)&g_146397170;
    *(ptr_u *)&g_1498f7f80 = (void *)&g_146397170;
    *(uint32_u *)&g_1498f7f88 = 0;
    *(uint128_t *)&g_1498f7f90 = 0;
    v26 = (void *)sub_144d9c140(4, 8);
    v27 = *(uint32_u *)&g_1498f7f94;
    if (v27 != 0) {
        memcpy(v26, ((void *)(*(uint64_u *)&g_1498f7f98)), (uint64_t)v27 << 2);
    }
    v28 = *(uint64_u *)&g_1498f7f98;
    if (v28 != 0) {
        sub_144d9c130(v28);
    }
    *(ptr_u *)&g_1498f7f98 = v26;
    *(uint32_u *)&g_1498f7f90 = 2;
    *(ptr_u *)&g_1498f7f80 = (void *)&g_146397170;
    atexit(sub_142eb1ba0);
    v29 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147ed1620 = (void *)sub_145d170e0;
    *(ptr_u *)&g_147ed1630 = (void *)sub_145d170f0;
    *(ptr_u *)&g_147ed1640 = (void *)sub_145d17100;
    *(ptr_u *)&g_147ed1638 = (void *)&g_147ed1620;
    *(ptr_u *)&g_147ed1650 = (void *)sub_145d17110;
    *(ptr_u *)&g_147ed1660 = (void *)sub_145d17120;
    *(ptr_u *)&g_147ed1658 = (void *)&g_147ed1640;
    *(ptr_u *)&g_147ed1670 = (void *)sub_145d17130;
    *(ptr_u *)&g_147ed1680 = (void *)sub_145d17140;
    *(uint64_u *)&g_147ed1628 = v29;
    *(ptr_u *)&g_147ed1678 = (void *)&g_147ed1660;
    *(ptr_u *)&g_14abce390 = (void *)&g_147ed1680;
    *(ptr_u *)&g_147ed1648 = (void *)&g_147ed1630;
    *(ptr_u *)&g_147ed1668 = (void *)&g_147ed1650;
    *(ptr_u *)&g_147ed1688 = (void *)&g_147ed1670;
    *(uint64_u *)&g_147ed16a8 = 127;
    *(uint64_u *)&g_147ed16a0 = 0xffffffff00000000;
    *(uint32_u *)&g_147ed16b0 = 0;
    *(uint32_u *)&g_147ed16bc = 1000;
    *(uint128_u *)&g_147ed16c0 = 0;
    atexit(sub_142eb1c50);
    *(uint64_u *)&g_147ed16d8 = 0;
    *(uint16_u *)&g_147ed16e0 = 0;
    *(uint16_u *)&g_147ed16e8 = 0;
    *(uint8_t *)&g_147ed16d0 = 1;
    atexit(sub_142eb1d70);
    *(uint64_u *)&g_147ed1710 = 0;
    *(uint64_u *)&g_147ed1730 = 0;
    *(uint64_u *)&g_147ed1700 = 0;
    *(uint64_u *)&g_147ed1720 = 0;
    *(uint64_u *)&g_147ed1740 = 0;
    *(uint64_u *)&g_147ed16f0 = 0;
    *(uint32_u *)&g_14ab3cd80 = 0;
    *(uint32_u *)&g_1498f70b0 = 0xffffffff;
    *(ptr_u *)&g_147ed1718 = (void *)sub_140004380;
    *(ptr_u *)&g_147ed1708 = (void *)sub_140004380;
    *(ptr_u *)&g_147ed16f8 = (void *)sub_140004380;
    *(ptr_u *)&g_147ed1770 = (void *)sub_145a21f70;
    *(ptr_u *)&g_147ed1738 = (void *)sub_140004380;
    *(ptr_u *)&g_147ed1728 = (void *)sub_140004380;
    *(ptr_u *)&g_147ed1780 = (void *)sub_145a21fc0;
    *(ptr_u *)&g_147ed1750 = (void *)sub_145a22080;
    v30 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147ed1748 = (void *)sub_140004380;
    *(ptr_u *)&g_147ed17b0 = (void *)sub_145a21e40;
    *(ptr_u *)&g_147ed1760 = (void *)sub_145a220e0;
    *(ptr_u *)&g_147ed1768 = (void *)&g_147ed1750;
    *(ptr_u *)&g_147ed1790 = (void *)sub_145a22010;
    *(ptr_u *)&g_147ed1788 = (void *)&g_147ed1770;
    *(ptr_u *)&g_147ed17a0 = (void *)sub_145a21eb0;
    *(ptr_u *)&g_147ed17a8 = (void *)&g_147ed1790;
    *(uint64_u *)&g_147ed1758 = v30;
    *(ptr_u *)&g_14abce390 = (void *)&g_147ed17b0;
    *(ptr_u *)&g_147ed1778 = (void *)&g_147ed1760;
    *(ptr_u *)&g_147ed1798 = (void *)&g_147ed1780;
    *(ptr_u *)&g_147ed17b8 = (void *)&g_147ed17a0;
    sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14abb6900)), 0);
    v31 = *(uint128_t *)&g_14abb6900;
    *(uint64_u *)&g_147ed17e8 = 0;
    *(uint64_u *)&g_147ed1808 = 0;
    *(uint64_u *)&g_147ed17d8 = 0;
    *(uint64_u *)&g_147ed17f8 = 0;
    *(uint64_u *)&g_147ed1818 = 0;
    *(ptr_u *)&g_147ed17f0 = (void *)sub_140004380;
    *(ptr_u *)&g_147ed17e0 = (void *)sub_140004380;
    *(ptr_u *)&g_147ed1838 = (void *)sub_145d17150;
    *(ptr_u *)&g_147ed1810 = (void *)sub_144084070;
    *(ptr_u *)&g_147ed1800 = (void *)sub_140004380;
    *(ptr_u *)&g_147ed1868 = (void *)sub_145afce30;
    *(ptr_u *)&g_147ed1828 = (void *)sub_145853ca0;
    v32 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147ed1820 = (void *)sub_144084030;
    *(ptr_u *)&g_147ed1878 = (void *)sub_145d17160;
    *(ptr_u *)&g_147ed1848 = (void *)sub_145853c30;
    *(ptr_u *)&g_147ed18a8 = (void *)sub_145a76eb0;
    *(ptr_u *)&g_147ed1858 = (void *)sub_145afceb0;
    *(ptr_u *)&g_147ed1888 = (void *)sub_145d171c0;
    *(uint64_u *)&g_147ed1830 = v32;
    *(ptr_u *)&g_147ed1898 = (void *)sub_145a76f40;
    *(uint128_u *)&g_147ed17c0 = v31;
    *(uint64_u *)&g_147ed17d0 = 0xa121210000000000;
    *(ptr_u *)&g_147ed1850 = (void *)&g_147ed1838;
    *(ptr_u *)&g_14abce390 = (void *)&g_147ed18a8;
    *(ptr_u *)&g_147ed1840 = (void *)&g_147ed1828;
    *(ptr_u *)&g_147ed1870 = (void *)&g_147ed1858;
    *(ptr_u *)&g_147ed1860 = (void *)&g_147ed1848;
    *(ptr_u *)&g_147ed1890 = (void *)&g_147ed1878;
    *(ptr_u *)&g_147ed1880 = (void *)&g_147ed1868;
    *(ptr_u *)&g_147ed18b0 = (void *)&g_147ed1898;
    *(ptr_u *)&g_147ed18a0 = (void *)&g_147ed1888;
    *(uint32_u *)&g_147ed18b8 = 0;
    *(uint64_u *)&g_147ed18c0 = sub_1419ecd00();
    atexit(sub_142eb1d90);
    *(uint64_u *)g_147ed18c8 = 0x2000000007f;
    v33 = 8;
    do {
        *(uint32_u *)(g_147ed18c8 + v33) = 0x1ffff;
        v33 = v33 + 28;
    } while (v33 != 0x3808);
    *(uint64_u *)&g_147ed50d0 = 127;
    *(uint32_u *)&g_147ed50d8 = 0;
    *(uint64_u *)&g_147ed50f8 = 127;
    *(uint32_u *)&g_147ed50f0 = 0;
    *(uint32_u *)&g_147ed50ec = *(uint32_u *)&g_147ed50f0;
    *(uint32_u *)&g_147ed50e8 = *(uint32_u *)&g_147ed50ec;
    *(uint32_u *)&g_14aa552a0 = 0;
    *(uint64_u *)&g_14aa552a8 = 0;
    *(uint32_u *)&g_14aa552b0 = 0;
    *(uint128_u *)&g_14aa552b8 = 0;
    *(uint8_t *)&g_14aa552c8 = 0;
    atexit(sub_142eb1da0);
    v34 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_147ed5108 = 0;
    *(uint64_u *)&g_147ed5118 = 0;
    *(uint64_u *)&g_147ed5128 = 0;
    *(uint64_u *)&g_147ed51b8 = 0;
    *(uint64_u *)&g_147ed52b8 = 0;
    *(uint64_u *)&g_147ed52c8 = 0;
    *(uint64_u *)&g_147ed52d8 = 0;
    *(uint64_u *)&g_147ed5188 = 0;
    *(uint64_u *)&g_147ed5198 = 0;
    *(uint64_u *)&g_147ed51a8 = 0;
    *(uint64_u *)&g_147ed5538 = 0;
    *(uint64_u *)&g_147ed5568 = 0;
    *(uint128_u *)&g_147ed55b0 = 0;
    *(ptr_u *)&g_147ed5110 = (void *)sub_140004380;
    *(ptr_u *)&g_147ed5148 = (void *)sub_145a3adb0;
    *(ptr_u *)&g_147ed5168 = (void *)sub_145a3acd0;
    *(ptr_u *)&g_147ed51c8 = (void *)sub_145d17280;
    *(ptr_u *)&g_147ed5120 = (void *)sub_140004380;
    *(ptr_u *)&g_147ed5158 = (void *)sub_145a3ad40;
    *(ptr_u *)&g_147ed5178 = (void *)sub_145d17220;
    *(ptr_u *)&g_147ed51f8 = (void *)sub_1459ce1e0;
    *(ptr_u *)&g_147ed5130 = (void *)sub_140004380;
    *(ptr_u *)&g_147ed51c0 = (void *)sub_140004380;
    *(ptr_u *)&g_147ed51d0 = (void *)&g_147ed5178;
    *(ptr_u *)&g_147ed5208 = (void *)sub_142eb1e20;
    *(ptr_u *)&g_147ed5138 = (void *)sub_145a3ae20;
    *(uint64_u *)&g_147ed5140 = v34;
    *(ptr_u *)&g_147ed51d8 = (void *)sub_145849320;
    *(ptr_u *)&g_147ed5238 = (void *)sub_1459ce170;
    *(ptr_u *)&g_147ed51e8 = (void *)sub_1459ce110;
    *(ptr_u *)&g_147ed5160 = (void *)&g_147ed5148;
    *(ptr_u *)&g_147ed51f0 = (void *)&g_147ed51d8;
    *(ptr_u *)&g_147ed5248 = (void *)sub_145d172f0;
    *(ptr_u *)&g_147ed5150 = (void *)&g_147ed5138;
    *(ptr_u *)&g_147ed5180 = (void *)&g_147ed5168;
    *(ptr_u *)&g_147ed5218 = (void *)sub_145d17290;
    *(ptr_u *)&g_147ed5210 = (void *)&g_147ed51f8;
    *(ptr_u *)&g_147ed5278 = (void *)sub_1458492a0;
    *(ptr_u *)&g_147ed5170 = (void *)&g_147ed5158;
    *(ptr_u *)&g_147ed5228 = (void *)sub_1459ce0a0;
    *(ptr_u *)&g_147ed51e0 = (void *)&g_147ed51c8;
    *(ptr_u *)&g_147ed5230 = (void *)&g_147ed5218;
    *(ptr_u *)&g_147ed5288 = (void *)sub_145d173b0;
    *(ptr_u *)&g_147ed5190 = (void *)sub_140004380;
    *(ptr_u *)&g_147ed5200 = (void *)&g_147ed51e8;
    *(ptr_u *)&g_147ed5258 = (void *)sub_145d17350;
    *(ptr_u *)&g_147ed5250 = (void *)&g_147ed5238;
    *(ptr_u *)&g_147ed52d0 = (void *)sub_140004380;
    *(ptr_u *)&g_147ed51a0 = (void *)sub_140004380;
    *(ptr_u *)&g_147ed5268 = (void *)sub_145af4390;
    *(ptr_u *)&g_147ed5220 = (void *)&g_147ed5208;
    *(ptr_u *)&g_147ed5270 = (void *)&g_147ed5258;
    *(ptr_u *)&g_147ed52e8 = (void *)sub_145922c60;
    *(ptr_u *)&g_147ed51b0 = (void *)sub_140004380;
    *(ptr_u *)&g_147ed5540 = (void *)sub_140004380;
    *(ptr_u *)&g_147ed5240 = (void *)&g_147ed5228;
    *(ptr_u *)&g_147ed52a8 = (void *)sub_145d17410;
    *(ptr_u *)&g_147ed5290 = (void *)&g_147ed5278;
    *(ptr_u *)&g_147ed52f8 = (void *)sub_145a21700;
    *(ptr_u *)&g_147ed5548 = (void *)sub_145d17700;
    *(ptr_u *)&g_147ed5260 = (void *)&g_147ed5248;
    *(ptr_u *)&g_147ed52c0 = (void *)sub_140004380;
    *(ptr_u *)&g_147ed52f0 = (void *)&g_147ed52a8;
    *(ptr_u *)&g_147ed5328 = (void *)sub_145922a40;
    *(ptr_u *)&g_147ed5280 = (void *)&g_147ed5268;
    *(ptr_u *)&g_147ed52e0 = (void *)sub_140004380;
    *(ptr_u *)&g_147ed5338 = (void *)sub_145a217a0;
    *(ptr_u *)&g_147ed5308 = (void *)sub_145a21750;
    *(ptr_u *)&g_147ed52b0 = (void *)&g_147ed5288;
    *(ptr_u *)&g_147ed5310 = (void *)&g_147ed52f8;
    *(ptr_u *)&g_147ed5368 = (void *)sub_1459229f0;
    *(ptr_u *)&g_147ed5300 = (void *)&g_147ed52e8;
    *(ptr_u *)&g_147ed5318 = (void *)sub_145922d50;
    *(ptr_u *)&g_147ed5330 = (void *)&g_147ed5318;
    *(ptr_u *)&g_147ed5378 = (void *)sub_145922cb0;
    *(ptr_u *)&g_147ed5348 = (void *)sub_145a217f0;
    *(ptr_u *)&g_147ed5320 = (void *)&g_147ed5308;
    *(ptr_u *)&g_147ed5350 = (void *)&g_147ed5338;
    *(ptr_u *)&g_147ed53a8 = (void *)sub_145922b20;
    *(ptr_u *)&g_147ed5340 = (void *)&g_147ed5328;
    *(ptr_u *)&g_147ed5358 = (void *)sub_145d17470;
    *(ptr_u *)&g_147ed5370 = (void *)&g_147ed5358;
    *(ptr_u *)&g_147ed53b8 = (void *)sub_145918080;
    *(ptr_u *)&g_147ed5388 = (void *)sub_145922ab0;
    *(ptr_u *)&g_147ed5360 = (void *)&g_147ed5348;
    *(ptr_u *)&g_147ed5390 = (void *)&g_147ed5378;
    *(ptr_u *)&g_147ed53e8 = (void *)sub_145a218e0;
    *(ptr_u *)&g_147ed5380 = (void *)&g_147ed5368;
    *(ptr_u *)&g_147ed5398 = (void *)sub_145922d00;
    *(ptr_u *)&g_147ed53b0 = (void *)&g_147ed5398;
    *(ptr_u *)&g_147ed53f8 = (void *)sub_145a21a70;
    *(ptr_u *)&g_147ed53c8 = (void *)sub_145a21840;
    *(ptr_u *)&g_147ed53a0 = (void *)&g_147ed5388;
    *(ptr_u *)&g_147ed53d0 = (void *)&g_147ed53b8;
    *(ptr_u *)&g_147ed5428 = (void *)sub_145a21980;
    *(ptr_u *)&g_147ed53c0 = (void *)&g_147ed53a8;
    *(ptr_u *)&g_147ed53d8 = (void *)sub_145a21890;
    *(ptr_u *)&g_147ed53f0 = (void *)&g_147ed53d8;
    *(ptr_u *)&g_147ed5438 = (void *)sub_145d174d0;
    *(ptr_u *)&g_147ed5408 = (void *)sub_145a21930;
    *(ptr_u *)&g_147ed53e0 = (void *)&g_147ed53c8;
    *(ptr_u *)&g_147ed5410 = (void *)&g_147ed53f8;
    *(ptr_u *)&g_147ed5468 = (void *)sub_145d17500;
    *(ptr_u *)&g_147ed5400 = (void *)&g_147ed53e8;
    *(ptr_u *)&g_147ed5418 = (void *)sub_145a21ae0;
    *(ptr_u *)&g_147ed5430 = (void *)&g_147ed5418;
    *(ptr_u *)&g_147ed5478 = (void *)sub_145d17510;
    *(ptr_u *)&g_147ed5448 = (void *)sub_145d174e0;
    *(ptr_u *)&g_147ed5420 = (void *)&g_147ed5408;
    *(ptr_u *)&g_147ed5450 = (void *)&g_147ed5438;
    *(ptr_u *)&g_147ed54a8 = (void *)sub_145d17540;
    *(ptr_u *)&g_147ed5440 = (void *)&g_147ed5428;
    *(ptr_u *)&g_147ed5458 = (void *)sub_145d174f0;
    *(ptr_u *)&g_147ed5470 = (void *)&g_147ed5458;
    *(ptr_u *)&g_147ed54b8 = (void *)sub_145d17550;
    *(ptr_u *)&g_147ed5488 = (void *)sub_145d17520;
    *(ptr_u *)&g_147ed5460 = (void *)&g_147ed5448;
    *(ptr_u *)&g_147ed5490 = (void *)&g_147ed5478;
    *(ptr_u *)&g_147ed54e8 = (void *)sub_145d17580;
    *(ptr_u *)&g_147ed5480 = (void *)&g_147ed5468;
    *(ptr_u *)&g_147ed5498 = (void *)sub_145d17530;
    *(ptr_u *)&g_147ed54b0 = (void *)&g_147ed5498;
    *(ptr_u *)&g_147ed54f8 = (void *)sub_145d17590;
    *(ptr_u *)&g_147ed54c8 = (void *)sub_145d17560;
    *(ptr_u *)&g_147ed54a0 = (void *)&g_147ed5488;
    *(ptr_u *)&g_147ed54d0 = (void *)&g_147ed54b8;
    *(ptr_u *)&g_147ed5528 = (void *)sub_145d176a0;
    *(ptr_u *)&g_147ed54c0 = (void *)&g_147ed54a8;
    *(ptr_u *)&g_147ed54d8 = (void *)sub_145d17570;
    *(ptr_u *)&g_147ed54f0 = (void *)&g_147ed54d8;
    *(ptr_u *)&g_147ed5508 = (void *)sub_145d175e0;
    *(ptr_u *)&g_147ed54e0 = (void *)&g_147ed54c8;
    *(ptr_u *)&g_147ed5510 = (void *)&g_147ed54f8;
    *(ptr_u *)&g_147ed5500 = (void *)&g_147ed54e8;
    *(ptr_u *)&g_147ed5518 = (void *)sub_145d17640;
    *(ptr_u *)&g_147ed5530 = (void *)&g_147ed5518;
    *(ptr_u *)&g_147ed5558 = (void *)sub_145d17760;
    *(ptr_u *)&g_147ed5520 = (void *)&g_147ed5508;
    *(ptr_u *)&g_147ed5550 = (void *)&g_147ed5528;
    *(ptr_u *)&g_147ed5560 = (void *)&g_147ed5548;
    *(ptr_u *)&g_147ed5578 = (void *)sub_145aff560;
    *(ptr_u *)&g_147ed5570 = (void *)sub_140004380;
    *(ptr_u *)&g_147ed5580 = (void *)&g_147ed5558;
    *(ptr_u *)&g_147ed5588 = (void *)sub_145aff5e0;
    *(ptr_u *)&g_147ed5590 = (void *)&g_147ed5578;
    *(ptr_u *)&g_14abce390 = (void *)&g_147ed5588;
    atexit(sub_142eb1e80);
    *(uint128_u *)&g_147ed55c0 = 0;
    atexit(sub_142eb1f90);
    *(uint32_u *)&g_147ed55f8 = 0xa1212100;
    *(uint128_u *)&g_147ed5600 = 0;
    atexit(sub_142eb20a0);
    sub_1408fa190(((struct s_1408fa190_0 *)(&g_1498f78b8)), 0, 1);
    atexit(sub_142eb20e0);
    *(uint64_u *)&g_147ed55a0 = 0;
    sub_1407cc710(&g_147ed5598);
    return ((uint64_t)(sub_1410d75f0(((struct s_1401807d0_0 *)(&g_147ed5644)), 0x8d6b523c, 0, 0x994edfe1)));
}
