#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141de3b80.h"
#include "americas/src/sub_story/game/control/control_14112d7c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_145b17420.h"

void sub_141de3b80(uint32_t a1, uint32_t a2)
{
    void *v1, *v7, *v8, *v9, *v10, *v11;
    uint64_t v2, v3, v4, v5, v6, v12, v14;
    struct s_141de3b80_32 *v13;

    v1 = *(ptr_u *)&g_149844718;
    v2 = (uint64_t)a1 << 5;
    v3 = sub_144d9c140(8, v2);
    v4 = a2;
    if (__builtin_expect(!!(a2 != 0), 0)) {
        v5 = v4 << 5;
        v6 = 0;
        for (;;) {
            v7 = (void *)(v3 + v6);
            if (v7 != NULL) {
                v8 = v1 + v6;
                *(uint32_u *)v7 = *(uint32_u *)v8;
                v9 = v8 + 8;
                *(uint8_t *)(v7 + 8) = *(uint8_t *)v9;
                v10 = v8 + 16;
                *(uint64_u *)(v7 + 16) = *(uint64_u *)v10;
                v11 = v8 + 24;
                *(uint32_u *)(v7 + 24) = *(uint32_u *)v11;
                *(uint64_u *)v10 = 0;
                *(uint32_u *)v11 = 0;
                *(uint8_t *)v9 = 1;
            }
            v6 = v6 + 32;
            if (v5 == v6) break;
        }
    }
    if (a2 != a1) {
        v12 = v4 << 5;
        v13 = (struct s_141de3b80_32 *)(v3 + v12);
        v14 = v2 - v12;
        do {
            if (v13 != NULL) {
                v13->f0x10_64 = 0;
                v13->f0x18_32 = 0;
                v13->f0x8_8 = 1;
            }
            v13 = (void *)v13 + 32;
            v14 = v14 - 32;
        } while (v14 != 0);
    }
    sub_145b17610(v1, *(uint16_u *)&g_149844722);
    *(uint16_u *)&g_149844722 = a1;
    *(uint64_u *)&g_149844718 = v3;
    return;
}
