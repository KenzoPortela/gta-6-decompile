#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1429deb90.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/network/network_1401dd990.h"
#include "americas/src/sub_story/game/frontend/frontend_1402956d0.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/frontend/frontend_14037f370.h"
#include "americas/src/sub_story/game/script/script_14044a6e0.h"
#include "americas/src/sub_story/game/camera/camera_140494cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/animation/animation_140670e00.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ae4d0.h"
#include "americas/src/sub_story/game/peds/peds_140bd3310.h"
#include "americas/src/sub_story/game/peds/peds_141657530.h"
#include "americas/src/sub_story/game/network/network_1417caca0.h"
#include "americas/src/sub_story/game/script/script_141ae21a0.h"
#include "americas/src/sub_story/game/network/network_141f682f0.h"
#include "americas/src/sub_story/game/stats/stats_142098c60.h"
#include "americas/src/sub_story/game/network/network_142223020.h"
#include "americas/src/sub_story/game/peds/peds_1422230f0.h"
#include "americas/src/sub_story/game/script/script_1429de7a0.h"
#include "americas/src/sub_story/game/script/script_1429de990.h"
#include "americas/src/sub_story/game/animation/animation_142bb6d10.h"
#include "americas/src/sub_story/game/network/network_143dec830.h"
#include "americas/src/sub_story/game/network/network_143e215d0.h"
#include "americas/src/sub_story/game/network/network_144045fa0.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/frontend/frontend_1458701e0.h"
#include "americas/src/sub_story/game/peds/peds_145a785e0.h"
#include "americas/src/sub_story/game/network/network_145abc9c0.h"
#include "americas/src/sub_story/game/frontend/frontend_145ae8920.h"
#include "americas/src/sub_story/game/network/network_145b49be0.h"
#include "americas/src/sub_story/game/scene/scene_145b4ba30.h"
#include "americas/src/sub_story/game/scene/scene_145b4bac0.h"
#include "americas/src/sub_story/game/animation/animation_145b53e20.h"
#include "americas/src/sub_story/game/streaming/streaming_145b63240.h"
#include "americas/src/sub_story/game/peds/peds_145b6fd00.h"
#include "americas/src/sub_story/game/peds/peds_145b73320.h"
#include "americas/src/sub_story/game/task/ai_145c60010.h"
#include "americas/src/sub_story/game/stats/stats_145dbef30.h"
#include "americas/src/sub_story/game/stats/stats_145dbf130.h"
#include "americas/src/sub_story/game/network/network_145ea6b70.h"
#include "americas/src/sub_story/game/stats/stats_145ebfd00.h"

