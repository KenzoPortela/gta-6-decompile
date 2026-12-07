#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142bc3b90.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/peds/peds_1402264d0.h"
#include "americas/src/sub_story/game/audio/audio_1404de730.h"
#include "americas/src/sub_story/game/peds/peds_140a03670.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795170.h"
#include "americas/src/sub_story/game/animation/AnimSceneStore.h"
#include "americas/src/sub_story/game/animation/animation_142bb08a0.h"
#include "americas/src/sub_story/game/physics/physics_144079490.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int32_t sub_142bc3b90(void *a1)
{
    uint128_t xmm7;
    struct s_144079490_0 *v1;
    uint64_t v2, v4, v6, v10, v11, v13, v14, v15, v19, v22, v23, v26, v27, v28, v31, v35, v36, v41, v47,
        v48, v55, v56, v61, v67, v68, v75;
    uint128_t v3, v34, v39, v46, v50, v54, v59, v66, v70;
    void *v5, *v7, *v16, *v21, *v24, *v25, *v30, *v32, *v33, *v37, *v38, *v42, *v43, *v44, *v45, *v52,
        *v53, *v57, *v58, *v62, *v63, *v64, *v65, *v72;
    uint16_t v8, v20, v73;
    uint32_t v9, v12, v17, v29;
    struct s_142bc3b90_32 *v18;
    v256_t v40, v49, v51, v60, v69, v71;
    struct s_140a03670_0 *v74;
    uint8_t local_88[32];

    v1 = *(ptr_u *)&g_14abcd240;
    *(uint64_u *)&local_88[8] = 0;
    *(uint32_u *)&local_88[16] = 0;
    *(uint8_t *)local_88 = 1;
    *(uint64_u *)&local_88[24] = 0;
    v2 = sub_142bc41a0(v1, a1, local_88);
    if (*(uint16_u *)&local_88[16] != 0) {
        v3 = v_eq32x4(xmm7, xmm7);
        v4 = 0;
        do {
            v5 = *(ptr_u *)&g_147bdea58;
            v6 = *(uint64_u *)&local_88[8] + (v4 << 4);
            v7 = (void *)(v6 + 8);
            v8 = *(uint16_u *)&g_147bdea60;
            if (*(uint8_t *)&g_147bdea50 == 0) {
                if (v8 == 0) goto L_b27;
                v9 = *(uint32_u *)v6;
                v10 = (uint32_t)v8 << 4;
                v11 = 0;
                while (*(uint32_u *)(v5 + v11) != v9) {
                    v11 = v11 + 16;
                    if (v10 == v11) goto L_b27;
                }
            } else {
                if (v8 == 0) goto L_b27;
                v12 = *(uint32_u *)v6;
                v13 = v8;
                v14 = (uint64_t)v5;
                do {
                    v15 = v13 >> 1;
                    v16 = (void *)(v14 + (v15 << 4));
                    v17 = *(uint32_u *)v16;
                    v13 = v17 >= v12 ? v15 : ~v15 + v13;
                    v14 = v17 < v12 ? (uint64_t)v16 + 16 : v14;
                } while ((int64_t)v13 > 0);
                if (v14 == ((uint32_t)v8 << 4) + (uint64_t)v5 || *(uint32_u *)v14 != v12) goto L_b27;
            }
            v18 = *(ptr_u *)v7;
            if (v18 == NULL) goto continue_b64;
            if (v18->f0x3a_16 != 0) {
                v19 = v18->f0x30_64;
                if (v19 != 0) {
                    sub_144d9c130(v19);
                }
            }
            v20 = v18->f0x2a_16;
            if (v20 != 0) {
                v21 = (void *)v18->f0x20_64;
                v22 = (uint64_t)v20 * 120;
                v23 = 0;
                do {
                    v24 = v21 + v23;
                    v25 = v24 + 112;
                    v26 = *(uint64_u *)v25;
                    *(uint32_u *)(v24 + 108) = 0;
                    if (v26 != 0) {
                        sub_144d9c130(v26);
                    }
                    *(uint32_u *)(v24 + 104) = 0;
                    *(uint64_u *)v25 = 0;
                    v23 = v23 + 120;
                } while (v22 != v23);
                if (v21 != NULL) {
                    sub_144d9c130(v21);
                }
            }
            if (v18->f0xa_16 != 0) {
                v27 = v18->f0x0_64;
                if (v27 != 0) {
                    sub_144d9c130(v27);
                }
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v18, 80);
            goto continue_b64;
        L_b27:
            *(uint8_t *)&g_147bdea50 = 0;
            if (v8 != *(uint16_u *)&g_147bdea62) {
                v28 = v8;
            } else {
                v29 = (uint64_t)v8 + 16;
                v30 = (void *)sub_144d9c140(8, v29 << 4);
                v31 = (uint32_t)v8 << 4;
                memcpy(v30, v5, v31);
                v32 = v30 + v31;
                v33 = v32 + 16;
                v34 = v_shuffle64x2((uint128_t)(uint64_t)v32, (uint128_t)(uint64_t)v33, 0, 2);
                v35 = v_truncsats32to16x4(v_eq64x2(v34, 0));
                v36 = v_truncsats32to16x4((((uint128_t)v35 << 64) | v35) ^ v3);
                if (((uint8_t)v36 & 1) != 0) {
                    *(uint32_u *)v32 = 0;
                }
                v37 = v32 + 32;
                v38 = v32 + 48;
                if (((uint8_t)(v36 >> 16) & 1) != 0) {
                    *(uint32_u *)v33 = 0;
                }
                v39 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v37, (uint128_t)(uint64_t)v38, 0, 2), v34), *(v256_u *)&g_145f437e0));
                v40 = concat256_128(v39, v39);
                v41 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v40, v40, 0, 2, 1, 3), 128) ^ v3);
                if (((uint8_t)v41 & 1) != 0) {
                    *(uint32_u *)v37 = 0;
                }
                if (((uint8_t)(v41 >> 16) & 1) != 0) {
                    *(uint32_u *)v38 = 0;
                }
                v42 = v32 + 96;
                v43 = v32 + 112;
                v44 = v32 + 64;
                v45 = v32 + 80;
                v46 = v_shuffle64x2((uint128_t)(uint64_t)v44, (uint128_t)(uint64_t)v45, 0, 2);
                v47 = v_truncsats32to16x4(v_eq64x2(v46, 0));
                v48 = v_truncsats32to16x4((((uint128_t)v47 << 64) | v47) ^ v3);
                if (((uint8_t)(v48 >> 32) & 1) != 0) {
                    *(uint32_u *)v44 = 0;
                }
                if (((uint8_t)(v48 >> 48) & 1) != 0) {
                    *(uint32_u *)v45 = 0;
                }
                v49 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v42, (uint128_t)(uint64_t)v43, 0, 2), v46), *(v256_u *)&g_145f437e0);
                v50 = v_truncsats32to16x8(v49);
                v51 = concat256_128(v50, v50);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v51, v51, 0, 2, 1, 3), 128) ^ v3) >> 32) & 1) != 0) {
                    *(uint32_u *)v42 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v49, v49, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v3) >> 48) & 1) != 0) {
                    *(uint32_u *)v43 = 0;
                }
                v52 = v32 + 128;
                v53 = v32 + 144;
                v54 = v_shuffle64x2((uint128_t)(uint64_t)v52, (uint128_t)(uint64_t)v53, 0, 2);
                v55 = v_truncsats32to16x4(v_eq64x2(v54, 0));
                v56 = v_truncsats32to16x4((((uint128_t)v55 << 64) | v55) ^ v3);
                if (((uint8_t)v56 & 1) != 0) {
                    *(uint32_u *)v52 = 0;
                }
                v57 = v32 + 160;
                v58 = v32 + 176;
                if (((uint8_t)(v56 >> 16) & 1) != 0) {
                    *(uint32_u *)v53 = 0;
                }
                v59 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v57, (uint128_t)(uint64_t)v58, 0, 2), v54), *(v256_u *)&g_145f437e0));
                v60 = concat256_128(v59, v59);
                v61 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v60, v60, 0, 2, 1, 3), 128) ^ v3);
                if (((uint8_t)v61 & 1) != 0) {
                    *(uint32_u *)v57 = 0;
                }
                if (((uint8_t)(v61 >> 16) & 1) != 0) {
                    *(uint32_u *)v58 = 0;
                }
                v62 = v32 + 192;
                v63 = v32 + 224;
                v64 = v32 + 208;
                v65 = v32 + 240;
                v66 = v_shuffle64x2((uint128_t)(uint64_t)v62, (uint128_t)(uint64_t)v64, 0, 2);
                v67 = v_truncsats32to16x4(v_eq64x2(v66, 0));
                v68 = v_truncsats32to16x4((((uint128_t)v67 << 64) | v67) ^ v3);
                if (((uint8_t)(v68 >> 32) & 1) != 0) {
                    *(uint32_u *)v62 = 0;
                }
                if (((uint8_t)(v68 >> 48) & 1) != 0) {
                    *(uint32_u *)v64 = 0;
                }
                v69 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v63, (uint128_t)(uint64_t)v65, 0, 2), v66), *(v256_u *)&g_145f437e0);
                v70 = v_truncsats32to16x8(v69);
                v71 = concat256_128(v70, v70);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v71, v71, 0, 2, 1, 3), 128) ^ v3) >> 32) & 1) != 0) {
                    *(uint32_u *)v63 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v69, v69, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v3) >> 48) & 1) != 0) {
                    *(uint32_u *)v65 = 0;
                }
                if (v5 != NULL) {
                    sub_144d9c130(v5);
                }
                *(uint16_u *)&g_147bdea62 = v29;
                *(ptr_u *)&g_147bdea58 = v30;
                v28 = *(uint16_u *)&g_147bdea60;
                v5 = v30;
            }
            *(uint16_u *)&g_147bdea60 = v28 + 1;
            v72 = v5 + ((uint32_t)(uint16_t)v28 << 4);
            *(uint32_u *)v72 = *(uint32_u *)v6;
            *(uint64_u *)(v72 + 8) = *(uint64_u *)v7;
        continue_b64:
            v4 = v4 + 1;
        } while (v4 < *(uint16_u *)&local_88[16]);
    }
    if (*(uint8_t *)&g_147bdea50 == 0) {
        v73 = *(uint16_u *)&g_147bdea60;
        if (v73 != 0) {
            v74 = *(ptr_u *)&g_147bdea58;
            sub_140a03670(v74, (void *)v74 + ((uint32_t)v73 << 4), v73);
        }
        *(uint8_t *)&g_147bdea50 = 1;
    }
    if (*(uint16_u *)&local_88[18] != 0) {
        v75 = *(uint64_u *)&local_88[8];
        if (v75 != 0) {
            sub_144d9c130(v75);
        }
    }
    return v2;
}

int32_t sub_142bc41a0(struct s_144079490_0 *a1, void *a2, uint64_t a3)
{
    return sub_141795170(a1, a2, 0, sub_142bc41e0(), a3);
}

struct class_14659e650 *sub_142bc41e0(void)
{
    return *(ptr_u *)&g_1469c1130;
}
