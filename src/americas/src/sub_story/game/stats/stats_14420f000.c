#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14420f000.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14030a5f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14031ef90.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140831430.h"
#include "americas/src/sub_story/game/peds/peds_140ba3fa0.h"
#include "americas/src/sub_story/game/task/ai_1452f7180.h"

void sub_14420f000(struct s_14420f000_0 *a1, struct s_14420f000_1 *a2)
{
    struct s_14420f000_33 *v1;
    struct s_14420f000_34 *v2;
    uint32_t v3;
    struct s_14420f000_32 *v4;

    if (*(uint32_u *)(a1->f0x270_64 + 244) == 0) {
        return;
    }
    if ((uint8_t)sub_140ba41f0(a1) != 0) {
        v1 = (struct s_14420f000_33 *)sub_1452f7180(a2->f0x4_32);
        if (v1 != NULL) {
            v2 = (struct s_14420f000_34 *)v1->f0x10_64;
            v3 = v2->f0x34c_32;
            if ((!((v3 >> 13) & 1) & (((v3 & 0x20) | (v2->f0x348_32 & 0x10)) != 0)) == 1) {
                v4 = (struct s_14420f000_32 *)a1->f0x270_64;
                sub_14030a660(a1->f0x910_64, v4->f0xf4_32, 1.0f, v4->f0xf8_32, 0);
            }
        }
    }
    return;
}
