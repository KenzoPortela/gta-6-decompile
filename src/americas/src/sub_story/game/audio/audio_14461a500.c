#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14461a500.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14461a500(void)
{
    uint64_t v1, v3;
    int32_t v2, v4, v5, v6, v7, v8, v10;
    bool v9;

    v1 = *(uint64_u *)&g_149e384c0;
    if (v1 != 0) {
        sub_144d9c130(v1);
        *(uint64_u *)&g_149e384c0 = 0;
    }
    v2 = *(uint32_u *)&g_149e384c8;
    if (v2 == 0) {
        return;
    }
    if (__builtin_expect(!!(*(uint32_u *)&g_149e384cc == *(uint32_u *)&g_149e384d0), 0)) {
        return;
    }
    v3 = v2;
    for (;;) {
        v4 = v3 - 1;
        do {
            v5 = *(uint32_u *)&g_149e384cc;
            v6 = v5 + 1;
            v7 = *(uint32_u *)(*(uint64_u *)&g_149e384d8 + ((uint64_t)(v5 & v4) << 2));
            if (v7 != v6) continue;
            v8 = atomic_cas32((uint64_t)&g_149e384cc, v5, v6);
            v9 = v5 == v8;
            v10 = v9 ? (uint64_t)v5 : (uint64_t)v8;
            if (v9) {
                *(uint32_u *)(*(uint64_u *)&g_149e384d8 + ((uint64_t)(v10 & v4) << 2)) = v5 + (uint32_t)v3;
                break;
            }
        } while (v6 <= v7);
        if (*(uint32_u *)&g_149e384cc == *(uint32_u *)&g_149e384d0) break;
        v3 = *(uint32_u *)&g_149e384c8;
    }
    return;
}
