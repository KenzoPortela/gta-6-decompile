#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14243f2d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/audio/audio_1404fe0a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140e07f40.h"
#include "americas/src/sub_story/game/audio/audio_140fabfb0.h"
#include "americas/src/sub_story/game/network/network_141ab5cd0.h"

void sub_14243f2d0(struct s_14243f2d0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v6, v8, v10, v12;
    bool v3, v9, v14, v18;
    struct s_14243f2d0_32 *v4;
    struct s_14243f2d0_34 *v5;
    uint64_t v7;
    uint64_t v11, v13, v15, v16, v17;
    uint64_t local_40;

    v1 = *(uint32_u *)&g_147596400;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_147596400, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = (struct s_14243f2d0_32 *)sub_14243f490((void *)a1 + 0x7710, a2);
            if (v4 == NULL) {
                sub_140465670(&g_147596400); return;
            }
            v5 = *(ptr_u *)(a1->f0x7498_64 + 0xb010);
            if (v5 == NULL) {
                v4->f0x40_32 = 0;
                sub_140465670(&g_147596400); return;
            }
            if (*(uint32_u *)&g_14abbef40 - *(uint32_u *)&g_14a9b33fc > v5->f0x14_32) {
                v4->f0x40_32 = 0;
                sub_140465670(&g_147596400); return;
            }
            v6 = v4->f0x30_32;
            if (v6 > 5) {
                v4->f0x40_32 = 0;
                sub_140465670(&g_147596400); return;
            }
            switch ((uint64_t)v6) {
            case 0:
                sub_140e092f0(a1, v4);
                break;
            case 1: case 4:
                v4->f0x40_32 = 0;
                sub_140465670(&g_147596400); return;
            case 2:
                sub_140e085b0(a1, v4);
                break;
            case 3:
                sub_140e086f0(a1, v4);
                break;
            case 5:
                sub_140e0a900(a1, v4);
                break;
            default:
                __unreachable();
            }
            v4->f0x40_32 = 0;
            sub_140465670(&g_147596400); return;
        }
        v7 = v1;
        v8 = atomic_cas32((uint64_t)&g_147596400, v1, v1 + 0x10000);
        v9 = v1 == v8;
        if (v1 != v8) {
            v1 = v9 ? v7 : (uint64_t)v8;
            continue;
        }
        v10 = ((uint32_t)*(uint64_u *)&g_147596410 >> 7) & 0xffffff;
        if (v10 != 0) {
            v11 = *(uint64_u *)&g_147596410;
            v12 = v10;
            for (;;) {
                if (__builtin_expect(!!(v11 < 4294967296), 0)) {
                    pause();
                    v11 = *(uint64_u *)&g_147596410;
                } else {
                    v13 = atomic_cas64((uint64_t)&g_147596410, (uint64_t)v11, (uint64_t)(v11 + -4294967296));
                    v14 = v11 == v13;
                    v15 = v14 ? v11 : v13;
                    if (v11 == v15) goto L_b17;
                    v11 = v15;
                }
                if (v12 == 1) break;
                v12 = v12 - 1;
            }
        }
        v16 = *(uint64_u *)&g_147596410;
        do {
            local_40 = v16;
            for (; v16 <= 4294967295; v16 = local_40) {
                if ((uint8_t)sub_140006180(&g_147596410, 1, &local_40) != 0) goto L_b17;
            }
            v17 = atomic_cas64((uint64_t)&g_147596410, (uint64_t)v16, (uint64_t)(v16 + -4294967296));
            v18 = v16 == v17;
            v16 = v18 ? v16 : v17;
        } while (local_40 != (uint64_t)v16);
    L_b17:
        v1 = v7;
    }
}

void *sub_14243f490(void *a1, uint32_t a2)
{
    uint64_t v1;
    void *v2;

    v1 = 0;
    for (;;) {
        v2 = a1 + v1;
        if (*(uint32_u *)(v2 + 64) == a2) break;
        if (v1 == 0x3790) {
            return NULL;
        }
        v1 = v1 + 112;
    }
    return v2;
}
