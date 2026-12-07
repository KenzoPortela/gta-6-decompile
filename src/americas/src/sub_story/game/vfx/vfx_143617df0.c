#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_143617df0.h"
#include "americas/src/sub_story/game/task/ai_1414455f0.h"
#include "americas/src/sub_story/game/vfx/vfx_143617db0.h"

int8_t sub_143617df0(struct s_143617df0_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a1->f0xc4_32;
    v2 = sub_141445a90(a1->f0xc0_32, v1);
    if (((v1 == a2) & (uint8_t)v2) == 1) {
        a1->f0xa8_8 = 0;
    }
    return v2;
}
