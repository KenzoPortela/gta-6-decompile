#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14432e4d0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_1465d2ab0__vf1(uint64_t a1, struct s_14004dc20_0 *a2, struct s_14432e4d0_2 *a3)
{
    struct s_14432e4d0_32 *v1, *v3;
    uint32_t v2;

    v1 = (struct s_14432e4d0_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_14432e4d0_32 *)sub_144d9f7c0(v1->f0x9c_32);
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v2 = v3->f0x1f68_32;
        }
    }
    a3->f0x0_32 = v2;
    a3->f0x18_32 = 0x1000000;
    return 1;
}
