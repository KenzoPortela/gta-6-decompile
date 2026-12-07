#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1452c8460.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/vfx/vfx_1404184a0.h"
#include "americas/src/sub_story/game/task/ai_1404c0030.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"

int32_t sub_1452c8460(struct s_1452c8460_0 *a1)
{
    struct s_1452c8460_32 *v1;
    struct s_1452c8460_33 *v2;
    struct s_1400746e0_0 *v3;
    uint32_t v4;
    uint32_t local_c;

    v1 = (struct s_1452c8460_32 *)a1->f0x18_64;
    if (v1 == NULL) {
        v2 = (struct s_1452c8460_33 *)a1->f0x10_64;
        v3 = (struct s_1400746e0_0 *)sub_144e25940(v2->f0x170_64, v2->f0x1a0_64);
        local_c = 0xffffffff;
        if (v3 == NULL) {
            v4 = 0xffffffff;
        } else {
            sub_1400746e0(v3, *(uint32_u *)(a1->f0x8_64 + 4), &local_c);
            v4 = local_c;
        }
    } else {
        v4 = v1->f0xf8_32;
    }
    return v4;
}
