#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140759930.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/renderer/renderer_1455c0560.h"

void sub_140759930(struct s_140759930_0 *a1, void *a2, uint64_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9)
{
    uint32_t v1, v2, v3, v4, v5, v7, v8, v13, v15, v16, v19, v24, v26, v31, v33, v38, v40, v43, v47, v48,
        v49, v50, v51, v52, v53;
    uint64_t v6, v9, v11, v12, v14, v18, v20, v27, v34, v41;
    struct s_140759930_32 *v10;
    uint8_t v17;
    int16_t v21, v23, v28, v30, v35, v37, v42, v45;
    void *v22, *v25, *v29, *v32, *v36, *v39, *v44, *v46;
    uint32_t local_80;
    uint8_t local_7c[60];

    v1 = a8;
    v2 = a7;
    local_80 = a4;
    if (v2 > v1) {
        return;
    }
    v3 = a6;
    v4 = a5;
    if (v4 > v3) {
        return;
    }
    if ((uint32_t)a3 <= local_80) {
        *(uint64_u *)&local_7c[44] = a3;
        v5 = (uint32_t)a3 & 0x7fffffff;
        *(uint32_u *)&local_7c[8] = a3 << 1;
        *(uint64_u *)&local_7c[36] = v5;
        *(uint32_u *)&local_7c[12] = v5 + 1;
        v6 = v2;
        v7 = v4;
        for (;;) {
            *(uint64_u *)&local_7c[28] = v6;
            v8 = v6 << 1;
            *(uint32_u *)&local_7c[16] = (uint32_t)v6 & 0x7fffffff;
            v9 = v7;
            do {
                v10 = (struct s_140759930_32 *)a1->f0x0_64;
                v11 = v9 << 1;
                v12 = (uint32_t)(v11 + 1);
                *(uint64_u *)&local_7c[52] = v9;
                *(uint64_u *)&local_7c[20] = (uint32_t)v11;
                v13 = (v10->f0x88_32 * *(uint32_u *)&local_7c[16] + ((uint32_t)v9 & 0x7fffffff)) * v10->f0x84_32;
                v14 = *(uint32_u *)&local_7c[8];
                v15 = v13 + *(uint32_u *)&local_7c[12];
                *(uint32_u *)local_7c = (uint32_t)*(uint64_u *)&local_7c[36] + v13;
                *(uint8_t *)&local_7c[4] = 1;
                v16 = a3;
                do {
                    v17 = *(uint8_t *)a2;
                    if (v17 == 0) goto continue_b19;
                    *(uint8_t *)&local_7c[4] = v17;
                    sub_1455c0560(a1->f0x0_64, local_7c, a9);
                    v18 = (uint32_t)v14;
                    if ((v17 & 0x11) != 0) {
                        v19 = (((uint32_t)v17 & 1) | v8) ^ 1;
                        v20 = *(uint64_u *)(*(uint64_u *)&g_14ab56258 + (v18 << 3)) + *(uint64_u *)&local_7c[20] * 12;
                        v21 = *(uint16_u *)v20;
                        *(uint16_u *)v20 = v21 < (int16_t)v19 ? (uint32_t)(uint16_t)v21 : v19;
                        v22 = (void *)(v20 + 2);
                        v23 = *(uint16_u *)v22;
                        v24 = (((uint32_t)v17 >> 4) & 1) | v8;
                        *(uint16_u *)v22 = v23 > (int16_t)v24 ? (uint32_t)(uint16_t)v23 : v24;
                        v25 = (void *)(v20 + 4);
                        *(uint8_t *)v25 = *(uint8_t *)v25 | a1->f0x30_8;
                    }
                    if ((v17 & 0x22) != 0) {
                        v26 = ((((uint32_t)v17 >> 1) & 1) | v8) ^ 1;
                        v27 = *(uint64_u *)(*(uint64_u *)&g_14ab56258 + ((uint64_t)(uint32_t)(v14 + 1) << 3)) + *(uint64_u *)&local_7c[20] * 12;
                        v28 = *(uint16_u *)v27;
                        *(uint16_u *)v27 = v28 < (int16_t)v26 ? (uint32_t)(uint16_t)v28 : v26;
                        v29 = (void *)(v27 + 2);
                        v30 = *(uint16_u *)v29;
                        v31 = (((uint32_t)v17 >> 5) & 1) | v8;
                        *(uint16_u *)v29 = v30 > (int16_t)v31 ? (uint32_t)(uint16_t)v30 : v31;
                        v32 = (void *)(v27 + 4);
                        *(uint8_t *)v32 = *(uint8_t *)v32 | a1->f0x30_8;
                    }
                    if (__builtin_expect(!!((v17 & 0x44) != 0), 0)) {
                        v33 = ((((uint32_t)v17 >> 2) & 1) | v8) ^ 1;
                        v34 = *(uint64_u *)(*(uint64_u *)&g_14ab56258 + (v18 << 3)) + v12 * 12;
                        v35 = *(uint16_u *)v34;
                        *(uint16_u *)v34 = v35 < (int16_t)v33 ? (uint32_t)(uint16_t)v35 : v33;
                        v36 = (void *)(v34 + 2);
                        v37 = *(uint16_u *)v36;
                        v38 = (((uint32_t)v17 >> 6) & 1) | v8;
                        *(uint16_u *)v36 = v37 > (int16_t)v38 ? (uint32_t)(uint16_t)v37 : v38;
                        v39 = (void *)(v34 + 4);
                        *(uint8_t *)v39 = *(uint8_t *)v39 | a1->f0x30_8;
                    }
                    if ((v17 & 0x88) != 0) {
                        v40 = ((((uint32_t)v17 >> 3) & 1) | v8) ^ 1;
                        v41 = *(uint64_u *)(*(uint64_u *)&g_14ab56258 + ((uint64_t)(uint32_t)(v14 + 1) << 3)) + v12 * 12;
                        v42 = *(uint16_u *)v41;
                        *(uint16_u *)v41 = v42 < (int16_t)v40 ? (uint32_t)(uint16_t)v42 : v40;
                        v43 = ((uint32_t)v17 >> 7) | v8;
                        v44 = (void *)(v41 + 2);
                        v45 = *(uint16_u *)v44;
                        *(uint16_u *)v44 = v45 > (int16_t)v43 ? (uint32_t)(uint16_t)v45 : v43;
                        v46 = (void *)(v41 + 4);
                        *(uint8_t *)v46 = *(uint8_t *)v46 | a1->f0x30_8;
                    }
                continue_b19:
                    *(uint32_u *)local_7c = v15;
                    a2 = a2 + 1;
                    v47 = v16 + 1;
                    v14 = (uint32_t)v14 + 2;
                    v15 = v15 + 1;
                    v16 = v47;
                } while (v16 <= local_80);
                a3 = *(uint64_u *)&local_7c[44];
                v48 = (uint32_t)*(uint64_u *)&local_7c[52] + 1;
                v9 = v48;
            } while (v48 <= a6);
            v49 = (uint32_t)*(uint64_u *)&local_7c[28] + 1;
            if (v49 > a8) {
                return;
            }
            v6 = v49;
            v7 = a5;
        }
    } else {
        v50 = v2;
    }
    do {
        v51 = v4;
        do {
            v52 = v51 + 1;
            v51 = v52;
        } while (v51 <= v3);
        v53 = v50 + 1;
        v50 = v53;
    } while (v50 <= v1);
    return;
}
