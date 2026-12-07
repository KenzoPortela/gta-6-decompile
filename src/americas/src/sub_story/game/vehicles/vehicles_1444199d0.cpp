#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1444199d0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/peds/peds_1427a6fc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144419980.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_14523b630.h"

int8_t class_14660a430::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1444199d0_32 *v1;

    v1 = (struct s_1444199d0_32 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v1 != NULL && v1->f0x30_8 == 4) {
        v1 = (struct s_1444199d0_32 *)sub_14523b630(v1->f0x9c_32);
        if (v1 != NULL) {
            v1 = (struct s_1444199d0_32 *)sub_1427ac360(((struct s_140108000_0 *)(((char *)((void *)v1)) + 16)));
            return (uint8_t)(uint64_t)v1 & 1;
        }
    }
    return (uint8_t)(uint64_t)v1 & 0;
}
