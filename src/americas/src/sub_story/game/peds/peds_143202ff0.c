#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143202ff0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/peds/peds_140a00460.h"
#include "americas/src/sub_story/game/network/network_1419193a0.h"
#include "americas/src/sub_story/game/audio/audio_141f87840.h"
#include "americas/src/sub_story/game/peds/peds_1431f7580.h"
#include "americas/src/sub_story/game/peds/peds_143498c70.h"
#include "americas/src/sub_story/game/network/network_14522d050.h"

void sub_143202ff0(struct s_143202ff0_0 *a1, struct s_143202ff0_1 *a2, struct s_14004d4a0_0 *a3, struct s_143202ff0_3 *a4)
{
    uint32_t v1, v2, v4;
    uint128_t v3;
    bool v5;
    uint8_t local_49;

    v1 = *(uint32_u *)((void *)a4 + ((uint64_t)a4->f0x40_8 << 2) + 20);
    v2 = (uint32_t)sub_143200020(a2);
    ((int32_t (*)(FD_ANYARGS))sub_1406ffbb0)(a2, 1, -1.0f, -1.0f, 1,   &v3);
    a1->f0x28_32 = (uint32_t)sub_1406ffe30(a2, 1, v3);
    a1->f0x2c_32 = v3;
    if (v2 == 0 || v1 == 0) {
        if ((uint32_t)sub_140703240(a2->f0x9c_32) == 0) {
            v4 = 0;
        } else if ((uint8_t)sub_140481200(a2) != 0) {
            v4 = 0;
        } else {
            v4 = (uint8_t)sub_141f87840(a2) == 0 ? v1 : 0;
        }
    } else {
        v4 = 1;
    }
    v5 = v1 != 0;
    sub_140a00f00(a4, v4, 0, 0);
    a1->f0x10_32 = v5;
    local_49 = 1;
    sub_140264ac0(a3, 0x7c784639, &local_49, 0x8000);
    sub_1419193a0(a3, 0x18255416);
    if ((uint8_t)sub_14522d050(a3) == 0) {
        return;
    }
    sub_1434a6470(a3, 1); return;
}
