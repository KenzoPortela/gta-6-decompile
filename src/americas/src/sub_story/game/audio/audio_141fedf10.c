#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141fedf10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"

int8_t sub_141fedf10(struct s_141fedf10_0 *a1)
{
    struct s_141fedf10_32 *v1;
    uint32_t v2;

    if (a1 != NULL) {
        if ((uint8_t)sub_144e72530(a1->f0x9c_32) != 0) {
            v1 = (struct s_141fedf10_32 *)a1->f0x20_64;
            if (v1 != NULL) {
                v2 = v1->f0x264_32;
                return (v2 == 0xdbb420eb) | (v2 == 0xc17bca34);
            }
        }
    }
    return 0;
}
