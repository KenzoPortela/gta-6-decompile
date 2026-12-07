#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140577d70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_140577ba0.h"
#include "americas/src/sub_story/game/scene/scene_1406f68f0.h"
#include "americas/src/sub_story/game/stats/stats_1407e16c0.h"
#include "americas/src/sub_story/game/animation/animation_140e69d30.h"
#include "americas/src/sub_story/game/system/system_140e8ecf0.h"
#include "americas/src/sub_story/game/physics/physics_144db7790.h"
#include "americas/src/sub_story/game/network/network_145088850.h"
#include "americas/src/sub_story/game/scene/scene_145307e30.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c4770.h"

int32_t sub_140577d70(struct s_140577d70_0 *a1)
{
    uint64_t rsi;
    struct s_140577d70_32 *v1;
    uint64_t v2, v5, v12;
    uint32_t v3, v6, v8, v9;
    struct s_140577d70_33 *v4;
    struct s_140577d70_34 *v7;
    bool v10;
    uint128_t v11;
    struct s_140577d70_35 *v13;
    uint128_t local_78;
    uint8_t local_68[16];
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if ((uint8_t)sub_1407e1770(a1) == 0) {
        return 0;
    }
    v1 = (struct s_140577d70_32 *)a1->f0x20_64;
    v2 = sub_1450903f0(v1->f0xcc_32);
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v2 != 0) {
        return v3;
    }
    v4 = (struct s_140577d70_33 *)v1->f0x38_64;
    if (v4 == NULL) {
        v5 = __clobbered_r8;
    } else if ((uint8_t)sub_1453092b0(v4) == 0) {
        v5 = __clobbered_r8;
    } else {
        v6 = v4->f0x1b0_32;
        if (v6 == 0x1ffff) {
            v5 = __clobbered_r8;
        } else {
            v7 = *(ptr_u *)&g_14abb6918;
            v8 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)(v6 & 0x1ffff) << 2));
            v9 = ~v8 & v7->f0x30_32;
            if (v9 != 0) {
                v5 = v9;
            } else {
                if ((v8 & 0x7fe0000) == (v6 & 0xfffe0000) && v7->f0x0_64 != 0) {
                    return v3;
                }
                v5 = v9;
            }
        }
        if ((v4->f0x8_32 & 0xfffffffe) == 4) {
            return v3;
        }
    }
    if ((uint8_t)sub_144db7790() == 0 || (a1->f0x104_8 & 2) == 0 || a1->f0x30_32 != 1) {
        v10 = v4 != NULL;
        v11 = sub_1406f68f0(a1);
        local_78 = *(uint128_t *)((void *)a1 + 208);
        v12 = sub_1454c4770(&local_78, v11, 0);
    } else {
        v10 = v4 != NULL;
        local_48 = *(uint128_t *)((void *)a1 + 208);
        sub_140e90b90(&local_38, &local_48, v5, __noarg);
        local_58 = local_38;
        sub_140e69d30(a1, local_68, &local_58);
        v12 = sub_1454c4770(local_68, sub_1406f68f0(a1), &local_38);
    }
    if ((v10 | (uint8_t)v12) != 0) {
        return v12;
    }
    v13 = *(ptr_u *)(a1->f0x20_64 + 72);
    if (v13 != NULL && (v13->f0x8_32 & 0xfffffffe) == 2) {
        return v3;
    }
    return 0;
}
