#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d2f440.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_14078f400.h"
#include "americas/src/sub_story/game/peds/peds_140de50d0.h"

void sub_142d2f440(void *a1, uint64_t a2, struct s_14078f400_1 *a3)
{
    uint32_t v1, v3, v4;
    struct s_142d2f440_32 *v2;
    void *v5, *v6;
    struct s_142d2f440_33 *v7;

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) == 0 && (v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
        v5 = (void *)v2->f0x0_64;
        if (v5 != NULL) {
            v6 = v5 + v3 * v2->f0x8_32;
            sub_14078f400(v6, a3, 0, 24, 0xbf800000);
            v7 = (struct s_142d2f440_33 *)sub_140de5ee0(*(uint32_u *)(v6 + 156));
            if (v7 != NULL) {
                v7->f0x1719_8 = 1;
            }
        }
    }
    return;
}
