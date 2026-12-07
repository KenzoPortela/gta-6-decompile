#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14573fdb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/control/control_14006fb00.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/physics/physics_140134d70.h"
#include "americas/src/sub_story/game/animation/animation_1407cdd50.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8c070.h"
#include "americas/src/sub_story/game/renderer/renderer_140b59e40.h"
#include "americas/src/sub_story/game/control/control_140bb6ac0.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/renderer/renderer_1411bc610.h"
#include "americas/src/sub_story/game/audio/audio_1411bd300.h"
#include "americas/src/sub_story/game/audio/audio_1411bf250.h"
#include "americas/src/sub_story/game/audio/audio_1411bf2e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141285aa0.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/renderer/renderer_141621a70.h"
#include "americas/src/sub_story/game/physics/physics_1416c8250.h"
#include "americas/src/sub_story/game/renderer/renderer_141819250.h"
#include "americas/src/sub_story/game/renderer/renderer_141d206f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14326ef00.h"
#include "americas/src/sub_story/game/frontend/frontend_14354c7b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14354f7d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/control/control_14548a390.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/renderer/InstanceCulling.h"
#include "americas/src/sub_story/game/streaming/streaming_145bba190.h"

void sub_14573fdb0(uint32_t a1)
{
    uint16_t v1, v4;
    v256_t v2, v3, v6, v7;
    uint64_t v5;
    struct s_1415e6800_0 *v8;
    uint8_t local_198[24];
    uint8_t local_180[68];
    uint8_t local_138[24];
    uint8_t local_120[56];
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[16];
    uint8_t local_b8[24];
    uint8_t local_9c[24];
    uint8_t local_84[68];

    if (a1 == 2) {
        local_d8 = 0;
        local_e8 = 0;
        sub_14548a390(&g_1498e6450, 8, 0, &local_e8, &local_d8, 0);
        *(uint64_u *)&g_1498e6470 = 0;
        *(uint64_u *)((void *)&g_1498e6470 + 8) = 0xbf800000;
        memset(&g_1487bab70, 0, 976);
        v1 = *(uint16_u *)&g_1488ce0ea;
        *(uint32_u *)&g_1487babf4 = 1;
        if (v1 <= 383) {
            sub_145bba190(&g_1488ce0e0, 384, *(uint16_u *)&g_1488ce0e8);
        }
        sub_145740940();
        sub_145740560();
        v2 = *(v256_t *)&g_14615fd80;
        *(uint32_u *)local_84 = 0;
        *(v256_u *)&local_84[36] = v256(0xf01010201010200, 0xf01010201010200, 0xf01010201010200, 0xf01010201010200);
        *(v256_u *)&local_120[24] = v256(0xf01010201010200, 0xf01010201010200, 0xf01010201010200, 0xf01010201010200);
        *(v256_u *)&local_84[4] = v2;
        sub_141819250(local_84);
        *(uint64_u *)&local_b8[14] = 0;
        *(uint16_u *)&local_b8[22] = 257;
        *(uint64_u *)local_b8 = 0x101606001070001;
        *(uint16_u *)&local_b8[8] = 515;
        *(uint32_u *)&local_b8[10] = *(uint32_u *)&local_b8[6];
        sub_1411bc610(local_b8);
        *(uint8_t *)&local_b8[9] = 3;
        *(uint16_u *)&local_b8[6] = 257;
        *(uint32_u *)&local_b8[10] = *(uint32_u *)&local_b8[6];
        sub_1411bc610(local_b8);
        *(uint8_t *)&local_b8[2] = 2;
        *(uint8_t *)&local_b8[9] = 6;
        *(uint32_u *)&local_b8[4] = 0x1012020;
        *(uint32_u *)&local_b8[10] = *(uint32_u *)&local_b8[6];
        sub_1411bc610(local_b8);
        *(uint16_u *)&local_b8[4] = 0x4020;
        sub_1411bc610(local_b8);
        *(uint64_u *)local_9c = 0x10160ff01070001;
        *(uint64_u *)&local_9c[14] = 0;
        *(uint16_u *)&local_9c[22] = 257;
        *(uint16_u *)&local_9c[8] = 2051;
        *(uint32_u *)&local_9c[10] = *(uint32_u *)&local_9c[6];
        sub_1411bc610(local_9c);
        *(uint64_u *)&local_180[14] = 0;
        *(uint16_u *)&local_180[22] = 257;
        *(uint64_u *)local_180 = 0x201202000070001;
        *(uint16_u *)&local_180[8] = 769;
        *(uint32_u *)&local_180[10] = *(uint32_u *)&local_180[6];
        sub_1411bc610(local_180);
        *(uint8_t *)&local_180[2] = 2;
        *(uint8_t *)&local_180[8] = 1;
        *(uint32_u *)&local_180[4] = 0x2012020;
        *(uint32_u *)&local_180[10] = *(uint32_u *)&local_180[6];
        sub_1411bc610(local_180);
        v3 = *(v256_t *)&g_14616d940;
        *(uint8_t *)&local_180[4] = 0;
        *(uint32_u *)local_180 = 0;
        *(uint64_u *)&local_180[37] = 0xf010102010102;
        *(uint64_u *)&local_180[45] = 0xf010102010102;
        *(uint64_u *)&local_180[53] = 0xf010102010102;
        *(uint32_u *)&local_180[61] = 0x2010102;
        *(uint16_u *)&local_180[65] = 257;
        *(uint8_t *)&local_180[67] = 15;
        *(v256_u *)&local_180[5] = v3;
        sub_141819250(local_180);
        *(uint64_u *)&local_180[14] = 256;
        *(uint16_u *)&local_180[22] = 257;
        *(uint64_u *)local_180 = 0x202606001070001;
        *(uint16_u *)&local_180[8] = 515;
        *(uint32_u *)&local_180[10] = *(uint32_u *)&local_180[6];
        sub_1411bc610(local_180);
        *(uint16_u *)&local_180[6] = 514;
        *(uint8_t *)&local_180[9] = 3;
        *(uint32_u *)&local_180[10] = *(uint32_u *)&local_180[6];
        sub_1411bc610(local_180);
        *(uint16_u *)&local_180[6] = 514;
        *(uint8_t *)&local_180[2] = 2;
        *(uint8_t *)&local_180[4] = 0;
        *(uint8_t *)&local_180[9] = 8;
        *(uint32_u *)&local_180[10] = *(uint32_u *)&local_180[6];
        sub_1411bc610(local_180);
        *(uint64_u *)&local_198[14] = 256;
        *(uint16_u *)&local_198[22] = 257;
        *(uint64_u *)local_198 = 0x301200001070001;
        *(uint16_u *)&local_198[8] = 2049;
        *(uint32_u *)&local_198[10] = *(uint32_u *)&local_198[6];
        sub_1411bc610(local_198);
        *(uint64_u *)local_198 = 0x301200001070001;
        *(uint16_u *)&local_198[8] = 2050;
        *(uint32_u *)&local_198[10] = *(uint32_u *)&local_198[6];
        sub_1411bc610(local_198);
        *(uint16_u *)&local_180[8] = 769;
        *(uint8_t *)&local_180[2] = 2;
        *(uint32_u *)&local_180[4] = 0x1010007;
        *(uint32_u *)&local_180[10] = *(uint32_u *)&local_180[6];
        sub_1411bc610(local_180);
        *(uint8_t *)&local_180[2] = 7;
        sub_1411bc610(local_180);
        *(uint16_u *)local_180 = 515;
        *(uint8_t *)&local_180[2] = 1;
        *(uint64_u *)&local_180[3] = 0;
        *(uint8_t *)&local_180[11] = 0;
        *(uint32_u *)&local_180[12] = 257;
        sub_1411bc650(local_180);
        sub_1411bc650(local_180);
        sub_1411bc650(local_180);
        sub_1411bc650(local_180);
        sub_1411bc650(local_180);
        sub_1411bc650(local_180);
        *(uint16_u *)local_198 = 771;
        *(uint8_t *)&local_198[2] = 1;
        *(uint64_u *)&local_198[3] = 0;
        *(uint8_t *)&local_198[11] = 0;
        *(uint32_u *)&local_198[12] = 257;
        sub_1411bc650(local_198);
        sub_1411bc650(local_198);
        sub_1411bc650(local_198);
        sub_1411bc650(local_198);
        sub_1411bc650(local_198);
        sub_1411bc650(local_198);
        *(uint64_u *)&local_180[6] = 0x301010103010101;
        *(uint64_u *)&local_180[14] = 0;
        *(uint16_u *)&local_180[22] = 257;
        *(uint32_u *)local_180 = 0x1020001;
        *(uint16_u *)&local_180[4] = 16;
        *(uint16_u *)&g_1488cd870 = (uint16_t)sub_1411bc610(local_180);
        sub_145740570(local_180, &g_1488cd872);
        *(uint8_t *)&local_180[15] = 1;
        *(uint16_u *)&g_1488cd874 = (uint16_t)sub_1411bc610(local_180);
        sub_145740570(local_180, &g_1488cd876);
        *(uint8_t *)&local_180[15] = 0;
        *(uint16_u *)&local_180[3] = 0x5001;
        *(uint8_t *)&local_180[5] = 0;
        *(uint8_t *)&local_180[9] = 3;
        *(uint32_u *)&local_180[10] = *(uint32_u *)&local_180[6];
        *(uint16_u *)&g_1488cd860 = (uint16_t)sub_1411bc610(local_180);
        sub_145740570(local_180, &g_1488cd862);
        *(uint8_t *)&local_180[15] = 1;
        *(uint16_u *)&g_1488cd864 = (uint16_t)sub_1411bc610(local_180);
        sub_145740570(local_180, &g_1488cd866);
        *(uint64_u *)&local_198[6] = 0x301010103010101;
        *(uint64_u *)&local_198[14] = 0;
        *(uint16_u *)&local_198[22] = 257;
        *(uint32_u *)local_198 = 0x1020001;
        *(uint16_u *)&local_198[4] = 48;
        *(uint8_t *)&local_180[15] = 0;
        *(uint16_u *)&g_1488cd850 = (uint16_t)sub_1411bc610(local_198);
        sub_145740570(local_198, &g_1488cd852);
        *(uint8_t *)&local_198[15] = 1;
        *(uint16_u *)&g_1488cd854 = (uint16_t)sub_1411bc610(local_198);
        sub_145740570(local_198, &g_1488cd856);
        *(uint64_u *)&local_120[6] = 0x301010103010101;
        *(uint64_u *)&local_120[14] = 0;
        *(uint16_u *)&local_120[22] = 257;
        *(uint32_u *)local_120 = 0x1070001;
        *(uint16_u *)&local_120[4] = 16;
        *(uint16_u *)&g_1488cd878 = (uint16_t)sub_1411bc610(local_120);
        sub_145740570(local_120, &g_1488cd87a);
        *(uint8_t *)&local_120[15] = 1;
        *(uint16_u *)&g_1488cd87c = (uint16_t)sub_1411bc610(local_120);
        sub_145740570(local_120, &g_1488cd87e);
        v4 = *(uint16_u *)&local_180[4];
        *(uint8_t *)&local_120[3] = *(uint8_t *)&local_180[3];
        v5 = *(uint64_u *)&local_180[6];
        *(uint16_u *)&local_120[4] = v4;
        *(uint64_u *)&local_120[6] = v5;
        *(uint16_u *)&g_1488cd868 = (uint16_t)sub_1411bc610(local_120);
        sub_145740570(local_120, &g_1488cd86a);
        *(uint8_t *)&local_120[15] = 1;
        *(uint16_u *)&g_1488cd86c = (uint16_t)sub_1411bc610(local_120);
        sub_145740570(local_120, &g_1488cd86e);
        *(uint64_u *)&local_138[6] = 0x301010103010101;
        *(uint64_u *)&local_138[14] = 0;
        *(uint16_u *)&local_138[22] = 257;
        *(uint32_u *)local_138 = 0x1070001;
        *(uint16_u *)&local_138[4] = *(uint16_u *)&local_198[4];
        *(uint16_u *)&g_1488cd858 = (uint16_t)sub_1411bc610(local_138);
        sub_145740570(local_138, &g_1488cd85a);
        *(uint8_t *)&local_138[15] = 1;
        *(uint16_u *)&g_1488cd85c = (uint16_t)sub_1411bc610(local_138);
        sub_145740570(local_138, &g_1488cd85e);
        *(uint64_u *)&local_198[6] = 0x301010103010101;
        *(uint64_u *)&local_198[14] = 0;
        *(uint16_u *)&local_198[22] = 257;
        *(uint32_u *)local_198 = 0x1020000;
        *(uint16_u *)&local_198[4] = 7;
        sub_1411bc610(local_198);
        *(uint64_u *)&local_120[6] = 0x301010103010101;
        *(uint64_u *)&local_120[14] = 0;
        *(uint16_u *)&local_120[22] = 257;
        *(uint32_u *)local_120 = 0x1020000;
        *(uint16_u *)&local_120[4] = 0;
        sub_1411bc610(local_120);
        v6 = *(v256_u *)&local_120[24];
        v7 = *(v256_t *)&g_1461725a0;
        *(uint32_u *)local_180 = 0;
        *(v256_u *)&local_180[36] = v6;
        *(v256_u *)&local_180[4] = v7;
        sub_141819250(local_180);
        *(uint64_u *)&local_138[3] = 0x108010101ffff00;
        *(uint16_u *)&local_138[11] = 257;
        *(uint8_t *)&local_138[13] = 8;
        *(uint64_u *)&local_138[14] = 0;
        *(uint16_u *)&local_138[22] = 257;
        *(uint16_u *)local_138 = 0;
        *(uint8_t *)&local_138[2] = 2;
        sub_1411bc610(local_138);
        *(uint16_u *)local_c8 = 771;
        *(uint8_t *)&local_c8[2] = 1;
        *(uint64_u *)&local_c8[3] = 0;
        *(uint8_t *)&local_c8[11] = 0;
        *(uint32_u *)&local_c8[12] = 257;
        sub_1411bc650(local_c8);
        *(uint8_t *)&local_c8[1] = 2;
        sub_1411bc650(local_c8);
        sub_1457405d0();
        *(uint32_u *)&g_1498e69f4 = 0;
        *(uint8_t *)&g_1498e6a20 = 1;
        *(uint8_t *)&g_1498e6a00 = 0;
        *(uint32_u *)&g_1498e6a54 = 0;
        *(uint8_t *)&g_1498e6a80 = 1;
        *(uint8_t *)&g_1498e6a60 = 0;
        *(uint32_u *)&g_1498e6ab4 = 0;
        *(uint8_t *)&g_1498e6ae0 = 1;
        *(uint8_t *)&g_1498e6ac0 = 0;
        *(uint32_u *)&g_1498e6b14 = 0;
        *(uint8_t *)&g_1498e6b40 = 1;
        *(uint8_t *)&g_1498e6b20 = 0;
        v8 = (struct s_1415e6800_0 *)sub_144f97130(64);
        *(v256_u *)v8 = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v8 + 32) = v256(0, 0, 0, 0);
        sub_14002fc20(v8);
        *(ptr_u *)&g_1488cd840 = v8;
        sub_141d20d40(v8, 2, 104, 136, 0, 0);
        sub_1411bcfd0();
    }
    return;
}

