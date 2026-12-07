#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144d9f8a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1425cc460.h"
#include "americas/src/sub_story/game/peds/peds_144d9f8d0.h"

uint64_t sub_144d9f8a0(uint32_t a1, uint8_t a2)
{
    uint128_t v1;
    uint64_t v2;
    bool v3;

    v1 = ((float (*)(FD_ANYARGS))sub_144d9f8d0)(a1,   &v2);
    v3 = f32_unordered(as_f32((uint32_t)v1), 0.0f);
    if (__builtin_expect(!!(f32_lessgreater(as_f32((uint32_t)v1), 0.0f) || v3), 0)) {
        return sub_1425d1bc0(a2);
    }
    return v2;
}
