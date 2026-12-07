#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420c85c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14032b580.h"
#include "americas/src/sub_story/game/renderer/renderer_14536bbd0.h"

int32_t class_1465e2860::vf11(struct s_1420c85c0_1 *a2)
{
    uint64_t rdi;
    float v1, v6;
    uint32_t v2, v4;
    int16_t v3;
    uint64_t v5;
    bool v7;

    v1 = this->f0x30_f32;
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (v1 == 0.0f) {
        return v2;
    }
    v3 = (uint16_t)sub_14536c1f0(((void *)(*(uint64_u *)(a2->f0x3b30_64 + 16))));
    if (v3 == 1) {
        return v2;
    }
    v4 = (int32_t)v3 - 2;
    v5 = 0;
    for (;;) {
        v6 = *(float_u *)(((char *)((void *)this)) + ((int64_t)(int32_t)v5 << 3) + 60);
        v2 = 0.0f == v6;
        v7 = f32_unordered(v6, 0.0f);
        if (f32_lessgreater(v6, 0.0f) || v7) break;
        if (v4 != (uint32_t)v5) {
            v5 = (uint32_t)(v5 + 1);
        } else {
            break;
        }
    }
    return v2;
}
