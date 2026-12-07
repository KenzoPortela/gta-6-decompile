#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142f587c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_144fdb170.h"

struct s_142f587c0_0 *sub_142f587c0(struct s_142f587c0_0 *a1, struct s_142f587c0_1 *a2)
{
    uint32_t v1, v4, v5, v6, v7, v8, v11, v13, v14, v16, v18, v19;
    uint64_t v2, v15;
    struct s_142f587c0_32 *v3;
    uint8_t v9;
    bool v10;
    struct s_142f587c0_34 *v12;
    struct s_142f587c0_33 *v17;
    uint128_t v20;
    uint128_t local_38;
    uint128_t local_28;

    v1 = a2->f0x10_32;
    if (v1 == 0x1ffff) {
        v2 = 0;
    } else {
        v3 = *(ptr_u *)&g_14abbe8c8;
        v4 = v1 & 0xfffe0000;
        v5 = v1 & 0x1ffff;
        v6 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v5 << 2));
        v7 = ~v6 & v3->f0x30_32;
        v8 = v6 & 0x7fe0000;
        v9 = v8 == v4;
        v10 = v7 == 0;
        if ((v7 != 0 || v8 != v4) && (v10 & v9) != 1) {
            v2 = 0;
        } else {
            v2 = v5 * v3->f0x8_32 + v3->f0x0_64;
        }
    }
    v11 = a1->f0x10_32;
    if (v11 != 0x1ffff) {
        v12 = *(ptr_u *)&g_14abbe8c8;
        v13 = v11 & 0x1ffff;
        v14 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2));
        if ((~v14 & v12->f0x30_32) != 0) {
            v15 = 0;
        } else if ((v14 & 0x7fe0000) != (v11 & 0xfffe0000)) {
            v15 = 0;
        } else {
            v15 = v13 * v12->f0x8_32 + v12->f0x0_64;
        }
    } else {
        v15 = 0;
    }
    if (v15 != v2) {
        if (v2 == 0) {
            v16 = 0x1ffff;
        } else {
            v17 = *(ptr_u *)&g_14abbe8c8;
            v18 = (uint32_t)((v2 - v17->f0x0_64) / v17->f0x8_32) & 0x1ffff;
            v16 = (*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2)) & 0xfffe0000) | v18;
        }
        a1->f0x10_32 = v16;
    }
    v19 = a2->f0x14_32;
    v20 = a1->f0x14_32;
    local_38 = v19;
    local_28 = v20;
    if ((uint8_t)sub_144fdb170(&local_28, &local_38) != 0) {
        a1->f0x14_32 = v19;
    }
    return a1;
}
