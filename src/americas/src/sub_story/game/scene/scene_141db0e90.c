#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141db0e90.h"
#include "americas/src/sub_story/game/network/network_1406d2d80.h"
#include "americas/src/sub_story/game/scene/scene_140ac2030.h"
#include "americas/src/sub_story/game/scene/scene_1437a3090.h"
#include "americas/src/sub_story/game/vfx/vfx_1437a3260.h"

void sub_141db0e90(struct s_141db0e90_0 *a1, struct s_1437a3260_2 *a2, uint32_t a3)
{
    struct s_1437a3090_0 *v1;
    uint32_t local_14;

    local_14 = a3;
    v1 = (struct s_1437a3090_0 *)sub_140ac2030(a1->f0x0_64);
    if (v1 != NULL) {
        sub_1437a3090(v1, a1, a2, &local_14);
    }
    return;
}
