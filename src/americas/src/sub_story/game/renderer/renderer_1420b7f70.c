#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1420b7f70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_14031ef90.h"
#include "americas/src/sub_story/game/renderer/renderer_1407379f0.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/peds/peds_144f68b50.h"
#include "americas/src/sub_story/game/renderer/renderer_14501aca0.h"

void sub_1420b7f70(struct class_1465b6020 *a1, struct s_1420b7f70_1 *a2)
{
    float v1;
    uint32_t v2, v5;
    uint8_t v3;
    uint128_t v4, v6, v7;

    v1 = a1->f0xc0_f32;
    v2 = a2->f0x9c_32;
    v3 = *(uint8_t *)&g_149aa53b8;
    if ((uint8_t)sub_144e3fa30(v2) != 0) {
        if ((v3 & 1) == 0) {
            v4 = 0x3dcccccd;
            v5 = v2;
        } else {
            ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x909c5d2c, 0.0f,   &v4);
            v5 = a2->f0x9c_32;
        }
        v6 = insert128(v4, as_u32(as_f32((uint32_t)v4) + v1), 0, 32);
    } else {
        v5 = v2;
        v6 = (uint128_t)as_u32(v1);
    }
    if ((uint8_t)sub_144f68b50(v5) == 0) {
        a1->f0xc0_32 = ~insert128(v6, (uint32_t)-(int32_t)(as_f32((uint32_t)v6) < 0.0f), 0, 32) & insert128(0x42c80000, as_u32(f32_min_x86(100.0f, as_f32((uint32_t)v6))), 0, 32);
        return;
    }
    if ((v3 & 1) == 0) {
        v7 = 0x3dcccccd;
    } else {
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x4d3acd61, 0.0f,   &v7);
    }
    v6 = insert128(v7, as_u32(as_f32((uint32_t)v7) + as_f32((uint32_t)v6)), 0, 32);
    a1->f0xc0_32 = ~insert128(v6, (uint32_t)-(int32_t)(as_f32((uint32_t)v6) < 0.0f), 0, 32) & insert128(0x42c80000, as_u32(f32_min_x86(100.0f, as_f32((uint32_t)v6))), 0, 32);
    return;
}
