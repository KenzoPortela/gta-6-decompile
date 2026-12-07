#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141abe600.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"

void sub_141abe600(struct s_141abe600_0 *a1)
{
    uint8_t v1;
    void *v2;
    uint64_t v3, v4;

    v1 = a1->f0x1_8;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)a1 + 16;
        v3 = (uint64_t)((uint32_t)v1 << 7) * 3;
        for (;;) {
            VCALL(v2, 0)(v2, 0);
            v2 = v2 + 384;
            v4 = v3 - 384;
            if (v3 == 384) break;
            v3 = v4;
        }
    }
    a1->f0x1_8 = 0;
    return;
}
