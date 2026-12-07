#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14581f930.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/peds/peds_1414386e0.h"
#include "americas/src/sub_story/game/stats/stats_141a90d70.h"
#include "americas/src/sub_story/game/audio/audio_141a90d90.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"

int8_t sub_14581f930(struct s_14581f930_0 *a1, struct s_14581f930_1 *a2)
{
    struct s_14581f930_32 *v1, *v2;

    v1 = (struct s_14581f930_32 *)sub_144db7a60(a1);
    if (v1 == NULL) {
        return v1 != NULL;
    }
    if (a1 != NULL) {
        v2 = (struct s_14581f930_32 *)sub_141a90d90(a1->f0x20_64);
        if (v2 != NULL) {
            sub_141a90d70(v2->f0x28_64, 1);
        }
    }
    a2->f0x4_8 = 1;
    return v1 != NULL;
}
