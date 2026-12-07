#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1440e4470.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

int8_t sub_1440e4470(struct s_1440e4470_0 *a1)
{
    struct s_1440e4470_32 *v1;
    struct s_1440e4470_33 *v2;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_1440e4470_32 *)sub_144da10f0(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_1440e4470_33 *)sub_144f3ea40(v1->f0x668_64, 437);
        if (v2 != NULL && (v2->f0x823_8 & 4) != 0) {
            if (v2->f0x660_32 == 3) {
                return 1;
            }
        }
    }
    return 0;
}
