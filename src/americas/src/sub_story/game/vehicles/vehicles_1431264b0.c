#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1431264b0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/scene/scene_1406ee160.h"
#include "americas/src/sub_story/game/task/ai_140c3de00.h"
#include "americas/src/sub_story/game/animation/animation_1435e9650.h"
#include "americas/src/sub_story/game/task/ai_14513b900.h"
#include "americas/src/sub_story/game/task/ai_14513b9d0.h"

void sub_1431264b0(void *a1, void *a2, void *a3)
{
    void *v1;
    uint32_t v2, v3;
    uint64_t v4;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[116];
    uint8_t local_a8[116];

    local_138 = *(uint128_t *)a2;
    sub_14513b9d0(local_a8, &local_138, 5.0f);
    if ((uint8_t)sub_14513b900(local_a8) != 0) {
        local_148 = *(uint128_t *)a3;
        sub_14513b9d0(local_128, &local_148, 5.0f);
        if ((uint8_t)sub_14513b900(local_128) != 0) {
            v1 = *(ptr_u *)&g_14a9e88c0;
            v2 = *(uint32_u *)&local_128[112];
            v3 = *(uint32_u *)&local_a8[112];
            if ((uint8_t)sub_1435ec760(v1, v3, v2) != 0) {
                v4 = sub_1406ee160(v1, v3, v2);
                sub_140c3de00(a1 + 2532, v3, v2, (uint16_t)v4, 0);
            }
        }
    }
    return;
}
