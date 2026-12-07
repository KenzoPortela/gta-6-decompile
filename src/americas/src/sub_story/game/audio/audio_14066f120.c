#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14066f120.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140698100.h"
#include "americas/src/sub_story/game/scene/scene_14535bad0.h"

int8_t sub_14066f120(struct s_14535bad0_0 *a1, struct s_14066f120_1 *a2)
{
    int32_t v1;
    void *v2;

    v1 = (uint32_t)sub_14535bad0(a1);
    if (v1 >= 0) {
        v2 = (void *)a1 + (uint64_t)(uint32_t)v1 * 24;
        *(uint8_t *)(v2 + 1088) = 0;
        *(uint32_u *)(v2 + 1092) = a2->f0x9c_32;
        *(uint64_u *)(v2 + 1096) = 0;
        *(uint16_u *)(v2 + 1104) = 0;
    }
    return v1 > -1;
}
