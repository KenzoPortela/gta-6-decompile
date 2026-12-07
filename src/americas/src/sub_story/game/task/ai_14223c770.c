#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14223c770.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a00.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a60.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"

void sub_14223c770(uint32_t a1, uint128_t a2)
{
    struct s_14223c770_32 *v1;
    float v2;
    uint64_t v3, v4;
    uint128_t v5;
    uint32_t local_58;
    uint8_t local_50;
    uint64_t local_48;
    uint8_t local_38[16];

    v1 = (struct s_14223c770_32 *)sub_144d9f7c0(a1);
    if (v1 == NULL) {
        return;
    }
    sub_1409c7a00((void *)v1 + 5296, a2);
    v2 = f32_max_x86(as_f32((uint32_t)a2), 0.0f);
    *(float_u *)local_38 = v2;
    *(uint64_u *)&local_38[8] = 0x500000000;
    sub_1409c7a60(local_38, insert128(a2, as_u32(v2), 0, 32));
    v1->f0x1490_32 = *(uint32_u *)local_38;
    v1->f0x1494_32 = 0x3f000000;
    v1->f0x1498_64 = *(uint64_u *)&local_38[8];
    v1->f0x14a0_32 = a2;
    if ((uint8_t)sub_144e637a0(v1, 1) == 0) {
        if ((uint8_t)sub_144e63790(v1, 1) == 0) {
            if ((uint8_t)sub_144eea720(v1, 1, 0) == 0) {
                return;
            }
            *(uint64_u *)&local_38[8] = 2;
            local_48 = (uint64_t)local_38;
            local_50 = 0;
            local_58 = 0;
            v3 = 0x3f000000bf800000;
            v4 = 0xbd8817db;
            v5 = 0;
        } else {
            *(uint64_u *)&local_38[8] = 2;
            local_48 = (uint64_t)local_38;
            local_50 = 0;
            local_58 = 0;
            v3 = 0x3f000000bf800000;
            v4 = 0xfff7e7a4;
            v5 = 0;
        }
    } else {
        *(uint64_u *)&local_38[8] = 2;
        local_48 = (uint64_t)local_38;
        local_50 = 0;
        local_58 = 0;
        v3 = 0x3f000000bf800000;
        v4 = 0xd827c3db;
        v5 = 0;
    }
    *(uint64_u *)local_38 = v3;
    sub_140e232d0(v1, v4, 0, v5, local_58, local_50, local_48);
    return;
}
