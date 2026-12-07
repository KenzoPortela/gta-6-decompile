#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14127c560.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"

void sub_14127c560(void *a1, int32_t a2)
{
    uint32_t v1;
    uint64_t v2, v3;
    int32_t v4;

    v1 = *(uint32_u *)a1;
    if (__builtin_expect(!!(v1 == -1), 0)) {
        v2 = *(uint64_u *)&g_146df5b88;
        v3 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
        *(uint64_u *)&g_146df5b88 = v3;
        v4 = f32_to_i32_trunc((float)(int32_t)((uint32_t)v3 & 0x7fff) * 0.00015258789f);
    } else {
        v4 = v1 + 5;
    }
    *(uint32_u *)a1 = v4 % a2;
    return;
}
