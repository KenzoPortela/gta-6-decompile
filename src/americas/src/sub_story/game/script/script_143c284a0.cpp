#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c284a0.h"
#include "americas/src/sub_story/game/camera/camera_140a54d90.h"
#include "americas/src/sub_story/game/network/network_140d3b8e0.h"
#include "americas/src/sub_story/game/task/ai_140dc57f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14175b260.h"
#include "americas/src/sub_story/game/network/network_14184eec0.h"
#include "americas/src/sub_story/game/network/network_141fbc0f0.h"
#include "americas/src/sub_story/game/renderer/renderer_143a13c80.h"

uint64_t sub_143c284a0(uint32_t a1, uint8_t a2, uint8_t a3, uint32_t a4, uint8_t a5, uint32_t a6)
{
    float v1;
    uint8_t v2;
    bool v3, v4;
    uint64_t v5, v6;
    uint32_t v7;
    uint8_t local_a0[120];

    v1 = as_f32(a6);
    v2 = a5;
    v3 = f32_unordered(v1, 0.0f);
    v4 = f32_lessgreater(v1, 0.0f);
    if (v4 || v3) {
        *(uint8_t *)&local_a0[6] = 0;
        *(v256_u *)&local_a0[56] = v256(0, 0, 0, 0);
        *(v256_u *)&local_a0[17] = v256(0, 0, 0, 0);
        *(v256_u *)&local_a0[8] = v256(0, 0, 0, 0);
        *(v256_u *)&local_a0[88] = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
        *(uint32_u *)local_a0 = a1;
        *(uint16_u *)&local_a0[4] = 43;
        *(uint8_t *)&local_a0[26] = a3;
        *(uint32_u *)&local_a0[28] = a4;
        *(uint8_t *)&local_a0[27] = v2;
        *(uint8_t *)&local_a0[42] = a2;
        *(uint8_t *)&local_a0[44] = 1;
        v5 = sub_143a16090(((struct s_1418501e0_1 *)(local_a0)));
    } else {
        v5 = sub_143a15f00(a1, a3, a4, v2, a2);
    }
    if ((uint32_t)v5 == -1) {
        v6 = 0xffffffff;
    } else {
        if (v4 || f32_unordered(v1, 0.0f)) {
            sub_140dc57f0(local_a0, (uint32_t)v5);
            v7 = *(uint32_u *)local_a0;
            if (v7 != 0) {
                sub_14184ff80(v7, v1);
            }
        }
        ((struct class_146309ee0 *)((struct class_146309ee0 *)local_a0))->ctor((uint32_t)v5);
        v6 = sub_140d3b910(sub_140a54d90(), local_a0);
    }
    return v6;
}
