#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142983cd0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b8090.h"
#include "americas/src/sub_story/game/peds/peds_144adbe00.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"

uint64_t sub_142983cd0(struct s_1407b81e0_1 *a1, uint32_t a2)
{
    if (__builtin_expect(!!(*(uint8_t *)&g_14abbe2e0 == 0), 0)) {
        if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 == 0) {
            return sub_144adeaf0(a1, a2);
        }
    }
    return 0;
}
