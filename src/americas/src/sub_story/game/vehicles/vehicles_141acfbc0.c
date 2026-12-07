#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141acfbc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"

void *sub_141acfbc0(struct s_141acfbc0_0 *a1, uint64_t a2)
{
    uint8_t v1;
    void *v2, *v5;
    uint64_t v3, v4;

    v1 = a1->f0x1_8;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return NULL;
    }
    v2 = (void *)a1 + 16;
    v3 = (uint64_t)((uint32_t)v1 << 7) * 3;
    v4 = 0;
    for (;;) {
        if (*(uint64_u *)((void *)a1 + v4 + 368) == a2) {
            v5 = v2 + v4;
            break;
        }
        v4 = v4 + 384;
        if (v3 == v4) {
            v5 = NULL;
            break;
        }
    }
    return v5;
}
