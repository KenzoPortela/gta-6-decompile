#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1456c66b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"

int8_t sub_1456c66b0(struct s_14073f790_0 *a1)
{
    struct s_1456c66b0_32 *v1;
    uint8_t v2;

    v1 = (struct s_1456c66b0_32 *)sub_14073f770(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x6e_8;
    }
    return v2;
}
