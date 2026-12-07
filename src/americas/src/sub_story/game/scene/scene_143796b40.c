#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143796b40.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/scene/scene_14537e520.h"

int8_t class_14650c7b0__vf5(uint64_t a1, struct s_143796b40_1 *a2)
{
    uint32_t v1;
    struct s_143796b40_33 *v2;
    uint8_t v3;
    uint64_t v4;

    v1 = *(uint32_u *)(sub_140a22d30(*(uint64_u *)a2->f0x0_64, a2->f0x8_8) + 156);
    v2 = (struct s_143796b40_33 *)sub_144d9f7c0(v1);
    if (v2 == NULL) {
        v3 = 2;
    } else {
        v4 = sub_14537e520(v2->f0x6e68_64);
        v3 = 2 - (uint8_t)v4;
    }
    return v3;
}
