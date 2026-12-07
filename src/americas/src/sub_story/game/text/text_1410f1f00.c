#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1410f1f00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"

int8_t sub_1410f1f00(struct s_1410f1f00_0 *a1)
{
    struct s_1410f1f00_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_1410f1f00_32 *)sub_144eb3780(a1->f0x9c_32);
        if (v1 != NULL) {
            return (v1->f0x19_8 & 0x20) >> 5;
        }
    }
    return 0;
}
