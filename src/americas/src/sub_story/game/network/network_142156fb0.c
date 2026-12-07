#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142156fb0.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/control/control_1402bc2a0.h"
#include "americas/src/sub_story/game/network/network_140d45dd0.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/control/control_141559e50.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/physics/physics_1451889f0.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"

void sub_142156fb0(struct s_142156fb0_0 *a1)
{
    struct s_142156fb0_33 *v1;
    struct s_142156fb0_34 *v2, *v3;
    uint32_t v4;
    struct s_14503e5c0_0 *v5;

    v1 = (struct s_142156fb0_33 *)sub_140d46c20(*(uint64_u *)(a1->f0x40_64 + 768) + 200, 6);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_142156fb0_34 *)a1->f0x88_64;
    v1->f0x8_32 = 3;
    if (v2 != NULL) {
        v2->f0x8_32 = v2->f0x8_32 + 1;
    }
    v3 = (struct s_142156fb0_34 *)v1->f0x10_64;
    if (v3 != NULL) {
        sub_145189ef0(v3);
    }
    v1->f0x10_64 = (uint64_t)v2;
    if (v1->f0x18_64 != (uint64_t)a1) {
        a1->f0x8_32 = (a1->f0x8_32 + 1) & 0x8fffffff;
        sub_140ea94a0((void *)v1 + 24);
        v1->f0x18_64 = (uint64_t)a1;
    }
    v1->f0x58_64 = (uint64_t)sub_141559e50;
    v4 = v1->f0x38_32;
    if ((v4 & 0x1e) > 9) {
        if ((v4 >> 9) & 1) {
            sub_141a1bbd0((void *)v1 + 56);
        } else {
            sub_145282af0((void *)v1 + 56);
        }
    }
    v1->f0x38_8 = v1->f0x38_8 & 0xe0;
    v5 = (struct s_14503e5c0_0 *)v1->f0x60_64;
    if (v5 != NULL) {
        sub_14503e5c0(v5);
    }
    v1->f0x60_64 = 0;
    return;
}
