#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_140b4bcc0.h"
#include "americas/src/sub_story/game/network/network_1406d6ca0.h"

void sub_140b4bcc0(uint64_t a1, struct s_140b4bcc0_1 *a2)
{
    if (*(uint8_t *)&g_14ab76d38 != 0) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 3))(a2, 140)   != 0) {
        if (__builtin_expect(!!((a2->f0x6d_8 & 0x20) != 0 || (a2->f0x79_8 & 0x20) != 0), 0)) {
            *(uint8_t *)&g_14ab76d38 = 1;
            *(uint32_u *)&g_14ab76bb8 = 0;
        }
    }
    return;
}
