#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14569dfe1.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"

int8_t sub_14569dfe1(struct s_14569dfe1_0 *a1, struct s_14569dfe1_1 *a2)
{
    uint64_t v1, v2, v3, v4, v5, v7, v9, v11;
    bool v6, v8, v10;

    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    v3 = a2->f0x10_64;
    v4 = a2->f0x18_64;
    v5 = a1->f0x0_64;
    a1->f0x0_64 = v5 - v1;
    v6 = v5 < v1;
    v7 = a1->f0x8_64;
    a1->f0x8_64 = v7 - v2 - v6;
    v8 = sbb_borrow_u64(v7, v2, v6);
    v9 = a1->f0x10_64;
    a1->f0x10_64 = v9 - v3 - v8;
    v10 = sbb_borrow_u64(v9, v3, v8);
    v11 = a1->f0x18_64;
    a1->f0x18_64 = v11 - v4 - v10;
    return (int64_t)-(int32_t)sbb_borrow_u64(v11, v4, v10);
}
