#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455baef0.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/peds/peds_141b3a9e0.h"

void sub_1455baef0(void)
{
    struct s_1455baef0_32 *v1;
    int32_t v2;
    void *v3, *v7, *v8, *v9;
    uint32_t v4, v5, v6, v10;

    v1 = *(ptr_u *)&g_149a631f0;
    v2 = v1->f0xc_32;
    if (v2 < 1) {
        return;
    }
    v3 = (void *)v1->f0x28_64;
    v4 = v1->f0x30_32;
    v5 = 0;
    do {
        v6 = v5 & 0xffffff;
        v7 = (void *)v1->f0x0_64;
        if (__builtin_expect(!!(((v7 == NULL) | ((~*(uint32_u *)(v3 + ((uint64_t)v6 << 2)) & v4) != 0)) == 0), 0)) {
            v8 = v7 + v6 * v1->f0x8_32;
            v9 = v8 + 196;
            *(uint16_u *)v9 = *(uint16_u *)v9 & 0xffb3;
            *(uint32_u *)(v8 + 124) = 0x3f800000;
        }
        v10 = v5 + 1;
        v5 = v10;
    } while ((uint32_t)v2 != v5);
    return;
}
