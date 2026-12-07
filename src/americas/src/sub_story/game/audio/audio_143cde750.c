#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143cde750.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141dd2290.h"
#include "americas/src/sub_story/game/audio/audio_14322ae00.h"
#include "americas/src/sub_story/game/audio/audio_144ee6e90.h"
#include "americas/src/sub_story/game/scene/scene_145855030.h"

void sub_143cde750(uint32_t a1, void *a2, void *a3, float a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint8_t a9, uint8_t a10)
{
    uint8_t v1, v2;
    uint32_t v3, v4, v5, v7;
    struct s_14322ae00_0 *v6;
    uint128_t local_78;
    uint128_t local_68;

    if (sub_145855030(a1) != 0) {
        if ((uint8_t)sub_141dd2290(sub_144ee7630(), a1) != 0) {
            v1 = a10;
            v2 = a9;
            v3 = a8;
            v4 = a7;
            v5 = a6;
            v6 = (struct s_14322ae00_0 *)sub_144ee7630();
            v7 = a5;
            local_68 = *(uint128_t *)a3;
            local_78 = *(uint128_t *)a2;
            sub_14322ae00(v6, a1, &local_78, &local_68, a4, v7, v5, v4, v3, v2, v1);
        }
    }
    return;
}
