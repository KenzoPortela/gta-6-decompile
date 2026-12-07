#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145bc4150.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_1402648b0.h"
#include "americas/src/sub_story/game/frontend/frontend_14026bca0.h"
#include "americas/src/sub_story/game/network/network_140bac0e0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_145243df0.h"

void sub_145bc4150(struct s_145bc4150_0 *a1, struct s_1402648b0_0 *a2)
{
    struct s_145bc4150_32 *v1;
    uint64_t v2, v3, v4, v5;
    struct s_145bc4150_33 *v6;
    struct s_145bc4150_34 *v7;

    v1 = (struct s_145bc4150_32 *)sub_144d9f7c0(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = v1->f0x28d8_64;
        if (v2 != 0) {
            v3 = sub_1402648b0(a2, 0xac15dacc);
            v4 = sub_1402648b0(a2, 0xc303d231);
            v5 = sub_1402648b0(a2, 0x6e2a4a53);
            v6 = (struct s_145bc4150_33 *)sub_145243f40(v2, (uint32_t)v4);
            v7 = (struct s_145bc4150_34 *)sub_145243f40(v2, (uint32_t)v3);
            sub_14026c320(a1->f0x9c_32, (uint32_t)v5, v6->f0xe8_32, v7->f0xe0_32, v7->f0xe4_32);
            return;
        }
    }
    return;
}
