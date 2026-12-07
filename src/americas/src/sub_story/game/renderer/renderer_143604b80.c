#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143604b80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"

void *class_14647a3d0__vf1(uint64_t a1, void *a2, struct s_14004dc20_0 *a3)
{
    struct s_143604b80_32 *v1;
    uint32_t v2;
    struct s_143604b80_33 *v3;

    v1 = (struct s_143604b80_32 *)sub_144e6ea00(a3, 0);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_143604b80_33 *)sub_144f3a1d0(v1->f0x9c_32);
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v2 = v3->f0x17dc_32;
        }
    }
    *(uint32_u *)a2 = v2;
    return a2;
}
