#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1412db6a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1412db6a0(void)
{
    uint32_t v1, v2, v4, v6, v7, v8, v13, v23, v26, v28, v30;
    bool v3, v24, v27, v32, v36;
    void *v5, *v17, *v20, *v21;
    uint64_t v9, v10, v11, v15, v18, v19, v22, v25;
    struct s_1412db6a0_32 *v12;
    struct s_1412db6a0_34 *v14;
    uint16_t v16;
    int64_t v29, v31, v33, v34, v35;
    uint8_t local_58[24];

    v1 = *(uint32_u *)&g_147129180;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_147129180, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_1471291a8;
            v5 = *(ptr_u *)&g_1471291b0;
            v6 = v4 << 4;
            if (v6 == 0) {
                v7 = 0;
            } else {
                v7 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v7 >> 4) * 272 + (v7 & 0xf)))) break;
                    v8 = v7 + 1;
                    if (v6 == v8) {
                        v7 = v6;
                        break;
                    }
                    v7 = v8;
                }
            }
            v9 = (uint64_t)(v4 & 0xfffffff) * 272;
            *(uint64_u *)&local_58[8] = v9;
            v10 = (uint64_t)(v7 >> 4) * 272 + (uint8_t)(v7 << 4);
            if (v10 == v9) {
                sub_140465670(&g_147129180); return;
            }
            *(uint64_u *)&local_58[8] = *(uint64_u *)&local_58[8] + 16;
            v11 = v10 + 16;
            do {
                v12 = *(ptr_u *)(v5 + v11 + 8);
                *(ptr_u *)&local_58[16] = v12;
                v13 = v12->f0x4_32;
                if (v13 != 0) {
                    v14 = *(ptr_u *)(*(uint64_u *)&local_58[16] + 8);
                    v15 = (uint64_t)v13 * 552 + (uint64_t)v14;
                    do {
                        v16 = v14->f0x222_16;
                        if (v16 == 0) goto continue_b33;
                        v17 = (void *)v14->f0x218_64;
                        v18 = (uint32_t)v16 << 5;
                        v19 = 0;
                        do {
                            v20 = v17 + v19;
                            *(uint32_u *)(v20 + 4) = 0;
                            v21 = v20 + 8;
                            v22 = *(uint64_u *)v21;
                            if (v22 != 0) {
                                sub_144d9c130(v22);
                            }
                            *(uint32_u *)v20 = 0;
                            *(uint64_u *)v21 = 0;
                            v19 = v19 + 32;
                        } while (v18 != v19);
                        if (v17 != NULL) {
                            sub_144d9c130(v17);
                        }
                    continue_b33:
                        v14 = (void *)v14 + 552;
                    } while ((uint64_t)v14 != v15);
                }
                *(uint32_u *)(*(uint64_u *)&local_58[16] + 4) = 0;
                if (v7 == v6) {
                    v23 = v6;
                    goto continue_b42;
                }
                v23 = v7 + 1;
                for (;;) {
                    v24 = v23 == v6;
                    if (v23 >= v6) {
                        if (v24) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v23 >> 4) * 272 + (v23 & 0xf)))) goto continue_b42;
                    v23 = v23 + 1;
                }
                v23 = v6;
            continue_b42:
                v11 = (uint64_t)(v23 >> 4) * 272 + (uint8_t)(v23 << 4) + 16;
                v7 = v23;
            } while (v11 != *(uint64_u *)&local_58[8]);
            sub_140465670(&g_147129180); return;
        }
        v25 = v1;
        v26 = atomic_cas32((uint64_t)&g_147129180, v1, v1 + 0x10000);
        v27 = v1 == v26;
        if (v1 != v26) {
            v1 = v27 ? v25 : (uint64_t)v26;
            continue;
        }
        v28 = ((uint32_t)*(uint64_u *)&g_147129190 >> 7) & 0xffffff;
        v29 = *(uint64_u *)&g_147129190;
        v30 = v28;
        while (v30 != 0) {
            if (v29 < 4294967296) {
                pause();
                v29 = *(uint64_u *)&g_147129190;
            } else {
                v31 = atomic_cas64((uint64_t)&g_147129190, (uint64_t)v29, (uint64_t)(v29 + -4294967296));
                v32 = v29 == v31;
                v33 = v32 ? v29 : v31;
                if (v29 == v33) goto L_b16;
                v29 = v33;
            }
            v30 = v30 - 1;
        }
        v34 = *(uint64_u *)&g_147129190;
        do {
            *(uint64_u *)local_58 = v34;
            for (; v34 <= 4294967295; v34 = *(uint64_u *)local_58) {
                if ((uint8_t)sub_140006180(&g_147129190, 1, local_58) != 0) goto L_b16;
            }
            v35 = atomic_cas64((uint64_t)&g_147129190, (uint64_t)v34, (uint64_t)(v34 + -4294967296));
            v36 = v34 == v35;
            v34 = v36 ? v34 : v35;
        } while (*(uint64_u *)local_58 != (uint64_t)v34);
    L_b16:
        v1 = v25;
    }
}
