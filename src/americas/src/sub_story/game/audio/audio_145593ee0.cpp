#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145593ee0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14032b580.h"
#include "americas/src/sub_story/game/renderer/renderer_14536bbd0.h"

int32_t class_1465e2ae0::vf16(struct s_145593ee0_1 *a2)
{
    float v1;
    int16_t v2;
    uint32_t v3, v6;
    void *v4;
    int32_t v5;
    uint64_t v7;

    v1 = this->f0x30_f32;
    v2 = (uint16_t)sub_14536c1f0(((void *)(*(uint64_u *)(a2->f0x3b30_64 + 16))));
    v3 = (int32_t)v2 - 1;
    if (v2 != 1) {
        v4 = ((char *)((void *)this)) + 56;
        v5 = 0;
        do {
            v6 = v5 + 1;
            v7 = (uint64_t)v4 + (int64_t)v5 * 20 + 16;
            *(float_u *)v7 = v1 * *(float_u *)v7;
            v5 = v6;
        } while (v3 != (uint32_t)v5);
    }
    this->f0x30_32 = 0x3f800000;
    return v3;
}
