#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140bb1340.h"
#include "americas/src/sub_story/game/audio/audio_1401cb460.h"
#include "americas/src/sub_story/game/physics/physics_14086eb70.h"
#include "americas/src/sub_story/game/peds/peds_140bb1380.h"
#include "americas/src/sub_story/game/peds/peds_140bb1390.h"
#include "americas/src/sub_story/game/audio/audio_140d6ae60.h"

uint64_t sub_140bb1340(struct s_140bb1390_0 *a1, struct s_140bb1390_1 *a2, uint64_t a3, uint64_t a4)
{
    struct s_140d6af90_0 *v1;

    if (__builtin_expect(!!(a2 != NULL && a4 != 0), 0)) {
        v1 = (struct s_140d6af90_0 *)sub_140bb1380(a1, a2);
        if (v1 != NULL) {
            return sub_140d6af90(v1, a3, a4);
        }
    }
    return 0;
}
