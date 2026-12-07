#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143615350.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_143ddc1d0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

uint64_t class_146478dc0__vf1(uint64_t a1, struct s_14004dc20_0 *a2)
{
    uint32_t v1;
    uint64_t v2;

    v1 = *(uint32_u *)(sub_144e6ea00(a2, 0) + 156);
    v2 = sub_144da28f0(v1);
    if ((uint8_t)v2 == 0) {
        return v2;
    }
    return sub_143ddc1d0();
}
