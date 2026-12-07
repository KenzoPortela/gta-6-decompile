#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142146820.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_1450e1d80.h"

int32_t sub_142146820(struct s_142146820_0 *a1)
{
    uint32_t v1;
    struct s_142146820_32 *v2;

    if (a1 == NULL) {
        v1 = 0xfffffffd;
    } else {
        v2 = (struct s_142146820_32 *)sub_144e58980(a1->f0x9c_32);
        if (v2 == NULL) {
            v1 = 0xfffffffd;
        } else {
            v1 = (uint32_t)sub_1450e1d80(sub_144eb3780(v2->f0x9c_32) + 64, a1) - 1;
        }
    }
    return v1;
}
