#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1446d2b40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/frontend/frontend_1410ea7d0.h"
#include "americas/src/sub_story/game/peds/peds_142c2b7f0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"

uint64_t class_146663950::vf59(uint64_t a2, struct s_142c39990_2 *a3)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_1446d2b40_32 *v3;
    void *v6;

    a3->f0x98_32 = 4;
    v1 = this->f0x140_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 != NULL) {
            v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (((v4 >> 17) & 0x3ff) == v1 >> 22 && (v5 = v3->f0x30_32, (v4 & v5) == v5)) {
                v6 = (void *)v3->f0x0_64;
                if (v6 != NULL) {
                    v2 = sub_145224ba0(((struct s_1401013c0_1 *)(((char *)((void *)a3)) + 64)), ((struct s_1400016d0_33 *)(((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32)), 0);
                }
            }
        }
    }
    if (a3->f0x90_32 == 0) {
        a3->f0x90_32 = 2;
    }
    return v2;
}
