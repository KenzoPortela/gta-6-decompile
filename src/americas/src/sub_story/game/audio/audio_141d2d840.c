#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141d2d840.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_140d30730.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_145ad0110.h"

void sub_141d2d840(uint32_t a1, uint32_t a2)
{
    void *v1, *v7, *v8, *v9;
    uint64_t v2, v3, v4, v5, v6, v10, v12;
    struct s_141d2d840_32 *v11;

    v1 = *(ptr_u *)&g_14764b590;
    v2 = (uint64_t)a1 << 4;
    v3 = sub_144d9c140(8, v2);
    v4 = a2;
    if (__builtin_expect(!!(a2 != 0), 0)) {
        v5 = v4 << 4;
        v6 = 0;
        for (;;) {
            v7 = (void *)(v3 + v6);
            if (v7 != NULL) {
                v8 = v1 + v6;
                *(uint64_u *)v7 = *(uint64_u *)v8;
                v9 = v8 + 8;
                *(uint32_u *)(v7 + 8) = *(uint32_u *)v9;
                *(uint64_u *)v8 = 0;
                *(uint32_u *)v9 = 0;
            }
            v6 = v6 + 16;
            if (v5 == v6) break;
        }
    }
    if (a2 != a1) {
        v10 = v4 << 4;
        v11 = (struct s_141d2d840_32 *)(v3 + v10);
        v12 = v2 - v10;
        do {
            if (v11 != NULL) {
                v11->f0x0_64 = 0;
                v11->f0x8_32 = 0;
            }
            v11 = (void *)v11 + 16;
            v12 = v12 - 16;
        } while (v12 != 0);
    }
    sub_145ad0110(v1, *(uint16_u *)&g_14764b5a0);
    *(uint16_u *)&g_14764b5a0 = a1;
    *(uint64_u *)&g_14764b590 = v3;
    return;
}
