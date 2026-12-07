#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1402343e0.h"

int8_t sub_1402343e0(int32_t a1, float a2, void *a3)
{
    return sub_140234400((uint32_t)a1, f32_to_i32_trunc(f32_round_floor((float)a1 * a2)), a3);
}

int8_t sub_140234400(int32_t a1, uint64_t a2, void *a3)
{
    uint8_t v1;
    uint64_t v2;

    if (__builtin_expect(!!((int32_t)a2 < 0 || a1 <= (int32_t)a2), 0)) {
        v1 = 0;
    } else {
        v2 = *(uint64_u *)(a3 + ((uint64_t)((uint32_t)a2 >> 6) << 3));
        v1 = (v2 >> (a2 & 0x3f)) & 1;
    }
    return v1;
}
