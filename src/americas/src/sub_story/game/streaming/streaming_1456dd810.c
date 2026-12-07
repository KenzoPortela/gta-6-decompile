#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1456dd810.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/audio/audio_141af5b20.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"

void sub_1456dd810(void *a1, struct s_1456dd810_1 *a2)
{
    void *v1, *v3;
    struct s_1456dd810_32 *v2;

    if ((uint8_t)sub_141b07c10(a2) == 0) {
        v1 = a1 + 9;
        *(uint8_t *)v1 = *(uint8_t *)v1 | 0x20;
    }
    v2 = (struct s_1456dd810_32 *)sub_144fc0920(a2->f0x9c_32);
    if (v2 != NULL) {
        if ((v2->f0xe0_8 & 8) != 0) {
            v3 = a1 + 11;
            *(uint8_t *)v3 = *(uint8_t *)v3 | 8;
        }
    }
    return;
}
