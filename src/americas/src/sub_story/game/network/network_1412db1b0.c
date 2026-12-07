#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1412db1b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1412db1b0(void)
{
    uint32_t v1, v3, v5, v7, v8, v9, v14, v23, v25, v27, v29;
    uint64_t v2, v10, v11, v12, v16, v17, v20, v21, v22;
    bool v4, v24, v26, v31, v35;
    void *v6, *v15, *v18, *v19;
    struct s_1412db1b0_32 *v13;
    int64_t v28, v30, v32, v33, v34;
    uint8_t local_50[16];

    v1 = *(uint32_u *)&g_147129270;
    for (;;) {
        v2 = v1;
        if ((v1 & 0x10000ff) == 0) {
            v3 = atomic_cas32((uint64_t)&g_147129270, v1, v1 | 0x1000000);
            v4 = v1 == v3;
            if (v1 != v3) {
                v1 = v4 ? v2 : (uint64_t)v3;
                continue;
            }
            v5 = *(uint32_u *)&g_147129298;
            v6 = *(ptr_u *)&g_1471292a0;
            v7 = v5 << 4;
            if (v7 == 0) {
                v8 = 0;
            } else {
                v8 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v6 + (uint64_t)(v8 >> 4) * 272 + (v8 & 0xf)))) break;
                    v9 = v8 + 1;
                    if (v7 == v9) {
                        v8 = v7;
                        break;
                    }
                    v8 = v9;
                }
            }
            v10 = (uint64_t)(v5 & 0xfffffff) * 272;
            *(uint64_u *)&local_50[8] = v10;
            v11 = (uint64_t)(v8 >> 4) * 272 + (uint8_t)(v8 << 4);
            if (v11 == v10) {
                sub_140465670(&g_147129270); return;
            }
            *(uint64_u *)&local_50[8] = *(uint64_u *)&local_50[8] + 16;
            v12 = v11 + 16;
            do {
                v13 = *(ptr_u *)(v6 + v12 + 8);
                v14 = v13->f0x4_32;
                if (v14 != 0) {
                    v15 = (void *)v13->f0x8_64;
                    v16 = (uint64_t)v14 << 6;
                    v17 = 0;
                    do {
                        v18 = v15 + v17;
                        *(uint32_u *)(v18 + 44) = 0;
                        v19 = v18 + 48;
                        v20 = *(uint64_u *)v19;
                        if (v20 != 0) {
                            sub_144d9c130(v20);
                        }
                        *(uint32_u *)(v18 + 40) = 0;
                        *(uint64_u *)v19 = 0;
                        if (*(uint16_u *)(v18 + 34) != 0) {
                            v21 = *(uint64_u *)(v18 + 24);
                            if (v21 != 0) {
                                sub_144d9c130(v21);
                            }
                        }
                        if (*(uint16_u *)(v18 + 18) == 0) goto continue_b34;
                        v22 = *(uint64_u *)(v18 + 8);
                        if (v22 != 0) {
                            sub_144d9c130(v22);
                        }
                    continue_b34:
                        v17 = v17 + 64;
                    } while (v16 != v17);
                }
                v13->f0x4_32 = 0;
                if (v8 == v7) {
                    v23 = v7;
                    goto continue_b43;
                }
                v23 = v8 + 1;
                for (;;) {
                    v24 = v23 == v7;
                    if (v23 >= v7) {
                        if (v24) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v6 + (uint64_t)(v23 >> 4) * 272 + (v23 & 0xf)))) goto continue_b43;
                    v23 = v23 + 1;
                }
                v23 = v7;
            continue_b43:
                v12 = (uint64_t)(v23 >> 4) * 272 + (uint8_t)(v23 << 4) + 16;
                v8 = v23;
            } while (v12 != *(uint64_u *)&local_50[8]);
            sub_140465670(&g_147129270); return;
        }
        v25 = atomic_cas32((uint64_t)&g_147129270, v1, v1 + 0x10000);
        v26 = v1 == v25;
        if (v1 != v25) {
            v1 = v26 ? v2 : (uint64_t)v25;
            continue;
        }
        v27 = ((uint32_t)*(uint64_u *)&g_147129280 >> 7) & 0xffffff;
        v28 = *(uint64_u *)&g_147129280;
        v29 = v27;
        while (v29 != 0) {
            if (v28 < 4294967296) {
                pause();
                v28 = *(uint64_u *)&g_147129280;
            } else {
                v30 = atomic_cas64((uint64_t)&g_147129280, (uint64_t)v28, (uint64_t)(v28 + -4294967296));
                v31 = v28 == v30;
                v32 = v31 ? v28 : v30;
                if (v28 == v32) goto L_b16;
                v28 = v32;
            }
            v29 = v29 - 1;
        }
        v33 = *(uint64_u *)&g_147129280;
        do {
            *(uint64_u *)local_50 = v33;
            for (; v33 <= 4294967295; v33 = *(uint64_u *)local_50) {
                if ((uint8_t)sub_140006180(&g_147129280, 1, local_50) != 0) goto L_b16;
            }
            v34 = atomic_cas64((uint64_t)&g_147129280, (uint64_t)v33, (uint64_t)(v33 + -4294967296));
            v35 = v33 == v34;
            v33 = v35 ? v33 : v34;
        } while (*(uint64_u *)local_50 != (uint64_t)v33);
    L_b16:
        v1 = v2;
    }
}
