#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420c8630.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14032b580.h"
#include "americas/src/sub_story/game/renderer/renderer_14536bbd0.h"

int32_t class_1465e2860::vf16(struct s_1420c8630_1 *a2)
{
    float v1;
    int16_t v2;
    uint32_t v3, v6;
    int32_t v4;
    uint64_t v5;

    v1 = this->f0x30_f32;
    v2 = (uint16_t)sub_14536c1f0(((void *)(*(uint64_u *)(a2->f0x3b30_64 + 16))));
    v3 = (int32_t)v2 - 1;
    if (v2 != 1) {
        v4 = 0;
        do {
            v5 = (uint64_t)this + ((int64_t)v4 << 3) + 60;
            *(float_u *)v5 = v1 * *(float_u *)v5;
            v6 = v4 + 1;
            v4 = v6;
        } while (v3 != (uint32_t)v4);
    }
    this->f0x30_32 = 0x3f800000;
    return v3;
}
