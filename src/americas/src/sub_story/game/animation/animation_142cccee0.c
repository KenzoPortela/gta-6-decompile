#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142cccee0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14006bfa0.h"
#include "americas/src/sub_story/game/peds/peds_1419b72e0.h"
#include "americas/src/sub_story/game/physics/physics_14253a5e0.h"
#include "americas/src/sub_story/game/system/system_144e9d8c0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"

int8_t sub_142cccee0(struct s_142cccee0_0 *a1)
{
    struct s_142cccee0_32 *v1;
    void *v2;
    struct s_1419b8030_0 *v3;

    v1 = (struct s_142cccee0_32 *)a1->f0x0_64;
    v2 = (void *)a1->f0x8_64;
    v3 = (struct s_1419b8030_0 *)sub_144e9dbe0(v1->f0x9c_32);
    if (v3 != NULL) {
        sub_1419b8030(v3, 5, (uint64_t)(*(uint8_t *)(v2 + 8) != 0) * 3, 1);
        v1 = (struct s_142cccee0_32 *)a1->f0x0_64;
    }
    return sub_144ec35b0(v1, 33, *(uint8_t *)(v2 + 9));
}
