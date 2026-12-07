#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1456a1598.h"
#include "americas/src/sub_story/game/physics/physics_140053760.h"

int8_t sub_1456a1598(struct s_1456a1598_0 *a1, struct s_1456a1598_1 *a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v9, v11, v13, v15, v17;
    bool v8, v10, v12, v14, v16;

    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    v3 = a2->f0x10_64;
    v4 = a2->f0x18_64;
    v6 = a2->f0x28_64;
    v5 = a2->f0x20_64;
    v7 = a1->f0x0_64;
    a1->f0x0_64 = v7 - v1;
    v8 = v7 < v1;
    v9 = a1->f0x8_64;
    a1->f0x8_64 = v9 - v2 - v8;
    v10 = sbb_borrow_u64(v9, v2, v8);
    v11 = a1->f0x10_64;
    a1->f0x10_64 = v11 - v3 - v10;
    v12 = sbb_borrow_u64(v11, v3, v10);
    v13 = a1->f0x18_64;
    a1->f0x18_64 = v13 - v4 - v12;
    v14 = sbb_borrow_u64(v13, v4, v12);
    v15 = a1->f0x20_64;
    a1->f0x20_64 = v15 - v5 - v14;
    v16 = sbb_borrow_u64(v15, v5, v14);
    v17 = a1->f0x28_64;
    a1->f0x28_64 = v17 - v6 - v16;
    return (int64_t)-(int32_t)sbb_borrow_u64(v17, v6, v16);
}
