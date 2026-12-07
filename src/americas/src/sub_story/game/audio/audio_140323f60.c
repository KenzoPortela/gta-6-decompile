#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140323f60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140217360.h"
#include "americas/src/sub_story/game/physics/physics_14124d990.h"
#include "americas/src/sub_story/game/audio/audio_144e58940.h"

void sub_140323f60(void *a1, struct s_140323f60_1 *a2, struct s_140323f60_2 *a3)
{
    struct s_140217560_2 *v1;
    uint32_t v2;
    void *v3;

    v1 = (struct s_140217560_2 *)sub_144e58940(a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = a3->f0x14_32;
        if (v2 != 0) {
            if ((uint8_t)sub_14124d9c0(a2, v1, a3->f0x8_32, v2) != 0) {
                v3 = (void *)a3 + 20;
                *(uint32_u *)a1 = *(uint32_u *)v3;
                return;
            }
        }
    }
    v3 = (void *)a3 + 16;
    *(uint32_u *)a1 = *(uint32_u *)v3;
    return;
}
