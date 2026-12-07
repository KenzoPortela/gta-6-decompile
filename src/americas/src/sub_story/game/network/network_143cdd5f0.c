#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143cdd5f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/text/text_14101e810.h"
#include "americas/src/sub_story/game/network/network_1452da260.h"
#include "americas/src/sub_story/game/physics/physics_145451dc0.h"

void sub_143cdd5f0(struct s_1452da260_0 *a1, uint32_t a2, uint128_t a3)
{
    uint64_t v1;

    if (a1 != NULL) {
        v1 = sub_1452da260(a1);
        if (v1 != 0) {
            sub_141023060(sub_145451dc0(v1), a2, 0, 0.0f >= as_f32((uint32_t)a3) ? 0 : (uint32_t)f32_to_i64_trunc(as_f32((uint32_t)a3) * 1000.0f), 1);
        }
    }
    return;
}
