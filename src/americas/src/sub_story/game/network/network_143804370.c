#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143804370.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/renderer/renderer_140162ff0.h"
#include "americas/src/sub_story/game/animation/animation_1405e6e20.h"
#include "americas/src/sub_story/game/streaming/streaming_141bf2130.h"
#include "americas/src/sub_story/game/network/network_141df8350.h"

void sub_143804370(struct s_143804370_0 *a1, struct s_143804370_1 *a2, void *a3)
{
    struct s_1405e6e20_0 *v1;
    uint32_t v2;
    uint128_t v3, v9;
    void *v4;
    uint64_t v5, v6, v8;
    float v7, v10;
    uint32_t local_4;

    v1 = (struct s_1405e6e20_0 *)a1->f0x70_64;
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x44_32;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = (void *)a1->f0x48_64;
        v5 = ((uint64_t)v2 << 2) + ((uint64_t)v2 << 4);
        v6 = 0;
        v7 = 0.0f;
        do {
            v8 = v6 + 20;
            v7 = f32_max_x86(*(float_u *)(v4 + v6 + 16), v7);
            v6 = v8;
        } while (v5 != v6);
        v3 = (uint128_t)as_u32(v7);
    }
    if (a2 == NULL) {
        v9 = v3;
    } else {
        v10 = a2->f0x8_f32;
        v9 = (uint128_t)as_u32(f32_max_x86(v10, as_f32((uint32_t)v3)));
        if (a3 != NULL) {
            *(uint8_t *)a3 = v10 > as_f32((uint32_t)v3);
        }
    }
    local_4 = 0x34a84ef7;
    sub_1405e6e20(v1, &local_4, v9);
    return;
}
