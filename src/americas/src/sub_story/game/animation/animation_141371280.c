#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141371280.h"
#include "americas/src/sub_story/game/peds/peds_141223540.h"
#include "americas/src/sub_story/game/network/network_1412dd070.h"

int8_t sub_141371280(uint32_t a1, uint32_t a2)
{
    uint64_t rax;
    uint64_t v1, v3, v4, v6;
    uint16_t v2;
    void *v5;
    uint8_t v7;

    if (__builtin_expect(!!(a1 == a2), 1)) {
        return (rax & 0xffffffffffffff00) | 1;
    }
    v1 = (uint64_t)a1 * 40;
    v2 = *(uint16_u *)(g_149e39868 + v1);
    if (v2 == 0) {
        v3 = 0;
    } else {
        v3 = v1 + (uint64_t)g_149e39860;
        v4 = (uint64_t)v2 - 1;
        v5 = *(ptr_u *)v3;
        v6 = 0;
        for (;;) {
            v7 = *(uint32_u *)(v5 + (v6 << 3)) == a2;
            v3 = (v3 & 0xffffffffffffff00) | v7;
            if (((v4 == v6) | v7) != 1) {
                v6 = v6 + 1;
            } else {
                break;
            }
        }
    }
    return v3;
}