void sub_145740560(void)
{
    sub_1457407b0(); return;
}

void sub_145740570(struct s_145740570_0 *a1, void *a2)
{
    uint8_t v1, v2, v3, v4;

    v1 = a1->f0x4_8;
    v2 = a1->f0x3_8;
    v3 = a1->f0x9_8;
    v4 = a1->f0xd_8;
    a1->f0x3_8 = 1;
    a1->f0x4_8 = v1 | 8;
    a1->f0x9_8 = 3;
    a1->f0xd_8 = 3;
    *(uint16_u *)a2 = (uint16_t)sub_1411bc610(a1);
    a1->f0x3_8 = v2;
    a1->f0x4_8 = v1;
    a1->f0x9_8 = v3;
    a1->f0xd_8 = v4;
    return;
}

void sub_1457405d0(void)
{
    v256_t v1;
    uint8_t local_74[24];
    uint8_t local_5c[68];

    if (*(uint16_u *)&g_146b520b4 == 511) {
        *(uint64_u *)&local_74[14] = 0;
        *(uint16_u *)&local_74[22] = 257;
        *(uint64_u *)local_74 = 0x101100001070001;
        *(uint16_u *)&local_74[8] = 2051;
        *(uint32_u *)&local_74[10] = *(uint32_u *)&local_74[6];
        *(uint16_u *)&g_146b520b4 = (uint16_t)sub_1411bc610(local_74);
        *(uint8_t *)local_74 = 0;
        sub_1411bc610(local_74);
        *(uint8_t *)&local_74[3] = 0;
        sub_1411bc610(local_74);
        *(uint8_t *)local_74 = 1;
        sub_1411bc610(local_74);
        *(uint8_t *)local_74 = 0;
        *(uint32_u *)&local_74[3] = 0x1001001;
        *(uint16_u *)&local_74[7] = 257;
        *(uint8_t *)&local_74[9] = 6;
        *(uint32_u *)&local_74[10] = *(uint32_u *)&local_74[6];
        sub_1411bc610(local_74);
        v1 = *(v256_t *)&g_146172460;
        *(uint32_u *)local_5c = 0;
        *(v256_u *)&local_5c[36] = v256(0xf01010201010200, 0xf01010201010200, 0xf01010201010200, 0xf01010201010200);
        *(v256_u *)&local_5c[4] = v1;
        sub_141819250(local_5c);
        *(uint8_t *)&local_5c[11] = 8;
        sub_141819250(local_5c);
    }
    return;
}

