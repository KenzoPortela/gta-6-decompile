#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140be4ed0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140be4f10.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"

uint64_t sub_140be4ed0(uint32_t a1, uint32_t a2)
{
    struct s_140be4ed0_32 *v1;
    struct s_140be4ed0_33 *v2;

    v1 = (struct s_140be4ed0_32 *)sub_144dd7540(a1);
    if (v1 != NULL && (v1->f0x10_8 & 0x20) != 0) {
        v2 = (struct s_140be4ed0_33 *)v1->f0x898_64;
        if (v2 != NULL) {
            return sub_140be4f10(v2->f0x9c_32, a2);
        }
    }
    return 7;
}
