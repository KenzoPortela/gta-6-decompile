#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142015f40.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_14049db30.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e98420.h"

void sub_142015f40(uint64_t a1)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5, v6, v7, v10, v13;
    uint8_t v8, v9;
    void *v11, *v12, *v14;
    uint64_t local_38;
    uint8_t local_30[17];

    local_38 = a1;
    sub_140004b40(&g_149df6558);
    v1 = *(uint32_u *)&g_149df5950;
    if (v1 != 0) {
        v2 = v1 - 1;
        v3 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
        v4 = ((v3 >> 33) ^ v3) * 0xc4ceb9fe1a85ec53;
        v5 = ((uint32_t)(v4 >> 33) ^ (uint32_t)v4) & v2;
        v6 = *(uint64_u *)(g_149df5958 + v5 * 24);
        if (((v6 == a1) | (v6 == 0)) == 0) {
            for (;;) {
                v5 = ((uint32_t)((v5 * 24 + 24) >> 3) * 0xaaaaaaab) & v2;
                v7 = *(uint64_u *)(g_149df5958 + v5 * 24);
                v8 = v7 != 0;
                if ((v8 & (v7 != a1)) == 0) {
                    v9 = v8;
                    break;
                }
            }
        } else {
            v9 = v6 != 0;
        }
        if (v9 != 0) {
            sub_144d9dab0(&g_149df6558); return;
        }
    }
    if (*(uint32_u *)&g_149df5954 > 63) {
        sub_144d9dab0(&g_149df6558); return;
    }
    sub_14049db30(local_30, &local_38);
    v10 = *(uint32_u *)&local_30[12];
    v11 = *(ptr_u *)local_30;
    if (*(uint8_t *)&local_30[16] == 1) {
        v12 = v11 + v10 * 24;
        *(uint64_u *)(v12 + 8) = 0xffffffff00000000;
        *(uint32_u *)(v12 + 16) = 0x1ffff;
    }
    v13 = sub_144e98420(a1);
    v14 = v11 + v10 * 24;
    *(uint32_u *)(v14 + 8) = v13;
    *(uint64_u *)(v14 + 12) = 0x1ffffffffffff;
    sub_144d9dab0(&g_149df6558); return;
}
