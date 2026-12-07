#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145d940f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/task/ai_143794760.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/task/ai_1450e1ce0.h"

int8_t class_14650d170::vf5(struct s_140086830_43 *a2)
{
    struct s_145d940f0_32 *v1;
    struct s_145d940f0_33 *v2;
    uint64_t v3;
    uint8_t v4;

    v1 = (struct s_145d940f0_32 *)sub_140a22d30(((struct s_1406d3150_0 *)(*(uint64_u *)a2->f0x0_64)), a2->f0x8_8);
    v2 = (struct s_145d940f0_33 *)sub_144e58980(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = sub_1450e1ce0(v2->f0x9c_32, v1, 1, 1, 0);
        v4 = 2 - ((uint32_t)v3 == this->f0x10_32);
    } else {
        v4 = 2;
    }
    return v4;
}
