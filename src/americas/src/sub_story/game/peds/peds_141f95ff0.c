#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141f95ff0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/renderer/renderer_1401377e0.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144e332b0.h"

void *sub_141f95ff0(uint32_t a1, void *a2)
{
    uint16_t v1;
    void *v2, *v3;
    uint64_t v4, v5;
    struct s_141f95ff0_32 *v6;

    v1 = *(uint16_u *)&g_1477ae2d8;
    if (v1 == 0) {
        v2 = NULL;
    } else {
        v3 = *(ptr_u *)&g_1477ae2b8;
        v4 = 0;
        for (;;) {
            v5 = v4 << 2;
            if (*(uint32_u *)(v3 + v5) >= a1) break;
            v4 = v4 + 1;
            if (v1 == v4) {
                v2 = NULL;
                goto L_b7;
            }
        }
        sub_140004b40(&g_1477ae3f8);
        v6 = *(ptr_u *)(*(uint64_u *)&g_1477ae2d0 + (v4 << 3));
        if (v6->f0x20_64 == 0) {
            __trap("bp");
        }
        v2 = (void *)sub_1401377e0(v6, *(uint32_u *)(*(uint64_u *)&g_1477ae2b8 + v5) * 48);
        sub_144d9dab0(&g_1477ae3f8);
    }
L_b7:
    *(uint32_u *)a2 = (uint32_t)(((uint64_t)v2 - sub_144e333c0()) >> 4) * 0xaaaaaaab;
    return v2;
}
