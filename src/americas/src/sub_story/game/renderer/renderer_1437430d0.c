#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1437430d0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/renderer/renderer_143743070.h"
#include "americas/src/sub_story/game/renderer/renderer_1450b59f0.h"

void sub_1437430d0(struct s_1437430d0_0 *a1, uint32_t a2)
{
    uint32_t v1;
    float v2, v3, v5, v6, v8, v9;
    bool v4, v7;

    v1 = a1->f0x20_32;
    v2 = (float)(int32_t)(v1 & 0xff);
    v3 = (float)(int32_t)(a2 & 0xff);
    v4 = f32_unordered(v2, v3);
    if (f32_lessgreater(v2, v3) || v4) {
        a1->f0x20_32 = (a2 & 0xffffff) | (v1 & 0xff000000);
        ((int8_t (*)(FD_ANYARGS))sub_1450b6bd0)(a1, (uint8_t)a2); return;
    }
    v5 = (float)(int32_t)((v1 >> 8) & 0xff);
    v6 = (float)(int32_t)((a2 >> 8) & 0xff);
    v7 = f32_unordered(v5, v6);
    if (!f32_lessgreater(v5, v6) && !v7) {
        v8 = (float)(int32_t)((v1 >> 16) & 0xff);
        v9 = (float)(int32_t)((a2 >> 16) & 0xff);
        if (__builtin_expect(!!(v8 == v9), 0)) {
            return;
        }
    }
    a1->f0x20_32 = (a2 & 0xffffff) | (v1 & 0xff000000);
    ((int8_t (*)(FD_ANYARGS))sub_1450b6bd0)(a1, (uint8_t)a2); return;
}
