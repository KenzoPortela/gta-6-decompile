#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145b600b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/peds/peds_145b600e0.h"

int8_t sub_145b600b0(struct s_144db7a60_0 *a1, struct s_145b600e0_1 *a2)
{
    struct s_140b8f180_0 *v1;

    v1 = (struct s_140b8f180_0 *)sub_144db7a60(a1);
    if (v1 != NULL) {
        sub_145b600e0(v1, a2);
    }
    return v1 != NULL;
}
