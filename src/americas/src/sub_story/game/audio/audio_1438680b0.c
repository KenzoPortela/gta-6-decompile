#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1438680b0.h"
#include "americas/src/sub_story/game/text/text_14205d790.h"
#include "americas/src/sub_story/game/animation/animation_144e4f2e0.h"

int8_t sub_1438680b0(uint32_t a1)
{
    struct s_1438680b0_32 *v1;
    uint8_t v2;

    v1 = (struct s_1438680b0_32 *)sub_144e4f2e0(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (v1->f0x88_64 != 0) & v1->f0x121_8;
    }
    return v2;
}
