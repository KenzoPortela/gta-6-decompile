#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143394be0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/script/script_140888690.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108ad20.h"
#include "americas/src/sub_story/game/renderer/renderer_142712b70.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/scene/scene_1451aa690.h"

void sub_143394be0(void *a1, struct s_143394be0_1 *a2)
{
    struct s_143394be0_32 *v1;
    struct s_143394be0_33 *v2;
    uint128_t v3;
    float v4;
    uint32_t v5;
    uint128_t local_48;
    uint8_t local_38[16];
    uint8_t local_28[16];

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_143394be0_32 *)sub_1451ab4a0(a2->f0x18_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_143394be0_33 *)sub_1451aaae0(v1->f0x18_32);
    if (v2 != NULL) {
        local_48 = *(uint128_t *)(a1 + 112);
        sub_144dc3790(&local_48, local_38);
        ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(local_38, 0,   &v3);
        v4 = v2->f0xc_f32;
        if (!(as_f32((uint32_t)v3) > v4 * v4)) {
            v5 = v2->f0x8_32;
            if (v5 != 0) {
                *(uint32_u *)local_28 = v5;
                *(ptr_u *)&local_28[8] = a1;
                sub_143394c60(local_28);
            }
        }
    }
    return;
}

void sub_143394c60(struct s_143394c60_0 *a1)
{
    struct s_140b6c9d0_0 *v1;

    v1 = (struct s_140b6c9d0_0 *)sub_14108d5b0(a1->f0x0_32, 0);
    if (v1 == NULL) {
        return;
    }
    sub_144e90590(v1, a1->f0x8_64, 0xffffffff, 0, 0);
    sub_140b6c9d0(v1); return;
}
