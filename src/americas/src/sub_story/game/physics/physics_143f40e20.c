#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143f40e20.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"

void sub_143f40e20(struct s_143f40e20_0 *a1)
{
    struct s_143f40e20_33 *v1;
    struct s_144e98dd0_0 *v2;

    if ((int32_t)a1->f0x4_32 >= 246) {
        v1 = *(ptr_u *)(a1->f0x8_64 + 1960);
        if (v1 != NULL) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                sub_144e98dd0(v2, 0, 1); return;
            }
        }
    }
    return;
}
