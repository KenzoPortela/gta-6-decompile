#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14031fd40.h"
#include "americas/src/sub_story/game/peds/peds_144dad4b0.h"

float sub_14031fd40(void *a1)
{
    uint32_t v1, v2, v4;
    uint128_t v3, v5;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    if (!(*(float_u *)&g_14ab74cc0 > 1e-5f)) {
        v1 = 0x7f7fffff;
    } else {
        v2 = *(uint32_u *)&g_14ab73d90;
        local_48 = *(uint128_t *)a1;
        local_28 = *(uint128_t *)&g_14ab73c90;
        v3 = sub_144db2bd0(&local_28, v2, &local_48);
        v1 = as_u32(f32_min_x86(as_f32((uint32_t)v3), 3.4028235e38f));
    }
    if (*(float_u *)&g_14ab75d70 > 1e-5f) {
        v4 = *(uint32_u *)&g_14ab74e40;
        local_48 = *(uint128_t *)a1;
        local_38 = *(uint128_t *)&g_14ab74d40;
        v5 = sub_144db2bd0(&local_38, v4, &local_48);
        v1 = as_u32(f32_min_x86(as_f32((uint32_t)v5), as_f32(v1)));
    }
    return as_f32(v1);
}
