#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1437105f0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/system/system_14047ce60.h"
#include "americas/src/sub_story/game/audio/audio_1437105a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14517b210.h"

int8_t class_1464fca70::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t v1, v2;

    v1 = ((uint64_t)(sub_14047ce60(a2, this->f0x10_32)));
    if (v1 != 0) {
        v2 = sub_14517b680(((void *)(v1)));
        if ((uint8_t)v2 != 0) {
            return 1;
        }
    }
    return 0;
}
