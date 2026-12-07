#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144a99580.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/scene/scene_140830720.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/renderer/renderer_141781930.h"
#include "americas/src/sub_story/game/scene/scene_145b11e20.h"

void sub_144a99580(struct s_144a99580_0 *a1, uint32_t a2, uint8_t a3, uint8_t a4)
{
    uint64_t v1, v2;
    struct s_144a99580_32 *v3;
    struct s_144a99580_33 *v4;
    struct s_145b11e20_0 *v5;
    uint8_t local_28[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_144a99580_32 *)sub_140d35050(local_28);
    if (v3 == NULL || (uint8_t)(v3->f0xfa_8 - 12) > 2) {
        return;
    }
    v4 = (struct s_144a99580_33 *)sub_1408309c0(v3);
    if (v4 != NULL) {
        if (a2 != 0) {
            v5 = (struct s_145b11e20_0 *)sub_141782080(v4->f0x9c_32);
            if (v5 != NULL) {
                sub_145b11e20(v5, a2, a3, a4, 1);
            }
        }
    }
    return;
}
