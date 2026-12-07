#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1433e6ad0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1418eba70.h"

int32_t sub_1433e6ad0(void *a1)
{
    uint32_t v1, v3, v5;
    uint64_t v2;
    struct s_1433e6ad0_32 *v4;
    void *v6;

    v1 = *(uint32_u *)(a1 + 72);
    if (v1 == 0) {
        return 0;
    }
    v2 = 0;
    for (;;) {
        v3 = *(uint32_u *)(a1 + (v2 << 2) + 40);
        if ((v3 & 0x3f8000) == 0xa8000) break;
        v2 = v2 + 1;
        if (v1 == v2) {
            return 0;
        }
    }
    v4 = *(ptr_u *)&g_14ab7f738;
    v5 = v3 & 0x7fff;
    v6 = (void *)v4->f0x0_64;
    if (((v6 == NULL) | ((~*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & v4->f0x30_32) != 0)) == 0) {
        return *(uint32_u *)(v6 + v5 * v4->f0x8_32);
    }
    return 0;
}
