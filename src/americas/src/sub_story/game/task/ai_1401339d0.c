#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1401339d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1401339a0.h"

int32_t sub_1401339d0(struct s_1401339d0_0 *a1, uint32_t a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = a1->f0x1d8_32;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = (void *)a1 + 476;
    v3 = v1;
    do {
        if (*(uint32_u *)(v2 + 4) == a2) {
            return *(uint32_u *)&g_14abbef40 - *(uint32_u *)(v2 + 12);
        }
        v2 = v2 + 28;
        v3 = v3 - 1;
    } while (v3 != 0);
    return 0xffffffff;
}
