#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145c9b040.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cab0f0.h"
#include "americas/src/sub_story/game/system/system_144de8620.h"

uint64_t sub_145c9b040(struct s_145c9b040_0 *a1)
{
    uint64_t v1;

    v1 = sub_144de8620();
    if (v1 == a1->f0x8_64) {
        v1 = sub_140b84c10((void *)a1 + 68, *(uint32_u *)(a1->f0x20_64 + ((uint64_t)a1->f0x28_16 << 3) - 4) == 0, 0);
        if ((uint8_t)v1 != 0) {
            a1->f0xb2b_8 = 1;
        }
    }
    return v1;
}
