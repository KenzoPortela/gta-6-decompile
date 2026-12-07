#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1418939a0.h"
#include "americas/src/sub_story/game/animation/animation_140670e00.h"
#include "americas/src/sub_story/game/frontend/frontend_141296c40.h"

void sub_1418939a0(void)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;
    struct s_1418939e0_0 *v5;

    v1 = *(uint32_u *)&g_147bc477c;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_147bc4780;
    v3 = (uint64_t)v1 << 3;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(v2 + v4);
        if (v5 != NULL) {
            sub_1418939e0(v5);
        }
        v4 = v4 + 8;
    } while (v3 != v4);
    return;
}

void sub_1418939e0(struct s_1418939e0_0 *a1)
{
    *(uint32_u *)&g_149df77c8 = 0;
    a1->f0x38_8 = 1;
    return;
}
