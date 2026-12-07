#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145ccae50.h"
#include "americas/src/sub_story/game/task/ai_141a23760.h"
#include "americas/src/sub_story/game/task/ai_141a23950.h"
#include "americas/src/sub_story/game/task/ai_141fa84f0.h"

void sub_145ccae50(struct s_145ccae50_0 *a1, struct s_141a23950_1 *a2)
{
    uint32_t v1;
    uint64_t v2;
    void *v3;

    v1 = a1->f0x4_32;
    if (v1 == a1->f0x0_32) {
        sub_141fa84f0(a1, (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = a1->f0x4_32;
    } else {
        v2 = v1;
    }
    v3 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v2 + 1;
    if (v3 == NULL) {
        return;
    }
    sub_141a23950(v3 + ((uint64_t)(uint32_t)v2 << 9), a2); return;
}
