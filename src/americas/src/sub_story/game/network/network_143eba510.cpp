#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143eba510.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "americas/src/sub_story/game/audio/audio_14005a070.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/scene/scene_140128cb0.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/network/network_1402695d0.h"
#include "americas/src/sub_story/game/network/network_14026a1b0.h"
#include "americas/src/sub_story/game/stats/stats_14026a720.h"
#include "americas/src/sub_story/game/renderer/renderer_140309840.h"
#include "americas/src/sub_story/game/peds/peds_14042de80.h"
#include "americas/src/sub_story/game/system/system_140515970.h"
#include "americas/src/sub_story/game/network/network_14068df40.h"
#include "americas/src/sub_story/game/scene/scene_1409510a0.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/game/network/network_140bc59f0.h"
#include "americas/src/sub_story/game/camera/camera_140d8c280.h"
#include "americas/src/sub_story/game/network/network_140e7a2e0.h"
#include "americas/src/sub_story/game/network/network_141849450.h"
#include "americas/src/sub_story/game/streaming/streaming_141bf91b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bf91d0.h"
#include "americas/src/sub_story/game/peds/peds_141c1b400.h"
#include "americas/src/sub_story/game/audio/audio_141d561c0.h"
#include "americas/src/sub_story/game/system/system_141d6d5c0.h"
#include "americas/src/sub_story/game/peds/peds_141d8bb60.h"
#include "americas/src/sub_story/game/weapons/weapons_141d8ebd0.h"
#include "americas/src/sub_story/game/scene/scene_141da8400.h"
#include "americas/src/sub_story/game/network/network_1428d4d50.h"
#include "americas/src/sub_story/game/network/network_143ebadb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451cce80.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/animation/animation_145be7570.h"
#include "americas/src/sub_story/game/network/network_145dc3c90.h"

