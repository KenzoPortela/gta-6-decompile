#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14041e300.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_14013d760.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"

void sub_14041e300(struct s_14041e300_0 *a1, uint64_t a2)
{
    uint32_t v1, v4, v5, v6;
    struct s_14041e300_32 *v2;
    void *v3;

    v1 = a1->f0xf4_32;
    v2 = *(ptr_u *)&g_14abb6918;
    if (v1 != 0x1ffff) {
        v3 = (void *)v2->f0x28_64;
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3 + ((uint64_t)v4 << 2));
        if ((~v5 & v2->f0x30_32) == 0 && (v5 & 0x7fe0000) == (v1 & 0xfffe0000) && v4 * v2->f0x8_32 + v2->f0x0_64 == a2) {
            return;
        }
    } else {
        v3 = (void *)v2->f0x28_64;
    }
    v6 = (uint32_t)((a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    a1->f0xf4_32 = (*(uint32_u *)(v3 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
    ((void (*)(FD_ANYARGS))sub_140d4ee90)(a1, __noarg);
    sub_140d4f230(a1); return;
}
