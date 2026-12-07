#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420ce0c0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_141ad8370.h"
#include "americas/src/sub_story/game/audio/audio_141d0b7a0.h"

void sub_1420ce0c0(void)
{
    uint32_t v1, v2, v3, v5, v6, v7, v8, v12, v13;
    uint64_t v4, v10, v11;
    bool v9;

    sub_141ad8370(&g_149af3f10, 64);
    v1 = *(uint32_u *)&g_149af3f10;
    v2 = 0;
    do {
        if (*(uint32_u *)&g_149af3f18 - *(uint32_u *)&g_149af3f14 >= v1) goto continue_b6;
        do {
            v3 = v1 - 1;
            v4 = *(uint32_u *)&g_149af3f18;
            for (;;) {
                v5 = *(uint32_u *)(*(uint64_u *)&g_149af3f20 + ((uint64_t)((uint32_t)v4 & v3) << 2));
                if (v5 != (uint32_t)v4) {
                    v6 = *(uint32_u *)&g_149af3f18;
                    if (v5 < (uint32_t)v4) break;
                    v4 = v6;
                } else {
                    v7 = v4 + 1;
                    v8 = atomic_cas32((uint64_t)&g_149af3f18, (uint32_t)v4, v7);
                    v9 = (uint32_t)v4 == v8;
                    v10 = v9 ? v4 : (uint64_t)v8;
                    if ((uint32_t)v4 == v8) {
                        v11 = (uint32_t)v10 & v3;
                        *(uint16_u *)(*(uint64_u *)&g_149af3f28 + (v11 << 1)) = v2;
                        *(uint32_u *)(*(uint64_u *)&g_149af3f20 + (v11 << 2)) = v7;
                        v1 = *(uint32_u *)&g_149af3f10;
                        goto continue_b6;
                    }
                    v4 = v10;
                }
            }
            v12 = *(uint32_u *)&g_149af3f10;
            v1 = v12;
        } while (v6 - *(uint32_u *)&g_149af3f14 < v1);
        v1 = v12;
    continue_b6:
        v13 = v2 + 1;
        v2 = v13;
    } while ((uint16_t)v2 != 64);
    *(v256_u *)&g_149af3ef0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149af3ed0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149af3eb0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149af3e90 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149af3e70 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149af3e50 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149af3e30 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149af3e10 = v256(0, 0, 0, 0);
    memset(&g_149af2a10, 0, 5120); return;
}
