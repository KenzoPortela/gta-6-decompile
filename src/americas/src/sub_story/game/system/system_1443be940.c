#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1443be940.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"

int8_t sub_1443be940(struct s_1443be940_0 *a1)
{
    struct s_1443be940_0 *v1;
    struct s_1443be940_32 *v2;

    if (a1->f0x30_8 == 3) {
        v1 = (struct s_1443be940_0 *)sub_144e58980(a1->f0x9c_32);
        a1 = v1 != NULL ? v1 : a1;
    }
    v2 = (struct s_1443be940_32 *)sub_144dd1230(a1->f0x9c_32);
    if (v2 != NULL) {
        if ((v2->f0x10_8 & 1) != 0) {
            return 1;
        }
    }
    return 0;
}
