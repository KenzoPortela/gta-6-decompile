#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1420c6f00.h"
#include "americas/src/sub_story/game/text/text_14153edf0.h"

void *class_1465eafb0::vf17(void *a2, struct s_14153edf0_2 *a3)
{
    uint64_t v1, v2;

    sub_14153edf0(__noarg, a2, a3);
    v1 = *(uint64_u *)a2;
    v2 = v1 | 3;
    *(uint64_u *)a2 = v2;
    if (((uint8_t)v1 & 4) == 0 && (*(uint32_u *)(a3->f0x0_64 + 628) & 0x100) == 0) {
        *(uint64_u *)a2 = v2 + ((uint64_t)(*(uint32_u *)(a3->f0x18_64 + 172) < *(uint32_u *)(a3->f0x10_64 + 16) + 1) << 2);
    }
    return a2;
}
