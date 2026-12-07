#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145c90c20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/text/text_142236690.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145c90c20(void)
{
    struct s_145c90c20_33 *v1;
    uint64_t v2;
    uint8_t v3;

    v1 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    if (*(int32_u *)&g_147453a04 > (int32_t)v1->f0x4_32) {
        sub_1455db8cc(&g_147453a04);
        if (*(uint32_u *)&g_147453a04 != -1) {
            v1 = (struct s_145c90c20_33 *)__clobbered_rcx;
        } else {
            *(uint64_u *)&g_1474539ed = 0x47acb5b67172a2b4;
            *(uint64_u *)&g_1474539e8 = 0x72a2b4a0a2adac9c;
            *(uint8_t *)g_1474539f5 = 0;
            atexit(sub_1422378e0);
            sub_1455db934(&g_147453a04);
            v1 = (struct s_145c90c20_33 *)__clobbered_rcx;
        }
    }
    if (*(uint8_t *)g_1474539f5 == 0) {
        *(uint8_t *)g_1474539f5 = 1;
        v2 = 0xfffffffffffffff3;
        v3 = 197;
        do {
            *(uint8_t *)(g_147453a03 + v2) = *(uint8_t *)(g_1474539f5 + v2) + v3;
            v2 = v2 + 1;
            v3 = v3 - 1;
        } while (v2 != 0);
    }
    return;
}
