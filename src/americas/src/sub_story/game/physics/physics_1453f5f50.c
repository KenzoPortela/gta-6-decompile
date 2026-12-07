#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1453f5f50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/physics/physics_1453f5f80.h"

int32_t sub_1453f5f50(struct s_1453f5f50_0 *a1)
{
    struct s_1453f5f80_0 *v1;

    if (a1 != NULL) {
        v1 = (struct s_1453f5f80_0 *)sub_1450572a0(a1->f0x9c_32);
        if (v1 != NULL) {
            return sub_1453f5f80(v1, 0);
        }
    }
    return 0;
}
