#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1443e91f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_142fd9730.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_1465ff450__vf4(uint64_t a1, struct s_14004dc20_0 *a2)
{
    struct s_1443e91f0_32 *v1;
    struct s_1443e91f0_33 *v2;
    struct s_1443e91f0_34 *v3;

    v1 = (struct s_1443e91f0_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1443e91f0_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = (struct s_1443e91f0_34 *)v2->f0x1dc0_64;
        if (v3 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 0))(v3, 0x62c05182)   != 0) {
                return sub_142fd9730(v3, v1->f0x9c_32);
            }
        }
    }
    return 0;
}
