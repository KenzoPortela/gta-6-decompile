#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1401e5630.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/camera/camera_142f7c5c0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1401e5630(struct s_144fa4d10_0 *a1, void *a2)
{
    uint32_t v1, v2, v4, v8, v9, v10, v11, v13, v15, v16, v17, v20, v22, v24;
    bool v3, v21, v26, v30;
    void *v5, *v14, *v18;
    struct s_1401e5630_33 *v6;
    uint64_t v7, v19;
    struct s_1401e5630_34 *v12;
    int64_t v23, v25, v27, v28, v29;
    uint64_t local_40;

    if (*(uint32_u *)a2 == 0) {
        return;
    }
    if (*(uint8_t *)&g_149aa29c0 == 0) {
        if ((uint8_t)sub_144fa4d10(a1) != 0) {
            return;
        }
    }
    v1 = *(uint32_u *)&g_147f00c60;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_147f00c60, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_147f00c7c;
            if (v4 != 0) {
                v5 = *(ptr_u *)&g_147f00c80;
                v6 = *(ptr_u *)&g_14abbe2e8;
                v7 = 0;
                do {
                    v8 = *(uint32_u *)(v5 + (v7 << 3));
                    if (v8 == 0x1ffff) goto continue_b27;
                    v9 = v8 & 0x1ffff;
                    v10 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v9 << 2));
                    if ((~v10 & v6->f0x30_32) == 0 && (v10 & 0x7fe0000) == (v8 & 0xfffe0000)) {
                        if (v9 * v6->f0x8_32 + v6->f0x0_64 == (uint64_t)a1) {
                            sub_140465670(&g_147f00c60); return;
                        }
                    }
                continue_b27:
                    v7 = v7 + 1;
                } while (v4 != v7);
            }
            sub_142f7c5c0();
            v11 = *(uint32_u *)&g_147f00c7c;
            if (v11 >= *(uint32_u *)&g_147f00c78) {
                sub_140465670(&g_147f00c60); return;
            }
            v12 = *(ptr_u *)&g_14abbe2e8;
            v13 = *(uint32_u *)a2;
            v14 = *(ptr_u *)&g_147f00c80;
            v15 = (uint32_t)(((uint64_t)a1 - v12->f0x0_64) / v12->f0x8_32) & 0x1ffff;
            v16 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v15 << 2)) & 0xfffe0000;
            *(uint32_u *)&g_147f00c7c = v11 + 1;
            v17 = v16 | v15;
            if (v14 != NULL) {
                *(uint32_u *)(v14 + ((uint64_t)v11 << 3)) = 0x1ffff;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            }
            v18 = v14 + ((uint64_t)v11 << 3);
            *(uint32_u *)v18 = v17;
            *(uint32_u *)(v18 + 4) = v13;
            sub_140465670(&g_147f00c60); return;
        }
        v19 = v1;
        v20 = atomic_cas32((uint64_t)&g_147f00c60, v1, v1 + 0x10000);
        v21 = v1 == v20;
        if (v1 != v20) {
            v1 = v21 ? v19 : (uint64_t)v20;
            continue;
        }
        v22 = ((uint32_t)*(uint64_u *)&g_147f00c70 >> 7) & 0xffffff;
        if (v22 != 0) {
            v23 = *(uint64_u *)&g_147f00c70;
            v24 = v22;
            for (;;) {
                if (v23 < 4294967296) {
                    pause();
                    v23 = *(uint64_u *)&g_147f00c70;
                } else {
                    v25 = atomic_cas64((uint64_t)&g_147f00c70, (uint64_t)v23, (uint64_t)(v23 + -4294967296));
                    v26 = v23 == v25;
                    v27 = v26 ? v23 : v25;
                    if (v23 == v27) goto L_b21;
                    v23 = v27;
                }
                if (v24 == 1) break;
                v24 = v24 - 1;
            }
        }
        v28 = *(uint64_u *)&g_147f00c70;
        do {
            local_40 = v28;
            for (; v28 <= 4294967295; v28 = local_40) {
                if ((uint8_t)sub_140006180(&g_147f00c70, 1, &local_40) != 0) goto L_b21;
            }
            v29 = atomic_cas64((uint64_t)&g_147f00c70, (uint64_t)v28, (uint64_t)(v28 + -4294967296));
            v30 = v28 == v29;
            v28 = v30 ? v28 : v29;
        } while (local_40 != (uint64_t)v28);
    L_b21:
        v1 = v19;
    }
}
