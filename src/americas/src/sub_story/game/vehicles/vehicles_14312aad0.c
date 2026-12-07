#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14312aad0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/scene/scene_140c42200.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed48f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed4900.h"

void sub_14312aad0(uint64_t a1, uint64_t a2)
{
    uint32_t v1, v2, v4, v6, v7, v8, v11, v14, v16, v20, v22, v24;
    bool v3, v17, v21, v26, v30;
    void *v5, *v15;
    uint64_t v9, v12, v13, v18, v19;
    struct s_14312aad0_32 *v10;
    int64_t v23, v25, v27, v28, v29;
    uint8_t local_58[24];

    *(uint64_u *)&local_58[8] = a2;
    *(uint64_u *)&local_58[16] = a1;
    v1 = *(uint32_u *)&g_14a4aca90;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_14a4aca90, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_14a4acad0;
            v5 = *(ptr_u *)&g_14a4acad8;
            v6 = v4 << 4;
            if (v6 == 0) {
                v7 = 0;
            } else {
                v7 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v7 >> 4) * 1552 + (v7 & 0xf)))) break;
                    v8 = v7 + 1;
                    if (v6 == v8) {
                        v7 = v6;
                        break;
                    }
                    v7 = v8;
                }
            }
            v9 = (uint64_t)(v7 >> 4) * 1552 + (v7 & 0xf) * 96;
            if (v9 == (uint64_t)(v4 & 0xfffffff) * 1552) {
                sub_140465670(&g_14a4aca90); return;
            }
            v10 = v5 + (v9 + 16);
            do {
                v11 = v10->f0xc_32;
                if (v11 != 0) {
                    v12 = 0;
                    v13 = 0;
                    v14 = v11;
                    do {
                        v15 = (void *)(v10->f0x10_64 + v12);
                        if ((uint8_t)sub_145ed48f0(*(uint64_u *)(v15 + 8), *(uint64_u *)&local_58[16]) != 0) {
                            sub_145ed4900(v15, *(uint64_u *)&local_58[8]);
                            v14 = v10->f0xc_32;
                        }
                        v13 = v13 + 1;
                        v12 = v12 + 32;
                    } while (v13 < v14);
                }
                if (v7 == v6) {
                    v16 = v6;
                    goto continue_b38;
                }
                v16 = v7 + 1;
                for (;;) {
                    v17 = v16 == v6;
                    if (v16 >= v6) {
                        if (v17) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v16 >> 4) * 1552 + (v16 & 0xf)))) goto continue_b38;
                    v16 = v16 + 1;
                }
                v16 = v6;
            continue_b38:
                v18 = (v16 & 0xf) * 96 + ((uint64_t)(v16 >> 4) * 1552 + (uint64_t)v5);
                v10 = (struct s_14312aad0_32 *)(v18 + 16);
                v7 = v16;
            } while (v18 != (uint64_t)(*(uint32_u *)&g_14a4acad0 & 0xfffffff) * 1552 + *(uint64_u *)&g_14a4acad8);
            sub_140465670(&g_14a4aca90); return;
        }
        v19 = v1;
        v20 = atomic_cas32((uint64_t)&g_14a4aca90, v1, v1 + 0x10000);
        v21 = v1 == v20;
        if (v1 != v20) {
            v1 = v21 ? v19 : (uint64_t)v20;
            continue;
        }
        v22 = ((uint32_t)*(uint64_u *)&g_14a4acaa0 >> 7) & 0xffffff;
        v23 = *(uint64_u *)&g_14a4acaa0;
        v24 = v22;
        while (v24 != 0) {
            if (v23 < 4294967296) {
                pause();
                v23 = *(uint64_u *)&g_14a4acaa0;
            } else {
                v25 = atomic_cas64((uint64_t)&g_14a4acaa0, (uint64_t)v23, (uint64_t)(v23 + -4294967296));
                v26 = v23 == v25;
                v27 = v26 ? v23 : v25;
                if (v23 == v27) goto L_b16;
                v23 = v27;
            }
            v24 = v24 - 1;
        }
        v28 = *(uint64_u *)&g_14a4acaa0;
        do {
            *(uint64_u *)local_58 = v28;
            for (; v28 <= 4294967295; v28 = *(uint64_u *)local_58) {
                if ((uint8_t)sub_140006180(&g_14a4acaa0, 1, local_58) != 0) goto L_b16;
            }
            v29 = atomic_cas64((uint64_t)&g_14a4acaa0, (uint64_t)v28, (uint64_t)(v28 + -4294967296));
            v30 = v28 == v29;
            v28 = v30 ? v28 : v29;
        } while (*(uint64_u *)local_58 != (uint64_t)v28);
    L_b16:
        v1 = v19;
    }
}
