#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1405730b0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140090310.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/camera/camera_145158630.h"

void sub_1405730b0(struct s_1405730b0_0 *a1, int32_t a2)
{
    uint64_t v1, v2;
    struct s_14017c310_0 *v3;
    uint32_t local_24;

    if (!(((uint64_t)0x37f4 >> ((uint64_t)(uint32_t)a2 & 0x3f)) & 1)) {
        v1 = *(uint32_u *)(g_14653df40 + ((int64_t)a2 << 2));
        v2 = sub_144e6ea40(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
        if (v2 != 0) {
            v3 = (struct s_14017c310_0 *)sub_144e6e9f0(v2);
            local_24 = (uint32_t)sub_145158630(a1, (uint32_t)a2, 0);
            sub_14017c310(v3, v1, &local_24, 0x8000);
        }
    }
    return;
}
