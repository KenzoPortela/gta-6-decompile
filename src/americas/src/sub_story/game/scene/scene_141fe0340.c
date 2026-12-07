#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fe0340.h"
#include "americas/src/sub_story/game/task/ai_14513b900.h"
#include "americas/src/sub_story/game/task/ai_14513b9d0.h"

void sub_141fe0340(void *a1, void *a2)
{
    uint128_t local_a8;
    uint8_t local_98[116];

    if (*(uint16_u *)a1 == 0xffff) {
        local_a8 = *(uint128_t *)a2;
        sub_14513b9d0(local_98, &local_a8, 25.0f);
        *(uint32_u *)&local_98[88] = 0x3fff;
        *(uint8_t *)&local_98[92] = 1;
        if ((uint8_t)sub_14513b900(local_98) != 0) {
            *(uint32_u *)a1 = *(uint32_u *)&local_98[112];
        }
    }
    return;
}
