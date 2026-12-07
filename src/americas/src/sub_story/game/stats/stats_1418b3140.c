#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1418b3140.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/renderer/renderer_141259440.h"

void sub_1418b3140(struct s_1418b3140_0 *a1, uint8_t a2, float a3, float a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2;

    v1 = a5;
    v2 = a6;
    a1->f0xa4_8 = a2;
    a1->f0xa8_32 = as_u32(a3);
    a1->f0xac_32 = as_u32(a4);
    a1->f0x94_32 = v1;
    a1->f0xb0_32 = v2;
    sub_14125bda0(a1, a1->f0xb4_8); return;
}
