#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144fcbac0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"

int32_t sub_144fcbac0(struct s_144fcbac0_0 *a1)
{
    uint32_t v1;
    struct s_144fcbac0_32 *v2;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = (struct s_144fcbac0_32 *)a1->f0x110_64;
        if (v2 == NULL) {
            v1 = 0;
        } else {
            v1 = v2->f0x98_16;
        }
    }
    return v1;
}
