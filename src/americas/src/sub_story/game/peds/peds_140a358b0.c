#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140a358b0.h"
#include "americas/src/sub_story/game/task/ai_140626740.h"

void sub_140a358b0(struct s_140a358b0_0 *a1)
{
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3, v4;

    if (a1->f0x8_64 >= 16) {
        v1 = a1->f0x17b0_16;
        if (v1 != 0) {
            v2 = (void *)a1->f0x17a8_64;
            v3 = (uint32_t)v1 << 3;
            v4 = 0;
            do {
                v5 = *(ptr_u *)(v2 + v4);
                VCALL(v5, 12)(v5);
                v4 = v4 + 8;
            } while (v3 != v4);
        }
    }
    return;
}
