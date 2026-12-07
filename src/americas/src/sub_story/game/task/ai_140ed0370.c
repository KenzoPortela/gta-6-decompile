#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140ed0370.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

int8_t sub_140ed0370(struct s_140ed0370_0 *a1, void *a2)
{
    int32_t v1;
    struct s_140ed0370_32 *v2;
    uint64_t v3, v4;
    uint32_t v5, v6, v7;

    v1 = a1->f0x61e8_32;
    if (v1 < 1) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = ((int64_t)v1 << 3) + ((int64_t)v1 << 4);
    v4 = 0;
    do {
        v5 = *(uint32_u *)((void *)a1 + v4 + 0x6180);
        if (v5 == 0x1ffff) goto continue_140ed03da;
        v6 = v5 & 0x1ffff;
        v7 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v6 << 2));
        if ((~v7 & v2->f0x30_32) == 0 && (v7 & 0x7fe0000) == (v5 & 0xfffe0000) && v6 * v2->f0x8_32 + v2->f0x0_64 == (uint64_t)a2) {
            return 1;
        }
    continue_140ed03da:
        v4 = v4 + 24;
    } while (v3 != v4);
    return 0;
}
