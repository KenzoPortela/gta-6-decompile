#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1458641d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a71f30.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f8190.h"
#include "americas/src/sub_story/game/renderer/renderer_14176bba0.h"
#include "americas/src/sub_story/game/audio/audio_14179f3f0.h"
#include "americas/src/sub_story/game/system/system_141b59d80.h"
#include "americas/src/sub_story/game/streaming/streaming_141b5a870.h"
#include "americas/src/sub_story/game/peds/peds_143a661f0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"

void sub_1458641d0(struct class_14666e750 *a1)
{
    struct s_1458641d0_32 *v1;
    struct s_1458641d0_33 *v2;
    struct s_1458641d0_34 *v3;
    struct s_1458641d0_37 *v4;
    struct s_1458641d0_35 *v5;
    struct s_1458641d0_36 *v6;
    struct s_1450caf90_0 *v7;

    if ((uint8_t)sub_141b5a3e0(a1, 0) != 0) {
        return;
    }
    v1 = (struct s_1458641d0_32 *)a1->f0x10_64;
    v2 = (struct s_1458641d0_33 *)sub_144dd7510(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1458641d0_34 *)sub_145234970(v2, 0, 0);
    if (v3 == NULL) {
        if ((uint32_t)sub_141770960(v1, v2, __noarg, 0, 1) != 0) {
            return;
        }
        v4 = (struct s_1458641d0_37 *)sub_144eb3780(v2->f0x9c_32);
        if (v4 != NULL) {
            if ((uint8_t)sub_1413f8190(v1->f0x9c_32) != 0) {
                if ((uint8_t)sub_1417a0950(v1, (uint32_t)(int8_t)v4->f0x40_8, v2, 0xffffffff, 0) != 0) {
                    sub_141b5a870(a1, 5); return;
                }
            }
        }
    } else {
        v5 = (struct s_1458641d0_35 *)sub_144da10f0(v3->f0x9c_32);
        if (v5 != NULL) {
            v6 = (struct s_1458641d0_36 *)sub_144f3ea40(v5->f0x650_64, 81);
            if (v6 != NULL) {
                v7 = (struct s_1450caf90_0 *)v6->f0x100_64;
                if (v7 != NULL) {
                    sub_143a69650(v1, v7); return;
                }
            }
        }
    }
    return;
}