void sub_1429deb90(uint32_t a1)
{
    struct s_1429deb90_34 *v1;
    uint64_t v2, v6, v7, v8, v9, v10, v11, v16, v17;
    struct s_1429deb90_35 *v3;
    void *v4, *v13;
    uint32_t v5, v14;
    struct s_1429deb90_32 *v12;
    struct s_1429deb90_33 *v15;
    uint32_t local_d0;
    uint32_t local_cc;
    uint8_t local_c4[25];
    uint8_t local_a8[108];

    if (a1 == 32) {
        sub_140644b10(((struct s_140005030_32 *)(local_c4)), 2);
        sub_140644ef0();
        sub_145a785e0();
        sub_143e215d0();
        local_cc = 0;
        sub_1429de7a0(&local_d0, &local_cc);
        if ((~local_d0 & 0x3fffff) == 0) {
            __trap("bp");
        }
        v1 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
        v2 = sub_1450cef40(((void *)(v1->f0x8_64)), v1->f0x10_32, 0x6bef97fb, 1);
        sub_1417caca0((uint32_t)v2);
        sub_145abc9c0(32);
        sub_145dbef30();
        sub_145dbf130();
        *(uint16_u *)&g_149aae588 = 0;
        *(uint8_t *)&g_14ab7f998 = 0;
        *(uint8_t *)&g_1498f8288 = 0;
        *(uint8_t *)&g_149df77c0 = 0;
        *(uint8_t *)&g_1498f84aa = 0;
        *(uint8_t *)&g_149e40e38 = 0;
        QueryPerformanceCounter(local_a8);
        *(uint64_u *)&g_1498f8280 = *(uint64_u *)local_a8;
        sub_145ebfd00();
        *(uint64_u *)local_a8 = 0x100000004;
        *(ptr_u *)&local_a8[8] = (void *)sub_145c60010;
        sub_142bb6d10(((struct s_140001550_33 *)(local_a8)));
        v3 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
        v4 = (void *)v3->f0x8_64;
        v5 = v3->f0x10_32;
        v6 = sub_1450cef40(v4, v5, 0x3e4e5294, 1);
        v7 = sub_1450cef40(v4, v5, 0x470dc83d, 1);
        v8 = sub_1450cef40(v4, v5, 0x816ae481, 1);
        v9 = sub_1450cef40(v4, v5, 0x62f0c2e3, 1);
        v10 = sub_1450cef40(v4, v5, 0xf3fb43ef, 1);
        sub_145b73320((uint32_t)v10, (uint32_t)v9, (uint32_t)v8, (uint32_t)v7, (uint32_t)v6);
        sub_1458701e0();
        sub_140645130();
        v11 = (uint64_t)local_c4;
        sub_140644920(((struct s_140005030_32 *)(v11)));
    } else if (a1 == 16) {
        sub_1429df190();
        sub_145ae8920();
    } else if (a1 == 2) {
        v12 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
        *(uint64_u *)&local_a8[8] = 0;
        *(uint64_u *)local_a8 = 0xd00000;
        v13 = (void *)v12->f0x8_64;
        v14 = v12->f0x10_32;
        *(uint32_u *)&local_a8[16] = (uint32_t)sub_1450cef40(v13, v14, 0xfcdf2049, 512);
        *(uint32_u *)&local_a8[20] = (uint32_t)sub_1450cef40(v13, v14, 0xbf3ca695, 32);
        *(uint32_u *)&local_a8[24] = (uint32_t)sub_1450cef40(v13, v14, 0x6090f595, 32);
        *(uint32_u *)&local_a8[28] = (uint32_t)sub_1450cef40(v13, v14, 0x8a63a6f7, 256);
        *(uint32_u *)&local_a8[32] = (uint32_t)sub_1450cef40(v13, v14, 0xb5c232b, 128);
        *(uint32_u *)&local_a8[36] = (uint32_t)sub_1450cef40(v13, v14, 0x7d887d0, 4096);
        *(uint32_u *)&local_a8[40] = (uint32_t)sub_1450cef40(v13, v14, 0xa25db90, 2048);
        *(uint32_u *)&local_a8[44] = (uint32_t)sub_1450cef40(v13, v14, 0x6211211, 128);
        *(uint32_u *)&local_a8[48] = (uint32_t)sub_1450cef40(v13, v14, 0x4fa2ab54, 0);
        *(uint32_u *)&local_a8[52] = (uint32_t)sub_1450cef40(v13, v14, 0x27f84c81, 0);
        *(uint32_u *)&local_a8[56] = (uint32_t)sub_1450cef40(v13, v14, 0x8b9c9bb0, 0);
        *(uint32_u *)&local_a8[60] = (uint32_t)sub_1450cef40(v13, v14, 0x8f98534, 0);
        *(uint32_u *)&local_a8[64] = (uint32_t)sub_1450cef40(v13, v14, 0xad357c3b, 0);
        *(uint32_u *)&local_a8[68] = (uint32_t)sub_1450cef40(v13, v14, 0x1ee36279, 0);
        *(uint32_u *)&local_a8[72] = (uint32_t)sub_1450cef40(v13, v14, 0x295edae4, 0);
        *(uint32_u *)&local_a8[76] = (uint32_t)sub_1450cef40(v13, v14, 0x3ddd1586, 0);
        *(uint32_u *)&local_a8[80] = (uint32_t)sub_1450cef40(v13, v14, 0xf6100f06, 0);
        *(uint32_u *)&local_a8[84] = (uint32_t)sub_1450cef40(v13, v14, 0xbd007a25, 0);
        *(uint32_u *)&local_a8[88] = (uint32_t)sub_1450cef40(v13, v14, 0x7bb4e8f5, 0);
        *(uint32_u *)&local_a8[92] = (uint32_t)sub_1450cef40(v13, v14, 0x11a4e8f4, 0);
        *(uint32_u *)&local_a8[96] = (uint32_t)sub_1450cef40(v13, v14, 0xeaf974a6, 0);
        *(uint32_u *)&local_a8[100] = (uint32_t)sub_1450cef40(v13, v14, 0x28920944, 0);
        *(uint32_u *)&local_a8[104] = (uint32_t)sub_1450cef40(v13, v14, 0x4614e47d, 0);
        *(uint32_u *)local_c4 = (uint32_t)sub_1450cef40(v13, v14, 0x45cb1f97, 1);
        *(uint32_u *)&local_c4[4] = (uint32_t)sub_1450cef40(v13, v14, 0x38d18ee, 1);
        *(uint32_u *)&local_c4[8] = (uint32_t)sub_1450cef40(v13, v14, 0x18263e3c, 1);
        *(uint32_u *)&local_c4[12] = (uint32_t)sub_1450cef40(v13, v14, 0x3a56fe31, 32);
        *(uint32_u *)&local_c4[16] = (uint32_t)sub_1450cef40(v13, v14, 0x6b2baddd, 64);
        *(uint32_u *)&local_c4[20] = (uint32_t)sub_1450cef40(v13, v14, 0x255c5f75, 0);
        *(uint8_t *)&local_c4[24] = 0;
        sub_1440468c0(((struct s_1440468c0_0 *)(local_a8)));
        sub_140644b10(((struct s_140005030_32 *)(&local_cc)), 2);
        sub_143dec830(((struct s_140bc9830_35 *)(local_c4)));
        ((struct class_1463093a0 *)((struct class_1463093a0 *)&g_14aad5eb0))->vf1();
        sub_145ea6b70();
        *(ptr_u *)&g_147bc5d80 = (void *)sub_1429df130;
        *(ptr_u *)&g_147bc5d88 = (void *)sub_1429df150;
        sub_145abc9c0(2);
        v15 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
        v16 = sub_1450cef40(((void *)(v15->f0x8_64)), v15->f0x10_32, 0x4e2adf9b, 128);
        sub_145b6fd00((uint32_t)v16);
        *(uint8_t *)&g_1498f8288 = 0;
        *(uint8_t *)&g_1498f84aa = 0;
        *(ptr_u *)&g_1498c17f8 = (void *)sub_141f682f0;
        *(ptr_u *)&g_146c32278 = (void *)sub_1429de990;
        *(ptr_u *)&g_1498c1800 = (void *)sub_140004380;
        sub_145b63240();
        *(uint8_t *)&g_14ab7f998 = 0;
        v17 = (uint64_t)&local_cc;
        sub_140644920(((struct s_140005030_32 *)(v17)));
    }
    sub_145b4ba30(a1);
    sub_145b53e20(a1);
    sub_145b4bac0(a1);
    return;
}

