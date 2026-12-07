#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145f05ca0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/script/script_14074c0d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c758a0.h"

void class_1465b7930::sub_145f05ca0()
{
    uint32_t v1, v9;
    struct class_1466458d0 *v2;
    uint64_t v3, v7;
    float v4;
    int32_t v5, v6, v8;

    v1 = this->f0x1f4_32;
    v2 = (struct class_1466458d0 *)this->f0x8_64;
    v3 = *(uint64_u *)&g_146df5b88;
    v4 = (float)(int64_t)(uint64_t)v2->f0x60_32;
    v5 = f32_to_i32_trunc(v2->f0x50_f32);
    v6 = f32_to_i32_trunc(v2->f0x54_f32);
    v7 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
    *(uint64_u *)&g_146df5b88 = v7;
    v8 = f32_to_i32_trunc(as_f32(v1 ^ 0x80000000) * v4);
    v9 = v5 + v8;
    this->f0x1e4_f32 = (float)(int32_t)(f32_to_i32_trunc((float)(int32_t)(v6 + v8 - v9 + 1) * 3.0517578e-5f * (float)(int32_t)((uint32_t)v7 & 0x7fff)) + v9);
    return;
}
