#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14570f810.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/audio/audio_1411771a0.h"
#include "americas/src/sub_story/game/audio/audio_1431c7db0.h"
#include "americas/src/sub_story/game/peds/peds_143c95f00.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/camera/camera_1452be290.h"

void sub_14570f810(void *a1, struct s_14570f810_1 *a2)
{
    uint32_t v1;
    struct s_14570f810_32 *v2;
    struct s_141178370_0 *v3;
    struct s_1431c7db0_2 *v4;
    uint128_t local_58;
    uint8_t local_48[16];
    uint8_t local_38[24];

    v1 = a2->f0x9c_32;
    v2 = (struct s_14570f810_32 *)sub_144da10f0(v1);
    if (v2 != NULL) {
        if (sub_144f3ea40(v2->f0x660_64, 22) != 0) {
            return;
        }
    }
    v3 = (struct s_141178370_0 *)sub_144d9f7c0(v1);
    if (v3 == NULL) {
        return;
    }
    if ((uint8_t)sub_1452c2450((void *)v3 + 0x67b0, 0x7e2ebc56, local_38) == 0) {
        v4 = (struct s_1431c7db0_2 *)sub_144ecfea0(v3);
        local_58 = *(uint128_t *)((void *)a2 + 112);
        sub_144dc3790(&local_58, local_48);
        sub_143c95f00(v3, local_48, v4, 1, a1, 0, 1);
        sub_144e2c700(v3, v4);
    }
    return;
}
