#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144fdec90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"

void *sub_144fdec90(struct s_144fdec90_0 *a1)
{
    uint32_t v1, v3, v4, v5, v6, v7;
    struct s_144fdec90_32 *v2;
    bool v8, v9;

    if (a1 == NULL) {
        return NULL;
    }
    v1 = a1->f0x1b0_32;
    if (v1 == 0x1ffff) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = v1 & 0xfffe0000;
    v4 = v1 & 0x1ffff;
    v5 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v4 << 2));
    v6 = ~v5 & v2->f0x30_32;
    v7 = v5 & 0x7fe0000;
    v8 = v7 == v3;
    v9 = v6 == 0;
    if ((v6 == 0 && v7 == v3) || (v9 & v8) == 1) {
        return (void *)(v4 * v2->f0x8_32 + v2->f0x0_64);
    }
    return NULL;
}
