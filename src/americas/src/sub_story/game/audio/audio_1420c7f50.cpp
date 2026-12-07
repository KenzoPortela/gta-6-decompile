#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420c7f50.h"
#include "americas/src/sub_story/game/animation/animation_140371840.h"
#include "americas/src/sub_story/game/animation/animation_14521d580.h"
#include "americas/src/sub_story/game/scene/scene_14542c510.h"

int32_t class_1465e2180::vf5()
{
    uint64_t v1, v4;
    uint32_t v2;
    uint8_t v3;

    v1 = sub_14521d580(this);
    v2 = ((uint32_t)v1 >> 28) & 4;
    v3 = (uint8_t)sub_14542c510((uint32_t)v1, 9);
    if (v3 == 0) {
        if ((uint8_t)sub_14542c510((uint32_t)v1, 38) == 0) {
            v4 = v2;
            return (v3 == 0 ? (uint32_t)v4 : (uint32_t)(v4 + 40)) + 1;
        }
    }
    v4 = v2 | 1;
    return (v3 == 0 ? (uint32_t)v4 : (uint32_t)(v4 + 40)) + 1;
}
