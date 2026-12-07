#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d92ec0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"

int8_t sub_142d92ec0(struct s_142d92ec0_0 *a1)
{
    uint32_t v1;
    uint64_t v2;

    v1 = *(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156);
    if ((uint8_t)sub_144e238f0(v1) == 0) {
        v2 = sub_144e72580(v1);
        if ((uint8_t)v2 == 0 && a1->f0x220_8 == 0) {
            return a1->f0x238_8 ^ 1;
        }
    }
    return 0;
}
