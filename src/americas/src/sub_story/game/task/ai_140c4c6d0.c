#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140c4c6d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_1403766b0.h"
#include "americas/src/sub_story/game/audio/audio_140450d10.h"
#include "americas/src/sub_story/game/physics/physics_141248370.h"
#include "americas/src/sub_story/game/peds/peds_1428125a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14286ea00.h"
#include "americas/src/sub_story/game/audio/audio_1453cdb30.h"

void sub_140c4c6d0(struct s_141248370_0 *a1)
{
    struct s_14286ea00_0 *v1;

    v1 = (struct s_14286ea00_0 *)sub_140c4c6f0(a1);
    if (v1 != NULL) {
        sub_14286ea00(v1); return;
    }
    return;
}

void *sub_140c4c6f0(struct s_141248370_0 *a1)
{
    struct s_1453cdb30_0 *v1;
    struct s_140c4c6f0_32 *v2;

    v1 = (struct s_1453cdb30_0 *)sub_141248370(a1);
    if (v1 != NULL) {
        v2 = (struct s_140c4c6f0_32 *)sub_1453cdb30(v1, 0x62c2979f);
        if (v2 != NULL) {
            return (v2->f0xa9_8 & 2) != 0 ? (void *)v2 : NULL;
        }
    }
    return NULL;
}
