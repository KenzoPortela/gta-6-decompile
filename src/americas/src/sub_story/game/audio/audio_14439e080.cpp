#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14439e080.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140009010.h"
#include "americas/src/sub_story/game/text/text_1401d63c0.h"
#include "americas/src/sub_story/game/peds/peds_1401fec90.h"
#include "americas/src/sub_story/game/audio/audio_1404b7f90.h"
#include "americas/src/sub_story/game/scene/scene_140539770.h"
#include "americas/src/sub_story/game/audio/audio_1407a40f0.h"
#include "americas/src/sub_story/game/audio/audio_1407a4150.h"
#include "americas/src/sub_story/game/audio/audio_140a04ab0.h"
#include "americas/src/sub_story/game/network/network_140d51ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4c540.h"
#include "americas/src/sub_story/game/frontend/frontend_1422a3770.h"
#include "americas/src/sub_story/game/network/network_1441c5640.h"
#include "americas/src/sub_story/game/audio/audio_14439e780.h"
#include "americas/src/sub_story/game/system/system_144daa2b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cff00.h"
#include "americas/src/sub_story/game/network/network_14585daf0.h"
#include "americas/src/sub_story/game/stats/stats_145a10c20.h"
#include "americas/src/sub_story/game/animation/animation_145a5e250.h"
#include "americas/src/sub_story/game/renderer/renderer_145afe220.h"
#include "americas/src/sub_story/game/renderer/renderer_145afe300.h"
#include "americas/src/sub_story/game/renderer/renderer_145b00360.h"
#include "americas/src/sub_story/game/audio/audio_145b15fe0.h"
#include "americas/src/sub_story/game/audio/audio_145e12b90.h"
#include "americas/src/sub_story/game/audio/audio_145e12ba0.h"
#include "americas/src/sub_story/game/audio/audio_145e12bb0.h"
#include "americas/src/sub_story/game/audio/audio_145e12c00.h"
#include "americas/src/sub_story/game/audio/audio_145e12c60.h"
#include "americas/src/sub_story/game/audio/audio_145e12cc0.h"
#include "americas/src/sub_story/game/audio/audio_145e12d20.h"
#include "americas/src/sub_story/game/audio/audio_145e12d80.h"
#include "americas/src/sub_story/game/audio/audio_145e12de0.h"
#include "americas/src/sub_story/game/audio/audio_145e12e40.h"
#include "americas/src/sub_story/game/audio/audio_145e12ea0.h"

