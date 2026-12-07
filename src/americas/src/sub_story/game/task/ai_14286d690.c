#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14286d690.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/task/ai_140457ea0.h"
#include "americas/src/sub_story/game/task/ai_141fb1be0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_14286d690(void)
{
    struct s_14286d690_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    void *v5, *v7;

    sub_140004b40(&g_1499aaa48);
    v1 = *(ptr_u *)&g_148766390;
    if (v1 == NULL) {
        sub_144d9dab0(&g_1499aaa48); return;
    }
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        sub_144d9dab0(&g_1499aaa48); return;
    }
    v3 = 0;
    v4 = v2;
    do {
        v5 = (void *)v1->f0x0_64;
        v6 = v3 & 0x1ffff;
        if (((v5 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v6 << 2)) & v1->f0x30_32) != 0)) != 0) goto continue_b6;
        v7 = v5 + v6 * v1->f0x8_32;
        if ((*(uint8_t *)(v7 + 128) & 2) != 0) {
            sub_141fb1be0(*(uint32_u *)(v7 + 112));
            VCALL(v7, 0)(v7, 1);
            v4 = v1->f0xc_32;
        }
    continue_b6:
        v8 = v3 + 1;
        v3 = v8;
    } while (v3 < v4);
    sub_144d9dab0(&g_1499aaa48); return;
}
