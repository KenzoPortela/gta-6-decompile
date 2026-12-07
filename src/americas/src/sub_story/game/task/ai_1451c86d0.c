#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1451c86d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_14072fac0.h"
#include "americas/src/sub_story/game/weapons/weapons_140faa810.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

void sub_1451c86d0(struct s_1451c86d0_0 *a1, void *a2)
{
    uint32_t v1, v3, v4, v5;
    struct s_1451c86d0_32 *v2;
    void *v6;

    v1 = a1->f0x80_32;
    if (v1 != 0x1ffff) {
        v2 = *(ptr_u *)&g_14a943c70;
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((v1 ^ v4) <= 0x1ffff) {
            v5 = v2->f0x30_32;
            if ((v4 & v5) == v5) {
                v6 = (void *)v2->f0x0_64;
                if (v6 != NULL) {
                    *(uint128_t *)a2 = *(uint128_t *)(v6 + v3 * v2->f0x8_32 + 16);
                    return;
                }
            }
        }
    }
    if (a1->f0xa0_32 != 1) {
        sub_144fa06a0((void *)a1 + 64, a2); return;
    }
    *(uint128_t *)a2 = 0;
    return;
}
