#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144c66ba0.h"
#include "americas/src/sub_story/game/scene/scene_1404b0230.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb4ca0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb9830.h"

float sub_144c66ba0(struct class_146706290 *a1, uint128_t a2)
{
    uint128_t v1;
    struct s_144c66ba0_32 *v2;
    float v3;

    v1 = sub_144c66c10(a1);
    v2 = (struct s_144c66ba0_32 *)a1->f0x8_64;
    if (as_f32((uint32_t)v1) >= as_f32((uint32_t)a2)) {
        v3 = as_f32((uint32_t)a2) - as_f32((uint32_t)sub_145bb9a40(v2->f0x28_32, a1->f0x48_64));
    } else {
        v3 = 0.0f;
    }
    return (f32_max_x86(v3, 0.0f) + v2->f0x50_f32) * 1000.0f;
}

float sub_144c66c10(struct class_146706290 *a1)
{
    uint128_t v1;
    struct s_144c66c10_32 *v2;
    uint64_t local_20;

    v1 = sub_145100b40(a1);
    sub_145100c20(a1->f0x48_64, &local_20);
    v2 = (struct s_144c66c10_32 *)local_20;
    if (v2 != NULL) {
        v1 = insert128(v1, as_u32(as_f32((uint32_t)v1) + (float)v2->f0x28_f64), 0, 32);
    }
    return as_f32((uint32_t)v1);
}
