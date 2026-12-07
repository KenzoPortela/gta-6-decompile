#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14006dac0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_141326ec0.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/scene/scene_145213fe0.h"

void sub_14006dac0(void *a1, uint64_t a2, struct s_1450bc1b0_1 *a3, void *a4, uint64_t a5)
{
    uint64_t v1;
    uint64_t local_50;
    uint8_t local_48[32];

    v1 = a5;
    *(v256_u *)local_48 = *(v256_u *)a4;
    sub_145213fe0((uint8_t)a2, a2 >> 32, &local_50);
    sub_141328b20(a1, local_50, a3, local_48, v1, 0, 0, 0);
    return;
}
