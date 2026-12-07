#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143988ee0.h"
#include "americas/src/sub_story/game/audio/audio_14004b660.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/task/ai_144ed28b0.h"
#include "americas/src/sub_story/game/scene/scene_144ed9fc0.h"

void *class_14651e490::vf28(void *a2)
{
    uint32_t v1, v3;
    uint64_t v2;

    v1 = *(uint32_u *)((this->f0x8_64 & 0xfffffffffffffff0) + 156);
    v2 = sub_144e59150(v1);
    if (v2 != 0) {
        if ((*(uint8_t *)(v2 + 43) & 2) != 0 || *(uint8_t *)(v2 + 42) == 33) {
            v3 = 0x34d90761;
            *(uint32_u *)a2 = v3;
            return a2;
        }
    }
    if ((uint8_t)sub_144ed9fc0(v1) == 0) {
        v3 = 0x3e7d5826;
        *(uint32_u *)a2 = v3;
        return a2;
    }
    v3 = (uint8_t)sub_144ed28b0(v1) != 0 ? (uint32_t)0x34d90761 : 0x3e7d5826;
    *(uint32_u *)a2 = v3;
    return a2;
}
