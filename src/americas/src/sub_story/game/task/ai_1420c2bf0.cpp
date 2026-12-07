#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1420c2bf0.h"
#include "americas/src/sub_story/game/renderer/renderer_141187270.h"
#include "americas/src/sub_story/game/task/ai_141ab9730.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"

uint64_t class_1465c8a60::vf4()
{
    uint64_t v1, v2;

    v1 = ((uint64_t)(((char *)(sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64))))) + 156));
    v2 = ((uint64_t)(sub_144d9f7c0(*(uint32_u *)v1)));
    if (v2 != 0) {
        sub_14118c4a0(((struct s_140030170_0 *)(v2 + 8144)), this, 0);
        v2 = ((uint64_t)(sub_144e371c0(*(uint32_u *)v1)));
        if (v2 != 0) {
            *(uint8_t *)(v2 + 98) = 1;
        }
    }
    return v2;
}
