#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140d2b910.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/animation/animation_140140340.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/streaming/streaming_140d2b690.h"
#include "americas/src/sub_story/game/audio/audio_1431bd370.h"

uint64_t sub_140d2b910(uint64_t a1, void *a2, uint16_t a3)
{
    uint32_t v1, v2, v4, v5, v8, v11, v12, v15, v17, v18, v20, v23, v24, v28, v30, v32;
    bool v3, v29, v34, v38;
    uint64_t v6, v7, v21, v25, v27;
    void *v9, *v13, *v16, *v19, *v22, *v26;
    uint128_t v10, v14;
    int64_t v31, v33, v35, v36, v37;
    uint8_t local_60[17];
    uint64_t local_48;

    v1 = *(uint32_u *)&g_14800e2f8;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_14800e2f8, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_14800f080;
            local_48 = a1;
            if (v4 != 0) {
                v5 = v4 - 1;
                v6 = (((uint64_t)(uint32_t)a1 + 0x651e95c4d06fbfb1) ^ 4) * 0x9ddfea08eb382d69;
                v7 = ((v6 >> 47) ^ v6 ^ 4) * 0x9ddfea08eb382d69;
                v8 = ((v7 >> 47) ^ v7) * 0xeb382d69;
                v9 = *(ptr_u *)&g_14800f090;
                v10 = (uint8_t)v8 & 0x7f;
                v11 = v8 >> 7;
                for (;;) {
                    v12 = v11 & v5;
                    v13 = v9 + (uint64_t)v12 * 272;
                    v14 = *(uint128_t *)v13;
                    v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v15 != 0) {
                        v16 = v13 + 16;
                        v17 = (uint16_t)v15;
                        do {
                            v18 = ctz32(v17);
                            v19 = v16 + (v18 << 4);
                            if (*(uint32_u *)(v19 + 4) != 4 || *(uint32_u *)v19 != (uint32_t)a1) goto continue_140d2bacc;
                            v20 = (v12 << 4) | v18;
                            if (v20 == -1) goto break_b27;
                            v21 = ((v18 & 0xf) << 4) + ((uint64_t)v9 + (uint64_t)(v20 >> 4) * 272);
                            *(uint32_u *)(v21 + 24) = *(uint32_u *)a2;
                            *(uint16_u *)(v21 + 30) = a3;
                            v22 = (void *)(v21 + 28);
                            *(uint8_t *)v22 = *(uint8_t *)v22 & 0xfe;
                            return sub_140465670(&g_14800e2f8);
                        continue_140d2bacc:
                            v23 = (v17 - 1) & v17;
                            v17 = v23;
                        } while (v17 != 0);
                    }
                    if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
                    v11 = v12 + 1;
                }
            }
        break_b27:
            sub_1431bd710(&g_14800f080, local_60, &local_48);
            if (*(uint8_t *)&local_60[16] != 1) {
                return sub_140465670(&g_14800e2f8);
            }
            v24 = *(uint32_u *)&local_60[12];
            v25 = ((v24 & 0xf) << 4) + ((uint64_t)(v24 >> 4) * 272 + *(uint64_u *)local_60);
            *(uint64_u *)(v25 + 16) = a1;
            *(uint32_u *)(v25 + 24) = *(uint32_u *)a2;
            *(uint16_u *)(v25 + 30) = a3;
            v26 = (void *)(v25 + 28);
            *(uint8_t *)v26 = *(uint8_t *)v26 & 0xc0;
            return sub_140465670(&g_14800e2f8);
        }
        v27 = v1;
        v28 = atomic_cas32((uint64_t)&g_14800e2f8, v1, v1 + 0x10000);
        v29 = v1 == v28;
        if (v1 != v28) {
            v1 = v29 ? v27 : (uint64_t)v28;
            continue;
        }
        v30 = ((uint32_t)*(uint64_u *)&g_14800e308 >> 7) & 0xffffff;
        v31 = *(uint64_u *)&g_14800e308;
        v32 = v30;
        while (v32 != 0) {
            if (v31 < 4294967296) {
                pause();
                v31 = *(uint64_u *)&g_14800e308;
            } else {
                v33 = atomic_cas64((uint64_t)&g_14800e308, (uint64_t)v31, (uint64_t)(v31 + -4294967296));
                v34 = v31 == v33;
                v35 = v34 ? v31 : v33;
                if (v31 == v35) goto L_b16;
                v31 = v35;
            }
            v32 = v32 - 1;
        }
        v36 = *(uint64_u *)&g_14800e308;
        do {
            *(uint64_u *)local_60 = v36;
            for (; v36 <= 4294967295; v36 = *(uint64_u *)local_60) {
                if ((uint8_t)sub_140006180(&g_14800e308, 1, local_60) != 0) goto L_b16;
            }
            v37 = atomic_cas64((uint64_t)&g_14800e308, (uint64_t)v36, (uint64_t)(v36 + -4294967296));
            v38 = v36 == v37;
            v36 = v38 ? v36 : v37;
        } while (*(uint64_u *)local_60 != (uint64_t)v36);
    L_b16:
        v1 = v27;
    }
}
