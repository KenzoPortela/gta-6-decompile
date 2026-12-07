#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141f66e30.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1401da430.h"
#include "americas/src/sub_story/game/task/ai_1401da720.h"

void sub_141f66e30(uint32_t a1)
{
    struct s_141f66e30_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    void *v5;
    uint64_t v7;
    uint64_t local_28;

    v1 = *(ptr_u *)&g_14712b5f0;
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        return;
    }
    v3 = 0;
    v4 = v2;
    do {
        v5 = (void *)v1->f0x0_64;
        v6 = v3 & 0xffffff;
        if (((v5 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v6 << 2)) & v1->f0x30_32) != 0)) != 0) goto continue_b3;
        v7 = (uint64_t)v5 + v6 * v1->f0x8_32;
        local_28 = v7;
        if (*(uint64_u *)&g_1499fecd8 != v7 && *(uint32_u *)(v7 + 3104) == a1 && *(uint8_t *)(v7 + 75) == 0) {
            sub_1401da720(&local_28, 0);
            v4 = v1->f0xc_32;
        }
    continue_b3:
        v8 = v3 + 1;
        v3 = v8;
    } while (v3 < v4);
    return;
}
