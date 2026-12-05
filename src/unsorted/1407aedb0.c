#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1407aedb0.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140209ae0.h"
#include "unsorted/1448562d0.h"
#include "unsorted/145f2b680.h"

void sub_1407aedb0(void)
{
    struct s_1407aedb0_32 *v1;
    void *v2, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20,
        *v22, *v30, *v41, *v43;
    uint32_t v3, v25, v27, v28, v29, v31, v36, v37;
    uint64_t v4, v26, v35, v38, v42;
    int32_t v21;
    int64_t v23, v32, v44, v45;
    struct s_1407aedb0_33 *v24;
    struct s_1407aedb0_34 *v33;
    struct s_1407aedb0_35 *v34;
    float v39, v40;
    uint8_t local_70[17];

    v1 = (struct s_1407aedb0_32 *)sub_140209ae0(0, 23);
    v2 = *(ptr_u *)&g_149e58420;
    v3 = *(uint32_u *)&g_149e58418;
    if (v3 != 0) {
        v4 = 0;
        for (;;) {
            v5 = v2 + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = v5 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = v5 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = v5 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v5 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v5 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v5 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v5 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v5 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v5 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v5 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v5 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v5 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v5 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v5 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v5 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 144;
            if (((uint64_t)v3 << 4) + ((uint64_t)v3 << 7) == v4) break;
        }
    }
    *(uint32_u *)&g_149e5841c = 0;
    if (v1 == NULL) {
        return;
    }
    v21 = v1->f0x8_32;
    if (v21 <= 0) {
        return;
    }
    v22 = (void *)v1->f0x0_64;
    v23 = 0;
    for (;;) {
        v24 = *(ptr_u *)(v22 + (v23 << 3));
        if (v24 != NULL) break;
        v23 = v23 + 1;
        if ((uint32_t)v21 == (uint64_t)v23) {
            return;
        }
    }
    v25 = v3;
    for (;;) {
        v26 = sub_145f2b680(v24->f0x0_32);
        v27 = v25 << 4;
        if ((uint32_t)v26 == -1) {
            v28 = v27;
        } else {
            if ((uint32_t)v26 != v27) {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)((uint32_t)v26 >> 4) * 144 + ((uint32_t)v26 & 0xf)))) break;
                    v29 = (uint32_t)v26 + 1;
                    if (v27 == v29) {
                        v28 = v27;
                        goto L_b47;
                    }
                    v26 = v29;
                }
            }
            v28 = v26;
        }
    L_b47:
        if ((int32_t)v24->f0x188_32 < 1) {
            v30 = v2;
            v31 = 0;
        } else {
            v32 = 0;
            v31 = 0;
            do {
                v33 = *(ptr_u *)((void *)v24 + (v32 << 3) + 8);
                if (v33 == NULL) goto continue_b59;
                v34 = (struct s_1407aedb0_35 *)v33->f0xe0_64;
                if (v34 == NULL) goto continue_b59;
                v35 = (uint64_t)(v28 >> 4) * 144 + (uint64_t)v2 + ((uint64_t)(v28 & 0xf) << 3);
                if (v35 == (uint64_t)(*(uint32_u *)&g_149e58418 & 0xfffffff) * 144 + *(uint64_u *)&g_149e58420) {
                    v36 = v33->f0xe8_32;
                    sub_1448562d0(local_70, v24);
                    v2 = *(ptr_u *)local_70;
                    v37 = *(uint32_u *)&local_70[12];
                    if (*(uint8_t *)&local_70[16] == 1) {
                        v38 = (uint64_t)(v37 >> 4) * 144 + (uint64_t)v2 + ((uint64_t)(v37 & 0xf) << 3);
                        *(uint32_u *)(v38 + 16) = v24->f0x0_32;
                        *(uint32_u *)(v38 + 20) = v36;
                    }
                    v39 = v34->f0x25_f32;
                    v28 = v37;
                } else {
                    v40 = v34->f0x25_f32;
                    if (!(v40 >= 0.0f)) {
                        v39 = v40;
                    } else {
                        v41 = (void *)(v35 + 20);
                        *(float_u *)v41 = *(float_u *)v41 + v33->f0xe8_f32;
                        v39 = v40;
                    }
                }
                if (v39 >= 0.0f) {
                    v31 = v31 + 1;
                }
            continue_b59:
                v32 = v32 + 1;
            } while (v32 < (int32_t)v24->f0x188_32);
            v25 = *(uint32_u *)&g_149e58418;
            v30 = v2;
            v2 = *(ptr_u *)&g_149e58420;
        }
        v42 = (uint64_t)(v28 >> 4) * 144 + (uint64_t)v30 + ((uint64_t)(v28 & 0xf) << 3);
        if (((v42 != (uint64_t)(v25 & 0xfffffff) * 144 + (uint64_t)v2) & (v31 > 1)) != 0) {
            v43 = (void *)(v42 + 20);
            *(float_u *)v43 = *(float_u *)v43 / (float)(int64_t)(uint64_t)v31;
        }
        v24 = (struct s_1407aedb0_33 *)v24->f0x190_64;
        if (v24 != NULL) continue;
        v44 = (int32_t)v1->f0x8_32;
        v45 = (int32_t)v23;
        do {
            v23 = v45 + 1;
            if (v23 >= v44) {
                return;
            }
            v24 = *(ptr_u *)(v1->f0x0_64 + (v45 << 3) + 8);
            v45 = v23;
        } while (v24 == NULL);
    }
}
