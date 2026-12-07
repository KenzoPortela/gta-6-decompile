#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1456a7d60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1401339a0.h"

void sub_1456a7d60(struct s_1456a7d60_0 *a1, uint32_t a2, float a3, float a4)
{
    uint32_t v1, v3, v5;
    struct s_1456a7d60_32 *v2;
    uint64_t v4;
    bool v6;

    v1 = a1->f0x1d8_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1 + 476;
    v3 = 0xffffffff;
    v4 = v1;
    do {
        if (v2->f0x4_32 == a2) {
            return;
        }
        if (v2->f0x0_8 != 0) goto continue_b8;
        if (v2->f0x1_8 == 1) {
            v5 = v2->f0x14_32;
            v6 = v5 < v3;
            if (!v6) {
                v3 = v6 ? v5 : v3;
                goto continue_b8;
            }
        }
        v2->f0x0_16 = 1;
        v2->f0x4_32 = a2;
        v2->f0x8_32 = as_u32(a3);
        v2->f0xc_32 = *(uint32_u *)&g_14abbef40;
        v2->f0x10_32 = as_u32(a4);
        v2->f0x14_64 = 0;
        return;
    continue_b8:
        v2 = (void *)v2 + 28;
        v4 = v4 - 1;
    } while (v4 != 0);
    return;
}
