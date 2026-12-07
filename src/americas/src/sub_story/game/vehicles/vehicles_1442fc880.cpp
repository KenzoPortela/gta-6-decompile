#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1442fc880.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1442fc850.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t class_1465c9d20::vf1(struct s_14004dc20_0 *a2)
{
    struct s_1442fc880_33 *v1;
    struct s_1442fc880_34 *v2;
    uint32_t v3;
    void *v4, *v5;

    v1 = (struct s_1442fc880_33 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_1442fc880_34 *)sub_144dd7510(v1->f0x9c_32);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = v2->f0x9c_32;
    v4 = (void *)sub_144eb3780(v3);
    if (v4 == NULL) {
        return (uint64_t)v4;
    }
    v5 = (void *)sub_144eb37f0(((char *)(v4)) + 64);
    if (v5 != v1) {
        return (uint64_t)v5;
    }
    v1 = (struct s_1442fc880_33 *)sub_144e24670(v3);
    if (v1 != NULL) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint32_u *)(((char *)((void *)v1)) + 3720) = this->f0x10_32;
    }
    return (uint64_t)v1;
}
