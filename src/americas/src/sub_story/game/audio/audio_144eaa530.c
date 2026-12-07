#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144eaa530.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/audio/audio_144eaa590.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"

void *sub_144eaa530(uint32_t a1)
{
    struct s_144eaa530_32 *v1;

    if (sub_144eaa5a0(a1) == 0) {
        if ((uint8_t)sub_144eaa590(a1) == 0) {
            return NULL;
        }
    }
    v1 = (struct s_144eaa530_32 *)sub_144de6230(a1);
    if (v1 == NULL) {
        return NULL;
    }
    do {
        if (v1->f0x30_8 == 3) {
            return (void *)v1;
        }
        v1 = (struct s_144eaa530_32 *)sub_144de6230(v1->f0x9c_32);
    } while (v1 != NULL);
    return NULL;
}
