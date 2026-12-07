#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145bacb50.h"
#include "americas/src/sub_story/game/peds/peds_14042cb00.h"
#include "americas/src/sub_story/game/network/network_14059d3b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140609df0.h"
#include "americas/src/sub_story/game/text/text_144fc1290.h"
#include "americas/src/sub_story/game/network/network_14571d090.h"

void sub_145bacb50(struct s_145bacb50_0 *a1, void *a2, uint128_t a3, uint128_t a4)
{
    uint64_t v1, v2;
    uint128_t v3;
    uint8_t local_78[52];

    v1 = sub_145bacc30(a1->f0x38_64);
    if (a2 != NULL && (uint8_t)v1 == 0) {
        v2 = sub_144fc1290(1, a2);
        *(uint128_t *)local_78 = 0;
        v3 = (uint64_t)v_shuffle32x4(a3, a4, 0, 4, 2, 3);
        *(uint128_t *)&local_78[16] = v_shuffle64x2(v3, v3, 0, 0);
        *(uint32_u *)&local_78[32] = v2;
        *(uint64_u *)&local_78[40] = 0x200000000;
        *(uint32_u *)&local_78[48] = 0;
        *(uint32_u *)&local_78[36] = f32_unordered(as_f32((uint32_t)a3), 0.0f) ? 132 : (f32_lessgreater(as_f32((uint32_t)a3), 0.0f) ? 132 : ((uint32_t)(as_f32((uint32_t)a4) != 0.0f) << 7) | 4);
        sub_14059d3b0((void *)a1 + 32, local_78);
        sub_14059d3b0((void *)a1 + 120, local_78);
    }
    return;
}

int8_t sub_145bacc30(struct class_146568900 *a1)
{
    return sub_14571d300(a1);
}
