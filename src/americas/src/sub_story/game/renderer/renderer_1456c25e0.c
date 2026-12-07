#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1456c25e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_1404246d0.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/task/ai_1406292b0.h"
#include "americas/src/sub_story/game/peds/peds_144ea5460.h"
#include "americas/src/sub_story/game/audio/audio_144ea5480.h"

uint64_t sub_1456c25e0(void *a1)
{
    struct s_1406292b0_0 *v1;
    void *v2;
    uint8_t local_14[4];

    v1 = *(ptr_u *)a1;
    if (v1 != NULL) {
        sub_1406292b0(v1, local_14, a1 + 12);
        v2 = a1 + 8;
        sub_140426f90(v2, local_14);
        sub_144ea5460(local_14);
        return sub_14046d540(v2);
    }
    return sub_144ea5480(a1 + 8);
}
