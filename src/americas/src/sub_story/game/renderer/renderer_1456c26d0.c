#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1456c26d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140470880.h"
#include "americas/src/sub_story/game/audio/audio_144f87000.h"

int8_t sub_1456c26d0(struct s_140470880_0 *a1)
{
    uint8_t v1;
    uint64_t v2;

    if ((uint8_t)sub_144f87230(a1) == 0) {
        v1 = 0;
    } else {
        v2 = sub_144f871c0(a1, 0);
        if ((uint8_t)v2 == 0) {
            return sub_140470880(a1);
        }
        v1 = 1;
    }
    return v1;
}
