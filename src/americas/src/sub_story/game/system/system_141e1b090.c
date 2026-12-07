#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141e1b090.h"
#include "americas/src/sub_story/game/task/ai_1403d6fa0.h"
#include "americas/src/sub_story/game/peds/FacialFilter.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_145d27e30.h"

void sub_141e1b090(struct s_141e1b090_0 *a1, struct s_141e1b090_1 *a2)
{
    uint128_t xmm7;
    uint16_t v1, v5, v58;
    uint128_t v2, v26, v27, v28, v29, v34, v35, v36, v37, v42, v43, v44, v45, v50, v51, v52, v53;
    struct s_141e1b090_1 *v3;
    uint32_t v4, v19;
    void *v6, *v10, *v15, *v17, *v20, *v23, *v24, *v25, *v31, *v32, *v33, *v39, *v40, *v41, *v47, *v48,
        *v49, *v54, *v59;
    uint64_t v7, v8, v9, v11, v12, v13, v14, v16, v18, v21, v22, v30, v38, v46;
    int32_t v55, v57;
    bool v56;
    uint32_t local_74;
    uint64_t local_70;

    v1 = a2->f0x10_16;
    local_70 = (uint64_t)a2;
    if (v1 != 0) {
        v2 = v_eq32x4(xmm7, xmm7);
        v3 = a2;
        v4 = 0;
        do {
            v5 = a1->f0x10_16;
            v6 = (void *)a1->f0x8_64;
            v7 = (uint64_t)v4 << 4;
            v8 = v3->f0x8_64 + v7;
            v9 = *(uint64_u *)v8;
            if (a1->f0x0_8 == 0) {
                if (v5 == 0) goto L_b15;
                v10 = v6;
                v11 = 0;
                while (*(uint64_u *)v10 != v9) {
                    v11 = v11 + 1;
                    if (v5 == v11) goto L_b15;
                    v10 = v10 + 16;
                }
            } else {
                if (v5 == 0) goto L_b15;
                v12 = v5;
                v13 = (uint64_t)v6;
                do {
                    v14 = v12 >> 1;
                    v15 = (void *)(v13 + (v14 << 4));
                    v16 = *(uint64_u *)v15;
                    v12 = v16 >= v9 ? v14 : ~v14 + v12;
                    v13 = v16 < v9 ? (uint64_t)v15 + 16 : v13;
                } while ((int64_t)v12 > 0);
                if (v13 == ((uint32_t)v5 << 4) + (uint64_t)v6 || *(uint64_u *)v13 != v9) goto L_b15;
                v11 = (v13 - (uint64_t)v6) >> 4;
            }
            if ((uint32_t)v11 != -1) {
                v17 = v6 + ((uint64_t)(uint32_t)v11 << 4) + 8;
                ((void (*)(FD_ANYARGS))sub_145d27e30)(v17, 255);
                goto continue_b52;
            }
        L_b15:
            a1->f0x0_8 = 0;
            if (v5 != a1->f0x12_16) {
                v18 = v5;
            } else {
                v19 = (uint64_t)v5 + 16;
                local_74 = v19;
                v20 = (void *)sub_144d9c140(8, v19 << 4);
                v21 = (uint32_t)v5 << 4;
                memcpy(v20, v6, v21);
                v22 = (uint64_t)v20 + v21;
                if (((uint8_t)~(uint32_t)v_eq64x2((uint128_t)v22, 0) & 1) != 0) {
                    *(uint64_u *)v22 = 0;
                }
                v23 = (void *)(v22 + 16);
                v24 = (void *)(v22 + 32);
                v25 = (void *)(v22 + 48);
                v26 = v_shuffle64x2((uint128_t)(uint64_t)v24, (uint128_t)(uint64_t)v25, 0, 2);
                v27 = v_eq64x2(v_shuffle64x2((uint128_t)v22, (uint128_t)(uint64_t)v23, 0, 2), 0);
                if (((uint8_t)((v_shuffle32x4(v27, v27, 2, 2, 2, 2) ^ v2) >> 32) & 1) != 0) {
                    *(uint64_u *)v23 = 0;
                }
                v28 = (uint64_t)v26;
                if (((uint8_t)((v_eq64x2(v_shuffle64x2(v28, v28, 0, 0), 0) ^ v2) >> 64) & 1) != 0) {
                    *(uint64_u *)v24 = 0;
                }
                v29 = v_eq64x2(v26, 0);
                if (((uint8_t)((v_shuffle32x4(v29, v29, 2, 2, 2, 2) ^ v2) >> 96) & 1) != 0) {
                    *(uint64_u *)v25 = 0;
                }
                v30 = v22 + 64;
                if (((uint8_t)~(uint32_t)v_eq64x2((uint128_t)v30, 0) & 1) != 0) {
                    *(uint64_u *)v30 = 0;
                }
                v31 = (void *)(v22 + 80);
                v32 = (void *)(v22 + 96);
                v33 = (void *)(v22 + 112);
                v34 = v_shuffle64x2((uint128_t)(uint64_t)v32, (uint128_t)(uint64_t)v33, 0, 2);
                v35 = v_eq64x2(v_shuffle64x2((uint128_t)v30, (uint128_t)(uint64_t)v31, 0, 2), 0);
                if (((uint8_t)((v_shuffle32x4(v35, v35, 2, 2, 2, 2) ^ v2) >> 32) & 1) != 0) {
                    *(uint64_u *)v31 = 0;
                }
                v36 = (uint64_t)v34;
                if (((uint8_t)((v_eq64x2(v_shuffle64x2(v36, v36, 0, 0), 0) ^ v2) >> 64) & 1) != 0) {
                    *(uint64_u *)v32 = 0;
                }
                v37 = v_eq64x2(v34, 0);
                if (((uint8_t)((v_shuffle32x4(v37, v37, 2, 2, 2, 2) ^ v2) >> 96) & 1) != 0) {
                    *(uint64_u *)v33 = 0;
                }
                v38 = v22 + 128;
                if (((uint8_t)~(uint32_t)v_eq64x2((uint128_t)v38, 0) & 1) != 0) {
                    *(uint64_u *)v38 = 0;
                }
                v39 = (void *)(v22 + 144);
                v40 = (void *)(v22 + 160);
                v41 = (void *)(v22 + 176);
                v42 = v_shuffle64x2((uint128_t)(uint64_t)v40, (uint128_t)(uint64_t)v41, 0, 2);
                v43 = v_eq64x2(v_shuffle64x2((uint128_t)v38, (uint128_t)(uint64_t)v39, 0, 2), 0);
                if (((uint8_t)((v_shuffle32x4(v43, v43, 2, 2, 2, 2) ^ v2) >> 32) & 1) != 0) {
                    *(uint64_u *)v39 = 0;
                }
                v44 = (uint64_t)v42;
                if (((uint8_t)((v_eq64x2(v_shuffle64x2(v44, v44, 0, 0), 0) ^ v2) >> 64) & 1) != 0) {
                    *(uint64_u *)v40 = 0;
                }
                v45 = v_eq64x2(v42, 0);
                if (((uint8_t)((v_shuffle32x4(v45, v45, 2, 2, 2, 2) ^ v2) >> 96) & 1) != 0) {
                    *(uint64_u *)v41 = 0;
                }
                v46 = v22 + 192;
                if (((uint8_t)~(uint32_t)v_eq64x2((uint128_t)v46, 0) & 1) != 0) {
                    *(uint64_u *)v46 = 0;
                }
                v47 = (void *)(v22 + 208);
                v48 = (void *)(v22 + 224);
                v49 = (void *)(v22 + 240);
                v50 = v_shuffle64x2((uint128_t)(uint64_t)v48, (uint128_t)(uint64_t)v49, 0, 2);
                v51 = v_eq64x2(v_shuffle64x2((uint128_t)v46, (uint128_t)(uint64_t)v47, 0, 2), 0);
                if (((uint8_t)((v_shuffle32x4(v51, v51, 2, 2, 2, 2) ^ v2) >> 32) & 1) != 0) {
                    *(uint64_u *)v47 = 0;
                }
                v52 = (uint64_t)v50;
                if (((uint8_t)((v_eq64x2(v_shuffle64x2(v52, v52, 0, 0), 0) ^ v2) >> 64) & 1) != 0) {
                    *(uint64_u *)v48 = 0;
                }
                v53 = v_eq64x2(v50, 0);
                if (((uint8_t)((v_shuffle32x4(v53, v53, 2, 2, 2, 2) ^ v2) >> 96) & 1) != 0) {
                    *(uint64_u *)v49 = 0;
                }
                if (v6 != NULL) {
                    sub_144d9c130(v6);
                }
                a1->f0x12_16 = v19;
                a1->f0x8_64 = (uint64_t)v20;
                v18 = a1->f0x10_16;
                v6 = v20;
            }
            a1->f0x10_16 = v18 + 1;
            v54 = v6 + ((uint32_t)(uint16_t)v18 << 4);
            *(uint64_u *)v54 = *(uint64_u *)v8;
            v17 = v54 + 8;
        continue_b52:
            v55 = v4 + 1;
            *(uint64_u *)v17 = *(uint64_u *)(v3->f0x8_64 + v7 + 8);
            v56 = v55 >= v3->f0x10_16;
            v57 = v56 ? 0 : v55;
            v3 = v56 ? NULL : v3;
            v4 = v57;
        } while (((v3 != NULL) | (v4 != 0)) != 0);
    }
    a2->f0x10_16 = 0;
    a2->f0x0_8 = 1;
    if (a1->f0x0_8 == 0) {
        v58 = a1->f0x10_16;
        if (v58 != 0) {
            v59 = (void *)a1->f0x8_64;
            sub_1403d6fa0(v59, v59 + ((uint32_t)v58 << 4), v58);
        }
        a1->f0x0_8 = 1;
    }
    return;
}
