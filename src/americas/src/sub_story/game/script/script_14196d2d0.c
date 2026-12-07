#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14196d2d0.h"
#include "americas/src/sub_story/game/audio/audio_140048710.h"
#include "americas/src/sub_story/game/script/script_140e12db0.h"
#include "americas/src/sub_story/game/streaming/streaming_1415183a0.h"
#include "americas/src/sub_story/game/animation/animation_1418efec0.h"
#include "americas/src/sub_story/game/script/script_14196db90.h"
#include "americas/src/sub_story/game/script/script_141c3d3d0.h"
#include "americas/src/sub_story/game/control/control_144860df0.h"
#include "americas/src/sub_story/game/audio/audio_144860e80.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/network/network_145373ee0.h"
#include "americas/src/sub_story/game/script/script_1454aaa40.h"
#include "americas/src/sub_story/game/script/script_1457e60b0.h"
#include "americas/src/sub_story/game/script/script_1457f9bc0.h"

void sub_14196d2d0(void)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8;
    uint32_t local_4c;
    uint64_t local_48;

    *(ptr_u *)&g_149e708b0 = (void *)sub_144860df0;
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "MOBILE_PRERING",   &v1);
    local_48 = (uint64_t)sub_144860e80;
    local_4c = v1;
    sub_141c3d3d0(&g_149e708b8, &local_4c, &local_48);
    sub_145373ee0(&local_48, "AMBIENT_SCRIPT_SLOT_%d", 0);
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, &local_48,   &v2);
    sub_1454aaa40(&g_14ab73a30, (uint32_t)v2, 0xe7a8cdf1, 0);
    v3 = 1;
    for (;;) {
        sub_145373ee0(&local_48, "AMBIENT_SCRIPT_SLOT_%d", (uint32_t)v3);
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, &local_48,   &v4);
        if ((uint8_t)sub_1454aaa40(&g_14ab73a30, (uint32_t)v4, 0xe7a8cdf1, 0) == 0) break;
        if ((uint32_t)v3 != 24) {
            v3 = (uint32_t)(v3 + 1);
        } else {
            break;
        }
    }
    sub_145373ee0(&local_48, "AMBIENT_SCRIPT_SLOT_SMALL_%d", 0);
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, &local_48,   &v5);
    sub_1454aaa40(&g_14ab73a30, (uint32_t)v5, 0x96c6e8ee, 0);
    v6 = 1;
    for (;;) {
        sub_145373ee0(&local_48, "AMBIENT_SCRIPT_SLOT_SMALL_%d", (uint32_t)v6);
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, &local_48,   &v7);
        if ((uint8_t)sub_1454aaa40(&g_14ab73a30, (uint32_t)v7, 0x96c6e8ee, 0) == 0) break;
        if ((uint32_t)v6 != 24) {
            v6 = (uint32_t)(v6 + 1);
        } else {
            break;
        }
    }
    sub_140e12db0(&g_149e708e8, 0x2eb73c26, 1.5625f);
    sub_14196db90(&g_14aa4d770);
    sub_14196db90(&g_14aa4d7d8);
    sub_14196db90(&g_14aa4d840);
    sub_14196db90(&g_14aa4d8a8);
    sub_14196db90(&g_14aa4d910);
    sub_14196db90(&g_14aa4d978);
    sub_14196db90(&g_14aa4d9e0);
    sub_14196db90(&g_14aa4da48);
    sub_14196db90(&g_14aa4dab0);
    sub_14196db90(&g_14aa4db18);
    sub_14196db90(&g_14aa4db80);
    sub_14196db90(&g_14aa4dbe8);
    sub_14196db90(&g_14aa4dc50);
    sub_14196db90(&g_14aa4dcb8);
    sub_14196db90(&g_14aa4dd20);
    sub_14196db90(&g_14aa4dd88);
    sub_14196db90(&g_14aa4ddf0);
    sub_14196db90(&g_14aa4de58);
    sub_14196db90(&g_14aa4dec0);
    sub_14196db90(&g_14aa4df28);
    sub_14196db90(&g_14aa4df90);
    sub_14196db90(&g_14aa4dff8);
    sub_14196db90(&g_14aa4e060);
    sub_14196db90(&g_14aa4e0c8);
    sub_14196db90(&g_14aa4e130);
    sub_14196db90(&g_14aa4e198);
    sub_14196db90(&g_14aa4e200);
    sub_14196db90(&g_14aa4e268);
    sub_14196db90(&g_14aa4e2d0);
    sub_14196db90(&g_14aa4e338);
    sub_14196db90(&g_14aa4e3a0);
    sub_14196db90(&g_14aa4e408);
    sub_14196db90(&g_14aa4e470);
    sub_14196db90(&g_14aa4e4d8);
    sub_14196db90(&g_14aa4e540);
    sub_14196db90(&g_14aa4e5a8);
    sub_14196db90(&g_14aa4e610);
    sub_14196db90(&g_14aa4e678);
    sub_14196db90(&g_14aa4e6e0);
    sub_14196db90(&g_14aa4e748);
    v8 = 0;
    do {
        sub_14196db90((void *)&g_14aa4e820 + v8);
        v8 = v8 + 160;
    } while (v8 != 0x3e80);
    sub_14196db90(&g_14aa526a0);
    sub_14196db90(&g_14aa526e8);
    sub_14196db90(&g_14aa52730);
    sub_14196db90(&g_14aa52778);
    sub_14196db90(&g_14aa52808);
    sub_14196db90(&g_14aa52888);
    sub_14196db90(&g_14aa52908);
    sub_14196db90(&g_14aa52988);
    sub_14196db90(&g_14aa52a08);
    sub_14196db90(&g_14aa52a88);
    sub_14196db90(&g_14aa52b08);
    sub_14196db90(&g_14aa52b88);
    sub_14196db90(&g_14aa52c08);
    sub_14196db90(&g_14aa52c88);
    sub_14196db90(&g_14aa52d08);
    sub_14196db90(&g_14aa52d88);
    sub_14196db90(&g_14aa52e08);
    sub_14196db90(&g_14aa52e88);
    sub_14196db90(&g_14aa52f08);
    sub_14196db90(&g_14aa52f88);
    sub_14196db90(&g_14aa53008);
    sub_14196db90(&g_14aa53088);
    sub_14196db90(&g_14aa53108);
    sub_14196db90(&g_14aa53188);
    sub_14196db90(&g_14aa53208);
    sub_14196db90(&g_14aa53288);
    sub_14196db90(&g_14aa53308);
    sub_14196db90(&g_14aa53388);
    sub_14196db90(&g_14aa53408);
    sub_14196db90(&g_14aa53488);
    sub_14196db90(&g_14aa53508);
    sub_14196db90(&g_14aa53588);
    sub_14196db90(&g_14aa53608);
    sub_14196db90(&g_14aa53688);
    sub_14196db90(&g_14aa53708);
    sub_14196db90(&g_14aa53788);
    sub_14196db90(&g_14aa53888);
    sub_14196db90(&g_14aa538e8);
    sub_14196db90(&g_14aa53948);
    sub_14196db90(&g_14aa539a8);
    sub_14196db90(&g_14aa53a08);
    sub_14196db90(&g_14aa53a68);
    sub_14196db90(&g_14aa53ac8);
    sub_14196db90(&g_14aa53b28);
    sub_14196db90(&g_14aa53b88);
    sub_14196db90(&g_14aa53be8);
    sub_14196db90(&g_14aa53c48);
    sub_14196db90(&g_14aa53ca8);
    sub_14196db90(&g_14aa53d08);
    sub_14196db90(&g_14aa53d68);
    sub_14196db90(&g_14aa53dc8);
    sub_14196db90(&g_14aa53e28);
    sub_14196db90(&g_14aa53e88);
    sub_14196db90(&g_14aa53ee8);
    sub_14196db90(&g_14aa53f48);
    sub_14196db90(&g_14aa53fa8);
    sub_14196db90(&g_14aa54008);
    sub_14196db90(&g_14aa54068);
    sub_14196db90(&g_14aa540c8);
    sub_14196db90(&g_14aa54128);
    sub_14196db90(&g_14aa54188);
    sub_14196db90(&g_14aa541e8);
    sub_14196db90(&g_14aa54248);
    sub_14196db90(&g_14aa542a8);
    sub_14196db90(&g_14aa54308);
    sub_14196db90(&g_14aa54368);
    sub_14196db90(&g_14aa543c8);
    sub_14196db90(&g_14aa54428);
    sub_14196db90(&g_14aa54488);
    sub_14196db90(&g_14aa544e0);
    sub_14196db90(&g_14aa54538);
    sub_14196db90(&g_14aa54590);
    sub_14196db90(&g_14aa545e8);
    sub_14196db90(&g_14aa54640);
    sub_14196db90(&g_14aa54698);
    sub_14196db90(&g_14aa546f0);
    sub_14196db90(&g_14aa54748);
    sub_14196db90(&g_14aa547a0);
    sub_14196db90(&g_14aa547f8);
    sub_14196db90(&g_14aa54850);
    sub_14196db90(&g_14aa548a8);
    sub_14196db90(&g_14aa54900);
    sub_14196db90(&g_14aa54958);
    sub_14196db90(&g_14aa549b0);
    sub_14196db90(&g_14aa54a08);
    sub_14196db90(&g_14aa54a60);
    sub_14196db90(&g_14aa54ab8);
    sub_14196db90(&g_14aa54b10);
    sub_14196db90(&g_14aa54b68);
    sub_14196db90(&g_14aa54bc0);
    sub_14196db90(&g_14aa54c18);
    sub_14196db90(&g_14aa54c70);
    sub_14196db90(&g_14aa54cc8);
    sub_14196db90(&g_14aa54d20);
    sub_14196db90(&g_14aa54d78);
    sub_14196db90(&g_14aa54dd0);
    sub_14196db90(&g_14aa54e28);
    sub_14196db90(&g_14aa54e80);
    sub_14196db90(&g_14aa54ed8);
    sub_14196db90(&g_14aa54f30);
    sub_14196db90(&g_14aa54f88);
    sub_14196db90(&g_14aa54fe0);
    sub_14196db90(&g_14aa55038);
    sub_14196db90(&g_14aa55090);
    sub_14196db90(&g_14aa550e8);
    sub_14196db90(&g_14aa55140);
    sub_14196db90(&g_14aa55198);
    sub_14196db90(&g_14aa551f0);
    sub_1457e60b0();
    sub_1457f9bc0(&g_14ab73a30, 0xe7a8cdf1, 0);
    return;
}
