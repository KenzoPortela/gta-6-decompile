#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141bb5b20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_144fdb170.h"

struct s_141bb5b20_0 *sub_141bb5b20(struct s_141bb5b20_0 *a1, struct s_141bb5b20_1 *a2)
{
    uint32_t v1, v4, v5, v6, v8, v9, v10, v11, v12, v16, v18, v20;
    uint64_t v2, v15;
    struct s_141bb5b20_32 *v3;
    struct s_141bb5b20_34 *v7;
    uint8_t v13;
    bool v14;
    struct s_141bb5b20_33 *v17;
    uint128_t v19;
    uint128_t local_38;
    uint128_t local_28;

    v1 = a2->f0x10_32;
    if (v1 == 0x1ffff) {
        v2 = 0;
    } else {
        v3 = *(ptr_u *)&g_14abb6918;
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = 0;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = 0;
        } else {
            v2 = v4 * v3->f0x8_32 + v3->f0x0_64;
        }
    }
    v6 = a1->f0x10_32;
    if (v6 != 0x1ffff) {
        v7 = *(ptr_u *)&g_14abb6918;
        v8 = v6 & 0xfffe0000;
        v9 = v6 & 0x1ffff;
        v10 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v9 << 2));
        v11 = ~v10 & v7->f0x30_32;
        v12 = v10 & 0x7fe0000;
        v13 = v12 == v8;
        v14 = v11 == 0;
        if ((v11 != 0 || v12 != v8) && (v14 & v13) != 1) {
            v15 = 0;
        } else {
            v15 = v9 * v7->f0x8_32 + v7->f0x0_64;
        }
    } else {
        v15 = 0;
    }
    if (v15 != v2) {
        if (v2 == 0) {
            v16 = 0x1ffff;
        } else {
            v17 = *(ptr_u *)&g_14abb6918;
            v18 = (uint32_t)((v2 - v17->f0x0_64) / v17->f0x8_32) & 0x1ffff;
            v16 = (*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2)) & 0xfffe0000) | v18;
        }
        a1->f0x10_32 = v16;
    }
    v19 = a1->f0x14_32;
    v20 = a2->f0x14_32;
    local_38 = v20;
    local_28 = v19;
    if ((uint8_t)sub_144fdb170(&local_28, &local_38) != 0) {
        a1->f0x14_32 = v20;
    }
    return a1;
}
