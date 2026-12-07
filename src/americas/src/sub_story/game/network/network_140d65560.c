#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140d65560.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"

void sub_140d65560(struct s_140d65560_0 *a1)
{
    int32_t v1;
    uint64_t v2, v3;
    struct s_140d65560_32 *v4;

    v1 = a1->f0x358_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = (int64_t)v1 << 3;
    v3 = 0;
    for (;;) {
        v4 = *(ptr_u *)((void *)a1 + v3 + 728);
        if (v4 != NULL) {
            v4->f0x2b_8 = 1;
        }
        v3 = v3 + 8;
        if (v2 == v3) break;
    }
    return;
}
