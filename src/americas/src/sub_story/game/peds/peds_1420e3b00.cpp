#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1420e3b00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"

int32_t class_146613790::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420e3b00_32 *v1;
    struct s_1420e3b00_33 *v2;
    struct s_1420e3b00_34 *v3;
    struct s_1420e3b00_35 *v4;

    v1 = (struct s_1420e3b00_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1420e3b00_33 *)sub_1450e1520(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = (struct s_1420e3b00_34 *)v2->f0x1a8_64;
        if (v3 != NULL) {
            v4 = (struct s_1420e3b00_35 *)v3->f0x28_64;
            if (v4 != NULL) {
                return (uint32_t)(*(uint32_u *)(v4->f0x10_64 + 52) == this->f0x14_32);
            }
        }
    }
    return 0;
}
