#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1437abbc0.h"
#include "americas/src/sub_story/game/network/network_1412be990.h"
#include "americas/src/sub_story/game/scene/scene_143c8bce0.h"
#include "americas/src/sub_story/game/text/text_1458b2b70.h"

int32_t sub_1437abbc0(struct s_1437abbc0_0 *a1, void *a2)
{
    uint32_t v1;

    if (a1 == NULL) {
        v1 = 1500;
    } else {
        v1 = f32_to_i32_trunc(a1->f0xe4_f32);
    }
    if ((uint8_t)sub_1458b2d00(a2, 0x5891fda9) != 0) {
        v1 = f32_to_i32_trunc(as_f32((uint32_t)((uint64_t (*)(FD_ANYARGS))sub_143c8bce0)(a2, 0x5891fda9)));
    }
    return v1;
}
