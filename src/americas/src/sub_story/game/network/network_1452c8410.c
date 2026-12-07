#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1452c8410.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/vfx/vfx_1404184a0.h"
#include "americas/src/sub_story/game/peds/peds_144e3f970.h"
#include "americas/src/sub_story/game/physics/physics_144ee3000.h"
#include "americas/src/sub_story/game/network/network_1452c8460.h"

int8_t sub_1452c8410(struct s_1452c8410_0 *a1)
{
    struct s_1452c8410_32 *v1;
    uint64_t v2, v3;

    v1 = (struct s_1452c8410_32 *)a1->f0x10_64;
    v2 = sub_1452c8460(a1);
    v3 = sub_144ee3c10(v1, (uint32_t)v2);
    if ((uint16_t)v3 == 0xffff) {
        return 1;
    }
    return sub_144e3f970(*(uint64_u *)(a1->f0x10_64 + 368), (uint16_t)v3);
}
