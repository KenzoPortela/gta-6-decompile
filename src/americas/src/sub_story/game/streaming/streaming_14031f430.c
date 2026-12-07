#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f430.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_145033df0.h"

void sub_14031f430(void *a1, struct s_145033f10_0 *a2)
{
    sub_14031f440(*(uint64_u *)a1, a2); return;
}

void sub_14031f440(struct s_14031f440_0 *a1, struct s_145033f10_0 *a2)
{
    int32_t v1;
    uint8_t local_9;

    if (a2 != NULL) {
        v1 = *(uint32_u *)(sub_144d9f7c0(a1->f0x9c_32) + 4912);
        local_9 = (uint8_t)sub_14031f480(v1);
        sub_145033f10(a2, &local_9);
    }
    return;
}

uint64_t sub_14031f480(float a1)
{
    float v1;
    uint64_t v2;

    v1 = f32_max_x86(as_f32(as_u32(a1) ^ 0x80000000), a1);
    if (__builtin_expect(!!(0.25f > v1 || v1 > 3.0f), 1)) {
        v2 = 0;
    } else {
        if (__builtin_expect(!!(2.0f >= v1), 1)) {
            return ((uint64_t)!(0.0f >= a1) << 1) + 2;
        }
        v2 = ((uint64_t)!(0.0f >= a1) << 1) + 3;
    }
    return v2;
}
