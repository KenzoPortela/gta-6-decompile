#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14254fef0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14254fef0(struct s_14254fef0_0 *a1)
{
    uint128_t xmm7;
    struct s_14254fef0_32 *v1;
    uint128_t v2, v22, v23, v24, v25, v30, v31, v32, v33, v38, v39, v40, v41, v46, v47, v48, v49;
    uint32_t v3, v5, v15, v51;
    void *v4, *v10, *v16, *v19, *v20, *v21, *v27, *v28, *v29, *v35, *v36, *v37, *v43, *v44, *v45, *v50;
    struct s_14254fef0_33 *v6;
    struct s_14254fef0_34 *v7;
    uint64_t v8, v11, v14, v17, v18, v26, v34, v42;
    uint16_t v9;
    uint8_t v12;
    struct s_14254fef0_35 *v13;

    v1 = *(ptr_u *)&g_14abbe940;
    if (v1->f0xc_32 == 0) {
        return;
    }
    v2 = v_eq32x4(xmm7, xmm7);
    v3 = 0;
    do {
        v4 = (void *)v1->f0x0_64;
        v5 = v3 & 0x1ffff;
        if (((v4 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v5 << 2)) & v1->f0x30_32) != 0)) != 0) goto continue_b51;
        v6 = *(ptr_u *)(v4 + v5 * v1->f0x8_32 + 832);
        if (v6 == NULL) goto continue_b51;
        v7 = (struct s_14254fef0_34 *)v6->f0x20_64;
        if (v7 == NULL) goto continue_b51;
        if ((v7->f0x99_8 & 7) != 4) goto continue_b51;
        v8 = v7->f0x60_64;
        v9 = a1->f0x8_16;
        v10 = (void *)a1->f0x0_64;
        if (v9 != 0) {
            v11 = 0;
            v12 = 0;
            do {
                v13 = v10 + (v11 << 4);
                while (v13->f0x0_64 != v8) {
                    v11 = v11 + 1;
                    if (v9 == v11) {
                        if ((v12 & 1) != 0) goto continue_b51;
                        goto L_b14;
                    }
                    v13 = (void *)v13 + 16;
                }
                v13->f0x8_32 = v13->f0x8_32 + 1;
                v11 = v11 + 1;
                v12 = 1;
            } while (v11 != v9);
            goto continue_b51;
        }
    L_b14:
        if (v9 != a1->f0xa_16) {
            v14 = v9;
        } else {
            v15 = (uint64_t)v9 + 16;
            v16 = (void *)sub_144d9c140(8, v15 << 4);
            v17 = (uint32_t)v9 << 4;
            memcpy(v16, v10, v17);
            v18 = (uint64_t)v16 + v17;
            if (((uint8_t)~(uint32_t)v_eq64x2((uint128_t)v18, 0) & 1) != 0) {
                *(uint64_u *)v18 = 0;
            }
            v19 = (void *)(v18 + 16);
            v20 = (void *)(v18 + 32);
            v21 = (void *)(v18 + 48);
            v22 = v_shuffle64x2((uint128_t)(uint64_t)v20, (uint128_t)(uint64_t)v21, 0, 2);
            v23 = v_eq64x2(v_shuffle64x2((uint128_t)v18, (uint128_t)(uint64_t)v19, 0, 2), 0);
            if (((uint8_t)((v_shuffle32x4(v23, v23, 2, 2, 2, 2) ^ v2) >> 32) & 1) != 0) {
                *(uint64_u *)v19 = 0;
            }
            v24 = (uint64_t)v22;
            if (((uint8_t)((v_eq64x2(v_shuffle64x2(v24, v24, 0, 0), 0) ^ v2) >> 64) & 1) != 0) {
                *(uint64_u *)v20 = 0;
            }
            v25 = v_eq64x2(v22, 0);
            if (((uint8_t)((v_shuffle32x4(v25, v25, 2, 2, 2, 2) ^ v2) >> 96) & 1) != 0) {
                *(uint64_u *)v21 = 0;
            }
            v26 = v18 + 64;
            if (((uint8_t)~(uint32_t)v_eq64x2((uint128_t)v26, 0) & 1) != 0) {
                *(uint64_u *)v26 = 0;
            }
            v27 = (void *)(v18 + 80);
            v28 = (void *)(v18 + 96);
            v29 = (void *)(v18 + 112);
            v30 = v_shuffle64x2((uint128_t)(uint64_t)v28, (uint128_t)(uint64_t)v29, 0, 2);
            v31 = v_eq64x2(v_shuffle64x2((uint128_t)v26, (uint128_t)(uint64_t)v27, 0, 2), 0);
            if (((uint8_t)((v_shuffle32x4(v31, v31, 2, 2, 2, 2) ^ v2) >> 32) & 1) != 0) {
                *(uint64_u *)v27 = 0;
            }
            v32 = (uint64_t)v30;
            if (((uint8_t)((v_eq64x2(v_shuffle64x2(v32, v32, 0, 0), 0) ^ v2) >> 64) & 1) != 0) {
                *(uint64_u *)v28 = 0;
            }
            v33 = v_eq64x2(v30, 0);
            if (((uint8_t)((v_shuffle32x4(v33, v33, 2, 2, 2, 2) ^ v2) >> 96) & 1) != 0) {
                *(uint64_u *)v29 = 0;
            }
            v34 = v18 + 128;
            if (((uint8_t)~(uint32_t)v_eq64x2((uint128_t)v34, 0) & 1) != 0) {
                *(uint64_u *)v34 = 0;
            }
            v35 = (void *)(v18 + 144);
            v36 = (void *)(v18 + 160);
            v37 = (void *)(v18 + 176);
            v38 = v_shuffle64x2((uint128_t)(uint64_t)v36, (uint128_t)(uint64_t)v37, 0, 2);
            v39 = v_eq64x2(v_shuffle64x2((uint128_t)v34, (uint128_t)(uint64_t)v35, 0, 2), 0);
            if (((uint8_t)((v_shuffle32x4(v39, v39, 2, 2, 2, 2) ^ v2) >> 32) & 1) != 0) {
                *(uint64_u *)v35 = 0;
            }
            v40 = (uint64_t)v38;
            if (((uint8_t)((v_eq64x2(v_shuffle64x2(v40, v40, 0, 0), 0) ^ v2) >> 64) & 1) != 0) {
                *(uint64_u *)v36 = 0;
            }
            v41 = v_eq64x2(v38, 0);
            if (((uint8_t)((v_shuffle32x4(v41, v41, 2, 2, 2, 2) ^ v2) >> 96) & 1) != 0) {
                *(uint64_u *)v37 = 0;
            }
            v42 = v18 + 192;
            if (((uint8_t)~(uint32_t)v_eq64x2((uint128_t)v42, 0) & 1) != 0) {
                *(uint64_u *)v42 = 0;
            }
            v43 = (void *)(v18 + 208);
            v44 = (void *)(v18 + 224);
            v45 = (void *)(v18 + 240);
            v46 = v_shuffle64x2((uint128_t)(uint64_t)v44, (uint128_t)(uint64_t)v45, 0, 2);
            v47 = v_eq64x2(v_shuffle64x2((uint128_t)v42, (uint128_t)(uint64_t)v43, 0, 2), 0);
            if (((uint8_t)((v_shuffle32x4(v47, v47, 2, 2, 2, 2) ^ v2) >> 32) & 1) != 0) {
                *(uint64_u *)v43 = 0;
            }
            v48 = (uint64_t)v46;
            if (((uint8_t)((v_eq64x2(v_shuffle64x2(v48, v48, 0, 0), 0) ^ v2) >> 64) & 1) != 0) {
                *(uint64_u *)v44 = 0;
            }
            v49 = v_eq64x2(v46, 0);
            if (((uint8_t)((v_shuffle32x4(v49, v49, 2, 2, 2, 2) ^ v2) >> 96) & 1) != 0) {
                *(uint64_u *)v45 = 0;
            }
            if (v10 != NULL) {
                sub_144d9c130(v10);
            }
            a1->f0xa_16 = v15;
            a1->f0x0_64 = (uint64_t)v16;
            v14 = a1->f0x8_16;
            v10 = v16;
            v1 = *(ptr_u *)&g_14abbe940;
        }
        a1->f0x8_16 = v14 + 1;
        v50 = v10 + ((uint32_t)(uint16_t)v14 << 4);
        *(uint64_u *)v50 = v8;
        *(uint32_u *)(v50 + 8) = 1;
    continue_b51:
        v51 = v3 + 1;
        v3 = v51;
    } while (v3 < v1->f0xc_32);
    return;
}
