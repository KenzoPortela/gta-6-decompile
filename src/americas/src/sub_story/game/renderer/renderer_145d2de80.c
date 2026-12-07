#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145d2de80.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/task/ai_140c45a50.h"
#include "americas/src/sub_story/game/script/script_143102ac0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_145d2de80(void)
{
    int32_t v1;
    uint64_t v2;

    v1 = (uint32_t)sub_1400f6200(10);
    *(uint32_u *)&g_14a4b9938 = v1;
    *(uint64_u *)&g_14a4b9930 = sub_144f97130(v1 > -1 ? (uint64_t)(uint32_t)v1 << 3 : 0xffffffffffffffff);
    if (v1 != 0) {
        v2 = 0;
        do {
            *(uint64_u *)(*(uint64_u *)&g_14a4b9930 + (v2 << 3)) = 0;
            v2 = v2 + 1;
        } while ((uint32_t)v1 != v2);
    }
    *(uint8_t *)&g_14a4b9947 = 1;
    return;
}
