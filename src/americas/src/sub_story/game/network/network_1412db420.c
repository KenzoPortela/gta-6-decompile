#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1412db420.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1412db420(void)
{
    uint32_t v1, v2, v4, v6, v7, v8, v13, v22, v25, v27, v29;
    bool v3, v23, v26, v31, v35;
    void *v5, *v15, *v17, *v20;
    uint64_t v9, v10, v11, v18, v19, v21, v24;
    struct s_1412db420_32 *v12;
    struct s_1412db420_34 *v14;
    uint16_t v16;
    int64_t v28, v30, v32, v33, v34;
    uint8_t local_58[24];

    v1 = *(uint32_u *)&g_147129220;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_147129220, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_147129248;
            v5 = *(ptr_u *)&g_147129250;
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
                sub_140465670(&g_147129220); return;
            }
            *(uint64_u *)&local_58[8] = *(uint64_u *)&local_58[8] + 16;
            v11 = v10 + 16;
            do {
                v12 = *(ptr_u *)(v5 + v11 + 8);
                *(ptr_u *)&local_58[16] = v12;
                v13 = v12->f0x4_32;
                if (v13 != 0) {
                    v14 = *(ptr_u *)(*(uint64_u *)&local_58[16] + 8);
                    v15 = (void *)v14 + (uint64_t)v13 * 24;
                    do {
                        v16 = v14->f0x12_16;
                        if (v16 == 0) goto continue_b34;
                        v17 = (void *)v14->f0x8_64;
                        v18 = ((uint32_t)v16 << 9) + ((uint64_t)v16 << 3);
                        v19 = 0;
                        do {
                            v20 = v17 + v19;
                            if (*(uint16_u *)(v20 + 490) == 0) goto continue_b29;
                            v21 = *(uint64_u *)(v20 + 480);
                            if (v21 != 0) {
                                sub_144d9c130(v21);
                            }
                        continue_b29:
                            v19 = v19 + 520;
                        } while (v18 != v19);
                        if (v17 != NULL) {
                            sub_144d9c130(v17);
                        }
                    continue_b34:
                        v14 = (void *)v14 + 24;
                    } while (v14 != v15);
                }
                *(uint32_u *)(*(uint64_u *)&local_58[16] + 4) = 0;
                if (v7 == v6) {
                    v22 = v6;
                    goto continue_b43;
                }
                v22 = v7 + 1;
                for (;;) {
                    v23 = v22 == v6;
                    if (v22 >= v6) {
                        if (v23) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v22 >> 4) * 272 + (v22 & 0xf)))) goto continue_b43;
                    v22 = v22 + 1;
                }
                v22 = v6;
            continue_b43:
                v11 = (uint64_t)(v22 >> 4) * 272 + (uint8_t)(v22 << 4) + 16;
                v7 = v22;
            } while (v11 != *(uint64_u *)&local_58[8]);
            sub_140465670(&g_147129220); return;
        }
        v24 = v1;
        v25 = atomic_cas32((uint64_t)&g_147129220, v1, v1 + 0x10000);
        v26 = v1 == v25;
        if (v1 != v25) {
            v1 = v26 ? v24 : (uint64_t)v25;
            continue;
        }
        v27 = ((uint32_t)*(uint64_u *)&g_147129230 >> 7) & 0xffffff;
        v28 = *(uint64_u *)&g_147129230;
        v29 = v27;
        while (v29 != 0) {
            if (v28 < 4294967296) {
                pause();
                v28 = *(uint64_u *)&g_147129230;
            } else {
                v30 = atomic_cas64((uint64_t)&g_147129230, (uint64_t)v28, (uint64_t)(v28 + -4294967296));
                v31 = v28 == v30;
                v32 = v31 ? v28 : v30;
                if (v28 == v32) goto L_b16;
                v28 = v32;
            }
            v29 = v29 - 1;
        }
        v33 = *(uint64_u *)&g_147129230;
        do {
            *(uint64_u *)local_58 = v33;
            for (; v33 <= 4294967295; v33 = *(uint64_u *)local_58) {
                if ((uint8_t)sub_140006180(&g_147129230, 1, local_58) != 0) goto L_b16;
            }
            v34 = atomic_cas64((uint64_t)&g_147129230, (uint64_t)v33, (uint64_t)(v33 + -4294967296));
            v35 = v33 == v34;
            v33 = v35 ? v33 : v34;
        } while (*(uint64_u *)local_58 != (uint64_t)v33);
    L_b16:
        v1 = v24;
    }
}
