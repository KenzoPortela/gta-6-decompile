#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142103900.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/weapons/weapons_144f820f0.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"

int32_t class_14664dfb0::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t v1, v2, v3;
    uint32_t v4;
    uint8_t v5;

    v1 = ((uint64_t)(sub_14520d610()));
    v2 = ((uint64_t)(sub_144e6ea00(a2, 0)));
    if (v2 == 0 || v2 != v1) {
        return 0;
    }
    v3 = sub_144f820f0();
    if (*(int8_t *)(v3 + 826) < 0) {
        v4 = 1;
    } else {
        v5 = *(uint8_t *)(v3 + 827);
        if ((v5 & 4) != 0 || (v5 & 1) != 0) {
            v4 = 1;
        } else {
            v4 = (v3 & 0xffffffffffffff00) | ((v5 & 8) >> 3);
        }
    }
    return v4;
}
