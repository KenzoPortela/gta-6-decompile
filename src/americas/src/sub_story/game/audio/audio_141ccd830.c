#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141ccd830.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_14006afe0.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/scene/scene_14095c500.h"
#include "americas/src/sub_story/game/renderer/renderer_140cda4f0.h"
#include "americas/src/sub_story/game/vfx/vfx_141aef9a0.h"
#include "americas/src/sub_story/game/task/ai_145ca3650.h"

void sub_141ccd830(uint64_t a1)
{
    struct s_141ccd830_32 *v1;
    uint32_t v2, v3, v4, v5, v7, v9, v13, v18, v20, v22;
    bool v6, v19, v24, v28;
    void *v8, *v11, *v15, *v16;
    uint64_t v10, v14, v17;
    struct s_141ccd830_33 *v12;
    int64_t v21, v23, v25, v26, v27;
    uint64_t local_40;

    v1 = *(ptr_u *)&g_14abb6918;
    v2 = (uint32_t)((a1 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    v4 = *(uint32_u *)&g_14751ad38;
    for (;;) {
        if ((v4 & 0x10000ff) == 0) {
            v5 = atomic_cas32((uint64_t)&g_14751ad38, v4, v4 | 0x1000000);
            v6 = v4 == v5;
            if (v4 != v5) {
                v4 = v6 ? (uint64_t)v4 : (uint64_t)v5;
                continue;
            }
            v7 = *(uint32_u *)&g_14751ad54;
            if (v7 == 0) {
                sub_140465670(&g_14751ad38); return;
            }
            v8 = *(ptr_u *)&g_14751ad58;
            v9 = v2 | (v3 & 0xfffe0000);
            v10 = 0;
            for (;;) {
                v11 = v8 + (v10 << 3);
                v12 = *(ptr_u *)v11;
                if (v12->f0x0_32 == v9) break;
                v10 = v10 + 1;
                if (v7 == v10) {
                    sub_140465670(&g_14751ad38); return;
                }
            }
            v13 = v7 - 1;
            if (v13 == (uint32_t)v10) {
                v14 = v13;
            } else {
                v15 = v8 + ((uint64_t)v13 << 3);
                v16 = *(ptr_u *)v15;
                if (v12 == v16) {
                    v14 = v13;
                } else {
                    *(uint64_u *)v15 = 0;
                    *(ptr_u *)v11 = v16;
                    sub_145ca3650(v12);
                    v14 = *(uint32_u *)&g_14751ad54 - 1;
                    v8 = *(ptr_u *)&g_14751ad58;
                }
                v10 = (uint32_t)v14;
            }
            *(uint32_u *)&g_14751ad54 = v10;
            sub_145ca3650(*(uint64_u *)(v8 + (v14 << 3)));
            sub_140465670(&g_14751ad38); return;
        }
        v17 = v4;
        v18 = atomic_cas32((uint64_t)&g_14751ad38, v4, v4 + 0x10000);
        v19 = v4 == v18;
        if (v4 != v18) {
            v4 = v19 ? v17 : (uint64_t)v18;
            continue;
        }
        v20 = ((uint32_t)*(uint64_u *)&g_14751ad48 >> 7) & 0xffffff;
        if (v20 != 0) {
            v21 = *(uint64_u *)&g_14751ad48;
            v22 = v20;
            for (;;) {
                if (v21 < 4294967296) {
                    pause();
                    v21 = *(uint64_u *)&g_14751ad48;
                } else {
                    v23 = atomic_cas64((uint64_t)&g_14751ad48, (uint64_t)v21, (uint64_t)(v21 + -4294967296));
                    v24 = v21 == v23;
                    v25 = v24 ? v21 : v23;
                    if (v21 == v25) goto L_b17;
                    v21 = v25;
                }
                if (v22 == 1) break;
                v22 = v22 - 1;
            }
        }
        v26 = *(uint64_u *)&g_14751ad48;
        do {
            local_40 = v26;
            for (; v26 <= 4294967295; v26 = local_40) {
                if ((uint8_t)sub_140006180(&g_14751ad48, 1, &local_40) != 0) goto L_b17;
            }
            v27 = atomic_cas64((uint64_t)&g_14751ad48, (uint64_t)v26, (uint64_t)(v26 + -4294967296));
            v28 = v26 == v27;
            v26 = v28 ? v26 : v27;
        } while (local_40 != (uint64_t)v26);
    L_b17:
        v4 = v17;
    }
}
