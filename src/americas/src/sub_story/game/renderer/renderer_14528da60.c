#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14528da60.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/physics/physics_140069930.h"
#include "americas/src/sub_story/game/scene/scene_140070240.h"
#include "americas/src/sub_story/game/streaming/streaming_1406092e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140609920.h"

void sub_14528da60(void *a1, struct s_140069930_1 *a2, void *a3)
{
    uint32_t local_3c;
    uint128_t local_38;
    uint128_t local_28;

    local_28 = 0;
    local_38 = *(uint128_t *)a3;
    if ((uint8_t)sub_14528daf0(a1, a2, &local_38, &local_28) != 0) {
        sub_140609920(a1 + 2016, a2, 0xf791a95f, 0x6686685c, &local_28);
        local_3c = 0x3f800000;
        sub_140609530(a1 + 2048, a2, 0x6c61bfd9, &local_3c);
    }
    return;
}

int8_t sub_14528daf0(void *a1, struct s_140069930_1 *a2, struct s_14528daf0_2 *a3, void *a4)
{
    uint64_t v1, v4;
    float v2;
    uint128_t v3;
    uint32_t local_6c;
    uint8_t local_68[16];
    uint32_t local_4c;

    local_4c = 0;
    v1 = sub_140070240(a1 + 2048, a2, 0x6c61bfd9, &local_4c);
    v2 = as_f32(local_4c);
    if ((uint8_t)v1 == 0 || !(v2 >= 0.999999f)) {
        *(uint32_u *)local_68 = 0;
        sub_140070240(a1 + 2064, a2, 0xfa019324, local_68);
        local_6c = 0;
        if ((uint8_t)sub_140070240(a1 + 2032, a2, 0xb6108b54, &local_6c) == 0) {
            v3 = 0;
        } else {
            v3 = (uint128_t)as_u32((a3->f0x8_f32 - as_f32(local_6c)) * *(float_u *)local_68 * (1.0f - v2));
        }
    } else {
        v3 = 0;
    }
    if (as_f32((uint32_t)(v3 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 1e-6f) {
        *(uint128_t *)local_68 = 0;
        v4 = sub_140069930(a1 + 2016, a2, 0xf791a95f, 0x6686685c, local_68);
        if ((uint8_t)v4 != 0) {
            *(float_u *)&local_68[8] = as_f32((uint32_t)v3) + *(float_u *)&local_68[8];
            *(uint128_t *)a4 = *(uint128_t *)local_68;
            return 1;
        }
    }
    return 0;
}
