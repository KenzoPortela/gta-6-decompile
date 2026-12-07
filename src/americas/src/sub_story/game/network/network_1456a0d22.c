#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1456a0d22.h"
#include "americas/src/sub_story/game/physics/physics_140053760.h"
#include "americas/src/sub_story/3rdparty/tls/tls_14218ff2c.h"
#include "americas/src/sub_story/game/task/ai_145676980.h"
#include "americas/src/sub_story/game/network/network_14569efaa.h"

void sub_1456a0d22(struct s_1456a0d22_0 *a1, struct s_1456a0d22_1 *a2, struct s_1456a0d22_2 *a3, uint64_t a4)
{
    uint64_t v1, v2, v4, v5, v7, v8, v10, v11, v13, v14, v15, v16;
    bool v3, v6, v9, v12;

    v1 = a2->f0x0_64;
    v2 = pext(a3->f0x0_64, a4);
    v3 = v1 < v2;
    v4 = a2->f0x8_64;
    v5 = pext(a3->f0x8_64, a4);
    a1->f0x0_64 = v1 - v2;
    v6 = sbb_borrow_u64(v4, v5, v3);
    v7 = a2->f0x10_64;
    v8 = pext(a3->f0x10_64, a4);
    a1->f0x8_64 = v4 - v5 - v3;
    v9 = sbb_borrow_u64(v7, v8, v6);
    v10 = a2->f0x18_64;
    v11 = pext(a3->f0x18_64, a4);
    a1->f0x10_64 = v7 - v8 - v6;
    v12 = sbb_borrow_u64(v10, v11, v9);
    v13 = a2->f0x20_64;
    v14 = pext(a3->f0x20_64, a4);
    a1->f0x18_64 = v10 - v11 - v9;
    v15 = a2->f0x28_64;
    v16 = pext(a3->f0x28_64, a4);
    a1->f0x20_64 = v13 - v14 - v12;
    a1->f0x28_64 = v15 - v16 - sbb_borrow_u64(v13, v14, v12);
    return;
}
