#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141180bc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/stats/stats_14026bb10.h"
#include "americas/src/sub_story/game/audio/audio_14108e940.h"
#include "americas/src/sub_story/game/renderer/renderer_1415ad1e0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_14512eb10.h"

void sub_141180bc0(struct s_141180bc0_0 *a1, struct s_141180bc0_1 *a2, uint32_t a3)
{
    void *v1;
    struct s_141180bc0_32 *v2, *v4, *v17;
    uint8_t v3, v11;
    struct s_1415ad1e0_0 *v5;
    uint64_t v6, v7, v8, v12, v13, v15;
    uint32_t v9, v10, v14, v16;

    v1 = (void *)a1 + 48;
    sub_140004b40(v1);
    v2 = (struct s_141180bc0_32 *)a1->f0x50_64;
    if (v2 == NULL) {
        sub_144d9dab0(v1); return;
    }
    v3 = 0;
    v4 = NULL;
    for (;;) {
        v5 = (struct s_1415ad1e0_0 *)v2->f0x0_64;
        v6 = a2->f0x0_64;
        v7 = a2->f0x8_64;
        if (v6 == 0) {
            v8 = ((fn_t)v7)(v5);
        } else {
            v8 = ((fn_t)v7)(v6, v5);
        }
        if ((uint8_t)v8 != 0) {
            sub_1415ad1e0(v5, a3);
            v9 = (uint32_t)(((uint64_t)v5 - *(uint64_u *)&g_14ab4e8a0) >> 5) * 0x38e38e39;
            v10 = *(uint32_u *)&g_14ab4e8c0 <= v9 ? 0xffffffff : v9;
            v11 = (uint8_t)v10 & 0x1f;
            v12 = v10 >> 5 << 2;
            v13 = *(uint64_u *)&g_14ab4e8a8 + v12;
            v14 = atomic_and32(v13, rol32(0xfffffffe, v11));
            v15 = *(uint64_u *)&g_14ab4e8b0 + v12;
            v16 = atomic_or32(v15, shl32(1, v11));
            if (v4 == NULL) {
                v2 = (struct s_141180bc0_32 *)a1->f0x50_64;
                v3 = 1;
                v4 = NULL;
            } else {
                v2 = (struct s_141180bc0_32 *)v4->f0x8_64;
                v3 = 1;
            }
            if (v2 == NULL) break;
        } else {
            v17 = (struct s_141180bc0_32 *)v2->f0x8_64;
            if (v17 == NULL) {
                if ((v3 & 1) == 0) {
                    sub_144d9dab0(v1); return;
                }
                break;
            }
            v4 = v2;
            v2 = v17;
        }
    }
    sub_14512ee70(a1);
    sub_144d9dab0(v1); return;
}
