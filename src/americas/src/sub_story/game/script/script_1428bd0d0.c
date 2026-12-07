#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1428bd0d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cab0f0.h"
#include "americas/src/sub_story/game/frontend/frontend_142240da0.h"
#include "americas/src/sub_story/game/script/script_1428bd160.h"

void sub_1428bd0d0(struct s_1428bd0d0_0 *a1, uint32_t a2, void *a3)
{
    uint32_t v1;
    uint64_t v2;

    a1->f0x38_32 = a2;
    a1->f0x3c_32 = 2;
    sub_1428bd160((void *)a1 + 64, a3, 128);
    v1 = (uint32_t)strlen(&g_1498cbbbd);
    v2 = v1 < 255 ? (int64_t)(int32_t)v1 : 255;
    memcpy((void *)a1 + 322, &g_1498cbbbd, v2);
    *(uint8_t *)((void *)a1 + v2 + 322) = 0;
    a1->f0x140_16 = v2;
    a1->f0x244_32 = 0;
    a1->f0x8_32 = 1;
    return;
}
