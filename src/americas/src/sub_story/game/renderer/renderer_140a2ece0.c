#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2ece0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14079ccc0.h"
#include "americas/src/sub_story/game/network/network_140861e30.h"
#include "americas/src/sub_story/game/audio/audio_1408ac750.h"
#include "americas/src/sub_story/game/scene/scene_14095c640.h"
#include "americas/src/sub_story/game/script/script_143102ac0.h"

int8_t sub_140a2ece0(void)
{
    sub_140a2ecf0();
    return 1;
}

void sub_140a2ecf0(void)
{
    uint64_t v1, v2, v5;
    int32_t v3, v4;
    uint8_t local_21;
    uint32_t local_20;
    uint32_t local_1c;

    sub_143108c90();
    if (*(uint8_t *)&g_146ab4ce5 != 1) {
        return;
    }
    if (*(int32_u *)&g_146ab4ca8 >= *(int32_u *)&g_147f56174) {
        return;
    }
    if ((uint8_t)sub_14310a850() == 0) {
        return;
    }
    v1 = sub_1408ac850(20, 20, 1, 1);
    v2 = *(uint8_t *)&g_147f56200;
    local_1c = 0;
    v3 = v2 * 5;
    v4 = v3 < (int32_t)v1 ? (uint32_t)v3 : (uint32_t)v1;
    local_20 = v4;
    if (v4 == 0) {
        return;
    }
    do {
        local_21 = 0;
        sub_14310a8e0(&local_21, &local_1c, &local_20);
        if (local_21 != 0 || local_20 == 0) break;
        if (*(int32_u *)&g_146ab4ca8 >= *(int32_u *)&g_147f56174) break;
        v5 = sub_14079ce10();
    } while ((uint32_t)v5 > local_1c);
    return;
}
