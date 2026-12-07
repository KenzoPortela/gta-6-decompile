#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_143d456b0.h"

void sub_143d456b0(struct s_143d456b0_0 *a1, uint32_t a2)
{
    uint32_t v1;
    void *v2, *v4, *v5;
    uint64_t v3;

    v1 = a1->f0x3c4_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x3c8_64;
    v3 = (uint64_t)v1 << 3;
    v4 = v2 + v3;
    for (;;) {
        v5 = v2 + 8;
        if (*(uint32_u *)(*(uint64_u *)v2 + 32) == a2) break;
        if (v3 == 8) {
            return;
        }
        v2 = v5;
        v3 = v3 - 8;
    }
    memmove(v2, v5, v4 - (uint64_t)v5);
    a1->f0x3c4_32 = a1->f0x3c4_32 - 1;
    return;
}
