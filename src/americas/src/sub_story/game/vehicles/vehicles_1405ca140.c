#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405ca140.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"

uint128_t sub_1405ca140(uint64_t a1, uint128_t a2)
{
    uint64_t v1;
    struct s_1405ca140_32 *v2;
    uint128_t v3;

    v1 = sub_144eb3780(*(uint32_u *)((a1 & 0xfffffffffffffff0) + 156));
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_1405ca140_32 *)sub_144eb37f0(v1 + 64);
    if (v2 == NULL) {
        v3 = 0;
    } else if (*(uint8_t *)&g_14a4b9c38 != 0) {
        if ((uint8_t)sub_144e238f0(v2->f0x9c_32) == 0) {
            v3 = 0;
        } else {
            v3 = (uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)a2)) & insert128(a2, as_u32(as_f32((uint32_t)a2) * 1.5f), 0, 32);
        }
    } else {
        v3 = 0;
    }
    return v3;
}
