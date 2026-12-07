#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145edc510.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"

void sub_145edc510(struct s_145edc510_0 *a1)
{
    uint32_t v1, v4, v7;
    int32_t v2;
    int64_t v3;
    void *v5;
    uint64_t v6;

    v1 = a1->f0x4_32;
    v2 = v1 - 1;
    if (v2 < 0) {
        return;
    }
    v3 = (uint64_t)(uint32_t)v2 + 1;
    v4 = v1;
    for (;;) {
        v5 = (void *)a1->f0x8_64;
        v6 = (uint64_t)v5 + (v3 << 3) - 8;
        if (*(uint64_u *)v6 != 0) goto continue_b5;
        if (__builtin_expect(!!((uint32_t)v3 != v4), 0)) {
            *(uint64_u *)v6 = *(uint64_u *)(v5 + ((uint64_t)(v4 - 1) << 3));
            v4 = a1->f0x4_32;
        }
        v7 = v4 - 1;
        a1->f0x4_32 = v7;
        v4 = v7;
    continue_b5:
        if (v3 > 1) {
            v3 = v3 - 1;
        } else {
            break;
        }
    }
    return;
}
