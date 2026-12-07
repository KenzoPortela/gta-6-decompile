#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_145f04310.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_143236840.h"

void sub_145f04310(struct class_1465af7b0 *a1)
{
    int32_t v1, v4;
    uint32_t v2;
    uint64_t v3, v5;

    v1 = a1->f0x3b8_32;
    if (v1 > -1) {
        v2 = v1;
    } else {
        v3 = *(uint64_u *)&g_146df5b88;
        v4 = *(uint16_u *)(a1->f0x2d0_64 + 64);
        v5 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
        *(uint64_u *)&g_146df5b88 = v5;
        v2 = f32_to_i32_trunc((float)v4 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v5 & 0x7fff));
    }
    a1->f0x3b8_32 = v2;
    return;
}
