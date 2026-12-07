#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144428f00.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/network/network_1419e6300.h"
#include "americas/src/sub_story/game/network/network_141a14e00.h"
#include "americas/src/sub_story/game/task/ai_143c63850.h"
#include "americas/src/sub_story/game/audio/audio_144428e90.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_146602b70::vf4(struct s_14004dc20_0 *a2)
{
    struct s_144428f00_32 *v1;
    struct s_144428f00_33 *v2;
    uint64_t v3;

    v1 = (struct s_144428f00_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_144428f00_33 *)v1->f0x20_64;
        if (v2 != NULL) {
            v3 = ((uint64_t)(sub_143c63850(((struct s_143c63850_0 *)(*(uint64_u *)*(uint64_u *)&g_14a02df78)), v2->f0x274_32)));
            if (v3 != 0) {
                return 1;
            }
        }
    }
    return 0;
}
