#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1406074d0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"

void sub_1406074d0(struct s_1406074d0_0 *a1)
{
    int64_t v1;

    if ((int32_t)a1->f0x94_32 >= 1) {
        v1 = 0;
        do {
            sub_140607520(*(uint64_u *)(*(uint64_u *)(a1->f0x98_64 + (v1 << 3)) + 4488));
            v1 = v1 + 1;
        } while (v1 < (int32_t)a1->f0x94_32);
    }
    return;
}

void sub_140607520(struct s_140607520_0 *a1)
{
    if (a1 != NULL) {
        a1->f0x1c_64 = 0;
    }
    return;
}