int8_t sub_1457406b0(void *a1, uint64_t a2)
{
    uint8_t local_b0[9];
    uint8_t local_98[127];

    sub_145740710(local_b0);
    *(uint8_t *)&local_b0[8] = *(uint8_t *)&local_b0[8] | 1;
    *(uint64_u *)local_98 = a2;
    *(uint64_u *)&local_98[8] = 0;
    *(uint32_u *)&local_98[120] = 0;
    *(uint32_u *)&local_98[123] = 0;
    return sub_141621a70(local_b0, a1, "zmt", local_98);
}

void sub_145740710(struct s_145740710_0 *a1)
{
    sub_141285aa0(a1);
    a1->f0x0_64 = *(uint64_u *)&g_146b51828;
    return;
}

void sub_145740730(void *a1)
{
    uint8_t local_a8[9];
    uint8_t local_90[127];

    sub_145740790(local_a8);
    *(uint8_t *)&local_a8[8] = *(uint8_t *)&local_a8[8] | 1;
    *(ptr_u *)local_90 = (void *)&g_1487ba4d8;
    *(uint64_u *)&local_90[8] = 0;
    *(uint32_u *)&local_90[120] = 0;
    *(uint32_u *)&local_90[123] = 0;
    sub_141621a70(local_a8, a1, "zmt", local_90);
    return;
}

