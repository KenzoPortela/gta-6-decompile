#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_142069200.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/task/ai_1418b40c0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_142069200(struct s_142069200_0 *a1, uint64_t a2)
{
    uint32_t v1, v3, v4;
    struct s_142069200_32 *v2;
    void *v5;
    uint8_t v6;

    v1 = a1->f0x340_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14a943ce0;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000) && v3 * v2->f0x8_32 + v2->f0x0_64 == a2) {
        v5 = (void *)a1 + 864;
        sub_140004b40(v5);
        v6 = a1->f0x358_8;
        a1->f0x358_8 = v6 - 1;
        if (v6 == 1) {
            sub_1418b44b0(a1, 0);
        }
        sub_144d9dab0(v5); return;
    }
    return;
}
