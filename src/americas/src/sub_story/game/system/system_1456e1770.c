#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1456e1770.h"
#include "americas/src/sub_story/game/audio/audio_140974a20.h"
#include "americas/src/sub_story/game/audio/audio_140974ca0.h"

void sub_1456e1770(void)
{
    uint64_t v1, v2, v7, v8, v9, v10;
    float v3, v4, v5;
    int64_t v6;

    v1 = *(uint64_u *)&g_148d479e8;
    v2 = *(uint64_u *)&g_148d479c0 + 1;
    if ((int64_t)v2 < 0) {
        v3 = (float)(int64_t)(((uint32_t)v2 & 1) | (v2 >> 1));
        v4 = v3 + v3;
    } else {
        v4 = (float)(int64_t)v2;
    }
    v5 = f32_round_ceil(v4 / *(float_u *)&g_148d479b0);
    v6 = f32_to_i64_trunc(v5);
    v7 = (f32_to_i64_trunc(v5 - 9.223372e18f) & (v6 >> 63)) | v6;
    v8 = v7 > 8 ? v7 : 8;
    if (v1 >= v8) {
        sub_140974ca0(v1); return;
    }
    v9 = v1 << 3;
    v10 = v1 > 511 ? v8 : (v9 <= v8 ? v8 : v9);
    sub_140974ca0(v10); return;
}
