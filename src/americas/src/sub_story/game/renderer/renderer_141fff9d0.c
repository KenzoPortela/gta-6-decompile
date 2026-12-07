#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141fff9d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"

int8_t sub_141fff9d0(struct s_141fff9d0_0 *a1)
{
    struct s_141fff9d0_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_141fff9d0_32 *)sub_144e59150(a1->f0x9c_32);
        if (v1 != NULL) {
            return (v1->f0x2b_8 & 8) >> 3;
        }
    }
    return 0;
}
