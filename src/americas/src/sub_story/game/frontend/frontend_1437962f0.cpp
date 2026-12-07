#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1437962f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/network/network_1406d3150.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/frontend/frontend_143796230.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14433da60.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/audio/audio_144f874e0.h"
#include "americas/src/sub_story/game/control/control_14548c060.h"

int8_t class_14650c9f0::vf5(struct s_140086830_43 *a2)
{
    uint8_t v1, v2;
    struct s_140a22d30_0 *v3;
    struct s_1437962f0_32 *v4;
    uint64_t v5;
    uint32_t v6, v7;
    uint128_t local_38;

    v1 = a2->f0x8_8;
    v2 = v1;
    v3 = ((struct s_1406d3150_0 *)(*(ptr_u *)a2->f0x0_64));
    v4 = (struct s_1437962f0_32 *)sub_140a22d30(v3, v1);
    if ((uint8_t)sub_14548c060(v4) == 0) {
        v5 = sub_144f874e0(v4->f0x9c_32);
        if ((uint8_t)v5 == 0) {
            return 2;
        }
    } else {
        v6 = v4->f0x9c_32;
        local_38 = *(uint128_t *)(((char *)((void *)v4)) + 112);
        if ((uint8_t)sub_14433da60(&local_38, v6) != 0) {
            v7 = 1;
            return 2 - (v7 == this->f0x10_8);
        }
        v3 = ((struct s_1406d3150_0 *)(*(ptr_u *)a2->f0x0_64));
        v2 = a2->f0x8_8;
    }
    v7 = (uint8_t)sub_144ead8e0(((struct s_1400016d0_33 *)(sub_140a22d30(v3, v2))), 0);
    return 2 - (v7 == this->f0x10_8);
}
