#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1451775c0.h"
#include "americas/src/sub_story/game/peds/peds_1402a8610.h"

void sub_1451775c0(struct s_1451775c0_0 *a1)
{
    int32_t v1, v4;
    uint64_t v2, v5;
    int64_t v3;

    v1 = a1->f0x24_32;
    if (v1 < 1) {
        return;
    }
    v2 = 18;
    v3 = 0;
    v4 = v1;
    do {
        v5 = a1->f0x28_64 + v2;
        if (__builtin_expect(!!((*(uint8_t *)v5 & 4) != 0), 0)) {
            sub_1402a8720(*(uint64_u *)(v5 - 10));
            v4 = a1->f0x24_32;
        }
        v3 = v3 + 1;
        v2 = v2 + 32;
    } while (v3 < v4);
    return;
}
