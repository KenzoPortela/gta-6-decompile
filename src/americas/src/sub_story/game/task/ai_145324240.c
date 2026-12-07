#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145324240.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void *sub_145324240(void *a1)
{
    struct s_145324240_32 *v1;
    uint32_t v2, v6, v7, v8, v9;
    void *v3, *v4, *v5;

    if (a1 == NULL) {
        return NULL;
    }
    v1 = *(ptr_u *)&g_148766388;
    if (v1 == NULL) {
        return NULL;
    }
    sub_140004b40(&g_1499aaa48);
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        v3 = NULL;
    } else {
        v4 = (void *)v1->f0x0_64;
        if (v4 == NULL) {
            v3 = NULL;
            sub_144d9dab0(&g_1499aaa48);
            return v3;
        }
        v5 = (void *)v1->f0x28_64;
        v6 = v1->f0x30_32;
        v7 = 0;
        do {
            v8 = v7 & 0x1ffff;
            if ((~*(uint32_u *)(v5 + ((uint64_t)v8 << 2)) & v6) != 0) goto continue_1453242a5;
            v3 = v4 + v8 * v1->f0x8_32;
            if (*(uint64_u *)(v3 + 16) == (uint64_t)a1) {
                sub_144d9dab0(&g_1499aaa48);
                return v3;
            }
        continue_1453242a5:
            v9 = v7 + 1;
            v7 = v9;
        } while (v2 != v7);
        v3 = NULL;
    }
    sub_144d9dab0(&g_1499aaa48);
    return v3;
}
