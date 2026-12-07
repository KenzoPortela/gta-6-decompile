#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145071380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void *sub_145071380(uint32_t a1)
{
    struct s_145071380_32 *v1;
    void *v2, *v4, *v5;
    uint32_t v3, v6, v7, v8, v9;

    v1 = *(ptr_u *)&g_148766388;
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        sub_140004b40(&g_1499aaa48);
        v3 = v1->f0xc_32;
        if (v3 == 0) {
            v2 = NULL;
        } else {
            v4 = (void *)v1->f0x0_64;
            if (v4 == NULL) {
                v2 = NULL;
                sub_144d9dab0(&g_1499aaa48);
                return v2;
            }
            v5 = (void *)v1->f0x28_64;
            v6 = v1->f0x30_32;
            v7 = 0;
            do {
                v8 = v7 & 0x1ffff;
                if ((~*(uint32_u *)(v5 + ((uint64_t)v8 << 2)) & v6) != 0) goto continue_1450713de;
                v2 = v4 + v8 * v1->f0x8_32;
                if (*(uint32_u *)(v2 + 108) == a1) {
                    sub_144d9dab0(&g_1499aaa48);
                    return v2;
                }
            continue_1450713de:
                v9 = v7 + 1;
                v7 = v9;
            } while (v3 != v7);
            v2 = NULL;
        }
        sub_144d9dab0(&g_1499aaa48);
    }
    return v2;
}
