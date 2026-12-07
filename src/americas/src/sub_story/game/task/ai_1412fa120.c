#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1412fa120.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/network/network_140e16b00.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_144ef66b0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_145161000.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"

int8_t sub_1412fa120(struct s_1412fa120_0 *a1)
{
    struct s_1412fa120_33 *v1;
    struct s_1412fa120_35 *v2;
    uint8_t v3, v4, v5, v10, v12;
    struct s_1412fa120_34 *v6;
    uint32_t v7;
    uint64_t v8, v9, v11;

    v1 = (struct s_1412fa120_33 *)sub_144f3a0f0(a1->f0x28_64, 0, 0);
    if (v1 != NULL) {
        v2 = (struct s_1412fa120_35 *)v1->f0x10_64;
        v3 = *(uint32_u *)(v1->f0x28_64 + 4) == 7;
        if (v2 != NULL) {
            v4 = v2->f0x4_32 == 7;
        } else {
            v4 = 0;
        }
    } else {
        v3 = 0;
        v4 = 0;
    }
    v5 = v3 | v4;
    v6 = (struct s_1412fa120_34 *)sub_145310cd0(*(uint64_u *)(a1->f0x28_64 + 8));
    v7 = v6->f0x9c_32;
    v8 = sub_1412fa1e0(v6->f0x20_64, v7);
    if (v5 != 1 || (uint8_t)v8 == 0) {
        v9 = sub_144e6ea40(v7);
        if (v9 == 0) {
            v10 = 0;
        } else {
            v10 = (uint8_t)sub_140066b50(sub_144e6e9f0(v9), 0xe943cc16) == 3;
        }
        v11 = sub_140e183b0(v6, 1);
        v12 = ((uint8_t)v11 ^ 1) & v10;
    } else {
        v12 = 1;
    }
    return v12;
}

int8_t sub_1412fa1e0(struct s_144ef66b0_0 *a1, uint32_t a2)
{
    struct s_1412fa1e0_32 *v1;
    struct s_1412fa1e0_34 *v2;
    uint32_t v3;

    v1 = (struct s_1412fa1e0_32 *)sub_145161000(a1, a2);
    if (v1 == NULL) {
        return 0;
    }
    if (*(int8_t *)(v1->f0x10_64 + 842) < 0 && v1->f0x118_16 != 0) {
        v2 = *(ptr_u *)v1->f0x110_64;
        if (v2 != NULL) {
            v3 = *(uint32_u *)(v2->f0x10_64 + 28) - 7;
            return v3 < 2;
        }
    }
    return 0;
}
