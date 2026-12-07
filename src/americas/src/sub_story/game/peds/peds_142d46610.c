#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d46610.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_144efb210.h"

void *sub_142d46610(void *a1, uint16_t a2)
{
    struct s_142d46610_32 *v1;
    uint64_t v2;
    void *v3, *v7, *v8;
    uint32_t v4, v5, v6;

    v1 = *(ptr_u *)&g_14abb6918;
    v2 = 0;
    v3 = a1 + 16;
    for (;;) {
        if (v2 >= a2) goto continue_b7;
        v4 = *(uint32_u *)v3;
        if (v4 == 0x1ffff) goto continue_b7;
        v5 = v4 & 0x1ffff;
        v6 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v1->f0x30_32) != 0) goto continue_b7;
        if ((v6 & 0x7fe0000) != (v4 & 0xfffe0000)) goto continue_b7;
        v7 = (void *)v1->f0x0_64;
        if (v7 != NULL) {
            v8 = (void *)sub_144efb210(*(uint32_u *)(v7 + v5 * v1->f0x8_32 + 156));
            if (v8 != NULL) break;
        }
    continue_b7:
        if (v2 == 7) {
            v8 = NULL;
            break;
        }
        v2 = v2 + 1;
        v3 = v3 + 24;
    }
    return v8;
}
