#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144c0c180.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_1457c2130.h"

void sub_144c0c180(struct s_144c0c180_0 *a1, uint8_t a2)
{
    uint64_t v1;

    if (a1 != NULL) {
        v1 = sub_144dd7540(a1->f0x9c_32);
        if (v1 != 0) {
            sub_1457c2130(v1 + 1232, 4, a2); return;
        }
    }
    return;
}
