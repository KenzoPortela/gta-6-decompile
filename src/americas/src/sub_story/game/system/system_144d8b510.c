#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144d8b510.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"

int8_t sub_144d8b510(struct s_144d8b510_0 *a1, struct s_144d8b510_1 *a2, struct s_144d8b510_2 *a3, struct s_144d8b510_3 *a4, uint32_t a5)
{
    uint32_t v1, v8, v9, v10, v11, v16, v17, v18, v19, v20, v25, v26, v27, v28, v29, v34, v35, v36, v37,
        v38, v43, v44, v45, v46, v47, v50, v51, v54, v57, v58;
    uint16_t v2, v4, v14, v23, v32, v41;
    int16_t v3, v6, v7, v12, v13, v15, v21, v22, v24, v30, v31, v33, v39, v40, v42;
    struct s_144d8b510_32 *v5;
    void *v48, *v49, *v56;
    uint64_t v52, v59, v61;
    uint8_t v53, v55, v60, v62;

    v1 = a5;
    v2 = a3->f0x30_16;
    v3 = a3->f0x10_16;
    v4 = a3->f0x50_16;
    v5 = (struct s_144d8b510_32 *)a2->f0x58_64;
    if ((uint16_t)(v2 | v3) != 0) {
        v6 = v4;
        v7 = v2;
    } else {
        if (__builtin_expect(!!(v4 != 0), 0)) {
            v6 = v4;
        } else {
            if (__builtin_expect(!!(a3->f0x70_16 == 0), 0)) {
                v8 = ((int16_t)a3->f0x0_16 * v5->f0x0_32) << 2;
                v9 = v8;
                goto L_b6;
            }
            v6 = 0;
        }
        v7 = 0;
    }
    v10 = ((int16_t)a3->f0x0_16 * v5->f0x0_32) << 15;
    v11 = v3 * v5->f0x20_32 * 0x73fc + v7 * v5->f0x60_32 * 0xffffd746 + (v6 * v5->f0xa0_32 * 6967 + (int16_t)a3->f0x70_16 * v5->f0xe0_32 * 0xffffe8ee);
    v8 = (int32_t)(v10 + (uint64_t)v11 + 4096) >> 13;
    v9 = (int32_t)((v10 | 0x1000) - v11) >> 13;
L_b6:
    v12 = a3->f0x12_16;
    v13 = a3->f0x32_16;
    v14 = a3->f0x52_16;
    if ((v12 | v13) != 0) {
        v15 = v14;
        v16 = (int32_t)v13 * -10426;
    } else if (v14 != 0) {
        v15 = v14;
        v16 = 0;
    } else {
        if (a3->f0x72_16 == 0) {
            v17 = ((int16_t)a3->f0x2_16 * v5->f0x4_32) << 2;
            v18 = v17;
            goto L_b12;
        }
        v15 = 0;
        v16 = 0;
    }
    v20 = v12 * v5->f0x24_32 * 0x73fc + (v16 * v5->f0x64_32 + (v15 * v5->f0xa4_32 * 6967 + (int16_t)a3->f0x72_16 * v5->f0xe4_32 * 0xffffe8ee));
    v19 = ((int16_t)a3->f0x2_16 * v5->f0x4_32) << 15;
    v17 = (int32_t)(v19 + (uint64_t)v20 + 4096) >> 13;
    v18 = (int32_t)((v19 | 0x1000) - v20) >> 13;
L_b12:
    v21 = a3->f0x16_16;
    v22 = a3->f0x36_16;
    v23 = a3->f0x56_16;
    if ((v21 | v22) != 0) {
        v24 = v23;
        v25 = (int32_t)v22 * -10426;
    } else if (v23 != 0) {
        v24 = v23;
        v25 = 0;
    } else {
        if (a3->f0x76_16 == 0) {
            v26 = ((int16_t)a3->f0x6_16 * v5->f0xc_32) << 2;
            v27 = v26;
            goto L_b18;
        }
        v24 = 0;
        v25 = 0;
    }
    v29 = v21 * v5->f0x2c_32 * 0x73fc + (v25 * v5->f0x6c_32 + (v24 * v5->f0xac_32 * 6967 + (int16_t)a3->f0x76_16 * v5->f0xec_32 * 0xffffe8ee));
    v28 = ((int16_t)a3->f0x6_16 * v5->f0xc_32) << 15;
    v26 = (int32_t)(v28 + (uint64_t)v29 + 4096) >> 13;
    v27 = (int32_t)((v28 | 0x1000) - v29) >> 13;
L_b18:
    v30 = a3->f0x1a_16;
    v31 = a3->f0x3a_16;
    v32 = a3->f0x5a_16;
    if ((v30 | v31) != 0) {
        v33 = v32;
        v34 = (int32_t)v31 * -10426;
    } else if (v32 != 0) {
        v33 = v32;
        v34 = 0;
    } else {
        if (__builtin_expect(!!(a3->f0x7a_16 == 0), 1)) {
            v35 = ((int16_t)a3->f0xa_16 * v5->f0x14_32) << 2;
            v36 = v35;
            goto L_b24;
        }
        v33 = 0;
        v34 = 0;
    }
    v37 = ((int16_t)a3->f0xa_16 * v5->f0x14_32) << 15;
    v38 = v30 * v5->f0x34_32 * 0x73fc + (v34 * v5->f0x74_32 + (v33 * v5->f0xb4_32 * 6967 + (int16_t)a3->f0x7a_16 * v5->f0xf4_32 * 0xffffe8ee));
    v35 = (int32_t)(v37 + (uint64_t)v38 + 4096) >> 13;
    v36 = (int32_t)((v37 | 0x1000) - v38) >> 13;
L_b24:
    v39 = a3->f0x1e_16;
    v41 = a3->f0x5e_16;
    v40 = a3->f0x3e_16;
    if ((v39 | v40) != 0) {
        v42 = v41;
        v43 = (int32_t)v40 * -10426;
    } else if (v41 != 0) {
        v42 = v41;
        v43 = 0;
    } else {
        if (a3->f0x7e_16 == 0) {
            v44 = ((int16_t)a3->f0xe_16 * v5->f0x1c_32) << 2;
            v45 = v44;
            goto L_b30;
        }
        v42 = 0;
        v43 = 0;
    }
    v47 = v39 * v5->f0x3c_32 * 0x73fc + (v43 * v5->f0x7c_32 + (v42 * v5->f0xbc_32 * 6967 + (int16_t)a3->f0x7e_16 * v5->f0xfc_32 * 0xffffe8ee));
    v46 = ((int16_t)a3->f0xe_16 * v5->f0x1c_32) << 15;
    v44 = (int32_t)(v46 + (uint64_t)v47 + 4096) >> 13;
    v45 = (int32_t)((v46 | 0x1000) - v47) >> 13;
L_b30:
    v48 = (void *)a4->f0x0_64;
    v49 = (void *)a1->f0x188_64;
    if (v17 != 0 || v26 != 0 || v35 != 0 || v44 != 0) {
        v50 = v8 << 15;
        v51 = v17 * 0x73fc + v44 * 0xffffe8ee + (v26 * 0xffffd746 + v35 * 6967);
        v52 = ((uint32_t)(v50 + (uint64_t)v51 + 0x80000) >> 20) & 0x3ff;
        *(uint8_t *)(v48 + v1) = *(uint8_t *)(v49 + v52 + 128);
        v53 = *(uint8_t *)(v49 + (((v50 + 0x80000 - v51) >> 20) & 0x3ff) + 128);
    } else {
        v54 = v8 + 16;
        v55 = *(uint8_t *)(v49 + ((v54 >> 5) & 0x3ff) + 128);
        *(uint8_t *)(v48 + v1) = v55;
        v53 = v55;
    }
    *(uint8_t *)(v48 + v1 + 1) = v53;
    v56 = (void *)a4->f0x8_64;
    if (v18 != 0 || v27 != 0 || v36 != 0 || v45 != 0) {
        v57 = v9 << 15;
        v58 = v18 * 0x73fc + v45 * 0xffffe8ee + (v27 * 0xffffd746 + v36 * 6967);
        *(uint8_t *)(v56 + v1) = *(uint8_t *)(v49 + (((uint32_t)(v57 + (uint64_t)v58 + 0x80000) >> 20) & 0x3ff) + 128);
        v59 = ((v57 + 0x80000 - v58) >> 20) & 0x3ff;
        v60 = *(uint8_t *)(v49 + v59 + 128);
    } else {
        v61 = ((v9 + 16) >> 5) & 0x3ff;
        v62 = *(uint8_t *)(v49 + v61 + 128);
        *(uint8_t *)(v56 + v1) = v62;
        v60 = v62;
    }
    *(uint8_t *)(v56 + v1 + 1) = v60;
    return v60;
}
