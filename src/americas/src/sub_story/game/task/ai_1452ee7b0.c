#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1452ee7b0.h"

void *sub_1452ee7b0(struct s_1452ee7b0_0 *a1, uint32_t a2)
{
    uint8_t v1;
    uint32_t v2;
    uint64_t v3, v4;
    void *v5;

    v1 = a1->f0x1_8;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return NULL;
    }
    v2 = a2 & 0x3fffffff;
    v3 = a1->f0xc_16 + (uint64_t)a1;
    v4 = 0;
    for (;;) {
        v5 = (void *)(v3 + (v4 << 3));
        if (v2 == *(uint32_u *)v5 >> 2) break;
        v4 = v4 + 1;
        if (v1 == v4) {
            v5 = NULL;
            break;
        }
    }
    return v5;
}
