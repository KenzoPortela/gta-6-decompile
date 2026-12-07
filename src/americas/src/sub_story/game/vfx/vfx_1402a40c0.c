#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a40c0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/vfx/vfx_1424f7ee0.h"
#include "americas/src/sub_story/game/audio/audio_1451332f0.h"
#include "americas/src/sub_story/game/vfx/vfx_14515d9e0.h"
#include "americas/src/sub_story/game/task/ai_1452efd70.h"

uint32_t sub_1402a40c0(struct s_1402a40c0_0 *a1, uint128_t a2)
{
    uint128_t v1, v2;
    uint32_t v3, v5, v6;
    int32_t v4;
    uint32_t local_50;
    uint32_t local_4c;

    sub_1424f7ee0(a1, &local_4c, &local_50);
    v1 = local_50;
    v2 = local_4c;
    v3 = a1->f0x9c_32;
    if ((uint8_t)sub_14515d9e0(a1->f0x30_8, v3) == 0) {
        if ((uint8_t)sub_1452efd70(v3) == 0) {
            v4 = 1;
            v5 = 1;
            v6 = (uint32_t)sub_1451351e0(v2, v1, a2);
            return v6 < v5 ? v5 : ((int32_t)v6 < v4 ? v6 : (uint32_t)v4);
        }
    }
    v4 = 4;
    v5 = 2;
    v6 = (uint32_t)sub_1451351e0(v2, v1, a2);
    return v6 < v5 ? v5 : ((int32_t)v6 < v4 ? v6 : (uint32_t)v4);
}
