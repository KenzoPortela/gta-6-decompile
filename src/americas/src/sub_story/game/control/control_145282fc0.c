#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_145282fc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140423560.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/scene/scene_144efd1d0.h"
#include "americas/src/sub_story/game/network/network_144f514d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"

void *sub_145282fc0(uint32_t a1)
{
    struct s_145282fc0_32 *v1;
    struct s_145282fc0_33 *v2, *v4, *v5;
    uint8_t v3;

    v1 = (struct s_145282fc0_32 *)sub_144e63d10(a1);
    if (v1 == NULL || (v1->f0xb79_8 & 8) == 0) {
        return NULL;
    }
    v2 = (struct s_145282fc0_33 *)sub_1450021b0(v1->f0x688_64);
    if (v2 == NULL) {
        return NULL;
    }
    v3 = 0;
    for (;;) {
        if (v2->f0x30_8 == 2) break;
        v4 = (struct s_145282fc0_33 *)sub_144efd1d0(v2, 0);
        if (v4 != NULL) {
            v2 = v4;
        } else {
            v5 = (struct s_145282fc0_33 *)sub_144f515e0(v2);
            v2 = ((uint32_t)28 >> (v5->f0x30_32 & 0x1f)) & 1 ? v5 : NULL;
        }
        if (v3 > 9) {
            return NULL;
        }
        if (v2 == NULL) {
            return NULL;
        }
        v3 = v3 + 1;
    }
    return (void *)v2;
}
