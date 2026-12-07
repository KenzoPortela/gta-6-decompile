#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144f82000.h"
#include "americas/src/sub_story/game/frontend/frontend_144f82050.h"
#include "americas/src/sub_story/game/frontend/frontend_144f82060.h"

uint64_t sub_144f82000(struct s_144f82000_0 *a1)
{
    uint32_t v1;
    uint64_t v2;

    if (a1->f0x155_8 == 1) {
        v1 = a1->f0x148_32;
        if ((uint8_t)sub_144f82050((uint16_t)v1) != 0) {
            v2 = sub_144f82060(v1);
            if ((uint8_t)v2 != 0) {
                return (v2 & 0xffffffffffffff00) | 1;
            }
        }
        return VCALL(a1, 19)(a1);
    }
    return 0;
}
