#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141d2e030.h"
#include "americas/src/sub_story/game/scene/scene_1400fc120.h"

void sub_141d2e030(void *a1)
{
    uint32_t v1, v2, v3, v5, v6, v7, v8, v12;
    uint64_t v4, v10, v11;
    bool v9;

    v1 = *(uint32_u *)&g_149ab8170;
    if (*(uint32_u *)&g_149ab8178 - *(uint32_u *)&g_149ab8174 >= v1) {
        return;
    }
    v2 = v1;
    do {
        v3 = v2 - 1;
        v4 = *(uint32_u *)&g_149ab8178;
        for (;;) {
            v5 = *(uint32_u *)(*(uint64_u *)&g_149ab8180 + ((uint64_t)((uint32_t)v4 & v3) << 2));
            if (v5 != (uint32_t)v4) {
                v6 = *(uint32_u *)&g_149ab8178;
                if (v5 < (uint32_t)v4) break;
                v4 = v6;
            } else {
                v7 = v4 + 1;
                v8 = atomic_cas32((uint64_t)&g_149ab8178, (uint32_t)v4, v7);
                v9 = (uint32_t)v4 == v8;
                v10 = v9 ? v4 : (uint64_t)v8;
                if ((uint32_t)v4 == v8) {
                    v11 = (uint32_t)v10 & v3;
                    *(uint8_t *)(*(uint64_u *)&g_149ab8188 + v11) = *(uint8_t *)a1;
                    *(uint32_u *)(*(uint64_u *)&g_149ab8180 + (v11 << 2)) = v7;
                    return;
                }
                v4 = v10;
            }
        }
        v12 = *(uint32_u *)&g_149ab8170;
        v2 = v12;
    } while (v6 - *(uint32_u *)&g_149ab8174 < v2);
    return;
}
