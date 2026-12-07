#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14569ffc5.h"
#include "americas/src/sub_story/game/physics/physics_140053760.h"
#include "americas/src/sub_story/3rdparty/tls/tls_14218ff2c.h"
#include "americas/src/sub_story/game/task/ai_145676980.h"
#include "americas/src/sub_story/game/network/network_14569efaa.h"

uint64_t sub_14569ffc5(struct s_14569ffc5_0 *a1, struct s_14569ffc5_1 *a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;

    v1 = a1->f0x28_64;
    v2 = a2->f0x28_64;
    v3 = v1 != v2 ? (uint64_t)0 : 0xffffffffffffffff;
    v4 = a1->f0x20_64 & v3;
    v5 = a2->f0x20_64 & v3;
    v6 = v4 != v5 ? 0 : v3;
    v7 = a1->f0x18_64 & v6;
    v8 = a2->f0x18_64 & v6;
    v9 = v7 != v8 ? 0 : v6;
    v10 = a1->f0x10_64 & v9;
    v11 = a2->f0x10_64 & v9;
    v12 = v10 != v11 ? 0 : v9;
    v13 = a1->f0x8_64 & v12;
    v14 = a2->f0x8_64 & v12;
    v15 = v13 != v14 ? 0 : v12;
    v16 = a1->f0x0_64 & v15;
    v17 = a2->f0x0_64 & v15;
    return (v16 < v17 ? v15 : (v16 > v17 ? 1 : (v13 < v14 ? v12 : (v13 > v14 ? 1 : (v10 < v11 ? v9 : (v10 > v11 ? 1 : (v7 < v8 ? v6 : (v7 > v8 ? 1 : (v4 < v5 ? v3 : (v4 > v5 ? 1 : (v1 < v2 ? 0xffffffffffffffff : (v1 > v2 ? (uint64_t)1 : 0xffffffffffffffff)))))))))))) ^ (v16 != v17 ? 0 : v15);
}
