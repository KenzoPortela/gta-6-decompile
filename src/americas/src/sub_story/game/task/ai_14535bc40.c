#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14535bc40.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/script/script_140672310.h"
#include "americas/src/sub_story/game/frontend/frontend_14078b8a0.h"

void sub_14535bc40(void)
{
    struct s_14535bc40_32 *v1;
    uint32_t v2, v4, v5;
    void *v3;

    v1 = *(ptr_u *)&g_1499aab98;
    if (v1->f0xc_32 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = (void *)v1->f0x0_64;
        v4 = v2 & 0x1ffff;
        if (((v3 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v4 << 2)) & v1->f0x30_32) != 0)) == 0) {
            sub_140672310(v3 + v4 * v1->f0x8_32 + 0x2b40);
            v1 = *(ptr_u *)&g_1499aab98;
        }
        v5 = v2 + 1;
        v2 = v5;
    } while (v2 < v1->f0xc_32);
    return;
}
