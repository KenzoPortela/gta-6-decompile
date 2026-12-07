#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140554910.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/streaming/streaming_1404660b0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/physics/physics_144f60150.h"

int8_t sub_140554910(struct s_140554920_0 *a1)
{
    return sub_140554920(a1);
}

int8_t sub_140554920(struct s_140554920_0 *a1)
{
    struct s_140554920_32 *v1;

    v1 = (struct s_140554920_32 *)sub_144f60150(a1);
    if ((uint8_t)(uint64_t)v1 != 0) {
        v1 = (struct s_140554920_32 *)sub_144db6340(a1->f0x9c_32);
        if ((v1->f0x6b1_8 & 1) != 0) {
            return 1;
        }
    }
    return 2;
}
