#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1427220a0.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/scene/scene_140dd2a90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1427220a0(uint64_t a1, struct s_1427220a0_1 *a2)
{
    uint16_t v1;
    struct s_1403c9020_0 *v2, *v3;
    uint64_t v4;

    v1 = a2->f0xa_16;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_1403c9020_0 *)a2->f0x0_64;
    v3 = v2;
    v4 = (uint64_t)v1 * 72;
    do {
        sub_1403c9020((void *)v3 + 40);
        sub_1403c9020((void *)v3 + 24);
        sub_1403c9020(v3);
        v3 = (void *)v3 + 72;
        v4 = v4 - 72;
    } while (v4 != 0);
    if (v2 != NULL) {
        sub_144d9c130(v2); return;
    }
    return;
}
