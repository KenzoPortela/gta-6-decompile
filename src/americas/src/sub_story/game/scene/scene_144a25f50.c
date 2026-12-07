#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144a25f50.h"
#include "americas/src/sub_story/game/peds/peds_1408065c0.h"

uint128_t sub_144a25f50(struct s_144a25f50_0 *a1, uint128_t a2)
{
    if (!(as_f32((uint32_t)a2) > 1e-6f)) {
        a2 = (uint128_t)as_u32(a1->f0x78_f32 * 0.017453292f);
    }
    return a2;
}
