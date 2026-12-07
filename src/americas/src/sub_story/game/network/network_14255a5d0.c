#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14255a5d0.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"

int32_t sub_14255a5d0(struct s_14255a5d0_0 *a1)
{
    struct s_14255a5d0_32 *v1;
    void *v2;

    if (a1 != NULL && a1->f0x30_8 == 4) {
        v1 = (struct s_14255a5d0_32 *)sub_144eaa5a0(a1->f0x9c_32);
        if (v1 != NULL) {
            v2 = (void *)v1->f0x28_64;
            if (v2 != NULL) {
                return sub_1450e1330(v2, 243);
            }
        }
    }
    return 0;
}
