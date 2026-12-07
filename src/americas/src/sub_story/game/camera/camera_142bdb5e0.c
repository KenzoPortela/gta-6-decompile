#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142bdb5e0.h"
#include "americas/src/sub_story/game/audio/audio_1403e0020.h"

void sub_142bdb5e0(uint64_t a1)
{
    uint64_t v1, v2, v4;
    uint32_t v3, v5;
    bool v6;

    if ((uint32_t)a1 != -1) {
        v1 = (uint64_t)(uint16_t)a1 << 2;
        v2 = *(uint32_u *)(*(uint64_u *)&g_147c17778 + v1);
        for (;;) {
            if ((((uint32_t)a1 ^ (uint32_t)v2) & 0xff0000) != 0) break;
            v3 = ((uint32_t)v2 & 0xff000000) + (uint64_t)((uint32_t)a1 & 0xffffff) + 0x1000000;
            v4 = *(uint64_u *)&g_147c17778 + v1;
            v5 = atomic_cas32(v4, (uint32_t)v2, v3);
            v6 = (uint32_t)v2 == v5;
            if ((uint32_t)v2 != v5) {
                a1 = v3;
                v2 = v6 ? v2 : (uint64_t)v5;
            } else {
                break;
            }
        }
    }
    return;
}
