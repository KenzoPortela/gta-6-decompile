#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144eb7570.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_144e28db0.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"

int8_t sub_144eb7570(struct s_144e28fc0_0 *a1, uint32_t a2, uint8_t a3)
{
    struct s_144e4e790_0 *v1;

    v1 = (struct s_144e4e790_0 *)sub_144e28fc0(a1, a2, a3);
    if (v1 != NULL) {
        sub_144e4e790(v1);
    }
    return v1 != NULL;
}
