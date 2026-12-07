#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14569fb35.h"
#include "americas/src/sub_story/game/physics/physics_140053760.h"
#include "americas/src/sub_story/game/task/ai_145676980.h"
#include "americas/src/sub_story/game/network/network_14569efaa.h"

int8_t sub_14569fb35(struct s_14569fb35_0 *a1, struct s_14569fb35_1 *a2, struct s_14569fb35_2 *a3)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v9, v11, v13, v15, v17;
    bool v8, v10, v12, v14, v16;

    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    v3 = a2->f0x10_64;
    v4 = a2->f0x18_64;
    v5 = a2->f0x20_64;
    v6 = a2->f0x28_64;
    v7 = a3->f0x0_64;
    v8 = v1 < v7;
    v9 = a3->f0x8_64;
    v10 = sbb_borrow_u64(v2, v9, v8);
    v11 = a3->f0x10_64;
    v12 = sbb_borrow_u64(v3, v11, v10);
    v13 = a3->f0x18_64;
    v14 = sbb_borrow_u64(v4, v13, v12);
    v15 = a3->f0x20_64;
    v16 = sbb_borrow_u64(v5, v15, v14);
    v17 = a3->f0x28_64;
    a1->f0x0_64 = v1 - v7;
    a1->f0x8_64 = v2 - v9 - v8;
    a1->f0x18_64 = v4 - v13 - v12;
    a1->f0x10_64 = v3 - v11 - v10;
    a1->f0x20_64 = v5 - v15 - v14;
    a1->f0x28_64 = v6 - v17 - v16;
    return (int64_t)-(int32_t)sbb_borrow_u64(v6, v17, v16);
}
