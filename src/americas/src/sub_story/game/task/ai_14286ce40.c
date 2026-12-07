#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14286ce40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/task/ai_140457e80.h"
#include "americas/src/sub_story/game/task/ai_141fb1be0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_14286ce40(uint32_t a1)
{
    struct s_14286ce40_32 *v1;
    uint32_t v2;
    void *v3, *v4;

    v1 = *(ptr_u *)&g_148766388;
    if (v1 == NULL) {
        return;
    }
    if ((uint32_t)sub_140457e80() > a1) {
        sub_140004b40(&g_1499aaa48);
        v2 = a1 & 0x1ffff;
        v3 = (void *)v1->f0x0_64;
        if (((v3 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & v1->f0x30_32) != 0)) == 0) {
            v4 = v3 + v2 * v1->f0x8_32;
            sub_141fb1be0(*(uint32_u *)(v4 + 108));
            VCALL(v4, 0)(v4, 1);
        }
        sub_144d9dab0(&g_1499aaa48); return;
    }
    return;
}
