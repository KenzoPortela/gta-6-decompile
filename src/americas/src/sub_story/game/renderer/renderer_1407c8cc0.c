#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1407c8cc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"

void sub_1407c8cc0(struct s_1407c8cc0_0 *a1, uint8_t a2)
{
    uint64_t v1;

    a1->f0x16b3_8 = a1->f0x16b3_8 & 0xfe;
    a1->f0x16bc_8 = (a1->f0x16bc_8 & 0xee) | 0x10;
    if (a2 != 0) {
        v1 = *(uint64_u *)(sub_144da6540(*(uint32_u *)(a1->f0x8_64 + 156)) + 4272) + 1233;
        *(uint8_t *)v1 = *(uint8_t *)v1 & 0xfe;
    }
    a1->f0x16d8_32 = 0;
    a1->f0xf52_8 = 0;
    return;
}
