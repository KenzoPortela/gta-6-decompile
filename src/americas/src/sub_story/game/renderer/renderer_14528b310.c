#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14528b310.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/task/ai_1401da720.h"
#include "americas/src/sub_story/game/task/ai_140457ea0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void *sub_14528b310(uint32_t a1)
{
    struct s_14528b310_32 *v1;
    uint32_t v2;
    void *v3;

    sub_140004b40(&g_1499aaa48);
    v1 = *(ptr_u *)&g_148766390;
    if (v1 != NULL) {
        if (v1->f0xc_32 > a1) {
            v2 = a1 & 0x1ffff;
            v3 = (void *)((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & v1->f0x30_32) == 0 ? v2 * v1->f0x8_32 + v1->f0x0_64 : 0);
            sub_144d9dab0(&g_1499aaa48);
            return v3;
        }
    }
    v3 = NULL;
    sub_144d9dab0(&g_1499aaa48);
    return v3;
}