int32_t sub_143eba510(void)
{
    uint32_t v1, v2, v3, v4, v6, v7, v8, v9, v10, v11;
    uint64_t v5;

    *(uint64_u *)&g_1498f84e8 = 127;
    *(uint64_u *)&g_1498f84e0 = 0xffffffff00000000;
    *(uint32_u *)&g_1498f84f0 = 0;
    *(uint32_u *)&g_1498f84fc = 1000;
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_1498f8500))->ctor(0xe4b9285f);
    *(ptr_u *)&g_1498f8500 = (void *)&g_1466fdff0;
    *(uint32_u *)&g_1498f8530 = 4;
    *(uint8_t *)&g_1498f8534 = 0;
    v1 = *(uint32_u *)&g_1498f850c;
    if ((*(uint64_u *)&g_1498f8520 | *(uint64_u *)&g_1498f8510) == 0) {
        v2 = *(uint32_u *)&g_1498f8508;
    } else {
        v2 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_1498f8528))(&g_1498f8510);
    }
    *(uint32_u *)&g_1498f8530 = (uint32_t)sub_141849450(v2 + v1, 4);
    atexit(sub_143ebadb0);
    sub_14068df40(&g_1498f8538);
    *(uint128_u *)&g_1498f8558 = 0;
    *(uint64_u *)&g_1498f8568 = 0;
    atexit(sub_143ebadc0);
    *(ptr_u *)&g_1498f8570 = (void *)&g_1461ae0e0;
    *(uint64_u *)&g_1498f8580 = 127;
    *(uint64_u *)&g_1498f8578 = 0xffffffff00000000;
    *(uint32_u *)&g_1498f8588 = 0;
    *(uint32_u *)&g_1498f8594 = 1000;
    *(uint64_u *)&g_1498f8598 = 0;
    *(uint8_t *)&g_1498f85a0 = 0;
    *(uint32_u *)&g_1498f85a4 = 0xffffffff;
    *(ptr_u *)&g_1498f8570 = (void *)&g_14654d520;
    *(v256_u *)&g_1498f85a8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1498f85c8 = v256(0, 0, 0, 0);
    atexit(sub_143ebae20);
    *(uint64_u *)&g_1498f8608 = 0;
    *(v256_u *)&g_1498f85e8 = v256(0, 0, 0, 0);
    *(ptr_u *)&g_1498f85f0 = (void *)sub_14026a1b0;
    atexit(sub_143ebaeb0);
    *(uint64_u *)&g_1498f8618 = 127;
    *(uint64_u *)&g_1498f8610 = 0xffffffff00000000;
    *(uint32_u *)&g_1498f8620 = 0;
    *(uint32_u *)&g_1498f862c = 1000;
    *(uint128_u *)&g_1498f8638 = 0;
    atexit(sub_143ebafa0);
    *(uint64_u *)&g_1498f8668 = 0;
    *(v256_u *)&g_1498f8648 = v256(0, 0, 0, 0);
    *(ptr_u *)&g_1498f8650 = (void *)sub_140e7a2e0;
    atexit(sub_143ebafe0);
    *(uint64_u *)&g_1498f8678 = 127;
    *(uint64_u *)&g_1498f8670 = 0xffffffff00000000;
    *(uint32_u *)&g_1498f8680 = 0;
    *(uint32_u *)&g_1498f868c = 1000;
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_1498f86c8))->ctor_2();
    *(ptr_u *)&g_1498f86c8 = (void *)&g_14655da28;
    sub_145dc3c90();
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_1498fa1a8)), ((struct s_140086d80_36 *)(&g_1498f86c8)));
    *(ptr_u *)&g_1498f86c8 = (void *)&g_14655da28;
    atexit(sub_143ebb0d0);
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_1498f8700))->ctor(2, ((uint64_t)(&g_1498f86c8)));
    *(ptr_u *)&g_1498f8700 = (void *)&g_14655da28;
    sub_145dc3c90();
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_1498fa1a8)), ((struct s_140086d80_36 *)(&g_1498f8700)));
    *(ptr_u *)&g_1498f8700 = (void *)&g_14655da28;
    atexit(sub_143ebb110);
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_1498f8738))->ctor(0, ((uint64_t)(&g_1498f86c8)));
    *(ptr_u *)&g_1498f8738 = (void *)&g_14655da28;
    sub_145dc3c90();
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_1498fa1a8)), ((struct s_140086d80_36 *)(&g_1498f8738)));
    *(ptr_u *)&g_1498f8738 = (void *)&g_14655da28;
    atexit(sub_143ebb150);
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_1498f8770))->ctor(1, ((uint64_t)(&g_1498f86c8)));
    *(ptr_u *)&g_1498f8770 = (void *)&g_14655da28;
    sub_145dc3c90();
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_1498fa1a8)), ((struct s_140086d80_36 *)(&g_1498f8770)));
    *(ptr_u *)&g_1498f8770 = (void *)&g_14655da28;
    atexit(sub_143ebb190);
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_1498f87a8))->ctor(3, ((uint64_t)(&g_1498f86c8)));
    *(ptr_u *)&g_1498f87a8 = (void *)&g_14655da28;
    sub_145dc3c90();
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_1498fa1a8)), ((struct s_140086d80_36 *)(&g_1498f87a8)));
    *(ptr_u *)&g_1498f87a8 = (void *)&g_14655da28;
    atexit(sub_143ebb1d0);
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_1498f87e0))->ctor(4, ((uint64_t)(&g_1498f86c8)));
    *(ptr_u *)&g_1498f87e0 = (void *)&g_14655da28;
    sub_145dc3c90();
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_1498fa1a8)), ((struct s_140086d80_36 *)(&g_1498f87e0)));
    *(ptr_u *)&g_1498f87e0 = (void *)&g_14655da28;
    atexit(sub_143ebb210);
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_1498f8818))->ctor(5, ((uint64_t)(&g_1498f86c8)));
    *(ptr_u *)&g_1498f8818 = (void *)&g_14655da28;
    sub_145dc3c90();
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_1498fa1a8)), ((struct s_140086d80_36 *)(&g_1498f8818)));
    *(ptr_u *)&g_1498f8818 = (void *)&g_14655da28;
    atexit(sub_143ebb250);
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_1498f8850))->ctor(6, ((uint64_t)(&g_1498f86c8)));
    *(ptr_u *)&g_1498f8850 = (void *)&g_14655da28;
    sub_145dc3c90();
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_1498fa1a8)), ((struct s_140086d80_36 *)(&g_1498f8850)));
    *(ptr_u *)&g_1498f8850 = (void *)&g_14655da28;
    atexit(sub_143ebb290);
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_1498f8888))->ctor(0x237a6924);
    *(ptr_u *)&g_1498f8888 = (void *)&g_146719cd0;
    *(uint16_u *)&g_1498f88b8 = 1;
    v3 = *(uint32_u *)&g_1498f8894;
    if ((*(uint64_u *)&g_1498f88a8 | *(uint64_u *)&g_1498f8898) == 0) {
        v4 = *(uint32_u *)&g_1498f8890;
    } else {
        v4 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_1498f88b0))(&g_1498f8898);
    }
    v5 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
    *(uint8_t *)&g_1498f88b8 = (uint8_t)sub_1409d3e70(v4 + v3, v5);
    atexit(sub_143ebb2d0);
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_1498f88c0))->ctor(0xdc591096);
    *(ptr_u *)&g_1498f88c0 = (void *)&g_146719cd0;
    *(uint16_u *)&g_1498f88f0 = 1;
    v6 = *(uint32_u *)&g_1498f88cc;
    if ((*(uint64_u *)&g_1498f88e0 | *(uint64_u *)&g_1498f88d0) == 0) {
        v7 = *(uint32_u *)&g_1498f88c8;
    } else {
        v7 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_1498f88e8))(&g_1498f88d0);
    }
    *(uint8_t *)&g_1498f88f0 = (uint8_t)sub_1409d3e70(v7 + v6, v5);
    atexit(sub_143ebb2e0);
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_1498f88f8))->ctor(0x73cbe00f);
    *(ptr_u *)&g_1498f88f8 = (void *)&g_1465b5c40;
    *(uint32_u *)&g_1498f8928 = 12;
    *(uint8_t *)&g_1498f892c = 0;
    v8 = *(uint32_u *)&g_1498f8904;
    if ((*(uint64_u *)&g_1498f8918 | *(uint64_u *)&g_1498f8908) == 0) {
        v9 = *(uint32_u *)&g_1498f8900;
    } else {
        v9 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_1498f8920))(&g_1498f8908);
    }
    *(uint32_u *)&g_1498f8928 = (uint32_t)sub_1451cce80(v9 + v8, 12);
    atexit(sub_143ebb2f0);
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_1498f8930))->ctor(0x1685c580);
    *(ptr_u *)&g_1498f8930 = (void *)&g_1465b5c40;
    *(uint32_u *)&g_1498f8960 = 0x400000;
    *(uint8_t *)&g_1498f8964 = 0;
    v10 = *(uint32_u *)&g_1498f893c;
    if ((*(uint64_u *)&g_1498f8950 | *(uint64_u *)&g_1498f8940) == 0) {
        v11 = *(uint32_u *)&g_1498f8938;
    } else {
        v11 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_1498f8958))(&g_1498f8940);
    }
    *(uint32_u *)&g_1498f8960 = (uint32_t)sub_1451cce80(v11 + v10, 0x400000);
    atexit(sub_143ebb300);
    *(uint64_u *)&g_1498f8970 = 127;
    *(uint64_u *)&g_1498f8968 = 0xffffffff00000000;
    *(uint32_u *)&g_1498f8978 = 0;
    *(uint32_u *)&g_1498f8984 = 1000;
    sub_145be7570();
    atexit(sub_143ebb310);
    ((struct class_146187c20 *)((struct class_146187c20 *)&g_1498f9d50))->ctor();
    *(ptr_u *)&g_1498f9d50 = (void *)&g_14655dd30;
    atexit(sub_143ebb320);
    *(uint64_u *)&g_1498f9d80 = 0;
    *(uint64_u *)&g_1498f9da0 = 0;
    *(uint64_u *)&g_1498f9dc0 = 0;
    *(uint128_u *)&g_1498f9d70 = 0;
    *(uint128_u *)&g_1498f9d90 = 0;
    *(uint128_u *)&g_1498f9db0 = 0;
    *(uint32_u *)&g_1498f9d88 = 256;
    *(uint32_u *)&g_1498f9da8 = 256;
    *(uint32_u *)&g_1498f9dc8 = 256;
    sub_143ebb330(((struct s_141cd3350_0 *)(&g_1498f9dd8)), 0x399de00e);
    atexit(sub_143ebb370);
    sub_143ebb330(((struct s_141cd3350_0 *)(&g_1498f9e80)), 0x8155fc9);
    atexit(sub_143ebb380);
    sub_143ebb330(((struct s_141cd3350_0 *)(&g_149a62390)), 0xe7e328aa);
    atexit(sub_143ebb390);
    sub_143ebb330(((struct s_141cd3350_0 *)(&g_149a612b8)), 0xd4ec354a);
    atexit(sub_143ebb3a0);
    sub_143ebb330(((struct s_141cd3350_0 *)(&g_1498f9f28)), 0x1a098062);
    atexit(sub_143ebb3b0);
    sub_143ebb330(((struct s_141cd3350_0 *)(&g_1498f9fd0)), 0x65fc473a);
    atexit(sub_143ebb3c0);
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_1498fa078))->ctor_2();
    *(ptr_u *)&g_1498fa078 = (void *)&g_14655da40;
    sub_145dc3d00();
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_1498fa1d8)), ((struct s_140086d80_36 *)(&g_1498fa078)));
    *(ptr_u *)&g_1498fa078 = (void *)&g_14655da40;
    atexit(sub_143ebb3d0);
    *(ptr_u *)&g_1498fa0b0 = (void *)&g_1461ae0e0;
    *(uint64_u *)&g_1498fa0c0 = 127;
    *(uint64_u *)&g_1498fa0b8 = 0xffffffff00000000;
    *(uint32_u *)&g_1498fa0c8 = 0;
    *(uint32_u *)&g_1498fa0d4 = 1000;
    *(uint64_u *)&g_1498fa0d8 = 0;
    *(uint8_t *)&g_1498fa0e0 = 0;
    *(uint32_u *)&g_1498fa0e4 = 0xffffffff;
    *(ptr_u *)&g_1498fa0b0 = (void *)&g_14655da50;
    *(v256_u *)&g_1498fa0e8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1498fa108 = v256(0, 0, 0, 0);
    atexit(sub_143ebb410);
    *(uint32_u *)&g_1498fa128 = 0;
    *(uint64_u *)&g_1498fa130 = 127;
    *(uint64_u *)&g_1498fa138 = 127;
    *(uint64_u *)&g_1498fa148 = 127;
    *(uint64_u *)&g_1498fa140 = 0xffffffff00000000;
    *(uint32_u *)&g_1498fa150 = 0;
    *(uint64_u *)&g_1498fa168 = 127;
    *(uint64_u *)&g_1498fa160 = 0xffffffff00000000;
    *(uint32_u *)&g_1498fa170 = 0;
    return 127;
}
