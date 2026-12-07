#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14522e190.h"
#include "americas/src/sub_story/game/scene/scene_140574300.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

float sub_14522e190(void *a1, struct s_14522e190_1 *a2)
{
    float v1;
    uint32_t v2;
    uint128_t local_38;
    uint8_t local_28[12];

    if (__builtin_expect(!!((a2->f0x10_8 & 1) != 0 && a2->f0x14_32 != 0), 0)) {
        v1 = a2->f0x18_f32;
        if (!(v1 > -100000000.0f)) {
            v2 = 0xccbebc20;
        } else {
            local_38 = *(uint128_t *)a1;
            sub_144dc3790(&local_38, local_28);
            v2 = as_u32(v1 - *(float_u *)&local_28[8]);
        }
    } else {
        v2 = 0xccbebc20;
    }
    return as_f32(v2);
}
