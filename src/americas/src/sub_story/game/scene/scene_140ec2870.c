#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140ec2870.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1453defa0.h"

int32_t sub_140ec2870(struct s_140ec2870_0 *a1, uint32_t a2)
{
    if ((uint8_t)sub_1453df180(a1->f0x0_16, a1->f0x8_64) == 0) {
        return 0;
    }
    return sub_140ec28b0(a1->f0x8_64, a2);
}

int8_t sub_140ec28b0(struct s_140ec28b0_0 *a1, uint32_t a2)
{
    uint32_t v1;
    struct s_140ec28b0_32 *v2;
    uint64_t v3;

    v1 = a1->f0x84_32;
    if (v1 == 0) {
        return 1;
    }
    v2 = (void *)a1 + 136;
    v3 = (uint64_t)v1 * 56;
    while (v2->f0x14_32 != a2) {
        if (v3 == 56) {
            return 1;
        }
        v2 = (void *)v2 + 56;
        v3 = v3 - 56;
    }
    return v2->f0x24_8 == 0;
}
