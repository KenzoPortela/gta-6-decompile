#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1400c0370.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vfx/vfx_14051ab40.h"
#include "americas/src/sub_story/game/vfx/vfx_140b44ec0.h"
#include "americas/src/sub_story/game/scene/scene_141326ec0.h"
#include "americas/src/sub_story/game/vfx/vfx_141fc7660.h"
#include "americas/src/sub_story/game/vfx/vfx_141fc7940.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/task/ai_145255c10.h"

void sub_1400c0370(struct s_1400c0370_0 *a1)
{
    struct s_1400c0370_32 *v1;
    uint64_t v2;
    float v3, v5;
    uint128_t v4;
    uint32_t local_34;
    uint8_t local_30[8];

    v1 = (struct s_1400c0370_32 *)sub_144db7b80(a1->f0x9c_32);
    if (v1 != NULL) {
        *(uint32_u *)local_30 = 0;
        local_34 = 0;
        if ((uint8_t)sub_141fc7660(a1, local_30, &local_34) != 0) {
            return;
        }
        if (v1->f0x4d4_f32 >= 0.0f) {
            return;
        }
    }
    v2 = sub_140521300(a1);
    v3 = *(float_u *)(sub_140b44ec0(a1) + ((uint64_t)((uint8_t)v2 ^ 1) << 2) + 56);
    sub_141328020(local_30, a1->f0x9c_32);
    if (*(uint64_u *)local_30 == 0) {
        v4 = (uint128_t)as_u32(v3);
    } else {
        v4 = (uint128_t)as_u32(v3 * 0.75f);
    }
    v5 = as_f32((uint32_t)v4) * *(float_u *)(sub_140b44ec0(a1) + 64);
    sub_145255c10(a1->f0xf8_16, v5, v4);
    if ((uint8_t)sub_141fc7940(a1->f0x9c_32) != 0) {
        return;
    }
    return;
}
