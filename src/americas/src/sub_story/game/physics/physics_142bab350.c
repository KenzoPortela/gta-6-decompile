#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142bab350.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"

int8_t sub_142bab350(struct s_142bab350_0 *a1, void *a2)
{
    uint8_t v1;

    *(uint8_t *)(a2 + 100) = *(uint8_t *)a1->f0x0_64;
    *(uint8_t *)(a2 + 101) = *(uint8_t *)a1->f0x8_64;
    v1 = *(uint8_t *)a1->f0x10_64;
    *(uint8_t *)(a2 + 102) = v1;
    return v1;
}
