#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141cb8350.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/vfx/vfx_1410c19f0.h"
#include "americas/src/sub_story/game/camera/camera_141c9d520.h"

uint64_t sub_141cb8350(void *a1)
{
    uint32_t v1, v2, v5, v7, v9, v11;
    bool v3, v8, v13, v17;
    struct s_141cb8350_32 *v4;
    uint64_t v6;
    int64_t v10, v12, v14, v15, v16;
    uint64_t local_40;
    uint32_t local_34;

    v1 = *(uint32_u *)&g_147c73a38;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_147c73a38, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 == v2) {
                v4 = *(ptr_u *)&g_14abbe8c8;
                v5 = (uint32_t)(((uint64_t)a1 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
                local_34 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
                ((void (*)(FD_ANYARGS))sub_141c9d520)(&local_34, __noarg);
                return sub_140465670(&g_147c73a38);
            }
            v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
        } else {
            v6 = v1;
            v7 = atomic_cas32((uint64_t)&g_147c73a38, v1, v1 + 0x10000);
            v8 = v1 == v7;
            if (v1 != v7) {
                v1 = v8 ? v6 : (uint64_t)v7;
                continue;
            }
            v9 = ((uint32_t)*(uint64_u *)&g_147c73a48 >> 7) & 0xffffff;
            v10 = *(uint64_u *)&g_147c73a48;
            v11 = v9;
            while (v11 != 0) {
                if (v10 < 4294967296) {
                    pause();
                    v10 = *(uint64_u *)&g_147c73a48;
                } else {
                    v12 = atomic_cas64((uint64_t)&g_147c73a48, (uint64_t)v10, (uint64_t)(v10 + -4294967296));
                    v13 = v10 == v12;
                    v14 = v13 ? v10 : v12;
                    if (v10 == v14) goto L_b17;
                    v10 = v14;
                }
                v11 = v11 - 1;
            }
            v15 = *(uint64_u *)&g_147c73a48;
            do {
                local_40 = v15;
                for (; v15 <= 4294967295; v15 = local_40) {
                    if ((uint8_t)sub_140006180(&g_147c73a48, 1, &local_40) != 0) goto L_b17;
                }
                v16 = atomic_cas64((uint64_t)&g_147c73a48, (uint64_t)v15, (uint64_t)(v15 + -4294967296));
                v17 = v15 == v16;
                v15 = v17 ? v15 : v16;
            } while (local_40 != (uint64_t)v15);
        L_b17:
            v1 = v6;
        }
    }
}
