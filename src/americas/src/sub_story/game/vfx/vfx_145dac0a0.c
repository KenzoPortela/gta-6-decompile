#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145dac0a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d6430.h"

void sub_145dac0a0(struct s_145dac0a0_0 *a1, void *a2)
{
    void *v1, *v5;
    uint64_t v2, v3, v4;
    struct s_1450cb0e0_0 *v6;

    v1 = (void *)a1 + 8;
    v2 = a1->f0x4_32 - 1;
    v3 = (uint64_t)a1 + (v2 << 3) + 8;
    if (v3 != (uint64_t)a2) {
        sub_1454d6430(a2, *(uint64_u *)v3);
        v2 = a1->f0x4_32 - 1;
    }
    a1->f0x4_32 = v2;
    v4 = v2 << 3;
    v5 = v1 + v4;
    v6 = *(ptr_u *)((void *)a1 + v4 + 8);
    if (v6 != NULL) {
        sub_1450cb0e0(v6, v5);
    }
    *(uint64_u *)v5 = 0;
    return;
}
