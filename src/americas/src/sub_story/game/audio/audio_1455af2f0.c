#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455af2f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d88b0.h"

void sub_1455af2f0(struct s_1455af2f0_0 *a1, float a2)
{
    uint32_t v1, v2, v3;
    bool v4;

    v1 = f32_to_i64_trunc(a2 * 100.0f);
    for (;;) {
        v2 = a1->f0x444_32;
        if (v2 >= v1) break;
        v3 = atomic_cas32((uint64_t)&a1->f0x444_32, v2, v1);
        v4 = v2 == v3;
        if (v2 == (uint32_t)(v4 ? (uint64_t)v2 : (uint64_t)v3)) break;
    }
    return;
}