void sub_145740790(struct s_145740790_0 *a1)
{
    sub_141285aa0(a1);
    a1->f0x0_64 = *(uint64_u *)&g_146b518e8;
    return;
}

void sub_1457407b0(void)
{
    uint64_t rbp;
    uint64_t rsi;
    uint64_t rdi;
    uint16_t v1;
    uint32_t v2;
    uint64_t v3, v4, v5;
    v256_t v6, v7, v8;
    uint8_t local_108[198];
    uint8_t local_40[37];
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = rsi;
    local_18 = rdi;
    *(uint32_u *)&g_1487ba9e8 = 20;
    *(uint64_u *)&local_108[190] = 0;
    *(v256_u *)&local_108[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_108 = v256(0, 0, 0, 0);
    sub_1411bf250(local_108, 0, 6);
    *(uint64_u *)&g_1487ba9f8 = sub_140b5afd0(local_108, *(uint16_u *)&local_108[128], 0, 0);
    v1 = *(uint16_u *)&local_108[134];
    v2 = *(uint32_u *)&g_1487ba9e8;
    v3 = v2 * v1;
    v4 = (v3 + 15) & 0xfffffffffffffff0;
    __chkstk();
    v5 = (uint64_t)local_108 - v4;
    v6 = *(v256_t *)&g_146172480;
    v7 = *(v256_t *)&g_1461724a0;
    *(uint128_u *)(v5 + 12) = 0;
    *(uint128_t *)v5 = 0;
    *(v256_u *)(v5 + 28) = v6;
    *(v256_u *)(v5 + 60) = v7;
    *(uint64_u *)(v5 + 92) = 0x3f80000000000000;
    *(uint64_u *)((void *)(v5 + 92) + 8) = 0x3f800000;
    *(uint64_u *)(v5 + 108) = 0x3f8000003f800000;
    *(uint32_u *)(v5 + 116) = 0;
    *(v256_u *)(v5 + 152) = v256(0x0, 0x3f800000, 0x0, 0x3f800000);
    v8 = *(v256_t *)&g_1461724e0;
    *(v256_u *)(v5 + 120) = *(v256_t *)&g_1461724c0;
    *(v256_u *)(v5 + 184) = v8;
    *(uint64_u *)(v5 + 216) = 0x3f8000003f800000;
    *(uint64_u *)((void *)(v5 + 216) + 8) = 0x3f8000003f800000;
    *(uint64_u *)(v5 + 232) = 0x3f8000003f800000;
    *(uint64_u *)local_40 = v5;
    *(uint64_u *)&local_40[8] = v3;
    *(uint128_u *)&local_40[16] = 0;
    *(uint64_u *)&local_40[29] = 0;
    *(uint8_t *)(v5 - 8) = 0;
    *(uint32_u *)(v5 - 16) = 1;
    *(uint64_u *)&g_1487ba9f0 = sub_1411bf2e0(v2, v1, 0, local_40, __unset(stack_28), __unset(stack_30));
    return;
}

void sub_145740940(void)
{
    v256_t v1, v2, v4, v5;
    uint64_t v3;
    uint8_t local_100[37];
    uint8_t local_d8[72];
    uint8_t local_88[84];

    v1 = *(v256_t *)&g_146172500;
    v2 = *(v256_t *)&g_146172520;
    *(ptr_u *)local_100 = local_d8;
    *(uint64_u *)&local_100[8] = 72;
    *(uint128_u *)&local_100[16] = 0;
    *(uint64_u *)&local_100[29] = 0;
    *(v256_u *)local_d8 = v1;
    *(v256_u *)&local_d8[32] = v2;
    *(uint64_u *)&local_d8[64] = 0x6000700050005;
    v3 = sub_1411bf2e0(36, 2, 0, local_100, 2, 0);
    v4 = *(v256_t *)&g_146172540;
    v5 = *(v256_t *)&g_146172560;
    *(uint64_u *)&g_148769f38 = v3;
    *(uint32_u *)&g_148769f40 = 36;
    *(ptr_u *)local_100 = local_88;
    *(uint64_u *)&local_100[8] = 84;
    *(uint128_u *)&local_100[16] = 0;
    *(uint64_u *)&local_100[29] = 0;
    *(v256_u *)local_88 = v4;
    *(v256_u *)&local_88[32] = v5;
    *(uint64_u *)&local_88[64] = 0x3000700080002;
    *(uint64_u *)&local_88[72] = 0x8000700060008;
    *(uint32_u *)&local_88[80] = 0x60002;
    *(uint64_u *)&g_148769f48 = sub_1411bf2e0(42, 2, 0, local_100, 2, 0);
    *(uint32_u *)&g_148769f50 = 42;
    sub_1411bd300(&g_1487ba910, 4, 0, 0, 1);
    sub_1411bd300(&g_1487ba928, 10, 0, 0, 1);
    sub_1411bd300(&g_1487ba940, 20, 0, 0, 1);
    sub_1411bd300(&g_1487ba958, 4, 1, 0, 0);
    sub_1411bd300(&g_1487ba970, 6, 1, 0, 0);
    sub_1411bd300(&g_1487ba988, 15, 6, 0, 0);
    sub_1411bd300(&g_1487ba9a0, 4, 1, 1, 0);
    sub_1411bd300(&g_1487ba9b8, 6, 4, 1, 0);
    sub_1411bd300(&g_1487ba9d0, 6, 8, 1, 0);
    return;
}
