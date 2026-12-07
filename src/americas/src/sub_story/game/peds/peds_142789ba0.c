#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142789ba0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"

int32_t sub_142789ba0(struct s_142789ba0_0 *a1)
{
    uint32_t v1, v3, v7;
    uint64_t v2, v4, v5;
    void *v6;

    v1 = a1->f0x6c_32;
    if (v1 == 0) {
        return v1;
    }
    v2 = 20;
    v3 = v1;
    v4 = 0xffffffffffffffec;
    v5 = 0;
    do {
        v6 = (void *)(a1->f0x70_64 + v2);
        if (*(uint32_u *)(v6 - 4) == 2) {
            memmove(v6 - 20, v6, v4 + (uint64_t)v3 * 20);
            v7 = a1->f0x6c_32 - 1;
            a1->f0x6c_32 = v7;
            v3 = v7;
        }
        v5 = v5 + 1;
        v2 = v2 + 20;
        v4 = v4 - 20;
    } while (v5 < v3);
    return v3;
}
