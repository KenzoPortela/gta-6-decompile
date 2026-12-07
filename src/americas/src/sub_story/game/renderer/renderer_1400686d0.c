#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1400686d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_140bdfc70.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"

void sub_1400686d0(struct s_1400686d0_0 *a1, void *a2)
{
    uint64_t v1;
    uint128_t local_28;

    v1 = sub_140068730(a1->f0x2a070_64);
    if (v1 == 0) {
        sub_140bdfe00((void *)a1 + 0x2a020, a2, 1); return;
    }
    local_28 = *(uint128_t *)(v1 + 112);
    sub_144dc3790(&local_28, a2);
    return;
}

void *sub_140068730(struct s_140068730_0 *a1)
{
    int32_t v1;
    struct s_140068730_32 *v2;
    uint64_t v3, v4;
    uint32_t v5, v6, v7;
    void *v8, *v9;
    struct s_144f02e30_0 *v10;
    struct s_140068730_33 *v11;

    if (a1 == NULL) {
        return NULL;
    }
    v1 = a1->f0x1c98_32;
    if (v1 < 1) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = ((int64_t)v1 << 3) + ((int64_t)v1 << 5);
    v4 = 0;
    do {
        v5 = *(uint32_u *)((void *)a1 + v4 + 5336);
        if (v5 == 0x1ffff) goto continue_b8;
        v6 = v5 & 0x1ffff;
        v7 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v6 << 2));
        if ((~v7 & v2->f0x30_32) != 0) goto continue_b8;
        if ((v7 & 0x7fe0000) != (v5 & 0xfffe0000)) goto continue_b8;
        v8 = (void *)v2->f0x0_64;
        if (v8 == NULL) goto continue_b8;
        v9 = v8 + v6 * v2->f0x8_32;
        v10 = (struct s_144f02e30_0 *)sub_144f02de0(*(uint32_u *)(v9 + 156));
        if (v10 == NULL) goto continue_b8;
        v11 = (struct s_140068730_33 *)sub_144f02e30(v10, 0);
        if (v11 != NULL) {
            if (sub_144f3a220(v11->f0xe80_32) == (uint64_t)v9) {
                return v9;
            }
        }
    continue_b8:
        v4 = v4 + 40;
    } while (v3 != v4);
    return NULL;
}
