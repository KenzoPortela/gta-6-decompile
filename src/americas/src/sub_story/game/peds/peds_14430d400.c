#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14430d400.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/peds/peds_140803cf0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_1465d3f30__vf4(uint64_t a1, struct s_14004dc20_0 *a2)
{
    struct s_14430d400_32 *v1;
    struct s_14430d400_33 *v2;
    struct s_14430d400_34 *v3;
    uint32_t v4, v5, v6;

    v1 = (struct s_14430d400_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14430d400_33 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_14430d400_34 *)v2->f0x578_64;
    if (v3 == NULL) {
        return 0;
    }
    v4 = v2->f0x5f0_32;
    if (v4 == -1) {
        return 0;
    }
    if ((v2->f0x54c_8 & 4) != 0) {
        if ((uint8_t)sub_140803cf0(v3, v4, 48) == 0) {
            v5 = v2->f0x5fc_32;
            if (v5 != -1) {
                v6 = ((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)(sub_140565290(v3->f0x9c_32, v5) != 0);
                return v6;
            }
        }
    }
    return 0;
}
