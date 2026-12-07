#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1409b1b10.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/task/ai_140155640.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b2900.h"

void sub_1409b1b10(void *a1)
{
    struct s_1409b1b10_32 *v1;
    uint32_t v2, v4, v5, v7, v10;
    void *v3, *v6, *v8, *v9;

    v1 = *(ptr_u *)&g_1499aaf70;
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0x28_64;
    v4 = v1->f0x30_32;
    v5 = 0;
    do {
        v6 = (void *)v1->f0x0_64;
        v7 = v5 & 0x1ffff;
        if (((v6 == NULL) | ((~*(uint32_u *)(v3 + ((uint64_t)v7 << 2)) & v4) != 0)) != 0) goto continue_b3;
        v8 = v6 + v7 * v1->f0x8_32;
        if (sub_1407b2900(*(uint32_u *)(v8 + 44)) == (uint64_t)a1) {
            v9 = v8 + 34;
            *(uint8_t *)v9 = *(uint8_t *)v9 | 0x80;
        }
    continue_b3:
        v10 = v5 + 1;
        v5 = v10;
    } while (v2 != v5);
    return;
}
