#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14569fbed.h"
#include "americas/src/sub_story/game/physics/physics_140053760.h"
#include "americas/src/sub_story/3rdparty/tls/tls_14218ff2c.h"
#include "americas/src/sub_story/game/task/ai_145676980.h"
#include "americas/src/sub_story/game/network/network_14569efaa.h"

void sub_14569fbed(struct s_14569fbed_0 *a1, struct s_14569fbed_1 *a2, struct s_14569fbed_2 *a3, uint64_t a4)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v9, v11, v13, v15, v16;
    bool v8, v10, v12, v14;

    v1 = a3->f0x0_64 & a4;
    v2 = a3->f0x8_64 & a4;
    v3 = a3->f0x10_64 & a4;
    v5 = a3->f0x20_64 & a4;
    v4 = a3->f0x18_64 & a4;
    v6 = a3->f0x28_64 & a4;
    v7 = a2->f0x0_64;
    v8 = v7 < v1;
    v9 = a2->f0x8_64;
    v10 = sbb_borrow_u64(v9, v2, v8);
    a1->f0x0_64 = v7 - v1;
    v11 = a2->f0x10_64;
    v12 = sbb_borrow_u64(v11, v3, v10);
    v13 = a2->f0x18_64;
    a1->f0x8_64 = v9 - v2 - v8;
    v14 = sbb_borrow_u64(v13, v4, v12);
    a1->f0x10_64 = v11 - v3 - v10;
    v15 = a2->f0x20_64;
    a1->f0x18_64 = v13 - v4 - v12;
    v16 = a2->f0x28_64 - v6 - sbb_borrow_u64(v15, v5, v14);
    a1->f0x20_64 = v15 - v5 - v14;
    a1->f0x28_64 = v16;
    return;
}
