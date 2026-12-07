#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142064f30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/stats/stats_140350610.h"
#include "americas/src/sub_story/game/scene/scene_1408a57b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98ba0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"

void sub_142064f30(struct s_142064f30_0 *a1, struct s_142064f30_1 *a2, struct s_142064f30_2 *a3, void *a4, uint64_t a5)
{
    void *v1, *v7;
    struct s_142064f30_32 *v2;
    struct s_142064f30_33 *v3;
    float v4, v6, v8, v10;
    struct s_142064f30_34 *v5;
    bool v9;
    uint32_t local_7c;
    uint8_t local_78[32];
    uint8_t local_58[16];
    uint128_t local_48;

    v1 = (void *)a5;
    *(uint8_t *)a4 = 1;
    *(uint32_u *)v1 = 0xff7fffff;
    if (a2 == NULL || a2->f0x30_8 != 2) {
        return;
    }
    if ((a1->f0x154_8 & 1) == 0) {
        return;
    }
    v2 = (struct s_142064f30_32 *)a1->f0x48_64;
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_142064f30_33 *)sub_144dd1230(v2->f0x9c_32);
    if (v3 == NULL || (v3->f0x10_8 & 1) == 0) {
        return;
    }
    if (v3->f0x14_32 == 0) {
        v4 = -100000000.0f;
    } else {
        v4 = as_f32(v3->f0x18_32);
    }
    local_7c = as_u32(v4);
    v5 = (struct s_142064f30_34 *)sub_144e98ba0(a2->f0x9c_32);
    if (v5 == NULL) {
        v6 = v4;
    } else {
        v7 = (void *)v5->f0xa0_64;
        if (v7 == NULL) {
            v6 = v4;
        } else {
            local_48 = *(uint128_t *)a3;
            if ((uint8_t)sub_1408a57b0(v7 + 288, &local_48, &local_7c, local_58, local_78, 0) != 0) {
                v6 = as_f32(local_7c);
            } else {
                v6 = v4;
            }
        }
    }
    *(float_u *)v1 = v6;
    v8 = a3->f0x8_f32;
    v9 = v8 > v6 + 0.1f;
    *(uint8_t *)a4 = v9;
    if (!v9) {
        v10 = v6 + -0.5f;
        *(uint8_t *)a4 = v8 > v10;
        if (v8 > v10) {
            *(uint64_u *)local_78 = 0x7f7fffff7f7fffff;
            *(uint64_u *)&local_78[8] = 0x7f7fffff7f7fffff;
            *(uint64_u *)&local_78[16] = 0xff7fffffff7fffff;
            *(uint64_u *)&local_78[24] = 0xff7fffffff7fffff;
            sub_144f412b0(v2, local_78);
            *(uint8_t *)a4 = *(float_u *)&local_78[24] - v4 > 0.25f;
        }
    }
    return;
}
