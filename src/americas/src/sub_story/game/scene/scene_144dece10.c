#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144dece10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144dece80.h"

void sub_144dece10(void *a1, struct s_144dece10_1 *a2)
{
    uint32_t v1;
    uint32_t local_3c;
    uint128_t local_38;
    uint8_t local_28[24];

    *(uint32_u *)a1 = 0xfffcffff;
    if (a2 != NULL) {
        v1 = a2->f0xa0_32;
        *(uint32_u *)a1 = v1;
        if ((uint8_t)sub_144d9d7a0((uint16_t)v1, v1 >> 16) == 0) {
            if (a2->f0x30_8 != 1) {
                local_38 = *(uint128_t *)((void *)a2 + 112);
                sub_144dc3790(&local_38, local_28);
                sub_144dece80(&local_3c, local_28, 1);
                *(uint32_u *)a1 = local_3c;
            }
        }
    }
    return;
}
