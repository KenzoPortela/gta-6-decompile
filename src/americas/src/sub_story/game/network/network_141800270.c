#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141800270.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1418002f0.h"
#include "americas/src/sub_story/game/camera/camera_14383f8d0.h"
#include "americas/src/sub_story/game/camera/camera_143854460.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/frontend/frontend_145430e70.h"

int32_t sub_141800270(struct s_141800270_0 *a1, struct s_1418002f0_1 *a2, uint32_t a3)
{
    uint32_t v1;
    uint64_t v2;

    if ((uint8_t)sub_1418002f0(a1, a2, a3) == 0) {
        return 0;
    }
    if ((uint8_t)sub_143840460(a1, a2, a3, 1) != 0) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_145430e70(v1, 133) == 0) {
        v2 = (uint32_t)((int8_t (*)(FD_ANYARGS))sub_1452cd3a0)(v1, 133);
    } else {
        v2 = 0;
    }
    return sub_14385ece0(a1, a2, a3, v2);
}
