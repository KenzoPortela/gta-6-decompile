#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14569c70d.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/frontend/frontend_141063fe0.h"

void sub_14569c70d(struct s_14569c70d_0 *a1, struct s_14569c70d_1 *a2, struct s_14569c70d_2 *a3)
{
    uint64_t v1, v2, v3, v4, v6, v8, v9;
    bool v5, v7;

    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    v3 = a2->f0x10_64;
    v4 = a3->f0x0_64;
    v5 = v1 < v4;
    v6 = a3->f0x8_64;
    v7 = sbb_borrow_u64(v2, v6, v5);
    v8 = a3->f0x10_64;
    v9 = a2->f0x18_64 - a3->f0x18_64 - sbb_borrow_u64(v3, v8, v7);
    a1->f0x0_64 = v1 - v4;
    a1->f0x8_64 = v2 - v6 - v5;
    a1->f0x10_64 = v3 - v8 - v7;
    a1->f0x18_64 = v9;
    return;
}
