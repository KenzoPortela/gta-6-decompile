#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145440dc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"

int8_t sub_145440dc0(uint32_t a1)
{
    struct s_145440dc0_32 *v1;
    uint8_t v2, v3;

    if ((uint8_t)sub_144e238f0(a1) != 0) {
        v1 = (struct s_145440dc0_32 *)sub_144e59150(a1);
        v2 = v1->f0x2b_8;
        v3 = ((v2 & 4) == 0) & (((v2 & 2) >> 1) | v2);
    } else {
        v3 = 0;
    }
    return v3;
}
