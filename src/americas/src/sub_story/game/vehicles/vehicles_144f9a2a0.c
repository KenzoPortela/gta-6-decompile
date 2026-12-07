#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f9a2a0.h"
#include "americas/src/sub_story/game/scene/scene_1400fce20.h"

int32_t sub_144f9a2a0(uint16_t a1, uint32_t a2)
{
    uint64_t rsi;
    uint32_t v1;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (!((a1 >> 9) & 1)) {
        if (a2 != 0) {
            if (sub_1400fce20(a2) != 0) {
                return v1;
            }
        }
        v1 = 0;
    }
    return v1;
}
