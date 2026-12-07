#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141cc5ff0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/audio/audio_1412cec70.h"

int32_t sub_141cc5ff0(uint64_t a1)
{
    uint32_t v1, v2, v4, v5, v6, v9, v12, v13, v16, v18, v19, v21, v23, v25, v27, v29;
    bool v3, v26, v31, v35;
    uint64_t v7, v8, v22, v24;
    void *v10, *v14, *v17, *v20;
    uint128_t v11, v15;
    int64_t v28, v30, v32, v33, v34;
    uint64_t local_38;

    v1 = *(uint32_u *)&g_14800e340;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_14800e340, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_148010990;
            if (v4 == 0) {
                v5 = 0;
                sub_140323580(&g_14800e340);
                return v5;
            }
            v6 = v4 - 1;
            v7 = (((uint64_t)(uint32_t)a1 + 0x651e95c4d06fbfb1) ^ 4) * 0x9ddfea08eb382d69;
            v8 = ((v7 >> 47) ^ v7 ^ 4) * 0x9ddfea08eb382d69;
            v9 = ((v8 >> 47) ^ v8) * 0xeb382d69;
            v10 = *(ptr_u *)&g_1480109a0;
            v11 = (uint8_t)v9 & 0x7f;
            v12 = v9 >> 7;
            for (;;) {
                v13 = v12 & v6;
                v14 = v10 + (uint64_t)v13 * 464;
                v15 = *(uint128_t *)v14;
                v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v16 != 0) {
                    v17 = v14 + 16;
                    v18 = (uint16_t)v16;
                    for (;;) {
                        v19 = ctz32(v18);
                        v20 = v17 + ((uint64_t)v19 * 9 + (uint64_t)v19 * 18 + v19);
                        if (*(uint32_u *)(v20 + 4) == 4 && *(uint32_u *)v20 == (uint32_t)a1) {
                            v21 = (v13 << 4) | v19;
                            if (v21 == -1) {
                                v5 = 0;
                                sub_140323580(&g_14800e340);
                                return v5;
                            }
                            v22 = v19 & 0xf;
                            if (*(uint16_u *)(v10 + (uint64_t)(v21 >> 4) * 464 + (v22 * 9 + v22 * 18 + v22) + 42) != 0) {
                                v5 = (a1 & 0xffffffffffffff00) | 1;
                                sub_140323580(&g_14800e340);
                                return v5;
                            }
                            v5 = 0;
                            sub_140323580(&g_14800e340);
                            return v5;
                        }
                        v23 = (v18 - 1) & v18;
                        if (v23 == 0) break;
                        v18 = v23;
                    }
                }
                if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
                v12 = v13 + 1;
            }
            v5 = 0;
            sub_140323580(&g_14800e340);
            return v5;
        }
        v24 = v1;
        v25 = atomic_cas32((uint64_t)&g_14800e340, v1, v1 + 256);
        v26 = v1 == v25;
        if (v1 != v25) {
            v1 = v26 ? v24 : (uint64_t)v25;
            continue;
        }
        v27 = ((uint32_t)*(uint64_u *)&g_14800e348 >> 7) & 0xffffff;
        if (v27 != 0) {
            v28 = *(uint64_u *)&g_14800e348;
            v29 = v27;
            for (;;) {
                if (v28 < 4294967296) {
                    pause();
                    v28 = *(uint64_u *)&g_14800e348;
                } else {
                    v30 = atomic_cas64((uint64_t)&g_14800e348, (uint64_t)v28, (uint64_t)(v28 + -4294967296));
                    v31 = v28 == v30;
                    v32 = v31 ? v28 : v30;
                    if (v28 == v32) goto L_b17;
                    v28 = v32;
                }
                if (v29 == 1) break;
                v29 = v29 - 1;
            }
        }
        v33 = *(uint64_u *)&g_14800e348;
        do {
            local_38 = v33;
            for (; v33 <= 4294967295; v33 = local_38) {
                if ((uint8_t)sub_140006180(&g_14800e348, 1, &local_38) != 0) goto L_b17;
            }
            v34 = atomic_cas64((uint64_t)&g_14800e348, (uint64_t)v33, (uint64_t)(v33 + -4294967296));
            v35 = v33 == v34;
            v33 = v35 ? v33 : v34;
        } while (local_38 != (uint64_t)v33);
    L_b17:
        v1 = v24;
    }
}
