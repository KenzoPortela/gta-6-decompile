#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1415156b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_141326ec0.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/scene/scene_145213fe0.h"

void sub_1415156b0(void *a1, uint64_t a2, struct s_1450bc1b0_1 *a3, void *a4, uint8_t a5, uint8_t a6, uint8_t a7)
{
    uint8_t v1, v2, v3;
    uint64_t local_40;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    sub_145213fe0((uint8_t)a2, a2 >> 32, &local_40);
    sub_141327fb0(a1, local_40, a3, a4, v1, v2, v3, 0);
    return;
}
