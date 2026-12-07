#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1451a5aa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14008e7c0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

int8_t sub_1451a5aa0(struct s_1451a5aa0_0 *a1)
{
    struct s_1451a5aa0_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_1451a5aa0_32 *)sub_144f3f020(a1->f0x9c_32);
        if (v1 != NULL) {
            return v1->f0x134_8;
        }
    }
    return 0;
}
