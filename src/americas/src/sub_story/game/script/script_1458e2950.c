#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1458e2950.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/frontend/frontend_1402969b0.h"
#include "americas/src/sub_story/game/system/system_1408bd0c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14093eb90.h"
#include "americas/src/sub_story/game/task/ai_1409a4840.h"
#include "americas/src/sub_story/game/task/ai_140ac6470.h"
#include "americas/src/sub_story/game/network/network_140d61750.h"
#include "americas/src/sub_story/game/stats/stats_140d8aae0.h"
#include "americas/src/sub_story/game/script/script_140e12db0.h"
#include "americas/src/sub_story/game/frontend/frontend_140ee3d20.h"
#include "americas/src/sub_story/game/audio/audio_141818560.h"
#include "americas/src/sub_story/game/animation/animation_1419c1280.h"
#include "americas/src/sub_story/game/renderer/renderer_141ab60f0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bfc4d0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bfc510.h"
#include "americas/src/sub_story/game/network/network_141bfc550.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141e72370.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452713f0.h"

void sub_1458e2950(void)
{
    sub_141bfc550();
    sub_1458e2f40();
    *(uint64_u *)&g_149d174e0 = sub_144e7e0f0(sub_144ddb100(0), 0xabe17faf, 56);
    *(uint64_u *)&g_149d174e8 = sub_144e7e0f0(sub_144ddb100(0), 0xd4a511a1, 55);
    sub_140e12db0(&g_149d174a0, 0x185077f8, 100.0f);
    sub_140e12db0(&g_149d174b0, 0x2d4357c3, 100.0f);
    sub_140e12db0(&g_149d174c0, 0x7fdd7f18, 100.0f);
    sub_140e12db0(&g_149d174d0, 0xb0bdcb83, 0.1f);
    sub_145271bd0(&g_149d17430, 0xc2cb90f0);
    sub_145271bd0(&g_149d17468, 0x20dd152);
    *(uint32_u *)&g_149d174f0 = (uint32_t)sub_141bfc510(0);
    *(uint32_u *)&g_149d174f4 = (uint32_t)sub_141bfc510(1);
    *(uint32_u *)&g_149d174f8 = (uint32_t)sub_141bfc510(2);
    *(uint32_u *)&g_149d174fc = (uint32_t)sub_141bfc510(3);
    *(uint32_u *)&g_149d17500 = (uint32_t)sub_141bfc510(4);
    *(uint32_u *)&g_149d17504 = (uint32_t)sub_141bfc510(5);
    *(uint32_u *)&g_149d17508 = (uint32_t)sub_141bfc510(6);
    *(uint32_u *)&g_149d1750c = (uint32_t)sub_141bfc510(7);
    *(uint32_u *)&g_149d17510 = (uint32_t)sub_141bfc510(8);
    *(uint32_u *)&g_149d17514 = (uint32_t)sub_141bfc510(9);
    *(uint32_u *)&g_149d17518 = (uint32_t)sub_141bfc510(10);
    *(uint32_u *)&g_149d1751c = (uint32_t)sub_141bfc510(11);
    *(uint32_u *)&g_149d17520 = (uint32_t)sub_141bfc510(12);
    *(uint32_u *)&g_149d17524 = (uint32_t)sub_141bfc510(13);
    *(uint32_u *)&g_149d17528 = (uint32_t)sub_141bfc510(14);
    *(uint32_u *)&g_149d1752c = (uint32_t)sub_141bfc510(15);
    *(uint32_u *)&g_149d17530 = (uint32_t)sub_141bfc510(16);
    *(uint32_u *)&g_149d17534 = (uint32_t)sub_141bfc510(17);
    *(uint32_u *)&g_149d17538 = (uint32_t)sub_141bfc510(18);
    *(uint32_u *)&g_149d1753c = (uint32_t)sub_141bfc510(19);
    *(uint32_u *)&g_149d17540 = (uint32_t)sub_141bfc510(20);
    *(uint32_u *)&g_149d17544 = (uint32_t)sub_141bfc510(21);
    *(uint32_u *)&g_149d17548 = (uint32_t)sub_141bfc510(22);
    *(uint32_u *)&g_149d1754c = (uint32_t)sub_141bfc510(23);
    *(uint32_u *)&g_149d17550 = (uint32_t)sub_141bfc510(24);
    *(uint32_u *)&g_149d17554 = (uint32_t)sub_141bfc510(25);
    *(uint32_u *)&g_149d17558 = (uint32_t)sub_141bfc510(26);
    *(uint32_u *)&g_149d1755c = (uint32_t)sub_141bfc510(27);
    *(uint32_u *)&g_149d17560 = (uint32_t)sub_141bfc4d0(0);
    *(uint32_u *)&g_149d17564 = (uint32_t)sub_141bfc4d0(1);
    *(uint32_u *)&g_149d17568 = (uint32_t)sub_141bfc4d0(2);
    *(uint32_u *)&g_149d1756c = (uint32_t)sub_141bfc4d0(3);
    *(uint32_u *)&g_149d17570 = (uint32_t)sub_141bfc4d0(4);
    *(uint32_u *)&g_149d17574 = (uint32_t)sub_141bfc4d0(5);
    *(uint32_u *)&g_149d17578 = (uint32_t)sub_141bfc4d0(6);
    *(uint32_u *)&g_149d1757c = (uint32_t)sub_141bfc4d0(7);
    *(uint32_u *)&g_149d17580 = (uint32_t)sub_141bfc4d0(8);
    *(uint32_u *)&g_149d17584 = (uint32_t)sub_141bfc4d0(9);
    *(uint32_u *)&g_149d17588 = (uint32_t)sub_141bfc4d0(10);
    *(uint32_u *)&g_149d1758c = (uint32_t)sub_141bfc4d0(11);
    *(uint32_u *)&g_149d17590 = (uint32_t)sub_141bfc4d0(12);
    *(uint32_u *)&g_149d17594 = (uint32_t)sub_141bfc4d0(13);
    *(uint32_u *)&g_149d17598 = (uint32_t)sub_141bfc4d0(14);
    *(uint32_u *)&g_149d1759c = (uint32_t)sub_141bfc4d0(15);
    *(uint32_u *)&g_149d175a0 = (uint32_t)sub_141bfc4d0(16);
    *(uint32_u *)&g_149d175a4 = (uint32_t)sub_141bfc4d0(17);
    *(uint32_u *)&g_149d175a8 = (uint32_t)sub_141bfc4d0(18);
    *(uint32_u *)&g_149d175ac = (uint32_t)sub_141bfc4d0(19);
    *(uint32_u *)&g_149d175b0 = (uint32_t)sub_141bfc4d0(20);
    *(uint32_u *)&g_149d175b4 = (uint32_t)sub_141bfc4d0(21);
    *(uint32_u *)&g_149d175b8 = (uint32_t)sub_141bfc4d0(22);
    *(uint32_u *)&g_149d175bc = (uint32_t)sub_141bfc4d0(23);
    *(uint32_u *)&g_149d175c0 = (uint32_t)sub_141bfc4d0(24);
    *(uint32_u *)&g_149d175c4 = (uint32_t)sub_141bfc4d0(25);
    *(uint32_u *)&g_149d175c8 = (uint32_t)sub_141bfc4d0(26);
    *(uint32_u *)&g_149d175cc = (uint32_t)sub_141bfc4d0(27);
    *(uint32_u *)&g_149d175d0 = (uint32_t)sub_141bfc4d0(28);
    *(uint32_u *)&g_149d175d4 = (uint32_t)sub_141bfc4d0(29);
    *(uint32_u *)&g_149d175d8 = (uint32_t)sub_141bfc4d0(30);
    *(uint32_u *)&g_149d175dc = (uint32_t)sub_141bfc4d0(31);
    *(uint32_u *)&g_149d175e0 = (uint32_t)sub_141bfc4d0(32);
    *(uint32_u *)&g_149d175e4 = (uint32_t)sub_141bfc4d0(33);
    *(uint32_u *)&g_149d175e8 = (uint32_t)sub_141bfc4d0(34);
    *(uint32_u *)&g_149d175ec = (uint32_t)sub_141bfc4d0(35);
    *(uint32_u *)&g_149d175f0 = (uint32_t)sub_141bfc4d0(36);
    *(uint32_u *)&g_149d175f4 = (uint32_t)sub_141bfc4d0(37);
    *(uint32_u *)&g_149d175f8 = (uint32_t)sub_141bfc4d0(38);
    *(uint32_u *)&g_149d175fc = (uint32_t)sub_141bfc4d0(39);
    *(uint32_u *)&g_149d17600 = (uint32_t)sub_141bfc4d0(40);
    sub_140e12db0(&g_149d17350, 0xb9feb14c, 15.0f);
    sub_140e12db0(&g_149d17360, 0x1b41e8d2, 10.0f);
    sub_140e12db0(&g_149d17370, 0xd33c818f, 10.0f);
    sub_140e12db0(&g_149d17380, 0xf33c158f, 10.0f);
    sub_140e12db0(&g_149d17390, 0x6f86dc2f, 0.2f);
    sub_140e12db0(&g_149d173a0, 0x1e19994e, 0.1f);
    sub_140e12db0(&g_149d173b0, 0x4410da6e, 5.0f); return;
}

void sub_1458e2f40(void)
{
    struct s_1458e2f40_32 *v1;
    uint32_t v2, v5, v6;
    uint64_t v3;
    struct s_1458e2f40_33 *v4;

    if ((uint8_t)sub_140ac6470(&g_149d17308, 0xf8dfe4) == 0) {
        return;
    }
    v1 = *(ptr_u *)&g_149d17308;
    v2 = (uint32_t)sub_1419c1280(v1, 0xa51549ca);
    if ((int32_t)v2 < 0 || v1 == NULL || v1->f0x8_32 <= v2) {
        v3 = 0xffffffff;
    } else {
        v3 = *(uint32_u *)((void *)v1 + ((uint64_t)v2 << 3) + 16);
    }
    sub_141ab60f0(&g_149d17320, v3);
    v4 = *(ptr_u *)&g_149d17308;
    v5 = (uint32_t)sub_1419c1280(v4, 0x6450f99);
    if ((int32_t)v5 < 0 || v4 == NULL || v4->f0x8_32 <= v5) {
        v6 = 0xffffffff;
    } else {
        v6 = *(uint32_u *)((void *)v4 + ((uint64_t)v5 << 3) + 16);
    }
    sub_141ab60f0(&g_149d17330, v6); return;
}
