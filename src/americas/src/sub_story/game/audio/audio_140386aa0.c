#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140386aa0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/peds/peds_1402648b0.h"
#include "americas/src/sub_story/game/audio/audio_140386af0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"

int32_t sub_140386aa0(struct s_1402648b0_0 *a1, uint32_t a2)
{
    struct s_140386aa0_32 *v1;
    struct s_140386aa0_33 *v2;

    v1 = (struct s_140386aa0_32 *)sub_144d9f7c0(a2);
    if (v1 != NULL) {
        v2 = (struct s_140386aa0_33 *)v1->f0x27d0_64;
        if (v2 != NULL) {
            return sub_140386af0(a1, v2->f0x30_32);
        }
    }
    return sub_1402648b0(a1, 0xeba41b8c);
}
