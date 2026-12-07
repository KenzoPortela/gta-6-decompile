#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140975ab0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"

int8_t sub_140975ab0(struct s_140975ab0_0 *a1)
{
    uint64_t v1;

    if (a1 != NULL) {
        v1 = sub_144dd7510(a1->f0x9c_32);
        if (v1 == 0) {
            return 1;
        }
    }
    return 0;
}
