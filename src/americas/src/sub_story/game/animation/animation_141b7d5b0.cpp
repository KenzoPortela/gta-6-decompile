#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141b7d5b0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/peds/peds_140a03670.h"
#include "americas/src/sub_story/game/animation/animation_1411113e0.h"
#include "americas/src/sub_story/game/scene/scene_1418f4560.h"
#include "americas/src/sub_story/game/streaming/streaming_142df0760.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"

void sub_141b7d5b0(struct s_141b7d5b0_0 *a1, uint8_t a2)
{
    struct s_141b7d5b0_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v11, v15, v18, v29, v31, v39, v40, v56, v58, v66, v67;
    bool v6;
    uint32_t v7, v12, v17;
    void *v9, *v10, *v14, *v16, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v46, *v47, *v48, *v49,
        *v50, *v51, *v52, *v53, *v73;
    uint16_t v13, v74;
    uint128_t v27, v28, v30, v32, v34, v38, v42, v45, v54, v55, v57, v59, v61, v65, v69, v72;
    v256_t v33, v35, v36, v37, v41, v43, v44, v60, v62, v63, v64, v68, v70, v71;
    struct s_140a03670_0 *v75;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_147f032d8));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1463b8400 *)((struct class_1463b8400 *)v10))->ctor(a1);
            v11 = ((uint64_t)(sub_144f93d60(a1->f0x24_32, ((void *)(a1->f0x28_64)), 95)));
            if (v11 != 0) {
                sub_142df60a0(((struct s_142df60a0_0 *)(((char *)(v10)) + 384)), ((struct s_142df60a0_1 *)(v11 + 16)));
            }
            sub_141112b60(a1->f0x14_32);
            v12 = a1->f0x14_32;
            *(uint8_t *)&g_149df7ab8 = 0;
            v13 = *(uint16_u *)&g_149df7ac8;
            v14 = *(ptr_u *)&g_149df7ac0;
            if (v13 != *(uint16_u *)&g_149df7aca) {
                v15 = v13;
                v16 = v14;
            } else {
                v17 = (uint32_t)v13 + 16;
                v16 = (void *)sub_144d9c140(8, v17 << 4);
                v18 = (uint32_t)v13 << 4;
                memcpy(v16, v14, v18);
                v19 = ((char *)(v16)) + v18;
                v20 = ((char *)(v19)) + 32;
                v21 = ((char *)(v19)) + 48;
                v22 = ((char *)(v19)) + 16;
                v23 = ((char *)(v19)) + 64;
                v24 = ((char *)(v19)) + 80;
                v25 = ((char *)(v19)) + 96;
                v26 = ((char *)(v19)) + 112;
                v27 = v_shuffle64x2((uint128_t)(uint64_t)v19, (uint128_t)(uint64_t)v22, 0, 2);
                v28 = v_eq64x2(v27, 0);
                v29 = v_truncsats32to16x4(v28);
                v30 = v_eq32x4(v28, v28);
                v31 = v_truncsats32to16x4((((uint128_t)v29 << 64) | v29) ^ v30);
                if (((uint8_t)v31 & 1) != 0) {
                    *(uint32_u *)v19 = 0;
                }
                v32 = v_shuffle64x2((uint128_t)(uint64_t)v23, (uint128_t)(uint64_t)v24, 0, 2);
                if (((uint8_t)(v31 >> 16) & 1) != 0) {
                    *(uint32_u *)v22 = 0;
                }
                v33 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v20, (uint128_t)(uint64_t)v21, 0, 2), v27);
                v34 = v_truncsats32to16x8(v_eq64x4(v33, v256(0, 0, 0, 0)));
                v35 = concat256_128(v_truncsats32to16x8(v33), v34);
                if (((uint8_t)v_truncsats32to16x4(extract128_256(v_shuffle64x4(v35, v35, 0, 2, 1, 3), 128) ^ v30) & 1) != 0) {
                    *(uint32_u *)v20 = 0;
                }
                v36 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v25, (uint128_t)(uint64_t)v26, 0, 2), v32);
                v37 = concat256_128(v_truncsats32to16x8(v36), v34);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v37, v37, 0, 2, 1, 3), 128) ^ v30) >> 16) & 1) != 0) {
                    *(uint32_u *)v21 = 0;
                }
                v38 = v_eq64x2(v32, 0);
                v39 = v_truncsats32to16x4(v38);
                v40 = v_truncsats32to16x4((((uint128_t)v39 << 64) | v39) ^ v_eq32x4(v38, v38));
                if (((uint8_t)(v40 >> 32) & 1) != 0) {
                    *(uint32_u *)v23 = 0;
                }
                if (((uint8_t)(v40 >> 48) & 1) != 0) {
                    *(uint32_u *)v24 = 0;
                }
                v41 = v_eq64x4(v36, v256(0, 0, 0, 0));
                v42 = v_truncsats32to16x8(v41);
                v43 = concat256_128(v42, v42);
                v44 = v_shuffle64x4(v43, v43, 0, 2, 1, 3);
                v45 = v_eq32x4(trunc128_256(v44), trunc128_256(v44));
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v44, 128) ^ v45) >> 32) & 1) != 0) {
                    *(uint32_u *)v25 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v41, v41, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v45) >> 48) & 1) != 0) {
                    *(uint32_u *)v26 = 0;
                }
                v46 = ((char *)(v19)) + 160;
                v47 = ((char *)(v19)) + 176;
                v48 = ((char *)(v19)) + 128;
                v49 = ((char *)(v19)) + 144;
                v50 = ((char *)(v19)) + 192;
                v51 = ((char *)(v19)) + 208;
                v52 = ((char *)(v19)) + 224;
                v53 = ((char *)(v19)) + 240;
                v54 = v_shuffle64x2((uint128_t)(uint64_t)v48, (uint128_t)(uint64_t)v49, 0, 2);
                v55 = v_eq64x2(v54, 0);
                v56 = v_truncsats32to16x4(v55);
                v57 = v_eq32x4(v55, v55);
                v58 = v_truncsats32to16x4((((uint128_t)v56 << 64) | v56) ^ v57);
                if (((uint8_t)v58 & 1) != 0) {
                    *(uint32_u *)v48 = 0;
                }
                v59 = v_shuffle64x2((uint128_t)(uint64_t)v50, (uint128_t)(uint64_t)v51, 0, 2);
                if (((uint8_t)(v58 >> 16) & 1) != 0) {
                    *(uint32_u *)v49 = 0;
                }
                v60 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v46, (uint128_t)(uint64_t)v47, 0, 2), v54);
                v61 = v_truncsats32to16x8(v_eq64x4(v60, v256(0, 0, 0, 0)));
                v62 = concat256_128(v_truncsats32to16x8(v60), v61);
                if (((uint8_t)v_truncsats32to16x4(extract128_256(v_shuffle64x4(v62, v62, 0, 2, 1, 3), 128) ^ v57) & 1) != 0) {
                    *(uint32_u *)v46 = 0;
                }
                v63 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v52, (uint128_t)(uint64_t)v53, 0, 2), v59);
                v64 = concat256_128(v_truncsats32to16x8(v63), v61);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v64, v64, 0, 2, 1, 3), 128) ^ v57) >> 16) & 1) != 0) {
                    *(uint32_u *)v47 = 0;
                }
                v65 = v_eq64x2(v59, 0);
                v66 = v_truncsats32to16x4(v65);
                v67 = v_truncsats32to16x4((((uint128_t)v66 << 64) | v66) ^ v_eq32x4(v65, v65));
                if (((uint8_t)(v67 >> 32) & 1) != 0) {
                    *(uint32_u *)v50 = 0;
                }
                if (((uint8_t)(v67 >> 48) & 1) != 0) {
                    *(uint32_u *)v51 = 0;
                }
                v68 = v_eq64x4(v63, v256(0, 0, 0, 0));
                v69 = v_truncsats32to16x8(v68);
                v70 = concat256_128(v69, v69);
                v71 = v_shuffle64x4(v70, v70, 0, 2, 1, 3);
                v72 = v_eq32x4(trunc128_256(v71), trunc128_256(v71));
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v71, 128) ^ v72) >> 32) & 1) != 0) {
                    *(uint32_u *)v52 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v68, v68, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v72) >> 48) & 1) != 0) {
                    *(uint32_u *)v53 = 0;
                }
                if (v14 != NULL) {
                    sub_144d9c130(((uint64_t)(v14)));
                }
                *(uint16_u *)&g_149df7aca = v17;
                *(ptr_u *)&g_149df7ac0 = v16;
                v15 = *(uint16_u *)&g_149df7ac8;
            }
            *(uint16_u *)&g_149df7ac8 = v15 + 1;
            v73 = ((char *)(v16)) + ((uint32_t)(uint16_t)v15 << 4);
            *(uint32_u *)v73 = v12;
            *(ptr_u *)(((char *)(v73)) + 8) = v10;
            if (a2 != 0 && *(uint8_t *)&g_149df7ab8 == 0) {
                v74 = *(uint16_u *)&g_149df7ac8;
                if (v74 != 0) {
                    v75 = ((struct s_140a03670_0 *)(*(ptr_u *)&g_149df7ac0));
                    sub_140a03670(v75, ((struct s_140a03670_0 *)(((char *)((void *)v75)) + ((uint32_t)v74 << 4))), v74);
                }
                *(uint8_t *)&g_149df7ab8 = 1;
            }
            return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}
