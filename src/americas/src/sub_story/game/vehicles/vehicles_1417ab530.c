#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417ab530.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/camera/camera_141231740.h"

void sub_1417ab530(uint32_t a1, uint32_t a2)
{
    sub_1417ab540(a1, a2); return;
}

void sub_1417ab540(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v2, v4, v6, v10, v13, v14, v17, v18, v20, v21, v24, v26, v27, v28, v29, v31, v32, v34,
        v36, v38;
    bool v3, v7, v16, v35, v40, v44;
    struct s_1417ab540_32 *v5, *v8;
    uint64_t v9, v11, v30, v33;
    void *v12, *v15, *v22, *v25;
    uint128_t v19, v23;
    int64_t v37, v39, v41, v42, v43;
    uint64_t local_48;

    v1 = *(uint32_u *)&g_14a210be8;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_14a210be8, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_14a210bdc;
            if (v4 != 0) {
                v5 = *(ptr_u *)&g_14a210be0;
                v6 = a1 & 0x3fffff;
                v7 = v6 != 0x3fffff;
                v8 = v5;
                v9 = (uint64_t)v4 << 3;
                while ((v10 = v8->f0x0_32 & 0x3fffff, (uint8_t)(v10 == 0x3fffff ? (uint32_t)(v6 == 0x3fffff) : (uint32_t)((v6 == v10) & v7)) != 1) || v8->f0x4_32 != a2) {
                    if (v9 == 8) goto L_b26;
                    v8 = (void *)v8 + 8;
                    v9 = v9 - 8;
                }
                v11 = v4 - 1;
                v12 = (void *)v5 + (v11 << 3);
                if (v12 != v8) {
                    v8->f0x0_64 = *(uint64_u *)v12;
                    v11 = *(uint32_u *)&g_14a210bdc - 1;
                }
                *(uint32_u *)&g_14a210bdc = v11;
            }
        L_b26:
            v13 = *(uint32_u *)&g_14a210bc8;
            if (v13 == 0) {
                sub_140465670(&g_14a210be8); return;
            }
            v14 = a1 & 0x3fffff;
            v15 = *(ptr_u *)&g_14a210bd0;
            v16 = v14 != 0x3fffff;
            v17 = v16 ? v14 : 0xffffffff;
            v18 = v13 - 1;
            v19 = (uint8_t)v17 & 0x7f;
            v20 = v17 >> 7;
            for (;;) {
                v21 = v20 & v18;
                v22 = v15 + (uint64_t)v21 * 272;
                v23 = *(uint128_t *)v22;
                v24 = movemask8x16(v_eq8x16(v23, v_shuffle8x16(v19, v19, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v24 != 0) {
                    v25 = v22 + 16;
                    v26 = (uint16_t)v24;
                    do {
                        v27 = ctz32(v26);
                        v28 = *(uint32_u *)(v25 + (v27 << 4)) & 0x3fffff;
                        if ((uint8_t)(v28 != 0x3fffff ? (uint32_t)((v14 == v28) & v16) : (uint32_t)(v14 == 0x3fffff)) == 0) goto continue_1417ab774;
                        v29 = (v21 << 4) | v27;
                        if (v29 == -1) {
                            sub_140465670(&g_14a210be8); return;
                        }
                        v30 = ((v27 & 0xf) << 4) + ((uint64_t)v15 + (uint64_t)(v29 >> 4) * 272) + 28;
                        v31 = *(uint32_u *)v30;
                        if (v31 == 0) {
                            sub_140465670(&g_14a210be8); return;
                        }
                        *(uint32_u *)v30 = v31 - 1;
                        sub_140465670(&g_14a210be8); return;
                    continue_1417ab774:
                        v32 = (v26 - 1) & v26;
                        v26 = v32;
                    } while (v26 != 0);
                }
                if (movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0)) != 0) break;
                v20 = v21 + 1;
            }
            sub_140465670(&g_14a210be8); return;
        }
        v33 = v1;
        v34 = atomic_cas32((uint64_t)&g_14a210be8, v1, v1 + 0x10000);
        v35 = v1 == v34;
        if (v1 != v34) {
            v1 = v35 ? v33 : (uint64_t)v34;
            continue;
        }
        v36 = ((uint32_t)*(uint64_u *)&g_14a210bf8 >> 7) & 0xffffff;
        if (v36 != 0) {
            v37 = *(uint64_u *)&g_14a210bf8;
            v38 = v36;
            for (;;) {
                if (v37 < 4294967296) {
                    pause();
                    v37 = *(uint64_u *)&g_14a210bf8;
                } else {
                    v39 = atomic_cas64((uint64_t)&g_14a210bf8, (uint64_t)v37, (uint64_t)(v37 + -4294967296));
                    v40 = v37 == v39;
                    v41 = v40 ? v37 : v39;
                    if (v37 == v41) goto L_b17;
                    v37 = v41;
                }
                if (v38 == 1) break;
                v38 = v38 - 1;
            }
        }
        v42 = *(uint64_u *)&g_14a210bf8;
        do {
            local_48 = v42;
            for (; v42 <= 4294967295; v42 = local_48) {
                if ((uint8_t)sub_140006180(&g_14a210bf8, 1, &local_48) != 0) goto L_b17;
            }
            v43 = atomic_cas64((uint64_t)&g_14a210bf8, (uint64_t)v42, (uint64_t)(v42 + -4294967296));
            v44 = v42 == v43;
            v42 = v44 ? v42 : v43;
        } while (local_48 != (uint64_t)v42);
    L_b17:
        v1 = v33;
    }
}