uint64_t sub_14439e080(void)
{
    uint64_t v1, v2, v3, v4;

    *(uint32_u *)&g_149ab14c4 = 0xe000ff;
    *(uint32_u *)&g_149ab14c0 = 0xf000ff;
    *(uint64_u *)&g_149ab15d0 = 127;
    *(uint64_u *)&g_149ab15c8 = 0xffffffff00000000;
    *(uint32_u *)&g_149ab15d8 = 0;
    *(uint32_u *)&g_149ab15e4 = 1000;
    *(uint64_u *)&g_149ab15e8 = 0;
    atexit(sub_14439e780);
    v1 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_149ab1660 = 0;
    *(uint64_u *)&g_149ab1670 = 0;
    *(uint64_u *)&g_149ab1680 = 0;
    *(uint64_u *)&g_149ab16c0 = 0;
    *(uint64_u *)&g_149ab16d0 = 0;
    *(uint64_u *)&g_149ab16e0 = 0;
    *(ptr_u *)&g_149ab1600 = (void *)sub_145e12ba0;
    *(ptr_u *)&g_149ab1610 = (void *)sub_145e12bb0;
    *(ptr_u *)&g_149ab15f0 = (void *)sub_145e12b90;
    *(ptr_u *)&g_149ab1620 = (void *)sub_145e12bc0;
    *(ptr_u *)&g_149ab1630 = (void *)sub_145e12bd0;
    *(ptr_u *)&g_149ab1608 = (void *)&g_149ab15f0;
    *(ptr_u *)&g_149ab1640 = (void *)sub_145e12be0;
    *(ptr_u *)&g_149ab1650 = (void *)sub_145e12bf0;
    *(ptr_u *)&g_149ab1628 = (void *)&g_149ab1610;
    *(uint64_u *)&g_149ab15f8 = v1;
    *(ptr_u *)&g_149ab1668 = (void *)sub_140004380;
    *(ptr_u *)&g_149ab1678 = (void *)sub_140004380;
    *(ptr_u *)&g_149ab1648 = (void *)&g_149ab1630;
    *(ptr_u *)&g_149ab1618 = (void *)&g_149ab1600;
    *(ptr_u *)&g_149ab1690 = (void *)sub_145a10d00;
    *(ptr_u *)&g_149ab1688 = (void *)sub_140004380;
    *(ptr_u *)&g_149ab1698 = (void *)&g_149ab1650;
    *(ptr_u *)&g_149ab1638 = (void *)&g_149ab1620;
    *(ptr_u *)&g_149ab16b0 = (void *)sub_145a10c20;
    *(ptr_u *)&g_149ab16a0 = (void *)sub_145a10c90;
    *(ptr_u *)&g_149ab16b8 = (void *)&g_149ab16a0;
    *(ptr_u *)&g_149ab1658 = (void *)&g_149ab1640;
    *(ptr_u *)&g_149ab16c8 = (void *)sub_140004380;
    *(ptr_u *)&g_149ab16d8 = (void *)sub_1422a3770;
    *(ptr_u *)&g_149ab16a8 = (void *)&g_149ab1690;
    *(ptr_u *)&g_149ab16f0 = (void *)sub_145a5e330;
    *(ptr_u *)&g_149ab16e8 = (void *)sub_14439e7a0;
    *(ptr_u *)&g_149ab16f8 = (void *)&g_149ab16b0;
    *(ptr_u *)&g_149ab1700 = (void *)sub_145a5e2c0;
    *(ptr_u *)&g_149ab1710 = (void *)sub_145a5e250;
    *(ptr_u *)&g_149ab1708 = (void *)&g_149ab16f0;
    *(ptr_u *)&g_149ab1718 = (void *)&g_149ab1700;
    *(ptr_u *)&g_149ab1728 = (void *)sub_1457cff10;
    *(ptr_u *)&g_149ab1738 = (void *)sub_145e12c00;
    *(ptr_u *)&g_149ab1730 = (void *)&g_149ab1710;
    *(ptr_u *)&g_149ab1740 = (void *)&g_149ab1728;
    *(ptr_u *)&g_149ab1748 = (void *)sub_145e12c60;
    *(ptr_u *)&g_149ab1758 = (void *)sub_145e12cc0;
    *(ptr_u *)&g_149ab1750 = (void *)&g_149ab1738;
    *(ptr_u *)&g_149ab1760 = (void *)&g_149ab1748;
    *(ptr_u *)&g_149ab1768 = (void *)sub_14585dba0;
    *(ptr_u *)&g_149ab1778 = (void *)sub_145afe380;
    *(ptr_u *)&g_149ab1770 = (void *)&g_149ab1758;
    *(ptr_u *)&g_149ab1780 = (void *)&g_149ab1768;
    *(ptr_u *)&g_149ab1788 = (void *)sub_145b003e0;
    *(ptr_u *)&g_149ab1798 = (void *)sub_145e12d20;
    *(ptr_u *)&g_149ab1790 = (void *)&g_149ab1778;
    *(ptr_u *)&g_149ab17a0 = (void *)&g_149ab1788;
    *(ptr_u *)&g_149ab17a8 = (void *)sub_145afe2a0;
    *(ptr_u *)&g_149ab17b8 = (void *)sub_145e12d80;
    *(ptr_u *)&g_149ab17b0 = (void *)&g_149ab1798;
    *(ptr_u *)&g_149ab17c0 = (void *)&g_149ab17a8;
    *(ptr_u *)&g_149ab17c8 = (void *)sub_145e12de0;
    *(ptr_u *)&g_149ab17d8 = (void *)sub_145e12e40;
    *(ptr_u *)&g_149ab17d0 = (void *)&g_149ab17b8;
    *(ptr_u *)&g_149ab17e0 = (void *)&g_149ab17c8;
    *(ptr_u *)&g_14abce390 = (void *)&g_149ab17d8;
    *(uint64_u *)&g_149ab1af8 = 127;
    *(uint64_u *)&g_149ab1af0 = 0xffffffff00000000;
    *(uint32_u *)&g_149ab1b00 = 0;
    *(uint32_u *)&g_149ab1b0c = 1000;
    *(v256_u *)&g_149ab1b10 = v256(0, 0, 0, 0);
    *(uint64_u *)&g_149ab1b30 = 0;
    atexit(sub_14439e7e0);
    *(uint64_u *)&g_149ab1b40 = 127;
    *(uint64_u *)&g_149ab1b38 = 0xffffffff00000000;
    *(uint32_u *)&g_149ab1b48 = 0;
    *(uint32_u *)&g_149ab1b54 = 1000;
    *(uint64_u *)&g_149ab1b58 = 0;
    *(uint32_u *)&g_149ab1b60 = 0;
    atexit(sub_14439e8d0);
    *(uint64_u *)&g_149ab1b70 = 127;
    *(uint64_u *)&g_149ab1b68 = 0xffffffff00000000;
    *(uint32_u *)&g_149ab1b78 = 0;
    *(uint32_u *)&g_149ab1b84 = 1000;
    *(uint128_u *)&g_149ab1b88 = 0;
    atexit(sub_14439e8f0);
    *(uint128_u *)&g_149ab1c08 = 0;
    atexit(sub_14439e970);
    *(uint64_u *)&g_149ab1c20 = 127;
    *(uint64_u *)&g_149ab1c18 = 0xffffffff00000000;
    *(uint32_u *)&g_149ab1c28 = 0;
    *(uint32_u *)&g_149ab1c34 = 1000;
    *(uint32_u *)&g_14a9b3f54 = 1;
    *(uint32_u *)&g_14a9b3f50 = 0;
    *(uint64_u *)&g_149ab1c38 = 0xf000ff;
    *(uint64_u *)(((char *)((void *)&g_149ab1c38)) + 8) = 0xf000ff;
    *(uint32_u *)&g_149ab1c48 = 0xf000ff;
    *(uint128_u *)&g_149ab1c4c = 0;
    *(uint32_u *)&g_149ab1c5c = 0;
    *(uint32_u *)&g_149ab1c60 = 0;
    atexit(sub_14439e9f0);
    *(uint64_u *)&g_149ab1c68 = 0xf000ff;
    *(uint32_u *)&g_149ab1c70 = 0;
    sub_144daa2b0(&g_149ab1c78);
    v2 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_149ab1c80 = (void *)sub_145e12ea0;
    *(ptr_u *)&g_149ab1c90 = (void *)sub_145e12eb0;
    *(ptr_u *)&g_149ab1ca0 = (void *)sub_145e12ec0;
    *(ptr_u *)&g_149ab1c98 = (void *)&g_149ab1c80;
    *(ptr_u *)&g_149ab1cb0 = (void *)sub_145e12ed0;
    *(ptr_u *)&g_149ab1cc0 = (void *)sub_145e12ee0;
    *(ptr_u *)&g_149ab1cb8 = (void *)&g_149ab1ca0;
    *(ptr_u *)&g_14abce390 = (void *)&g_149ab1cc0;
    *(uint64_u *)&g_149ab1c88 = v2;
    *(ptr_u *)&g_149ab1ca8 = (void *)&g_149ab1c90;
    *(ptr_u *)&g_149ab1cc8 = (void *)&g_149ab1cb0;
    ((struct class_1465f1c40 *)((struct class_1465f1c40 *)&g_14a943e18))->ctor();
    ((struct class_1465f1c40 *)((struct class_1465f1c40 *)&g_14a9442b0))->ctor();
    ((struct class_1465f1c40 *)((struct class_1465f1c40 *)&g_14a944748))->ctor();
    ((struct class_1465f1c40 *)((struct class_1465f1c40 *)&g_14a944be0))->ctor();
    atexit(sub_14439ea30);
    *(uint128_u *)&g_149ab1cd0 = 0;
    ((struct class_1465f1cc0 *)((struct class_1465f1cc0 *)&g_149ab1ce0))->ctor();
    ((struct class_1465f1cc0 *)((struct class_1465f1cc0 *)&g_149ab2190))->ctor();
    ((struct class_1465f1cc0 *)((struct class_1465f1cc0 *)&g_149ab2640))->ctor();
    ((struct class_1465f1cc0 *)((struct class_1465f1cc0 *)&g_149ab2af0))->ctor();
    atexit(sub_14439eb20);
    v3 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_149ab2fa0 = (void *)sub_145e12ef0;
    *(ptr_u *)&g_149ab2fb0 = (void *)sub_145e12f00;
    *(ptr_u *)&g_149ab2fd0 = (void *)sub_145e12f20;
    *(v256_u *)&g_149ab2fe0 = v256(0, 0, 0, 0);
    *(ptr_u *)&g_149ab2fb8 = (void *)&g_149ab2fa0;
    *(ptr_u *)&g_149ab2fc0 = (void *)sub_145e12f10;
    *(ptr_u *)&g_149ab2fd8 = (void *)&g_149ab2fc0;
    *(ptr_u *)&g_14abce390 = (void *)&g_149ab2fd0;
    *(uint64_u *)&g_149ab2fa8 = v3;
    *(ptr_u *)&g_149ab2fc8 = (void *)&g_149ab2fb0;
    atexit(sub_14439ec10);
    v4 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_149ab3000 = (void *)sub_145e12f30;
    *(ptr_u *)&g_149ab3010 = (void *)sub_145e12f40;
    *(ptr_u *)&g_14abce390 = (void *)&g_149ab3010;
    *(ptr_u *)&g_149ab3018 = (void *)&g_149ab3000;
    *(uint64_u *)&g_149ab3008 = v4;
    return (uint64_t)&g_149ab3000;
}
