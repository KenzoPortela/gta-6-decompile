#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1451c2660.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/physics/physics_14006a390.h"
#include "americas/src/sub_story/game/task/ai_14011ca30.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb6c10.h"
#include "americas/src/sub_story/game/peds/peds_144eb7050.h"
#include "americas/src/sub_story/game/scene/scene_14509a740.h"

int8_t sub_1451c2660(struct s_1451c2660_0 *a1)
{
    uint32_t v1, v2;
    struct s_1451c2660_32 *v3;
    struct s_1451c2660_33 *v4;

    if ((uint8_t)sub_144eb5740(a1->f0x0_16, a1->f0x8_16) == 0) {
        return 0;
    }
    v1 = a1->f0x118_32;
    v2 = (uint32_t)(uint16_t)((int16_t)v1 > 1 ? v1 : 1) - 1;
    for (;;) {
        if ((int32_t)v2 >= (int32_t)sub_144eb6c10(a1)) break;
        v3 = (struct s_1451c2660_32 *)sub_144eb7050(a1, v2);
        if (v3 == NULL || (v3->f0xe_8 & 0x20) == 0) goto continue_1451c26b1;
        v4 = (struct s_1451c2660_33 *)sub_14509acd0(a1, v2);
        if (v4 != NULL && v4->f0x1b_8 == 0) break;
        return 1;
    continue_1451c26b1:
        v2 = v2 + 1;
    }
    return 0;
}
