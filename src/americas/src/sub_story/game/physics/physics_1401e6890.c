#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1401e6890.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/camera/camera_142f7c660.h"

void sub_1401e6890(struct s_1401e6890_0 *a1)
{
    uint32_t v1, v2, v4, v7, v10, v11, v12, v14, v19, v21, v23, v25;
    bool v3, v22, v27, v31;
    void *v5, *v15;
    uint64_t v6, v8, v13, v16, v20;
    struct s_1401e6890_32 *v9;
    uint8_t v17;
    struct s_1401e6890_33 *v18;
    int64_t v24, v26, v28, v29, v30;
    uint64_t local_40;

    v1 = *(uint32_u *)&g_147f00c30;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_147f00c30, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_147f00c4c;
            if (v4 != 0) {
                v5 = *(ptr_u *)&g_147f00c50;
                v6 = 0;
                do {
                    v7 = *(uint32_u *)(v5 + (v6 << 2));
                    v8 = (uint64_t)v7 & 0x1ffff;
                    if (v8 == 0x1ffff) goto continue_1401e6a08;
                    v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3));
                    if (v9 == NULL) goto continue_1401e6a08;
                    v10 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
                    if (((v10 >> 17) & 0x3ff) == v7 >> 22 && (v11 = v9->f0x30_32, (v10 & v11) == v11) && (uint32_t)v8 * v9->f0x8_32 + v9->f0x0_64 == (uint64_t)a1) {
                        sub_140465670(&g_147f00c30); return;
                    }
                continue_1401e6a08:
                    v6 = v6 + 1;
                } while (v4 != v6);
            }
            v12 = *(uint32_u *)&g_147f00c48;
            if (v4 == v12) {
                sub_142f7c660();
                v13 = *(uint32_u *)&g_147f00c4c;
                v14 = *(uint32_u *)&g_147f00c48;
            } else {
                v13 = v4;
                v14 = v12;
            }
            if ((uint32_t)v13 >= v14) {
                sub_140465670(&g_147f00c30); return;
            }
            v15 = *(ptr_u *)&g_147f00c50;
            v16 = (uint32_t)v13;
            *(uint32_u *)&g_147f00c4c = v13 + 1;
            if (v15 != NULL) {
                *(uint32_u *)(v15 + (v16 << 2)) = 0x1ffff;
            }
            v17 = a1->f0x30_8;
            v18 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v17 << 3));
            v19 = (uint32_t)(((uint64_t)a1 - v18->f0x0_64) / v18->f0x8_32) & 0x1ffff;
            *(uint32_u *)(v15 + (v16 << 2)) = (((uint32_t)v17 & 0x1f) << 17) | v19 | ((*(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2)) << 5) & 0xffc00000);
            sub_140465670(&g_147f00c30); return;
        }
        v20 = v1;
        v21 = atomic_cas32((uint64_t)&g_147f00c30, v1, v1 + 0x10000);
        v22 = v1 == v21;
        if (v1 != v21) {
            v1 = v22 ? v20 : (uint64_t)v21;
            continue;
        }
        v23 = ((uint32_t)*(uint64_u *)&g_147f00c40 >> 7) & 0xffffff;
        if (v23 != 0) {
            v24 = *(uint64_u *)&g_147f00c40;
            v25 = v23;
            for (;;) {
                if (v24 < 4294967296) {
                    pause();
                    v24 = *(uint64_u *)&g_147f00c40;
                } else {
                    v26 = atomic_cas64((uint64_t)&g_147f00c40, (uint64_t)v24, (uint64_t)(v24 + -4294967296));
                    v27 = v24 == v26;
                    v28 = v27 ? v24 : v26;
                    if (v24 == v28) goto L_b17;
                    v24 = v28;
                }
                if (v25 == 1) break;
                v25 = v25 - 1;
            }
        }
        v29 = *(uint64_u *)&g_147f00c40;
        do {
            local_40 = v29;
            for (; v29 <= 4294967295; v29 = local_40) {
                if ((uint8_t)sub_140006180(&g_147f00c40, 1, &local_40) != 0) goto L_b17;
            }
            v30 = atomic_cas64((uint64_t)&g_147f00c40, (uint64_t)v29, (uint64_t)(v29 + -4294967296));
            v31 = v29 == v30;
            v29 = v31 ? v29 : v30;
        } while (local_40 != (uint64_t)v29);
    L_b17:
        v1 = v20;
    }
}
