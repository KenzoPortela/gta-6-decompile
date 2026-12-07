#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143a7d9a0.h"
#include "americas/src/sub_story/game/physics/physics_14006a390.h"
#include "americas/src/sub_story/game/renderer/renderer_140349120.h"

int8_t sub_143a7d9a0(struct s_143a7d9a0_0 *a1, struct s_143a7d9a0_1 *a2, struct s_143a7d9a0_2 *a3)
{
    if ((a3->f0x1b_8 & 0x20) == 0 || (a2->f0x170_32 & a1->f0x688_16) != 0 || ((uint8_t)~a1->f0x680_32 & 0x84) != 0 || (a2->f0x16a_8 == 1 && a2->f0x16b_8 == 1)) {
        return 1;
    }
    return 0;
}
