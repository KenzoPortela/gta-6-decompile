#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14413aa70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/vfx/vfx_140f08770.h"

void sub_14413aa70(struct s_14413aa70_0 *a1)
{
    uint32_t v1, v2, v4, v7, v10, v12, v13, v15, v17, v19;
    bool v3, v16, v21, v25;
    int32_t v5;
    int64_t v6, v18, v20, v22, v23, v24;
    void *v8;
    uint64_t v9, v14;
    struct s_14413aa70_32 *v11;
    uint64_t local_38;

    v1 = *(uint32_u *)&g_1499fc668;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_1499fc668, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a1->f0x1fc_32;
            v5 = v4 - 1;
            if (v5 < 0) {
                sub_140465670(&g_1499fc668); return;
            }
            v6 = (uint64_t)(uint32_t)v5 + 1;
            v7 = v4;
            for (;;) {
                v8 = (void *)a1->f0x200_64;
                v9 = (uint64_t)v8 + (v6 << 2) - 4;
                v10 = *(uint32_u *)v9;
                if (v10 != 0x1ffff) {
                    v11 = *(ptr_u *)&g_14abb6918;
                    v12 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)(v10 & 0x1ffff) << 2));
                    if ((~v12 & v11->f0x30_32) == 0) {
                        if ((v12 & 0x7fe0000) == (v10 & 0xfffe0000) && v11->f0x0_64 != 0) goto continue_b26;
                    }
                }
                if ((uint32_t)v6 != v7) {
                    *(uint32_u *)v9 = *(uint32_u *)(v8 + ((uint64_t)(v7 - 1) << 2));
                    v7 = a1->f0x1fc_32;
                }
                v13 = v7 - 1;
                a1->f0x1fc_32 = v13;
                v7 = v13;
            continue_b26:
                if (v6 > 1) {
                    v6 = v6 - 1;
                } else {
                    break;
                }
            }
            sub_140465670(&g_1499fc668); return;
        }
        v14 = v1;
        v15 = atomic_cas32((uint64_t)&g_1499fc668, v1, v1 + 0x10000);
        v16 = v1 == v15;
        if (v1 != v15) {
            v1 = v16 ? v14 : (uint64_t)v15;
            continue;
        }
        v17 = ((uint32_t)*(uint64_u *)&g_1499fc678 >> 7) & 0xffffff;
        if (v17 != 0) {
            v18 = *(uint64_u *)&g_1499fc678;
            v19 = v17;
            for (;;) {
                if (v18 < 4294967296) {
                    pause();
                    v18 = *(uint64_u *)&g_1499fc678;
                } else {
                    v20 = atomic_cas64((uint64_t)&g_1499fc678, (uint64_t)v18, (uint64_t)(v18 + -4294967296));
                    v21 = v18 == v20;
                    v22 = v21 ? v18 : v20;
                    if (v18 == v22) goto L_b17;
                    v18 = v22;
                }
                if (v19 == 1) break;
                v19 = v19 - 1;
            }
        }
        v23 = *(uint64_u *)&g_1499fc678;
        do {
            local_38 = v23;
            for (; v23 <= 4294967295; v23 = local_38) {
                if ((uint8_t)sub_140006180(&g_1499fc678, 1, &local_38) != 0) goto L_b17;
            }
            v24 = atomic_cas64((uint64_t)&g_1499fc678, (uint64_t)v23, (uint64_t)(v23 + -4294967296));
            v25 = v23 == v24;
            v23 = v25 ? v23 : v24;
        } while (local_38 != (uint64_t)v23);
    L_b17:
        v1 = v14;
    }
}
