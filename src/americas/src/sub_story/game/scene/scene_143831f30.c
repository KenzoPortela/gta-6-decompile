#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143831f30.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/frontend/frontend_140590d30.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"

int8_t sub_143831f30(uint128_t a1, uint32_t a2)
{
    uint64_t v1;
    uint8_t v2;
    struct s_143831f30_32 *v3;

    v1 = sub_140590f90(a1);
    if ((uint8_t)v1 != 0) {
        v2 = 1;
    } else {
        v3 = (struct s_143831f30_32 *)sub_144dd1230(a2);
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v2 = v3->f0x10_8;
        }
    }
    return v2 & 1;
}
