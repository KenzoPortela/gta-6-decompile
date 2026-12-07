#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1457c1d00.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/frontend/frontend_14139e950.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_1457c1d00(void *a1, void *a2)
{
    uint32_t v1, v2;
    void *v3;

    v1 = *(uint32_u *)a2;
    if (v1 == 0) {
        return;
    }
    v2 = v1 & 0x3fffff;
    if (v2 <= 63) {
        v3 = a1 + (uint64_t)v2 * 24;
        if (*(uint32_u *)(v3 + 8) == v1) {
            sub_140004b40(&g_148764e68);
            *(uint128_u *)v3 = 0;
            sub_144d9dab0(&g_148764e68);
        }
    }
    *(uint32_u *)a2 = 0;
    return;
}
