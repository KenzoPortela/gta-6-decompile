#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14557c7b0.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/renderer/renderer_1450b59f0.h"

void sub_14557c7b0(struct s_14557c7b0_0 *a1, float a2)
{
    uint32_t v1, v2;

    v1 = a1->f0x38_32;
    v2 = (v1 & 0xffffff) | ((uint32_t)f32_to_i64_trunc(f32_fma(a2, 255.0f, 0.5f)) << 24);
    if (v1 != v2) {
        a1->f0x38_32 = v2;
        sub_1450b6bd0(a1); return;
    }
    return;
}
