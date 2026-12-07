#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1425aeda0.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/control/control_140bb6770.h"
#include "americas/src/sub_story/game/system/system_140e87d20.h"
#include "americas/src/sub_story/game/scene/scene_14501fbc0.h"

void sub_1425aeda0(struct s_140bb6770_0 *a1, void *a2)
{
    uint64_t v1;
    uint128_t local_18;

    local_18 = *(uint128_t *)a2;
    sub_145020110(a1, &local_18, 1);
    sub_140e8a420(a1, 0.0);
    sub_140bb6770(a1, 0);
    v1 = (uint64_t)a1 + (uint64_t)*(uint32_u *)&g_14764e82c * 160 + 978;
    *(uint16_u *)v1 = *(uint16_u *)v1 | 1;
    return;
}
