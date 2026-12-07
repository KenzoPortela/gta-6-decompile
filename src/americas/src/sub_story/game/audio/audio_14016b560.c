#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14016b560.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"

void sub_14016b560(int32_t a1)
{
    uint64_t v1, v2, v7, v13, v14;
    uint32_t v3, v4, v5, v6, v8, v9, v10, v11, v15;
    bool v12;

    if (__builtin_expect(!!(a1 <= -1), 1)) {
        return;
    }
    v1 = (uint32_t)a1;
    v2 = (v1 << 2) + (uint64_t)g_149af3e10;
    v3 = atomic_add32(v2, 0xffffffff);
    if (v3 != 1) {
        return;
    }
    sub_14016b620(g_14a9240e8 + v1 * 24);
    v4 = *(uint32_u *)&g_149af3f10;
    if (*(uint32_u *)&g_149af3f18 - *(uint32_u *)&g_149af3f14 >= v4) {
        return;
    }
    v5 = v4;
    do {
        v6 = v5 - 1;
        v7 = *(uint32_u *)&g_149af3f18;
        for (;;) {
            v8 = *(uint32_u *)(*(uint64_u *)&g_149af3f20 + ((uint64_t)((uint32_t)v7 & v6) << 2));
            if (v8 != (uint32_t)v7) {
                v9 = *(uint32_u *)&g_149af3f18;
                if (v8 < (uint32_t)v7) break;
                v7 = v9;
            } else {
                v10 = v7 + 1;
                v11 = atomic_cas32((uint64_t)&g_149af3f18, (uint32_t)v7, v10);
                v12 = (uint32_t)v7 == v11;
                v13 = v12 ? v7 : (uint64_t)v11;
                if ((uint32_t)v7 == v11) {
                    v14 = (uint32_t)v13 & v6;
                    *(uint16_u *)(*(uint64_u *)&g_149af3f28 + (v14 << 1)) = a1;
                    *(uint32_u *)(*(uint64_u *)&g_149af3f20 + (v14 << 2)) = v10;
                    return;
                }
                v7 = v13;
            }
        }
        v15 = *(uint32_u *)&g_149af3f10;
        v5 = v15;
    } while (v9 - *(uint32_u *)&g_149af3f14 < v5);
    return;
}

void sub_14016b620(struct s_14016b620_0 *a1)
{
    a1->f0x4_32 = 0;
    a1->f0x10_16 = 0xffff;
    return;
}
