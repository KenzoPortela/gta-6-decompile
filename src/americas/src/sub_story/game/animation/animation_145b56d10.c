#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145b56d10.h"
#include "americas/src/sub_story/game/task/ai_1402b7e80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_145791040.h"

void sub_145b56d10(void)
{
    struct s_145b56d40_0 *v1;

    v1 = (struct s_145b56d40_0 *)sub_144f97130(48);
    if (v1 != NULL) {
        sub_145b56d40(v1);
    }
    *(ptr_u *)&g_1498d4b30 = v1;
    return;
}

struct s_145b56d40_0 *sub_145b56d40(struct s_145b56d40_0 *a1)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    a1->f0x0_32 = 1000;
    v1 = (void *)a1 + 8;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    a1->f0x28_8 = 0;
    sub_145791040(v1, 1000);
    v2 = a1->f0xc_32;
    if (v2 != 1000) {
        v3 = (uint64_t)v2 << 3;
        memset(a1->f0x10_64 + v3, 0, 8000 - v3);
    }
    a1->f0xc_32 = 1000;
    return a1;
}
