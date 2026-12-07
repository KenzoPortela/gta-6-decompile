#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1407aedb0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_140209ae0.h"
#include "americas/src/sub_story/game/audio/audio_1448562d0.h"
#include "americas/src/sub_story/game/network/network_145f2b680.h"

void sub_1407aedb0(void)
{
    struct s_1407aedb0_32 *v1;
    void *v2, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21,
        *v23, *v31, *v42, *v44;
    uint32_t v3, v26, v28, v29, v30, v32, v37, v38;
    uint64_t v4, v5, v27, v36, v39, v43;
    int32_t v22;
    int64_t v24, v33, v45, v46;
    struct s_1407aedb0_33 *v25;
    struct s_1407aedb0_34 *v34;
    struct s_1407aedb0_35 *v35;
    float v40, v41;
    uint8_t local_70[17];

    v1 = (struct s_1407aedb0_32 *)sub_140209ae0(0, 23);
    v2 = *(ptr_u *)&g_149e58420;
    v3 = *(uint32_u *)&g_149e58418;
    if (v3 != 0) {
        v4 = ((uint64_t)v3 << 4) + ((uint64_t)v3 << 7);
        v5 = 0;
        for (;;) {
            v6 = v2 + v5;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = v6 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = v6 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v6 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v6 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v6 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v6 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v6 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v6 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v6 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v6 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v6 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v6 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v6 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v6 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = v6 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v5 = v5 + 144;
            if (v4 == v5) break;
        }
    }
    *(uint32_u *)&g_149e5841c = 0;
    if (v1 == NULL) {
        return;
    }
    v22 = v1->f0x8_32;
    if (v22 <= 0) {
        return;
    }
    v23 = (void *)v1->f0x0_64;
    v24 = 0;
    for (;;) {
        v25 = *(ptr_u *)(v23 + (v24 << 3));
        if (v25 != NULL) break;
        v24 = v24 + 1;
        if ((uint32_t)v22 == (uint64_t)v24) {
            return;
        }
    }
    v26 = v3;
    for (;;) {
        v27 = sub_145f2b680(v25->f0x0_32);
        v28 = v26 << 4;
        if ((uint32_t)v27 == -1) {
            v29 = v28;
        } else {
            if ((uint32_t)v27 != v28) {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)((uint32_t)v27 >> 4) * 144 + ((uint32_t)v27 & 0xf)))) break;
                    v30 = (uint32_t)v27 + 1;
                    if (v28 == v30) {
                        v29 = v28;
                        goto L_b47;
                    }
                    v27 = v30;
                }
            }
            v29 = v27;
        }
    L_b47:
        if ((int32_t)v25->f0x188_32 < 1) {
            v31 = v2;
            v32 = 0;
        } else {
            v33 = 0;
            v32 = 0;
            do {
                v34 = *(ptr_u *)((void *)v25 + (v33 << 3) + 8);
                if (v34 == NULL) goto continue_b59;
                v35 = (struct s_1407aedb0_35 *)v34->f0xe0_64;
                if (v35 == NULL) goto continue_b59;
                v36 = (uint64_t)(v29 >> 4) * 144 + (uint64_t)v2 + ((uint64_t)(v29 & 0xf) << 3);
                if (v36 == (uint64_t)(*(uint32_u *)&g_149e58418 & 0xfffffff) * 144 + *(uint64_u *)&g_149e58420) {
                    v37 = v34->f0xe8_32;
                    sub_1448562d0(local_70, v25);
                    v2 = *(ptr_u *)local_70;
                    v38 = *(uint32_u *)&local_70[12];
                    if (*(uint8_t *)&local_70[16] == 1) {
                        v39 = (uint64_t)(v38 >> 4) * 144 + (uint64_t)v2 + ((uint64_t)(v38 & 0xf) << 3);
                        *(uint32_u *)(v39 + 16) = v25->f0x0_32;
                        *(uint32_u *)(v39 + 20) = v37;
                    }
                    v40 = v35->f0x25_f32;
                    v29 = v38;
                } else {
                    v41 = v35->f0x25_f32;
                    if (!(v41 >= 0.0f)) {
                        v40 = v41;
                    } else {
                        v42 = (void *)(v36 + 20);
                        *(float_u *)v42 = *(float_u *)v42 + v34->f0xe8_f32;
                        v40 = v41;
                    }
                }
                if (v40 >= 0.0f) {
                    v32 = v32 + 1;
                }
            continue_b59:
                v33 = v33 + 1;
            } while (v33 < (int32_t)v25->f0x188_32);
            v26 = *(uint32_u *)&g_149e58418;
            v31 = v2;
            v2 = *(ptr_u *)&g_149e58420;
        }
        v43 = (uint64_t)(v29 >> 4) * 144 + (uint64_t)v31 + ((uint64_t)(v29 & 0xf) << 3);
        if (((v43 != (uint64_t)(v26 & 0xfffffff) * 144 + (uint64_t)v2) & (v32 > 1)) != 0) {
            v44 = (void *)(v43 + 20);
            *(float_u *)v44 = *(float_u *)v44 / (float)(int64_t)(uint64_t)v32;
        }
        v25 = (struct s_1407aedb0_33 *)v25->f0x190_64;
        if (v25 != NULL) continue;
        v45 = (int32_t)v1->f0x8_32;
        v46 = (int32_t)v24;
        do {
            v24 = v46 + 1;
            if (v24 >= v45) {
                return;
            }
            v25 = *(ptr_u *)(v1->f0x0_64 + (v46 << 3) + 8);
            v46 = v24;
        } while (v25 == NULL);
    }
}
