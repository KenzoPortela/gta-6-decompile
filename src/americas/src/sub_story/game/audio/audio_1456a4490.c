#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1456a4490.h"
#include "americas/src/sub_story/game/audio/audio_140087b10.h"
#include "americas/src/sub_story/game/audio/audio_140087d10.h"

void sub_1456a4490(struct s_1456a4490_0 *a1)
{
    uint64_t v1, v2, v7, v8, v9, v10;
    float v3, v4, v5;
    int64_t v6;

    v1 = a1->f0x38_64;
    v2 = a1->f0x10_64 + 1;
    if ((int64_t)v2 < 0) {
        v3 = (float)(int64_t)(((uint32_t)v2 & 1) | (v2 >> 1));
        v4 = v3 + v3;
    } else {
        v4 = (float)(int64_t)v2;
    }
    v5 = f32_round_ceil(v4 / a1->f0x0_f32);
    v6 = f32_to_i64_trunc(v5);
    v7 = (f32_to_i64_trunc(v5 - 9.223372e18f) & (v6 >> 63)) | v6;
    v8 = v7 > 8 ? v7 : 8;
    if (v1 >= v8) {
        sub_140087d10(a1, v1); return;
    }
    v9 = v1 << 3;
    v10 = v1 > 511 ? v8 : (v9 <= v8 ? v8 : v9);
    sub_140087d10(a1, v10); return;
}
