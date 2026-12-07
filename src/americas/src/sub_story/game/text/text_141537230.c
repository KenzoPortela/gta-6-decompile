#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_141537230.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_1405295c0.h"
#include "americas/src/sub_story/game/physics/physics_1409f5600.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_1465d6530__vf4(uint64_t a1, struct s_14004dc20_0 *a2)
{
    struct s_141537230_32 *v1;
    struct s_1409f5600_0 *v2, *v3;

    v1 = (struct s_141537230_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1409f5600_0 *)sub_141537280(v1->f0x9c_32);
    if (v2 == NULL) {
        v3 = v2;
    } else {
        v3 = (struct s_1409f5600_0 *)sub_1409f5600(v2);
    }
    return ((uint64_t)v2 & 0xffffffffffffff00) | ((v2 != NULL) & (uint8_t)(uint64_t)v3);
}

void *sub_141537280(uint32_t a1)
{
    uint64_t v1;

    v1 = sub_144d9f7c0(a1);
    return (void *)(v1 != 0 ? v1 + 5936 : v1);
}
