#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e1420.h"
#include "americas/src/sub_story/game/control/control_14006e6b0.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"

void sub_1406e1420(int16_t a1)
{
    uint64_t v1, v2, v4, v9, v15, v16, v17, v20, v26, v32, v33, v34;
    uint32_t v3, v6, v7, v8, v10, v11, v12, v13, v18, v21, v23, v24, v25, v27, v28, v29, v30, v35;
    struct s_1406e1420_32 *v5, *v22;
    bool v14, v31;
    int16_t v19;

    if (__builtin_expect(!!(a1 < 0), 1)) {
        return;
    }
    v1 = (uint16_t)a1;
    v2 = *(uint64_u *)&g_149e384c0 + (v1 << 2);
    v3 = atomic_add32(v2, 0xffffffff);
    if (v3 != 1) {
        return;
    }
    v4 = (uint32_t)(v1 * 9) << 4;
    v5 = *(ptr_u *)(g_149eddf90 + v4);
    sub_1406e15d0(g_149eddf08 + v4);
    v6 = *(uint32_u *)&g_149e384c8;
    if (*(uint32_u *)&g_149e384d0 - *(uint32_u *)&g_149e384cc < v6) {
        v7 = v6;
        do {
            v8 = v7 - 1;
            v9 = *(uint32_u *)&g_149e384d0;
            for (;;) {
                v10 = *(uint32_u *)(*(uint64_u *)&g_149e384d8 + ((uint64_t)((uint32_t)v9 & v8) << 2));
                if (v10 != (uint32_t)v9) {
                    v11 = *(uint32_u *)&g_149e384d0;
                    if (v10 < (uint32_t)v9) break;
                    v9 = v11;
                } else {
                    v12 = v9 + 1;
                    v13 = atomic_cas32((uint64_t)&g_149e384d0, (uint32_t)v9, v12);
                    v14 = (uint32_t)v9 == v13;
                    v15 = v14 ? v9 : (uint64_t)v13;
                    if ((uint32_t)v9 == v13) {
                        v16 = (uint32_t)v15 & v8;
                        *(uint16_u *)(*(uint64_u *)&g_149e384e0 + (v16 << 1)) = a1;
                        v17 = *(uint64_u *)&g_149e384d8 + (v16 << 2);
                        (void)(atomic_xchg32(v17, v12));
                        goto L_b8;
                    }
                    v9 = v15;
                }
            }
            v18 = *(uint32_u *)&g_149e384c8;
            v7 = v18;
        } while (v11 - *(uint32_u *)&g_149e384cc < v7);
    }
L_b8:
    while (v5 != NULL) {
        v19 = (uint16_t)sub_1406e15b0(v5);
        v20 = *(uint64_u *)&g_149e384c0 + ((int64_t)v19 << 2);
        v21 = atomic_add32(v20, 0xffffffff);
        v22 = (struct s_1406e1420_32 *)v5->f0x88_64;
        sub_1406e15d0(v5);
        v23 = *(uint32_u *)&g_149e384c8;
        if (*(uint32_u *)&g_149e384d0 - *(uint32_u *)&g_149e384cc >= v23) {
            v5 = v22;
            continue;
        }
        v24 = v23;
        do {
            v25 = v24 - 1;
            v26 = *(uint32_u *)&g_149e384d0;
            for (;;) {
                v27 = *(uint32_u *)(*(uint64_u *)&g_149e384d8 + ((uint64_t)((uint32_t)v26 & v25) << 2));
                if (v27 != (uint32_t)v26) {
                    v28 = *(uint32_u *)&g_149e384d0;
                    if (v27 < (uint32_t)v26) break;
                    v26 = v28;
                } else {
                    v29 = v26 + 1;
                    v30 = atomic_cas32((uint64_t)&g_149e384d0, (uint32_t)v26, v29);
                    v31 = (uint32_t)v26 == v30;
                    v32 = v31 ? v26 : (uint64_t)v30;
                    if ((uint32_t)v26 == v30) {
                        v33 = (uint32_t)v32 & v25;
                        *(uint16_u *)(*(uint64_u *)&g_149e384e0 + (v33 << 1)) = v19;
                        v34 = *(uint64_u *)&g_149e384d8 + (v33 << 2);
                        (void)(atomic_xchg32(v34, v29));
                        v5 = v22;
                        goto L_b8;
                    }
                    v26 = v32;
                }
            }
            v35 = *(uint32_u *)&g_149e384c8;
            v24 = v35;
        } while (v28 - *(uint32_u *)&g_149e384cc < v24);
        v5 = v22;
    }
    return;
}

int32_t sub_1406e15b0(uint32_t a1)
{
    return ((a1 + 0xb61220f8) >> 4) * 0xffff8e39;
}

void sub_1406e15d0(struct s_1406e15d0_0 *a1)
{
    a1->f0x80_32 = 0;
    if (a1->f0x88_64 != 0) {
        a1->f0x88_64 = 0;
    }
    return;
}
