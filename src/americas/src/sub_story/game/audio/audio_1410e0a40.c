#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1410e0a40.h"
#include "americas/src/sub_story/game/task/ai_1401516f0.h"
#include "americas/src/sub_story/game/task/ai_140155910.h"
#include "americas/src/sub_story/game/peds/peds_140c7a360.h"

void sub_1410e0a40(struct s_1410e0a40_0 *a1, struct s_1410e0a40_1 *a2)
{
    uint32_t v1, v4;
    void *v2, *v5;
    uint64_t v3, v6;

    v1 = a1->f0x9c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0xa0_64;
        v3 = ((uint64_t)v1 << 4) + (uint64_t)v2;
        do {
            ((fn_t)*(uint64_u *)(v2 + 8))(*(uint64_u *)v2);
            v2 = v2 + 16;
        } while ((uint64_t)v2 != v3);
    }
    v4 = *(uint32_u *)&g_14993395c;
    if (v4 != 0) {
        v5 = *(ptr_u *)&g_149933960;
        v6 = ((uint64_t)v4 << 4) + (uint64_t)v5;
        do {
            ((fn_t)*(uint64_u *)(v5 + 8))(*(uint64_u *)v5);
            v5 = v5 + 16;
        } while ((uint64_t)v5 != v6);
    }
    if (__builtin_expect(!!((a2->f0x8_8 & 1) == 0), 0)) {
        VCALL(a2, 4)(a2);
    }
    a2->f0x8_64 = 0;
    return;
}
