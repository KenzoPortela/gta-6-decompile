#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1430bffd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"

uint64_t sub_1430bffd0(struct s_1430bffd0_0 *a1)
{
    struct s_1430bffd0_32 *v1;
    uint64_t v2;

    if (a1 != NULL) {
        v1 = (struct s_1430bffd0_32 *)sub_144da10f0(a1->f0x9c_32);
        if (v1 != NULL) {
            v2 = sub_144eb7510(v1->f0x668_64, 290);
            if (v2 == 0) {
                return sub_144eb7510(v1->f0x650_64, 290);
            }
            return v2;
        }
    }
    return 0;
}
