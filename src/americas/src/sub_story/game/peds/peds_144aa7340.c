#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144aa7340.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/weapons/weapons_1407558c0.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/scene/scene_1438663c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1447694d0.h"
#include "americas/src/sub_story/game/animation/animation_144e4f2e0.h"
#include "americas/src/sub_story/game/peds/peds_144f680e0.h"
#include "americas/src/sub_story/game/physics/physics_1453c0060.h"

int32_t sub_144aa7340(struct s_144aa7340_0 *a1)
{
    uint64_t v1, v2, v3, v11, v14;
    struct s_144aa7340_32 *v4;
    uint32_t v5, v8, v13, v15, v16, v17, v19;
    struct s_144aa7340_33 *v6;
    struct s_144aa7340_34 *v7;
    void *v9, *v12, *v18;
    struct s_144aa7340_35 *v10;
    struct s_144aa7340_37 *v20;
    uint64_t local_58;
    uint8_t local_50[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_50 = v1;
    *(uint64_u *)&local_50[8] = v2;
    if (v1 == 0) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v4 = (struct s_144aa7340_32 *)sub_140d35050(local_50);
    if (v4 == NULL) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v5 = v4->f0x9c_32;
    if ((uint8_t)sub_1438663c0(v5) == 0) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v6 = (struct s_144aa7340_33 *)sub_144e4f2e0(v5);
    if (v6 == NULL) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v7 = (struct s_144aa7340_34 *)v6->f0xd8_64;
    if (v7 == NULL) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v8 = v7->f0x1c4_32;
    if (v8 == 0) {
        v3 = ((uint64_t)v5 & 0xffffffffffffff00) | 1;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v9 = (void *)v7->f0x1c8_64;
    v10 = *(ptr_u *)&g_14abbe2e8;
    local_58 = (uint64_t)v9;
    v11 = 0;
    v12 = v9 + 72;
    v3 = ((uint64_t)v5 & 0xffffffffffffff00) | 1;
    do {
        v13 = *(uint32_u *)(local_58 + v11 * 656 + 68);
        if (v13 == 0) goto continue_b16;
        v14 = 0;
        do {
            v15 = *(uint32_u *)(v12 + (v14 << 2));
            if (v15 == 0x1ffff) goto continue_b15;
            v16 = v15 & 0x1ffff;
            v17 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v16 << 2));
            if ((~v17 & v10->f0x30_32) != 0) goto continue_b15;
            if ((v17 & 0x7fe0000) != (v15 & 0xfffe0000)) goto continue_b15;
            v18 = (void *)v10->f0x0_64;
            if (v18 == NULL) goto continue_b15;
            v19 = *(uint32_u *)(v18 + v16 * v10->f0x8_32 + 156);
            if ((uint8_t)sub_144f680e0(v19) != 0) {
                v20 = *(ptr_u *)(sub_1453c0100(v19) + 24);
                v3 = (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)sub_1447694d0(v20->f0x54_32, v20->f0x58_64));
            }
        continue_b15:
            v14 = v14 + 1;
        } while (v13 != v14);
    continue_b16:
        v11 = v11 + 1;
        v12 = v12 + 656;
    } while (v11 < v8);
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}
