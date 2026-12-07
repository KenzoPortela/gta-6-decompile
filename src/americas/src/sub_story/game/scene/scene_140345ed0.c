#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140345ed0.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/scene/scene_140345f70.h"
#include "americas/src/sub_story/game/scene/scene_1403460b0.h"
#include "americas/src/sub_story/game/network/network_141471d30.h"

int32_t sub_140345ed0(struct s_140345ed0_0 *a1, void *a2)
{
    uint32_t v1;
    uint32_t local_22c;
    uint128_t local_228;
    uint128_t local_218;
    uint8_t local_208[504];

    local_22c = 0xffffffff;
    if (a1 == NULL) {
        v1 = 0xffffffff;
    } else if (!(a1->f0xc_f32 > 0.0f)) {
        v1 = 0xffffffff;
    } else {
        local_218 = *(uint128_t *)a2;
        sub_140345f70(local_208, a1, &local_218);
        local_228 = *(uint128_t *)a2;
        sub_141471d30(&local_228, 4, 0, 1.0f, 0x3f800000, 0);
        sub_1403460b0(&local_22c, local_208);
        v1 = local_22c;
    }
    return v1;
}
