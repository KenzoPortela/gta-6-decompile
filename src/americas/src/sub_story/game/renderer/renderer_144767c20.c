#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144767c20.h"
#include "americas/src/sub_story/game/audio/audio_140321c30.h"
#include "americas/src/sub_story/game/peds/peds_1437f4b70.h"
#include "americas/src/sub_story/game/audio/audio_14546afb0.h"

int8_t sub_144767c20(struct s_14546afb0_0 *a1)
{
    struct s_144767c20_32 *v1;
    uint8_t v2;

    v1 = (struct s_144767c20_32 *)sub_14546afb0(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (v1->f0x2ac_8 & 0x10) >> 4;
    }
    return v2;
}
