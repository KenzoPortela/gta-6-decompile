#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1419010c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_141589d40.h"
#include "americas/src/sub_story/game/renderer/renderer_141901100.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

struct s_1419010c0_16 *class_1465d5020__vf1(uint64_t a1, struct s_14004dc20_0 *a2)
{
    struct s_1419010c0_16 *v1;
    uint64_t v2;

    v1 = (struct s_1419010c0_16 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return v1;
    }
    v2 = sub_14158dd30(v1->f0x9c_32);
    return sub_141901100(v1->f0x9c_32, (uint32_t)v2);
}
