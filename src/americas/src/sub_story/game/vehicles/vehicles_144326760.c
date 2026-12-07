#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144326760.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/script/script_1436488e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/script/script_14520f7a0.h"

int8_t class_1465d2df0__vf1(uint64_t a1, struct s_14004dc20_0 *a2, struct s_144326760_2 *a3)
{
    float v1, v5;
    struct s_144326760_32 *v2, *v3, *v4;

    v1 = *(float_u *)&g_149aa2ed8;
    v2 = (struct s_144326760_32 *)sub_144e6ea00(a2, 0);
    if (v2 != NULL) {
        v3 = (struct s_144326760_32 *)sub_14520f7a0(v2->f0x9c_32);
        if (v3 != NULL) {
            v4 = (struct s_144326760_32 *)v3->f0x3c0_64;
            if (v4 != NULL) {
                v5 = v4->f0x10_f32;
                if (v5 >= 0.0f) {
                    v1 = v5;
                }
            }
        }
    }
    a3->f0x0_f32 = v1;
    a3->f0x18_32 = 0x1000000;
    return 1;
}
