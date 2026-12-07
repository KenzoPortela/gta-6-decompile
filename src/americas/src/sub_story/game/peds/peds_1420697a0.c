#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1420697a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"

void sub_1420697a0(struct s_1420697a0_0 *a1)
{
    void *v1;
    struct s_1420697a0_32 *v2;
    struct s_1420697a0_33 *v3;
    struct s_1420697a0_34 *v4;
    uint128_t v5;
    int8_t v6;

    v1 = (void *)sub_144f3a1d0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1420697a0_32 *)sub_144f3a100(v1, 0, 0);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1420697a0_33 *)v2->f0x10_64;
    v4 = (struct s_1420697a0_34 *)v2->f0x28_64;
    if (((v3 == NULL) | ((uint8_t)sub_1450aae20(v2->f0xc4_32) ^ 1)) != 0 || v4 == NULL) {
        return;
    }
    if (v3->f0x4_32 == 9 && v4->f0x4_32 != 9) {
        v5 = sub_1404e89c0(v2);
        if (as_f32((uint32_t)v5) > *(float_u *)&g_149099ac4) {
            v6 = a1->f0x2154_8;
            if (v6 <= -1) {
                a1->f0x2154_8 = v6 & 0x7f;
            }
        }
    }
    return;
}
