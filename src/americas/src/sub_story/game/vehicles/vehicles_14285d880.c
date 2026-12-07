#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14285d880.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"

int32_t sub_14285d880(uint32_t a1)
{
    struct s_14285d880_32 *v1;
    uint32_t v2, v3;

    v1 = (struct s_14285d880_32 *)sub_144da0df0(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = v1->f0x28_32;
        if (((uint8_t)v3 & 2) != 0) {
            v2 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
        } else {
            v2 = (v3 & 4) >> 2;
        }
    }
    return v2;
}
