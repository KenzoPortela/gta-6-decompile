#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1457e2150.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/frontend/frontend_1410ea7d0.h"
#include "americas/src/sub_story/game/audio/audio_1411d0d30.h"
#include "americas/src/sub_story/game/network/network_141951ae0.h"
#include "americas/src/sub_story/game/camera/camera_143854460.h"
#include "americas/src/sub_story/game/peds/peds_1446d2be0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/network/network_1458a8290.h"
#include "americas/src/sub_story/game/renderer/renderer_145f28b80.h"

void sub_1457e2150(struct class_146663950 *a1)
{
    struct s_1457e2150_32 *v1;
    struct s_1457e2150_33 *v2;
    uint64_t v3;
    struct s_1457e2150_34 *v4;
    int32_t v5;

    v1 = (struct s_1457e2150_32 *)a1->f0x10_64;
    v2 = (struct s_1457e2150_33 *)sub_1411d14d0(a1->f0x140_32);
    if (v2 == NULL) {
        v3 = 57;
    } else {
        v4 = (struct s_1457e2150_34 *)sub_144dd7540(v1->f0x9c_32);
        if (v4 != NULL) {
            if ((uint8_t)sub_1411d25d0(a1) == 0) {
                v5 = v4->f0x4e4_32;
                if (v5 > 1643448260) {
                    if (v5 == 1643448261) {
                        v3 = 38;
                        sub_140ecd880(a1, v3); return;
                    }
                    if (v5 == 1790933046) {
                        a1->f0xca_8 = a1->f0xca_8 | 2;
                        v3 = 35;
                        sub_140ecd880(a1, v3); return;
                    }
                } else {
                    if (v5 == -1023576859) {
                        a1->f0xca_8 = a1->f0xca_8 | 2;
                        v3 = 36;
                        sub_140ecd880(a1, v3); return;
                    }
                    if (v5 == 811469809) {
                        a1->f0xca_8 = a1->f0xca_8 | 2;
                        v3 = 34;
                        sub_140ecd880(a1, v3); return;
                    }
                }
            }
        }
        if ((uint8_t)sub_141951ae0(a1) != 0) {
            v3 = 38;
            sub_140ecd880(a1, v3); return;
        }
        if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_1446d9d40)(a1, 38)   != 0) {
            a1->f0xca_8 = a1->f0xca_8 | 2;
            v3 = 34;
        } else if ((uint8_t)sub_1446dcb60(v1, v2->f0x9c_32) == 0) {
            if ((a1->f0x1c8_8 & 0x20) != 0) {
                a1->f0xca_8 = a1->f0xca_8 | 2;
                v3 = 36;
            } else if ((uint8_t)sub_14385f150(v1, v2, a1->f0x310_32) == 0) {
                sub_1458a8290(v2->f0x9c_32, a1->f0x10_64);
                v3 = (uint8_t)sub_145f28b80(a1, 1) != 0 ? (uint32_t)45 : 38;
            } else {
                a1->f0xca_8 = a1->f0xca_8 | 2;
                v3 = 35;
            }
        } else {
            a1->f0xca_8 = a1->f0xca_8 | 2;
            v3 = 34;
        }
    }
    sub_140ecd880(a1, v3); return;
}
