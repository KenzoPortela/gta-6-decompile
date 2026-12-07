#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145037990.h"
#include "americas/src/sub_story/game/peds/peds_144dad4b0.h"

float sub_145037990(uint128_t a1, uint128_t a2, uint8_t a3)
{
    uint128_t v1, v2;
    uint8_t local_14[9];

    if (f32_lessgreater(as_f32((uint32_t)a1), 0.0f) || f32_unordered(as_f32((uint32_t)a1), 0.0f)) {
        v1 = sub_144dafb70(a1, a2, 0.0f);
        *(uint64_u *)local_14 = 0x140e80000;
        *(uint8_t *)&local_14[8] = a3;
        v2 = sub_144db0410(v1, local_14);
    } else {
        v2 = 0;
    }
    return as_f32((uint32_t)v2);
}
