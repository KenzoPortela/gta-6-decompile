#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142145420.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1410aa2f0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"

float sub_142145420(struct s_142145420_0 *a1)
{
    uint32_t v1;
    struct s_142145420_32 *v2;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = (struct s_142145420_32 *)sub_144e726b0(a1->f0x9c_32);
        if (v2 == NULL) {
            v1 = 0;
        } else {
            v1 = v2->f0x374_32;
        }
    }
    return as_f32(v1);
}
