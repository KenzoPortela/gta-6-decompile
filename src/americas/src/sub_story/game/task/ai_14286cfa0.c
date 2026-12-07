#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14286cfa0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/task/ai_140457ea0.h"
#include "americas/src/sub_story/game/task/ai_141fb1be0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int32_t sub_14286cfa0(uint32_t a1)
{
    struct s_14286cfa0_32 *v1;
    uint32_t v2, v3;
    void *v4, *v5, *v6;
    int32_t v7;

    sub_140004b40(&g_1499aaa48);
    v1 = *(ptr_u *)&g_148766390;
    if (v1 == NULL) {
        v2 = 0;
        sub_144d9dab0(&g_1499aaa48);
        return v2;
    }
    if (v1->f0xc_32 <= a1) {
        v2 = 0;
        sub_144d9dab0(&g_1499aaa48);
        return v2;
    }
    v3 = a1 & 0x1ffff;
    v4 = (void *)v1->f0x0_64;
    if (((v4 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v3 << 2)) & v1->f0x30_32) != 0)) == 0) {
        v5 = v4 + v3 * v1->f0x8_32;
        if ((*(uint8_t *)(v5 + 128) & 1) != 0) {
            v6 = v5 + 124;
            v7 = *(uint32_u *)v6;
            *(uint32_u *)v6 = v7 - 1;
            if (v7 > 1) {
                v2 = 0;
                sub_144d9dab0(&g_1499aaa48);
                return v2;
            }
        }
        sub_141fb1be0(*(uint32_u *)(v5 + 112));
        VCALL(v5, 0)(v5, 1);
        v2 = ((uint64_t)v5 & 0xffffffffffffff00) | 1;
        sub_144d9dab0(&g_1499aaa48);
        return v2;
    }
    v2 = 0;
    sub_144d9dab0(&g_1499aaa48);
    return v2;
}
