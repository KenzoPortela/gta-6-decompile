#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143203120.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_140188ad0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"

uint64_t sub_143203120(struct s_140188ad0_0 *a1, uint32_t a2)
{
    struct s_143203120_32 *v1;

    v1 = (struct s_143203120_32 *)sub_144d9f7c0(a2);
    if (v1 == NULL) {
        return   (uint64_t)v1;
    }
    return ((uint64_t (*)(FD_ANYARGS))sub_140188ad0)(a1, *(uint32_u *)((void *)v1 + ((uint64_t)v1->f0x40_8 << 2) + 20));
}
