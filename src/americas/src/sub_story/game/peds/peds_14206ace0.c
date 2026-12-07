#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14206ace0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_14109b1c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/peds/peds_1452da5b0.h"
#include "americas/src/sub_story/game/physics/physics_145451dc0.h"

void sub_14206ace0(struct s_14206ace0_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v4;
    uint128_t v3;
    float v5;

    if (a1->f0x8_64 < 16) {
        return;
    }
    v1 = a1->f0x1d0c_32;
    if (v1 != 0) {
        v2 = sub_144fd53c0();
        v3 = sub_1452da5b0((uint32_t)v2, v1);
        if (!(as_f32((uint32_t)v3) > *(float_u *)&g_14a950a68)) {
            return;
        }
    }
    v4 = sub_144fd53c0();
    (void)(atomic_xchg32((uint64_t)&a1->f0x1d08_32, (uint32_t)v4));
    a1->f0x1a24_8 = 0;
    v5 = a1->f0x1650_f32;
    if (v5 > 0.0f) {
        sub_14109b1c0(sub_145451dc0(a1), 88, 0, f32_to_i64_trunc(v5 * 1000.0f), 5);
    }
    return;
}
