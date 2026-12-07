#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14569d7ef.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/frontend/frontend_141063fe0.h"
#include "americas/src/sub_story/3rdparty/tls/tls_14218ff2c.h"
#include "americas/src/sub_story/game/network/network_14569c70d.h"

void sub_14569d7ef(struct s_14569d7ef_0 *a1, struct s_14569d7ef_1 *a2, struct s_14569d7ef_2 *a3, uint64_t a4)
{
    uint64_t v1, v2, v3, v4, v5, v6, v9;
    bool v7, v8;

    v1 = a3->f0x0_64 & a4;
    v2 = a3->f0x8_64 & a4;
    v3 = a3->f0x10_64 & a4;
    v4 = a2->f0x0_64;
    v5 = a2->f0x8_64;
    v6 = a2->f0x10_64;
    v7 = v4 < v1;
    v8 = sbb_borrow_u64(v5, v2, v7);
    v9 = a2->f0x18_64 - (a3->f0x18_64 & a4) - sbb_borrow_u64(v6, v3, v8);
    a1->f0x0_64 = v4 - v1;
    a1->f0x8_64 = v5 - v2 - v7;
    a1->f0x10_64 = v6 - v3 - v8;
    a1->f0x18_64 = v9;
    return;
}
