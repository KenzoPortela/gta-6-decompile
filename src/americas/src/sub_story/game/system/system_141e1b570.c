#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141e1b570.h"
#include "americas/src/sub_story/game/peds/FacialFilter.h"
#include "americas/src/sub_story/game/renderer/renderer_141401460.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141cce7b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4f830.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141e1b570(struct s_141e1b570_0 *a1, struct s_141e1b570_1 *a2)
{
    uint128_t xmm7;
    uint16_t v1, v6, v65;
    uint128_t v2, v23, v28, v35, v39, v43, v48, v55, v59;
    struct s_141e1b570_1 *v3;
    uint32_t v4, v10, v16;
    void *v5, *v9, *v15, *v17, *v21, *v22, *v26, *v27, *v31, *v32, *v33, *v34, *v41, *v42, *v46, *v47,
        *v51, *v52, *v53, *v54, *v61;
    struct s_141e1b570_32 *v7, *v13, *v20, *v66;
    uint64_t v8, v11, v12, v14, v18, v19, v24, v25, v30, v36, v37, v44, v45, v50, v56, v57;
    v256_t v29, v38, v40, v49, v58, v60;
    int32_t v62, v64;
    bool v63;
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
            v7 = (struct s_141e1b570_32 *)a1->f0x8_64;
            v8 = (uint64_t)v4 << 3;
            v9 = v5 + v8;
            v10 = *(uint32_u *)v9;
            if (a1->f0x0_8 == 0) {
                if (v6 == 0) goto L_b15;
                v11 = 0;
                while (*(uint32_u *)((void *)v7 + (v11 << 3)) != v10) {
                    v11 = v11 + 1;
                    if (v6 == v11) goto L_b15;
                }
            } else {
                if (v6 == 0) goto L_b15;
                v12 = v6;
                v13 = v7;
                do {
                    v14 = v12 >> 1;
                    v15 = (void *)v13 + (v14 << 3);
                    v16 = *(uint32_u *)v15;
                    v12 = v16 >= v10 ? v14 : ~v14 + v12;
                    v13 = (struct s_141e1b570_32 *)(v16 < v10 ? (uint64_t)v15 + 8 : (uint64_t)v13);
                } while ((int64_t)v12 > 0);
                if ((uint64_t)v13 == (uint64_t)v7 + ((uint64_t)v6 << 3) || v13->f0x0_32 != v10) goto L_b15;
                v11 = ((uint64_t)v13 - (uint64_t)v7) >> 3;
            }
            if ((uint32_t)v11 != -1) {
                v17 = (void *)v7 + ((uint64_t)(uint32_t)v11 << 3) + 4;
                goto continue_b52;
            }
        L_b15:
            a1->f0x0_8 = 0;
            if (v6 != a1->f0x12_16) {
                v18 = v6;
            } else {
                v19 = (uint64_t)v6 << 3;
                v20 = (struct s_141e1b570_32 *)sub_144d9c140(4, v19 + 128);
                memcpy(v20, v7, v19);
                v21 = (void *)v20 + v19;
                v22 = v21 + 8;
                v23 = v_shuffle64x2((uint128_t)(uint64_t)v21, (uint128_t)(uint64_t)v22, 0, 2);
                v24 = v_truncsats32to16x4(v_eq64x2(v23, 0));
                v25 = v_truncsats32to16x4((((uint128_t)v24 << 64) | v24) ^ v2);
                if (((uint8_t)v25 & 1) != 0) {
                    *(uint32_u *)v21 = 0;
                }
                v26 = v21 + 16;
                v27 = v21 + 24;
                if (((uint8_t)(v25 >> 16) & 1) != 0) {
                    *(uint32_u *)v22 = 0;
                }
                v28 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v26, (uint128_t)(uint64_t)v27, 0, 2), v23), v256(0, 0, 0, 0)));
                v29 = concat256_128(v28, v28);
                v30 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v29, v29, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v30 & 1) != 0) {
                    *(uint32_u *)v26 = 0;
                }
                if (((uint8_t)(v30 >> 16) & 1) != 0) {
                    *(uint32_u *)v27 = 0;
                }
                v31 = v21 + 48;
                v32 = v21 + 56;
                v33 = v21 + 32;
                v34 = v21 + 40;
                v35 = v_shuffle64x2((uint128_t)(uint64_t)v33, (uint128_t)(uint64_t)v34, 0, 2);
                v36 = v_truncsats32to16x4(v_eq64x2(v35, 0));
                v37 = v_truncsats32to16x4((((uint128_t)v36 << 64) | v36) ^ v2);
                if (((uint8_t)(v37 >> 32) & 1) != 0) {
                    *(uint32_u *)v33 = 0;
                }
                if (((uint8_t)(v37 >> 48) & 1) != 0) {
                    *(uint32_u *)v34 = 0;
                }
                v38 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v31, (uint128_t)(uint64_t)v32, 0, 2), v35), v256(0, 0, 0, 0));
                v39 = v_truncsats32to16x8(v38);
                v40 = concat256_128(v39, v39);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v40, v40, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v31 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v38, v38, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v32 = 0;
                }
                v41 = v21 + 64;
                v42 = v21 + 72;
                v43 = v_shuffle64x2((uint128_t)(uint64_t)v41, (uint128_t)(uint64_t)v42, 0, 2);
                v44 = v_truncsats32to16x4(v_eq64x2(v43, 0));
                v45 = v_truncsats32to16x4((((uint128_t)v44 << 64) | v44) ^ v2);
                if (((uint8_t)v45 & 1) != 0) {
                    *(uint32_u *)v41 = 0;
                }
                v46 = v21 + 80;
                v47 = v21 + 88;
                if (((uint8_t)(v45 >> 16) & 1) != 0) {
                    *(uint32_u *)v42 = 0;
                }
                v48 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v46, (uint128_t)(uint64_t)v47, 0, 2), v43), v256(0, 0, 0, 0)));
                v49 = concat256_128(v48, v48);
                v50 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v49, v49, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v50 & 1) != 0) {
                    *(uint32_u *)v46 = 0;
                }
                if (((uint8_t)(v50 >> 16) & 1) != 0) {
                    *(uint32_u *)v47 = 0;
                }
                v51 = v21 + 96;
                v52 = v21 + 112;
                v53 = v21 + 104;
                v54 = v21 + 120;
                v55 = v_shuffle64x2((uint128_t)(uint64_t)v51, (uint128_t)(uint64_t)v53, 0, 2);
                v56 = v_truncsats32to16x4(v_eq64x2(v55, 0));
                v57 = v_truncsats32to16x4((((uint128_t)v56 << 64) | v56) ^ v2);
                if (((uint8_t)(v57 >> 32) & 1) != 0) {
                    *(uint32_u *)v51 = 0;
                }
                if (((uint8_t)(v57 >> 48) & 1) != 0) {
                    *(uint32_u *)v53 = 0;
                }
                v58 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v52, (uint128_t)(uint64_t)v54, 0, 2), v55), v256(0, 0, 0, 0));
                v59 = v_truncsats32to16x8(v58);
                v60 = concat256_128(v59, v59);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v60, v60, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v52 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v58, v58, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v54 = 0;
                }
                if (v7 != NULL) {
                    sub_144d9c130(v7);
                }
                a1->f0x12_16 = v6 + 16;
                a1->f0x8_64 = (uint64_t)v20;
                v18 = a1->f0x10_16;
                v7 = v20;
            }
            a1->f0x10_16 = v18 + 1;
            v61 = (void *)v7 + ((uint64_t)(uint16_t)v18 << 3);
            *(uint32_u *)v61 = *(uint32_u *)v9;
            v5 = (void *)v3->f0x8_64;
            v17 = v61 + 4;
        continue_b52:
            *(uint32_u *)v17 = *(uint32_u *)(v5 + v8 + 4);
            v62 = v4 + 1;
            v63 = v62 >= v3->f0x10_16;
            v64 = v63 ? 0 : v62;
            v3 = v63 ? NULL : v3;
            v4 = v64;
        } while (((v3 != NULL) | (v4 != 0)) != 0);
    }
    a2->f0x10_16 = 0;
    a2->f0x0_8 = 1;
    if (a1->f0x0_8 == 0) {
        v65 = a1->f0x10_16;
        if (v65 != 0) {
            v66 = (struct s_141e1b570_32 *)a1->f0x8_64;
            sub_141d4f830(v66, (void *)v66 + ((uint64_t)v65 << 3), v65);
        }
        a1->f0x0_8 = 1;
    }
    return;
}
