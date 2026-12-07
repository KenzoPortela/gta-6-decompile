#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1444f6d10.h"
#include "americas/src/sub_story/game/stats/stats_140ef8120.h"
#include "americas/src/sub_story/game/animation/animation_1410c8f20.h"

void sub_1444f6d10(fn_t a1, uint32_t a2, int32_t a3, uint32_t a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1;
    struct s_1444f6d10_32 *v2;
    uint64_t v3;
    uint8_t local_71;
    uint64_t local_70;
    uint64_t local_68;
    uint16_t local_5a;
    uint8_t local_58;

    v1 = a5;
    v2 = (struct s_1444f6d10_32 *)a6;
    local_71 = a3 > 0;
    local_68 = a4;
    local_70 = v1;
    if (*(uint128_u *)v2 == 0) {
        local_58 = 0;
        local_5a = 0;
        v3 = 0;
    } else {
        sub_140ef8120(&local_5a, v2, 2);
        if ((v2->f0xc_32 | v2->f0x8_32 | (v2->f0x4_32 | v2->f0x0_32)) == 0) {
            v3 = 0;
        } else {
            v3 = (uint64_t)&local_58;
        }
    }
    a1(a2, a3 == -1 ? 0 : (uint64_t)&local_71, a4 == -1 ? 0 : (uint64_t)&local_68, v1 == -1 ? 0 : (uint64_t)&local_70, v3);
    return;
}
