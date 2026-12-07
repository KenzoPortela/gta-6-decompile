#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1440b3030.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/script/script_1420862f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/text/text_144fc0fb0.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"

int8_t sub_1440b3030(uint8_t a1, uint32_t a2, struct s_144fe0120_0 *a3)
{
    struct s_1440b3030_32 *v1, *v2;

    v1 = (struct s_1440b3030_32 *)sub_144fc0fb0(a1, a2);
    if (v1 == NULL) {
        return 1;
    }
    v2 = (struct s_1440b3030_32 *)sub_144e238f0(v1->f0x9c_32);
    if ((uint8_t)(uint64_t)v2 == 0) {
        if (a3 == NULL) {
            v1 = v2;
            return 1;
        }
        v1 = (struct s_1440b3030_32 *)sub_1420862f0(a3, v1, 1, __noarg);
        if ((uint8_t)(uint64_t)v1 == 0) {
            return 1;
        }
    }
    return 0;
}
