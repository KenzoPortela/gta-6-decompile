#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1418963d0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/frontend/frontend_14078b8a0.h"
#include "americas/src/sub_story/game/text/text_14205d410.h"

void sub_1418963d0(struct s_141896440_1 *a1)
{
    struct s_1418963d0_32 *v1;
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
            sub_141896440(v3 + v4 * v1->f0x8_32 + 0x2b40, a1);
            v1 = *(ptr_u *)&g_1499aab98;
        }
        v5 = v2 + 1;
        v2 = v5;
    } while (v2 < v1->f0xc_32);
    return;
}

void sub_141896440(struct s_141896440_0 *a1, struct s_141896440_1 *a2)
{
    uint32_t v1, v2;

    v1 = a2->f0x10_32;
    if (a1->f0xa0c_32 != v1) {
        v2 = v1;
    } else {
        sub_14205d410((void *)a1 + 2564);
        v2 = a2->f0x10_32;
    }
    if (a1->f0xa2c_32 == v2) {
        sub_14205d410((void *)a1 + 2596);
        v2 = a2->f0x10_32;
    }
    if (a1->f0xa1c_32 != v2) {
        return;
    }
    sub_14205d410((void *)a1 + 2580); return;
}
