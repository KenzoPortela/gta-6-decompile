#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143717d70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/system/system_145122bd0.h"

int32_t class_1464f8f30__vf4(uint64_t a1, struct s_14004dc20_0 *a2)
{
    struct s_143717d70_32 *v1;
    struct s_144ec3460_0 *v2;
    uint32_t v3;

    v1 = (struct s_143717d70_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_144ec3460_0 *)sub_144dd7510(v1->f0x9c_32);
    if (v2 != NULL) {
        if ((uint8_t)sub_1451235f0(v2) != 0) {
            v3 = (uint32_t)sub_144ec3460(v2, 21);
            return ((uint64_t)v2 & 0xffffffffffffff00) | ((v3 != 0x77e9145) & (v3 != 0));
        }
    }
    return 0;
}
