#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14529e860.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/audio/audio_140080c20.h"
#include "americas/src/sub_story/game/frontend/frontend_14047e430.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_145226d60.h"
#include "americas/src/sub_story/game/scene/scene_1456b56d0.h"

int8_t sub_14529e860(struct s_14529e860_0 *a1, struct s_14529e860_1 *a2)
{
    uint64_t v1, v4, v10;
    struct s_14529e860_33 *v2;
    uint32_t v3, v6, v7, v8, v9;
    struct s_14529e860_32 *v5;
    uint128_t local_48;
    uint128_t local_38;
    uint8_t local_28[12];

    v1 = *(uint64_u *)(a2->f0x0_64 + 16);
    if (v1 != (uint64_t)class_1462ea990__vf2) {
        v2 = (struct s_14529e860_33 *)((fn_t)v1)(a2);
    } else {
        v3 = a2->f0xc0_32;
        v4 = (uint64_t)v3 & 0x1ffff;
        if (v4 == 0x1ffff) {
            return 0;
        }
        v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3));
        if (v5 == NULL) {
            return 0;
        }
        v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
        if (((v6 >> 17) & 0x3ff) != v3 >> 22) {
            return 0;
        }
        v7 = v5->f0x30_32;
        if ((v6 & v7) != v7) {
            return 0;
        }
        v2 = (struct s_14529e860_33 *)((uint32_t)v4 * v5->f0x8_32 + v5->f0x0_64);
    }
    if (v2 == NULL || v2->f0x30_8 != 3) {
        return 0;
    }
    v8 = v2->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v8) == 0) {
        if ((uint8_t)sub_145226d60(v8) == 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_14529e980(a1->f0x50_32) == 0) {
        return 0;
    }
    local_38 = *(uint128_t *)((void *)v2 + 112);
    sub_144dc3790(&local_38, local_28);
    v9 = *(uint32_u *)&local_28[8];
    local_48 = *(uint128_t *)(a1->f0x48_64 + 112);
    v10 = sub_14047e430(&local_48, v9);
    if ((uint8_t)v10 != 0) {
        return 1;
    }
    return 0;
}

int8_t sub_14529e980(int32_t a1)
{
    return a1 < 5;
}
