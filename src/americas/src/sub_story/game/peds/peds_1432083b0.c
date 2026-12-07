#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1432083b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1401e87d0.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/peds/peds_1405429d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141203010.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb81a0.h"
#include "americas/src/sub_story/game/task/ai_1451289a0.h"
#include "americas/src/sub_story/game/scene/scene_145384e50.h"

void sub_1432083b0(void *a1, struct s_1432083b0_1 *a2, struct s_1451289a0_0 *a3)
{
    struct s_1432083b0_32 *v1;
    float v2;
    struct s_1432083b0_33 *v3;
    uint128_t local_48;

    sub_145384e50(a1, a2);
    v1 = (struct s_1432083b0_32 *)sub_144d9f7c0(a2->f0x9c_32);
    if (v1 != NULL) {
        sub_144fb81a0(sub_144edcb10(v1), &local_48, 1);
        v2 = as_f32((uint32_t)sub_1451289a0(a3, a2, 2)) * 0.3f;
        *(uint128_t *)a1 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v2), (uint128_t)as_u32(v2), 0, 0, 0, 0), local_48, *(uint128_u *)a1);
        v3 = (struct s_1432083b0_33 *)sub_140543400(v1->f0x1d70_64, v1->f0x1d78_16, 1);
        if ((v3->f0xe0_8 & 1) != 0 && v2 > v3->f0xa4_f32) {
            *(uint128_t *)a1 = *(uint128_t *)((void *)v3 + 16);
        }
    }
    return;
}
