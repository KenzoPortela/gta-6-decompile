#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14290a280.h"
#include "americas/src/sub_story/game/network/network_14025d550.h"

void sub_14290a280(uint32_t a1, void *a2)
{
    uint64_t v1, v2, v3;
    v256_t v4, v5, v6;

    if (a1 <= 3) {
        v1 = a1;
        v2 = v1 + (uint64_t)g_149164a70;
        if (__builtin_expect(!!(*(uint8_t *)v2 == 0), 1)) {
            *(uint8_t *)v2 = 1;
            v3 = v1 * 112;
            v4 = *(v256_u *)a2;
            v5 = *(v256_u *)(a2 + 32);
            v6 = *(v256_u *)(a2 + 64);
            *(v256_u *)(g_149164ad0 + v3) = *(v256_u *)(a2 + 80);
            *(v256_u *)(g_149164ac0 + v3) = v6;
            *(v256_u *)(g_149164aa0 + v3) = v5;
            *(v256_u *)(g_149164a80 + v3) = v4;
        }
    }
    return;
}
