#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144313940.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/script/script_14520f7a0.h"

uint64_t class_1465d36b0__vf1(uint64_t a1, struct s_14004dc20_0 *a2)
{
    struct s_144313940_32 *v1;

    v1 = (struct s_144313940_32 *)sub_144e6ea00(a2, 0);
    if (v1 != NULL) {
        v1 = (struct s_144313940_32 *)sub_14520f7a0(v1->f0x9c_32);
        if (v1 != NULL) {
            *(uint64_u *)((void *)v1 + 7168) = 0;
        }
    }
    return (uint64_t)v1;
}
