#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1418a9fd0.h"
#include "americas/src/sub_story/game/audio/audio_140059e60.h"

void sub_1418a9fd0(void *a1, struct s_1418a9fd0_1 *a2)
{
    void *v1;
    int32_t v2;
    uint64_t v3, v4;

    v1 = *(ptr_u *)a1;
    *(uint32_u *)v1 = *(uint32_u *)v1 + 1;
    v2 = (uint32_t)((a2->f0x20_64 - a2->f0x18_64) >> 3);
    if (v2 >= 1) {
        v3 = (uint32_t)v2 & 0x7fffffff;
        v4 = 0;
        do {
            sub_1418a9fd0(a1, *(uint64_u *)(a2->f0x18_64 + (v4 << 3)));
            v4 = v4 + 1;
        } while (v3 != v4);
    }
    return;
}
