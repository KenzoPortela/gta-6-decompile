#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140fbb4a0.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"

uint64_t sub_140fbb4a0(int32_t a1, void *a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1;
    struct s_140fbb4a0_32 *v2;

    if (a1 < 1) {
        return 0;
    }
    v1 = 0;
    for (;;) {
        v2 = *(ptr_u *)(a2 + (v1 << 3));
        if (v2 != NULL && v2->f0x40_32 == a3) break;
        v1 = v1 + 1;
        if (__builtin_expect(!!((uint32_t)a1 == v1), 0)) {
            return 0;
        }
    }
    return sub_140504440(v2->f0x18_64, v2->f0x20_32, a4);
}
