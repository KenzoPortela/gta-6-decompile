#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143b4a9e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14049de50.h"
#include "americas/src/sub_story/game/renderer/renderer_140c4ff40.h"
#include "americas/src/sub_story/game/scene/scene_140ec2870.h"
#include "americas/src/sub_story/game/stats/stats_143b4a500.h"
#include "americas/src/sub_story/game/audio/audio_1453defa0.h"

int8_t sub_143b4a9e0(struct s_143b4a500_0 *a1, struct s_143b4a9e0_1 *a2)
{
    uint64_t v1;
    uint8_t local_20[16];

    if ((uint8_t)sub_143b4a500(a1, a2) != 0) {
        return 0;
    }
    if ((a2->f0x4f0_8 & 2) == 0) {
        if ((uint8_t)sub_14049de50((void *)a2 + 1072) == 0) {
            return 0;
        }
    }
    if (((uint8_t)~(uint32_t)a2->f0x4f2_16 & 0x14) == 0) {
        sub_140c50210(local_20, a2->f0x508_16, a2->f0x510_64);
        v1 = sub_1453df180(*(uint16_u *)local_20, *(uint64_u *)&local_20[8]);
        if ((uint8_t)v1 != 0) {
            v1 = sub_140ec2870(local_20, a2->f0x0_32);
            if ((uint8_t)v1 == 0) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}
