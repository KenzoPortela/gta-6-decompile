#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144fdec40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/animation/animation_14011c5a0.h"
#include "americas/src/sub_story/game/peds/peds_144fdec90.h"

void *sub_144fdec40(void *a1, uint32_t a2)
{
    struct s_144fdec40_32 *v1;
    uint32_t v2, v3, v4;
    void *v5;

    if (a2 == 0x1ffff) {
        return a1;
    }
    v1 = *(ptr_u *)&g_14a9ec8f0;
    v2 = a2 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((a2 ^ v3) <= 0x1ffff) {
        v4 = v1->f0x30_32;
        if ((v3 & v4) == v4) {
            v5 = (void *)v1->f0x0_64;
            if (v5 != NULL) {
                return sub_144fdec90(*(uint64_u *)(v5 + v2 * v1->f0x8_32 + 56));
            }
        }
    }
    return a1;
}
