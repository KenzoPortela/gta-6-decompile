#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1404582a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/task/ai_140457ea0.h"

void *sub_1404582a0(uint32_t a1, uint32_t a2)
{
    struct s_1404582a0_32 *v1;
    uint32_t v2, v3, v4, v7, v8, v9;
    void *v5, *v10;
    struct s_1404582a0_33 *v6;

    if (a1 != 0x1ffff) {
        v1 = *(ptr_u *)&g_148766388;
        v2 = a1 & 0x1ffff;
        v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
        if ((a1 ^ v3) <= 0x1ffff && (v4 = v1->f0x30_32, (v3 & v4) == v4)) {
            v5 = (void *)v1->f0x0_64;
            if (v5 != NULL) {
                return v5 + v2 * v1->f0x8_32;
            }
        }
    }
    if (a2 == 0x1ffff) {
        return NULL;
    }
    v6 = *(ptr_u *)&g_148766390;
    v7 = a2 & 0x1ffff;
    v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
    if ((a2 ^ v8) > 0x1ffff || (v9 = v6->f0x30_32, (v8 & v9) != v9)) {
        v10 = NULL;
    } else {
        v10 = (void *)(v7 * v6->f0x8_32 + v6->f0x0_64);
    }
    return v10;
}
