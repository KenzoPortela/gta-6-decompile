#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1437e7120.h"
#include "americas/src/sub_story/game/renderer/renderer_140275110.h"

void sub_1437e7120(struct s_1437e7120_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2;
    struct s_1437e7120_32 *v4;

    v1 = a1->f0xc_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = *(ptr_u *)(a1->f0x10_64 + (v2 << 3));
        if (v4 != NULL && v4->f0x96_8 <= 1) {
            v4->f0x90_16 = 0;
            v3 = a1->f0xc_32;
        }
        v2 = v2 + 1;
    } while (v2 < v3);
    return;
}
