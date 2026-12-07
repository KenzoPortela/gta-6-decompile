#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140558120.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"

void *sub_140558120(uint32_t a1, uint32_t a2)
{
    struct s_140558120_32 *v1;
    struct s_140558120_33 *v2;

    v1 = (struct s_140558120_32 *)sub_144da10f0(a1);
    if (v1 != NULL) {
        v2 = *(ptr_u *)(v1->f0x658_64 + ((uint64_t)a2 << 3) + 32);
        if (v2 != NULL && (v2->f0xd0_32 & 0x7ff) == 354) {
            return (void *)v2;
        }
    }
    return NULL;
}
