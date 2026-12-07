#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143d45660.h"

void sub_143d45660(struct s_143d45660_0 *a1, uint32_t a2)
{
    uint32_t v1;
    void *v2, *v4, *v5;
    uint64_t v3;

    v1 = a1->f0x3b4_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x3b8_64;
    v3 = (uint64_t)v1 << 2;
    v4 = v2 + v3;
    for (;;) {
        v5 = v2 + 4;
        if (*(uint32_u *)v2 == a2) break;
        if (v3 == 4) {
            return;
        }
        v2 = v5;
        v3 = v3 - 4;
    }
    memmove(v2, v5, v4 - (uint64_t)v5);
    a1->f0x3b4_32 = a1->f0x3b4_32 - 1;
    return;
}
