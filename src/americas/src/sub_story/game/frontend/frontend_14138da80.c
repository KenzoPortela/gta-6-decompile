#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14138da80.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/scene/scene_1406efeb0.h"
#include "americas/src/sub_story/game/peds/peds_1408dc3e0.h"
#include "americas/src/sub_story/game/physics/physics_1409fde00.h"
#include "americas/src/sub_story/game/frontend/frontend_14138dae0.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"

void sub_14138da80(struct s_14138da80_0 *a1, uint64_t a2)
{
    uint32_t v1, v2, v3;
    uint64_t v4;

    v1 = a1->f0xa8_32;
    if ((v1 & 0xfffffffd) == 4) {
        v2 = v1;
        sub_14138dae0(a1, v2); return;
    }
    v3 = *(uint32_u *)(sub_1406efeb0(a2) + 156);
    if ((uint8_t)sub_144e3fa30(v3) != 0) {
        v2 = 5;
    } else {
        v4 = sub_1408dc480(a1->f0x68_64);
        if (v4 == 0) {
            v2 = v1;
        } else {
            v2 = (uint32_t)sub_1409fde00(*(uint32_u *)v4);
        }
    }
    sub_14138dae0(a1, v2); return;
}
