#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142fd62d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_14013fb30.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

void sub_142fd62d0(struct s_142fd62d0_0 *a1, void *a2, void *a3)
{
    uint64_t v1;
    struct s_14013fb30_0 *v2;
    bool v3;
    uint32_t local_28;
    uint32_t local_24;

    *(uint8_t *)a2 = 0;
    *(uint8_t *)a3 = 0;
    v1 = sub_144e6ea40(a1->f0x9c_32);
    if (v1 != 0) {
        v2 = (struct s_14013fb30_0 *)sub_144e6e9f0(v1);
        sub_14013fb30(v2, &local_24, 0x9be8450c);
        v3 = local_24 == 0x62c28c6d;
        *(uint8_t *)a3 = v3;
        if (!v3) {
            sub_14013fb30(v2, &local_28, 0x9be8450c);
            *(uint8_t *)a2 = local_28 == 0x25e3d367;
        }
    }
    return;
}
