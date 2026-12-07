#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141c9a7c0.h"
#include "americas/src/sub_story/game/peds/peds_140a03670.h"
#include "americas/src/sub_story/game/peds/FacialFilter.h"
#include "americas/src/sub_story/game/control/control_141a1ffd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141c9a7c0(struct s_141c9a7c0_0 *a1, struct s_141c9a7c0_1 *a2)
{
    uint128_t xmm7;
    uint16_t v1, v6, v67;
    uint128_t v2, v25, v30, v37, v41, v45, v50, v57, v61;
    struct s_141c9a7c0_1 *v3;
    uint32_t v4, v10, v17, v20;
    void *v5, *v9, *v16, *v18, *v23, *v24, *v28, *v29, *v33, *v34, *v35, *v36, *v43, *v44, *v48, *v49,
        *v53, *v54, *v55, *v56, *v63;
    struct s_141c9a7c0_32 *v7, *v11, *v14, *v21, *v68;
    uint64_t v8, v12, v13, v15, v19, v22, v26, v27, v32, v38, v39, v46, v47, v52, v58, v59;
    v256_t v31, v40, v42, v51, v60, v62;
    int32_t v64, v66;
    bool v65;
    uint32_t local_74;
    uint64_t local_70;

    v1 = a2->f0x10_16;
    local_70 = (uint64_t)a2;
    if (v1 != 0) {
        v2 = v_eq32x4(xmm7, xmm7);
        v3 = a2;
        v4 = 0;
        do {
            v5 = (void *)v3->f0x8_64;
            v6 = a1->f0x10_16;
            v7 = (struct s_141c9a7c0_32 *)a1->f0x8_64;
            v8 = (uint64_t)v4 << 4;
            v9 = v5 + v8;
            v10 = *(uint32_u *)v9;
            if (a1->f0x0_8 == 0) {
                if (v6 == 0) goto L_b15;
                v11 = v7;
                v12 = 0;
                while (v11->f0x0_32 != v10) {
                    v12 = v12 + 1;
                    if (v6 == v12) goto L_b15;
                    v11 = (void *)v11 + 16;
                }
            } else {
                if (v6 == 0) goto L_b15;
                v13 = v6;
                v14 = v7;
                do {
                    v15 = v13 >> 1;
                    v16 = (void *)v14 + (v15 << 4);
                    v17 = *(uint32_u *)v16;
                    v13 = v17 >= v10 ? v15 : ~v15 + v13;
                    v14 = (struct s_141c9a7c0_32 *)(v17 < v10 ? (uint64_t)v16 + 16 : (uint64_t)v14);
                } while ((int64_t)v13 > 0);
                if ((uint64_t)v14 == ((uint32_t)v6 << 4) + (uint64_t)v7 || v14->f0x0_32 != v10) goto L_b15;
                v12 = ((uint64_t)v14 - (uint64_t)v7) >> 4;
            }
            if ((uint32_t)v12 != -1) {
                v18 = (void *)v7 + ((uint64_t)(uint32_t)v12 << 4) + 8;
                goto continue_b52;
            }
        L_b15:
            a1->f0x0_8 = 0;
            if (v6 != a1->f0x12_16) {
                v19 = v6;
            } else {
                v20 = (uint64_t)v6 + 16;
                local_74 = v20;
                v21 = (struct s_141c9a7c0_32 *)sub_144d9c140(8, v20 << 4);
                v22 = (uint32_t)v6 << 4;
                memcpy(v21, v7, v22);
                v23 = (void *)v21 + v22;
                v24 = v23 + 16;
                v25 = v_shuffle64x2((uint128_t)(uint64_t)v23, (uint128_t)(uint64_t)v24, 0, 2);
                v26 = v_truncsats32to16x4(v_eq64x2(v25, 0));
                v27 = v_truncsats32to16x4((((uint128_t)v26 << 64) | v26) ^ v2);
                if (((uint8_t)v27 & 1) != 0) {
                    *(uint32_u *)v23 = 0;
                }
                v28 = v23 + 32;
                v29 = v23 + 48;
                if (((uint8_t)(v27 >> 16) & 1) != 0) {
                    *(uint32_u *)v24 = 0;
                }
                v30 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v28, (uint128_t)(uint64_t)v29, 0, 2), v25), v256(0, 0, 0, 0)));
                v31 = concat256_128(v30, v30);
                v32 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v31, v31, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v32 & 1) != 0) {
                    *(uint32_u *)v28 = 0;
                }
                if (((uint8_t)(v32 >> 16) & 1) != 0) {
                    *(uint32_u *)v29 = 0;
                }
                v33 = v23 + 96;
                v34 = v23 + 112;
                v35 = v23 + 64;
                v36 = v23 + 80;
                v37 = v_shuffle64x2((uint128_t)(uint64_t)v35, (uint128_t)(uint64_t)v36, 0, 2);
                v38 = v_truncsats32to16x4(v_eq64x2(v37, 0));
                v39 = v_truncsats32to16x4((((uint128_t)v38 << 64) | v38) ^ v2);
                if (((uint8_t)(v39 >> 32) & 1) != 0) {
                    *(uint32_u *)v35 = 0;
                }
                if (((uint8_t)(v39 >> 48) & 1) != 0) {
                    *(uint32_u *)v36 = 0;
                }
                v40 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v33, (uint128_t)(uint64_t)v34, 0, 2), v37), v256(0, 0, 0, 0));
                v41 = v_truncsats32to16x8(v40);
                v42 = concat256_128(v41, v41);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v42, v42, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v33 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v40, v40, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v34 = 0;
                }
                v43 = v23 + 128;
                v44 = v23 + 144;
                v45 = v_shuffle64x2((uint128_t)(uint64_t)v43, (uint128_t)(uint64_t)v44, 0, 2);
                v46 = v_truncsats32to16x4(v_eq64x2(v45, 0));
                v47 = v_truncsats32to16x4((((uint128_t)v46 << 64) | v46) ^ v2);
                if (((uint8_t)v47 & 1) != 0) {
                    *(uint32_u *)v43 = 0;
                }
                v48 = v23 + 160;
                v49 = v23 + 176;
                if (((uint8_t)(v47 >> 16) & 1) != 0) {
                    *(uint32_u *)v44 = 0;
                }
                v50 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v48, (uint128_t)(uint64_t)v49, 0, 2), v45), v256(0, 0, 0, 0)));
                v51 = concat256_128(v50, v50);
                v52 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v51, v51, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v52 & 1) != 0) {
                    *(uint32_u *)v48 = 0;
                }
                if (((uint8_t)(v52 >> 16) & 1) != 0) {
                    *(uint32_u *)v49 = 0;
                }
                v53 = v23 + 192;
                v54 = v23 + 224;
                v55 = v23 + 208;
                v56 = v23 + 240;
                v57 = v_shuffle64x2((uint128_t)(uint64_t)v53, (uint128_t)(uint64_t)v55, 0, 2);
                v58 = v_truncsats32to16x4(v_eq64x2(v57, 0));
                v59 = v_truncsats32to16x4((((uint128_t)v58 << 64) | v58) ^ v2);
                if (((uint8_t)(v59 >> 32) & 1) != 0) {
                    *(uint32_u *)v53 = 0;
                }
                if (((uint8_t)(v59 >> 48) & 1) != 0) {
                    *(uint32_u *)v55 = 0;
                }
                v60 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v54, (uint128_t)(uint64_t)v56, 0, 2), v57), v256(0, 0, 0, 0));
                v61 = v_truncsats32to16x8(v60);
                v62 = concat256_128(v61, v61);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v62, v62, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v54 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v60, v60, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v56 = 0;
                }
                if (v7 != NULL) {
                    sub_144d9c130(v7);
                }
                a1->f0x12_16 = v20;
                a1->f0x8_64 = (uint64_t)v21;
                v19 = a1->f0x10_16;
                v7 = v21;
            }
            a1->f0x10_16 = v19 + 1;
            v63 = (void *)v7 + ((uint32_t)(uint16_t)v19 << 4);
            *(uint32_u *)v63 = *(uint32_u *)v9;
            v5 = (void *)v3->f0x8_64;
            v18 = v63 + 8;
        continue_b52:
            v64 = v4 + 1;
            *(uint64_u *)v18 = *(uint64_u *)(v5 + v8 + 8);
            v65 = v64 >= v3->f0x10_16;
            v66 = v65 ? 0 : v64;
            v3 = v65 ? NULL : v3;
            v4 = v66;
        } while (((v3 != NULL) | (v4 != 0)) != 0);
    }
    a2->f0x10_16 = 0;
    a2->f0x0_8 = 1;
    if (a1->f0x0_8 == 0) {
        v67 = a1->f0x10_16;
        if (v67 != 0) {
            v68 = (struct s_141c9a7c0_32 *)a1->f0x8_64;
            sub_140a03670(v68, (void *)v68 + ((uint32_t)v67 << 4), v67);
        }
        a1->f0x0_8 = 1;
    }
    return;
}
