#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1422a2b50.h"
#include "americas/src/sub_story/game/task/ai_140148d00.h"
#include "americas/src/sub_story/game/animation/animation_1411069c0.h"
#include "americas/src/sub_story/game/animation/animation_142279830.h"

uint64_t sub_1422a2b50(uint64_t a1, uint32_t a2)
{
    struct s_1422a2b50_32 *v1;
    uint32_t v2, v3, v4, v5, v6;

    v1 = ((struct s_14110c770_0 *)(*(ptr_u *)&g_147455e68));
    v2 = v1->f0x4cc_32;
    v3 = v2 + 6;
    v4 = v3 / 7;
    v5 = a2 * v4;
    v6 = v4 + v5;
    return ((struct class_14619bac0 *)(v1))->sub_14227a320(v5, v2 < v6 ? v2 : v6, (uint64_t)(((uint64_t)v3 * 0x24924925) >> 32));
}
