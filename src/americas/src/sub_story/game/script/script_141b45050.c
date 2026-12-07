#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141b45050.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/script/script_1400c6bb0.h"
#include "americas/src/sub_story/game/streaming/streaming_140462140.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/camera/camera_142655480.h"

uint64_t sub_141b45050(struct s_141b45050_0 *a1)
{
    uint32_t v1, v2, v14, v15, v18, v21, v22, v25, v27, v28, v29, v30, v32, v34, v36;
    bool v3, v33, v38, v42;
    int16_t v4;
    int64_t v5, v35, v37, v39, v40, v41;
    uint16_t v6;
    uint64_t v7, v8, v9, v10, v11, v12, v13, v16, v17, v31;
    void *v19, *v23, *v26;
    uint128_t v20, v24;
    uint64_t local_38;

    v1 = *(uint32_u *)&g_14a9ec910;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_14a9ec910, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint16_u *)&g_1476d47dc - 1;
            if (v4 < 0) {
                return sub_140465670(&g_14a9ec910);
            }
            v5 = (uint16_t)v4;
            for (;;) {
                v6 = *(uint16_u *)(*(uint64_u *)&g_1476d4840 + (v5 << 1));
                if (v6 == 0xffff) goto L_b24;
                v7 = (uint32_t)v6 << 3;
                v8 = a1->f0x0_64;
                v9 = v5 * 24 + *(uint64_u *)&g_1476d47e0;
                v10 = *(uint64_u *)(*(uint64_u *)&g_1476d4850 + v7);
                v11 = v7 + *(uint64_u *)&g_1476d47f0;
                v12 = a1->f0x8_64;
                if (v8 == 0) {
                    v13 = ((fn_t)v12)(v10, v9, v11);
                } else {
                    v13 = ((fn_t)v12)(v8, v10, v9, v11);
                }
                if ((uint8_t)v13 != 0) goto L_b24;
                v14 = *(uint32_u *)&g_14a9ec900;
                if (v14 == 0) goto L_b24;
                v15 = v14 - 1;
                v16 = ((v10 >> 33) ^ v10) * 0xff51afd7ed558ccd;
                v17 = ((v16 >> 33) ^ v16) * 0xc4ceb9fe1a85ec53;
                v18 = (v17 >> 33) ^ v17;
                v19 = *(ptr_u *)&g_14a9ec908;
                v20 = (uint8_t)v18 & 0x7f;
                v21 = v18 >> 7;
                for (;;) {
                    v22 = v21 & v15;
                    v23 = v19 + (uint64_t)v22 * 272;
                    v24 = *(uint128_t *)v23;
                    v25 = movemask8x16(v_eq8x16(v24, v_shuffle8x16(v20, v20, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v25 != 0) {
                        v26 = v23 + 16;
                        v27 = (uint16_t)v25;
                        for (;;) {
                            v28 = ctz32(v27);
                            if (*(uint64_u *)(v26 + (v28 << 4)) == v10) {
                                v29 = (v22 << 4) | v28;
                                if (v29 == -1) goto L_b24;
                                sub_142656450(v10, v19 + (uint64_t)(v29 >> 4) * 272 + ((v28 & 0xf) << 4) + 24);
                                goto L_b24;
                            }
                            v30 = (v27 - 1) & v27;
                            if (v30 == 0) break;
                            v27 = v30;
                        }
                    }
                    if (movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0)) != 0) break;
                    v21 = v22 + 1;
                }
            L_b24:
                if (v5 > 0) {
                    v5 = v5 - 1;
                } else {
                    break;
                }
            }
            return sub_140465670(&g_14a9ec910);
        }
        v31 = v1;
        v32 = atomic_cas32((uint64_t)&g_14a9ec910, v1, v1 + 0x10000);
        v33 = v1 == v32;
        if (v1 != v32) {
            v1 = v33 ? v31 : (uint64_t)v32;
            continue;
        }
        v34 = ((uint32_t)*(uint64_u *)&g_14a9ec920 >> 7) & 0xffffff;
        if (v34 != 0) {
            v35 = *(uint64_u *)&g_14a9ec920;
            v36 = v34;
            for (;;) {
                if (v35 < 4294967296) {
                    pause();
                    v35 = *(uint64_u *)&g_14a9ec920;
                } else {
                    v37 = atomic_cas64((uint64_t)&g_14a9ec920, (uint64_t)v35, (uint64_t)(v35 + -4294967296));
                    v38 = v35 == v37;
                    v39 = v38 ? v35 : v37;
                    if (v35 == v39) goto L_b17;
                    v35 = v39;
                }
                if (v36 == 1) break;
                v36 = v36 - 1;
            }
        }
        v40 = *(uint64_u *)&g_14a9ec920;
        do {
            local_38 = v40;
            for (; v40 <= 4294967295; v40 = local_38) {
                if ((uint8_t)sub_140006180(&g_14a9ec920, 1, &local_38) != 0) goto L_b17;
            }
            v41 = atomic_cas64((uint64_t)&g_14a9ec920, (uint64_t)v40, (uint64_t)(v40 + -4294967296));
            v42 = v40 == v41;
            v40 = v42 ? v40 : v41;
        } while (local_38 != (uint64_t)v40);
    L_b17:
        v1 = v31;
    }
}
