#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1433f3df0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/system/system_14006d070.h"
#include "americas/src/sub_story/game/audio/audio_1400c6b50.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/control/control_1406f8640.h"
#include "americas/src/sub_story/game/physics/physics_14086dc80.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145791040.h"

uint64_t sub_1433f3df0(struct s_1433f3df0_0 *a1, void *a2)
{
    uint32_t v1, v2, v11, v12, v14, v18, v20, v22;
    bool v3, v19, v24, v28;
    int32_t v4, v10;
    int64_t v5, v21, v23, v25, v26, v27;
    uint64_t v6, v15, v17;
    struct s_1433f3df0_32 *v7;
    struct s_1433f3df0_33 *v8;
    struct s_1433f3df0_34 *v9;
    void *v13, *v16;
    uint64_t local_48;

    v1 = a1->f0x78_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x78_32, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a1->f0x14_32 - 1;
            if (v4 < 0) {
                return sub_140465670((void *)a1 + 120);
            }
            v5 = (uint64_t)(uint32_t)v4 + 1;
            for (;;) {
                v6 = v5 << 3;
                v7 = *(ptr_u *)(a1->f0x18_64 + v6 - 8);
                if (v7->f0x0_64 != (uint64_t)a2) goto continue_b20;
                v8 = *(ptr_u *)&g_14ab83d78;
                v9 = (struct s_1433f3df0_34 *)sub_144f1ba00(v8->f0xc_32, v8->f0x10_64, v7->f0x8_16);
                if (v9 == NULL) goto continue_b20;
                v10 = v7->f0x10_32;
                if ((int32_t)v9->f0xc4_32 <= v10) goto continue_b20;
                if ((*(uint8_t *)(sub_14086e7a0((uint32_t)v10, a2, v9) + 80) & 0x40) == 0) goto continue_b20;
                v11 = a1->f0x14_32;
                if ((uint32_t)v5 == v11) {
                    v12 = v5;
                } else {
                    v13 = (void *)a1->f0x18_64;
                    *(uint64_u *)(v13 + v6 - 8) = *(uint64_u *)(v13 + ((uint64_t)(v11 - 1) << 3));
                    v12 = a1->f0x14_32;
                }
                a1->f0x14_32 = v12 - 1;
                v14 = a1->f0x24_32;
                if (v14 == a1->f0x20_32) {
                    sub_145791040((void *)a1 + 32, (v14 < 2 ? 1 : v14 >> 1) + v14);
                    v15 = a1->f0x24_32;
                } else {
                    v15 = v14;
                }
                v16 = (void *)a1->f0x28_64;
                a1->f0x24_32 = v15 + 1;
                *(ptr_u *)(v16 + ((uint64_t)(uint32_t)v15 << 3)) = v7;
            continue_b20:
                if (v5 > 1) {
                    v5 = v5 - 1;
                } else {
                    break;
                }
            }
            return sub_140465670((void *)a1 + 120);
        }
        v17 = v1;
        v18 = atomic_cas32((uint64_t)&a1->f0x78_32, v1, v1 + 0x10000);
        v19 = v1 == v18;
        if (v1 != v18) {
            v1 = v19 ? v17 : (uint64_t)v18;
            continue;
        }
        v20 = ((uint32_t)a1->f0x88_64 >> 7) & 0xffffff;
        if (v20 != 0) {
            v21 = a1->f0x88_64;
            v22 = v20;
            for (;;) {
                if (v21 < 4294967296) {
                    pause();
                    v21 = a1->f0x88_64;
                } else {
                    v23 = atomic_cas64((uint64_t)&a1->f0x88_64, (uint64_t)v21, (uint64_t)(v21 + -4294967296));
                    v24 = v21 == v23;
                    v25 = v24 ? v21 : v23;
                    if (v21 == v25) goto L_b17;
                    v21 = v25;
                }
                if (v22 == 1) break;
                v22 = v22 - 1;
            }
        }
        v26 = a1->f0x88_64;
        do {
            local_48 = v26;
            for (; v26 <= 4294967295; v26 = local_48) {
                if ((uint8_t)sub_140006180((void *)a1 + 136, 1, &local_48) != 0) goto L_b17;
            }
            v27 = atomic_cas64((uint64_t)&a1->f0x88_64, (uint64_t)v26, (uint64_t)(v26 + -4294967296));
            v28 = v26 == v27;
            v26 = v28 ? v26 : v27;
        } while (local_48 != (uint64_t)v26);
    L_b17:
        v1 = v17;
    }
}
