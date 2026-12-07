#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bdeb0.h"

void sub_1400bdeb0(uint32_t a1, uint32_t a2)
{
    uint32_t v1;
    struct s_1400bdeb0_32 *v2;
    uint64_t v3, v4;

    v1 = *(uint32_u *)&g_14aaf6bd4;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = (struct s_1400bdeb0_32 *)&g_14aaf6bd8;
    v3 = v1;
    for (;;) {
        if (v2->f0x1_8 == a1 && v2->f0x2_16 == a2) break;
        v2 = (void *)v2 + 4;
        v4 = v3 - 1;
        if (v3 == 1) {
            return;
        }
        v3 = v4;
    }
    v2->f0x0_8 = 0;
    return;
}
