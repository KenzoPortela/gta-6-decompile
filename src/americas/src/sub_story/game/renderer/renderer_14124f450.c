#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14124f450.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/streaming/streaming_14093eb90.h"
#include "americas/src/sub_story/game/scene/scene_1454289d0.h"

float sub_14124f450(void *a1, uint64_t a2, int32_t a3)
{
    void *v1, *v3;
    struct s_14124f450_32 *v2;
    struct s_14124f450_33 *v4;
    struct s_14124f450_34 *v5;
    float v6, v7, v8;

    v1 = a1 + ((int64_t)(int32_t)a2 << 8);
    v2 = *(ptr_u *)(v1 + 64);
    if (__builtin_expect(!!(v2 != NULL && v2->f0x30_8 == 2), 0)) {
        if (__builtin_expect(!!((uint8_t)sub_14093f1f0(*(uint32_u *)(v1 + 88)) != 0), 0)) {
            return 1.0f;
        }
        a2 = (uint32_t)a2;
    }
    v3 = a1 + ((int64_t)(int32_t)(1 - (uint32_t)a2) << 8);
    v4 = *(ptr_u *)(v3 + 64);
    if (v4 != NULL && v4->f0x30_8 == 2) {
        if (__builtin_expect(!!((uint8_t)sub_14093f1f0(*(uint32_u *)(v3 + 88)) != 0), 0)) {
            return 1.0f;
        }
    }
    if (__builtin_expect(!!((*(uint8_t *)(v1 + 92) & 1) != 0), 0)) {
        if ((uint8_t)sub_1454289d0(v2) == 0) {
            return 1.0f;
        }
    }
    v5 = *(ptr_u *)(a1 + ((int64_t)a3 << 8) + 40);
    if (__builtin_expect(!!(v5 == NULL), 0)) {
        return 0.0f;
    }
    v6 = v5->f0x64_f32;
    if (v6 == 0.0f) {
        return 0.0f;
    }
    v7 = *(float_u *)(v1 + 144);
    v8 = v5->f0x60_f32;
    if (v8 >= v7) {
        return 0.0f;
    }
    return f32_min_x86(1.0f, (v7 - v8) / (v6 - v8));
}
