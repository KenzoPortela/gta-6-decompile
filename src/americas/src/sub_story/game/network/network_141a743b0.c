#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a743b0.h"
#include "americas/src/sub_story/game/network/network_14121e480.h"
#include "americas/src/sub_story/game/audio/audio_1414373a0.h"
#include "americas/src/sub_story/game/network/network_141a744e0.h"
#include "americas/src/sub_story/game/network/network_141a74500.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_14574f900.h"

void sub_141a743b0(uint32_t a1, uint32_t a2)
{
    uint64_t v1, v3, v4, v5, v6, v7, v13, v15;
    void *v2, *v8, *v9, *v10, *v11, *v12, *v16;
    struct s_141a743b0_32 *v14;

    v1 = a1;
    v2 = *(ptr_u *)&g_149ab80f8;
    v3 = (v1 << 3) + (v1 << 5);
    v4 = sub_144d9c140(8, v3);
    v5 = a2;
    if (a2 != 0) {
        v6 = (v5 << 3) + (v5 << 5);
        v7 = 0;
        for (;;) {
            v8 = (void *)(v4 + v7);
            if (v8 != NULL) {
                v9 = v2 + v7;
                *(uint64_u *)v8 = *(uint64_u *)v9;
                v10 = v9 + 8;
                *(uint32_u *)(v8 + 8) = *(uint32_u *)v10;
                *(uint64_u *)v9 = 0;
                *(uint32_u *)v10 = 0;
                v11 = v9 + 16;
                *(uint64_u *)(v8 + 16) = *(uint64_u *)v11;
                v12 = v9 + 24;
                *(uint32_u *)(v8 + 24) = *(uint32_u *)v12;
                *(uint64_u *)v11 = 0;
                *(uint32_u *)v12 = 0;
                *(uint32_u *)(v8 + 32) = *(uint32_u *)(v9 + 32);
            }
            v7 = v7 + 40;
            if (v6 == v7) break;
        }
    }
    if (a2 != a1) {
        v13 = (v5 << 3) + (v5 << 5);
        v14 = (struct s_141a743b0_32 *)(v4 + v13 + 16);
        v15 = v3 - v13;
        do {
            v16 = (void *)v14 - 16;
            if ((uint64_t)v14 != 16) {
                *(uint64_u *)v16 = 0;
                *(uint32_u *)((void *)v14 - 8) = 0;
                sub_141a74500(v16);
                v14->f0x0_64 = 0;
                v14->f0x8_32 = 0;
                sub_141a74500(v14);
                v14->f0x10_32 = 0;
                sub_141a744e0(v16);
            }
            v14 = (void *)v14 + 40;
            v15 = v15 - 40;
        } while (v15 != 0);
    }
    sub_14574f900(v2, *(uint16_u *)&g_149ab8108);
    *(uint16_u *)&g_149ab8108 = a1;
    *(uint64_u *)&g_149ab80f8 = v4;
    return;
}