int8_t sub_1429df130(uint32_t a1)
{
    bool v1;

    v1 = sub_1429df1f0(a1) != 0;
    return v1;
}

uint64_t sub_1429df150(uint32_t a1)
{
    uint64_t v1, v3;
    void *v2;

    v1 = sub_1429df1f0(a1);
    if (v1 != 0) {
        v2 = (void *)sub_144e3bfa0(((void *)(v1)));
        v3 = sub_144e8f430(v2, *(uint32_u *)&g_14aae383c);
        if (v3 == 0) {
            return sub_14037f370(((void *)(v1)));
        }
        v1 = v3;
    }
    return v1;
}

void sub_1429df190(void)
{
    uint32_t v1;
    uint32_t local_14;
    uint8_t local_10[4];
    uint32_t local_c;

    sub_1429de7a0(&local_14, local_10);
    v1 = local_14;
    if ((~v1 & 0x3fffff) != 0) {
        sub_144d9edb0(*(uint32_u *)&g_149dd7bd0, &local_c, v1);
        sub_14044a6e0(local_c, (__clobbered_rdx & 0xffffffffffff0000) | 40, 1);
    }
    return;
}

uint64_t sub_1429df1f0(uint32_t a1)
{
    struct s_1429df1f0_32 *v1;

    v1 = (struct s_1429df1f0_32 *)sub_141657530(a1);
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0xb1389614)   != 0 && v1->f0x30_8 == 4) {
            return (uint64_t)v1;
        }
    }
    return 0;
}

int8_t sub_1429df230(void)
{
    sub_1429deb90(2);
    return 1;
}
