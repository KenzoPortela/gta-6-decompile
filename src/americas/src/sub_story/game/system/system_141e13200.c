#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141e13200.h"
#include "americas/src/sub_story/game/peds/peds_140a03670.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9ee50.h"
#include "americas/src/sub_story/game/peds/FacialFilter.h"
#include "americas/src/sub_story/game/system/system_14405b4e0.h"
#include "americas/src/sub_story/game/system/system_14405b520.h"
#include "americas/src/sub_story/game/system/system_14405b540.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_145de1f00.h"

void sub_141e13200(struct s_141e13200_0 *a1)
{
    uint128_t xmm7;
    uint16_t v1, v5, v66;
    uint128_t v2, v24, v29, v36, v40, v44, v49, v56, v60;
    struct s_141e13200_0 *v3;
    uint32_t v4, v9, v16, v19;
    void *v6, *v10, *v15, *v17, *v20, *v22, *v23, *v27, *v28, *v32, *v33, *v34, *v35, *v42, *v43, *v47,
        *v48, *v52, *v53, *v54, *v55, *v62;
    uint64_t v7, v8, v11, v12, v13, v14, v18, v21, v25, v26, v31, v37, v38, v45, v46, v51, v57, v58;
    v256_t v30, v39, v41, v50, v59, v61;
    int32_t v63, v65;
    bool v64;
    struct s_140a03670_0 *v67;
    uint64_t local_70;

    v1 = a1->f0x10_16;
    local_70 = (uint64_t)a1;
    if (v1 != 0) {
        v2 = v_eq32x4(xmm7, xmm7);
        v3 = a1;
        v4 = 0;
        do {
            v5 = *(uint16_u *)&g_149e495f0;
            v6 = *(ptr_u *)&g_149e495e8;
            v7 = (uint64_t)v4 << 4;
            v8 = v3->f0x8_64 + v7;
            v9 = *(uint32_u *)v8;
            if (*(uint8_t *)&g_149e495e0 == 0) {
                if (v5 == 0) goto L_b15;
                v10 = v6;
                v11 = 0;
                while (*(uint32_u *)v10 != v9) {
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
                    v16 = *(uint32_u *)v15;
                    v12 = v16 >= v9 ? v14 : ~v14 + v12;
                    v13 = v16 < v9 ? (uint64_t)v15 + 16 : v13;
                } while ((int64_t)v12 > 0);
                if (v13 == ((uint32_t)v5 << 4) + (uint64_t)v6 || *(uint32_u *)v13 != v9) goto L_b15;
                v11 = (v13 - (uint64_t)v6) >> 4;
            }
            if ((uint32_t)v11 != -1) {
                v17 = v6 + ((uint64_t)(uint32_t)v11 << 4) + 8;
                ((void (*)(FD_ANYARGS))sub_14405b4e0)(v17, 255);
                goto continue_b52;
            }
        L_b15:
            *(uint8_t *)&g_149e495e0 = 0;
            if (v5 != *(uint16_u *)&g_149e495f2) {
                v18 = v5;
            } else {
                v19 = (uint64_t)v5 + 16;
                v20 = (void *)sub_144d9c140(8, v19 << 4);
                v21 = (uint32_t)v5 << 4;
                memcpy(v20, v6, v21);
                v22 = v20 + v21;
                v23 = v22 + 16;
                v24 = v_shuffle64x2((uint128_t)(uint64_t)v22, (uint128_t)(uint64_t)v23, 0, 2);
                v25 = v_truncsats32to16x4(v_eq64x2(v24, 0));
                v26 = v_truncsats32to16x4((((uint128_t)v25 << 64) | v25) ^ v2);
                if (((uint8_t)v26 & 1) != 0) {
                    *(uint32_u *)v22 = 0;
                }
                v27 = v22 + 32;
                v28 = v22 + 48;
                if (((uint8_t)(v26 >> 16) & 1) != 0) {
                    *(uint32_u *)v23 = 0;
                }
                v29 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v27, (uint128_t)(uint64_t)v28, 0, 2), v24), v256(0, 0, 0, 0)));
                v30 = concat256_128(v29, v29);
                v31 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v30, v30, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v31 & 1) != 0) {
                    *(uint32_u *)v27 = 0;
                }
                if (((uint8_t)(v31 >> 16) & 1) != 0) {
                    *(uint32_u *)v28 = 0;
                }
                v32 = v22 + 96;
                v33 = v22 + 112;
                v34 = v22 + 64;
                v35 = v22 + 80;
                v36 = v_shuffle64x2((uint128_t)(uint64_t)v34, (uint128_t)(uint64_t)v35, 0, 2);
                v37 = v_truncsats32to16x4(v_eq64x2(v36, 0));
                v38 = v_truncsats32to16x4((((uint128_t)v37 << 64) | v37) ^ v2);
                if (((uint8_t)(v38 >> 32) & 1) != 0) {
                    *(uint32_u *)v34 = 0;
                }
                if (((uint8_t)(v38 >> 48) & 1) != 0) {
                    *(uint32_u *)v35 = 0;
                }
                v39 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v32, (uint128_t)(uint64_t)v33, 0, 2), v36), v256(0, 0, 0, 0));
                v40 = v_truncsats32to16x8(v39);
                v41 = concat256_128(v40, v40);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v41, v41, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v32 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v39, v39, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v33 = 0;
                }
                v42 = v22 + 128;
                v43 = v22 + 144;
                v44 = v_shuffle64x2((uint128_t)(uint64_t)v42, (uint128_t)(uint64_t)v43, 0, 2);
                v45 = v_truncsats32to16x4(v_eq64x2(v44, 0));
                v46 = v_truncsats32to16x4((((uint128_t)v45 << 64) | v45) ^ v2);
                if (((uint8_t)v46 & 1) != 0) {
                    *(uint32_u *)v42 = 0;
                }
                v47 = v22 + 160;
                v48 = v22 + 176;
                if (((uint8_t)(v46 >> 16) & 1) != 0) {
                    *(uint32_u *)v43 = 0;
                }
                v49 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v47, (uint128_t)(uint64_t)v48, 0, 2), v44), v256(0, 0, 0, 0)));
                v50 = concat256_128(v49, v49);
                v51 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v50, v50, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v51 & 1) != 0) {
                    *(uint32_u *)v47 = 0;
                }
                if (((uint8_t)(v51 >> 16) & 1) != 0) {
                    *(uint32_u *)v48 = 0;
                }
                v52 = v22 + 192;
                v53 = v22 + 224;
                v54 = v22 + 208;
                v55 = v22 + 240;
                v56 = v_shuffle64x2((uint128_t)(uint64_t)v52, (uint128_t)(uint64_t)v54, 0, 2);
                v57 = v_truncsats32to16x4(v_eq64x2(v56, 0));
                v58 = v_truncsats32to16x4((((uint128_t)v57 << 64) | v57) ^ v2);
                if (((uint8_t)(v58 >> 32) & 1) != 0) {
                    *(uint32_u *)v52 = 0;
                }
                if (((uint8_t)(v58 >> 48) & 1) != 0) {
                    *(uint32_u *)v54 = 0;
                }
                v59 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v53, (uint128_t)(uint64_t)v55, 0, 2), v56), v256(0, 0, 0, 0));
                v60 = v_truncsats32to16x8(v59);
                v61 = concat256_128(v60, v60);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v61, v61, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v53 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v59, v59, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v55 = 0;
                }
                if (v6 != NULL) {
                    sub_144d9c130(v6);
                }
                *(uint16_u *)&g_149e495f2 = v19;
                *(ptr_u *)&g_149e495e8 = v20;
                v18 = *(uint16_u *)&g_149e495f0;
                v6 = v20;
            }
            *(uint16_u *)&g_149e495f0 = v18 + 1;
            v62 = v6 + ((uint32_t)(uint16_t)v18 << 4);
            *(uint32_u *)v62 = *(uint32_u *)v8;
            v17 = v62 + 8;
        continue_b52:
            v63 = v4 + 1;
            *(uint64_u *)v17 = *(uint64_u *)(v3->f0x8_64 + v7 + 8);
            v64 = v63 >= v3->f0x10_16;
            v65 = v64 ? 0 : v63;
            v3 = v64 ? NULL : v3;
            v4 = v65;
        } while (((v3 != NULL) | (v4 != 0)) != 0);
    }
    a1->f0x10_16 = 0;
    a1->f0x0_8 = 1;
    if (*(uint8_t *)&g_149e495e0 == 0) {
        v66 = *(uint16_u *)&g_149e495f0;
        if (v66 != 0) {
            v67 = *(ptr_u *)&g_149e495e8;
            sub_140a03670(v67, (void *)v67 + ((uint32_t)v66 << 4), v66);
        }
        *(uint8_t *)&g_149e495e0 = 1;
    }
    return;
}

void sub_141e13760(struct s_141e13760_0 *a1)
{
    uint128_t xmm7;
    uint16_t v1, v5, v66;
    uint128_t v2, v24, v29, v36, v40, v44, v49, v56, v60;
    struct s_141e13760_0 *v3;
    uint32_t v4, v9, v16, v19;
    void *v6, *v10, *v15, *v17, *v20, *v22, *v23, *v27, *v28, *v32, *v33, *v34, *v35, *v42, *v43, *v47,
        *v48, *v52, *v53, *v54, *v55, *v62;
    uint64_t v7, v8, v11, v12, v13, v14, v18, v21, v25, v26, v31, v37, v38, v45, v46, v51, v57, v58;
    v256_t v30, v39, v41, v50, v59, v61;
    int32_t v63, v65;
    bool v64;
    struct s_140a03670_0 *v67;
    uint64_t local_70;

    v1 = a1->f0x10_16;
    local_70 = (uint64_t)a1;
    if (v1 != 0) {
        v2 = v_eq32x4(xmm7, xmm7);
        v3 = a1;
        v4 = 0;
        do {
            v5 = *(uint16_u *)&g_149e49620;
            v6 = *(ptr_u *)&g_149e49618;
            v7 = (uint64_t)v4 << 4;
            v8 = v3->f0x8_64 + v7;
            v9 = *(uint32_u *)v8;
            if (*(uint8_t *)&g_149e49610 == 0) {
                if (v5 == 0) goto L_b15;
                v10 = v6;
                v11 = 0;
                while (*(uint32_u *)v10 != v9) {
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
                    v16 = *(uint32_u *)v15;
                    v12 = v16 >= v9 ? v14 : ~v14 + v12;
                    v13 = v16 < v9 ? (uint64_t)v15 + 16 : v13;
                } while ((int64_t)v12 > 0);
                if (v13 == ((uint32_t)v5 << 4) + (uint64_t)v6 || *(uint32_u *)v13 != v9) goto L_b15;
                v11 = (v13 - (uint64_t)v6) >> 4;
            }
            if ((uint32_t)v11 != -1) {
                v17 = v6 + ((uint64_t)(uint32_t)v11 << 4) + 8;
                ((void (*)(FD_ANYARGS))sub_145de1f00)(v17, 255);
                goto continue_b52;
            }
        L_b15:
            *(uint8_t *)&g_149e49610 = 0;
            if (v5 != *(uint16_u *)&g_149e49622) {
                v18 = v5;
            } else {
                v19 = (uint64_t)v5 + 16;
                v20 = (void *)sub_144d9c140(8, v19 << 4);
                v21 = (uint32_t)v5 << 4;
                memcpy(v20, v6, v21);
                v22 = v20 + v21;
                v23 = v22 + 16;
                v24 = v_shuffle64x2((uint128_t)(uint64_t)v22, (uint128_t)(uint64_t)v23, 0, 2);
                v25 = v_truncsats32to16x4(v_eq64x2(v24, 0));
                v26 = v_truncsats32to16x4((((uint128_t)v25 << 64) | v25) ^ v2);
                if (((uint8_t)v26 & 1) != 0) {
                    *(uint32_u *)v22 = 0;
                }
                v27 = v22 + 32;
                v28 = v22 + 48;
                if (((uint8_t)(v26 >> 16) & 1) != 0) {
                    *(uint32_u *)v23 = 0;
                }
                v29 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v27, (uint128_t)(uint64_t)v28, 0, 2), v24), v256(0, 0, 0, 0)));
                v30 = concat256_128(v29, v29);
                v31 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v30, v30, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v31 & 1) != 0) {
                    *(uint32_u *)v27 = 0;
                }
                if (((uint8_t)(v31 >> 16) & 1) != 0) {
                    *(uint32_u *)v28 = 0;
                }
                v32 = v22 + 96;
                v33 = v22 + 112;
                v34 = v22 + 64;
                v35 = v22 + 80;
                v36 = v_shuffle64x2((uint128_t)(uint64_t)v34, (uint128_t)(uint64_t)v35, 0, 2);
                v37 = v_truncsats32to16x4(v_eq64x2(v36, 0));
                v38 = v_truncsats32to16x4((((uint128_t)v37 << 64) | v37) ^ v2);
                if (((uint8_t)(v38 >> 32) & 1) != 0) {
                    *(uint32_u *)v34 = 0;
                }
                if (((uint8_t)(v38 >> 48) & 1) != 0) {
                    *(uint32_u *)v35 = 0;
                }
                v39 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v32, (uint128_t)(uint64_t)v33, 0, 2), v36), v256(0, 0, 0, 0));
                v40 = v_truncsats32to16x8(v39);
                v41 = concat256_128(v40, v40);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v41, v41, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v32 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v39, v39, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v33 = 0;
                }
                v42 = v22 + 128;
                v43 = v22 + 144;
                v44 = v_shuffle64x2((uint128_t)(uint64_t)v42, (uint128_t)(uint64_t)v43, 0, 2);
                v45 = v_truncsats32to16x4(v_eq64x2(v44, 0));
                v46 = v_truncsats32to16x4((((uint128_t)v45 << 64) | v45) ^ v2);
                if (((uint8_t)v46 & 1) != 0) {
                    *(uint32_u *)v42 = 0;
                }
                v47 = v22 + 160;
                v48 = v22 + 176;
                if (((uint8_t)(v46 >> 16) & 1) != 0) {
                    *(uint32_u *)v43 = 0;
                }
                v49 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v47, (uint128_t)(uint64_t)v48, 0, 2), v44), v256(0, 0, 0, 0)));
                v50 = concat256_128(v49, v49);
                v51 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v50, v50, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v51 & 1) != 0) {
                    *(uint32_u *)v47 = 0;
                }
                if (((uint8_t)(v51 >> 16) & 1) != 0) {
                    *(uint32_u *)v48 = 0;
                }
                v52 = v22 + 192;
                v53 = v22 + 224;
                v54 = v22 + 208;
                v55 = v22 + 240;
                v56 = v_shuffle64x2((uint128_t)(uint64_t)v52, (uint128_t)(uint64_t)v54, 0, 2);
                v57 = v_truncsats32to16x4(v_eq64x2(v56, 0));
                v58 = v_truncsats32to16x4((((uint128_t)v57 << 64) | v57) ^ v2);
                if (((uint8_t)(v58 >> 32) & 1) != 0) {
                    *(uint32_u *)v52 = 0;
                }
                if (((uint8_t)(v58 >> 48) & 1) != 0) {
                    *(uint32_u *)v54 = 0;
                }
                v59 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v53, (uint128_t)(uint64_t)v55, 0, 2), v56), v256(0, 0, 0, 0));
                v60 = v_truncsats32to16x8(v59);
                v61 = concat256_128(v60, v60);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v61, v61, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v53 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v59, v59, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v55 = 0;
                }
                if (v6 != NULL) {
                    sub_144d9c130(v6);
                }
                *(uint16_u *)&g_149e49622 = v19;
                *(ptr_u *)&g_149e49618 = v20;
                v18 = *(uint16_u *)&g_149e49620;
                v6 = v20;
            }
            *(uint16_u *)&g_149e49620 = v18 + 1;
            v62 = v6 + ((uint32_t)(uint16_t)v18 << 4);
            *(uint32_u *)v62 = *(uint32_u *)v8;
            v17 = v62 + 8;
        continue_b52:
            v63 = v4 + 1;
            *(uint64_u *)v17 = *(uint64_u *)(v3->f0x8_64 + v7 + 8);
            v64 = v63 >= v3->f0x10_16;
            v65 = v64 ? 0 : v63;
            v3 = v64 ? NULL : v3;
            v4 = v65;
        } while (((v3 != NULL) | (v4 != 0)) != 0);
    }
    a1->f0x10_16 = 0;
    a1->f0x0_8 = 1;
    if (*(uint8_t *)&g_149e49610 == 0) {
        v66 = *(uint16_u *)&g_149e49620;
        if (v66 != 0) {
            v67 = *(ptr_u *)&g_149e49618;
            sub_140a03670(v67, (void *)v67 + ((uint32_t)v66 << 4), v66);
        }
        *(uint8_t *)&g_149e49610 = 1;
    }
    return;
}

void sub_141e13cc0(struct s_141e13cc0_0 *a1)
{
    uint128_t xmm7;
    uint16_t v1, v5, v66;
    uint128_t v2, v24, v29, v36, v40, v44, v49, v56, v60;
    struct s_141e13cc0_0 *v3;
    uint32_t v4, v9, v16, v19;
    void *v6, *v10, *v15, *v17, *v20, *v22, *v23, *v27, *v28, *v32, *v33, *v34, *v35, *v42, *v43, *v47,
        *v48, *v52, *v53, *v54, *v55, *v62;
    uint64_t v7, v8, v11, v12, v13, v14, v18, v21, v25, v26, v31, v37, v38, v45, v46, v51, v57, v58;
    v256_t v30, v39, v41, v50, v59, v61;
    int32_t v63, v65;
    bool v64;
    struct s_140a03670_0 *v67;
    uint64_t local_70;

    v1 = a1->f0x10_16;
    local_70 = (uint64_t)a1;
    if (v1 != 0) {
        v2 = v_eq32x4(xmm7, xmm7);
        v3 = a1;
        v4 = 0;
        do {
            v5 = *(uint16_u *)&g_149e49608;
            v6 = *(ptr_u *)&g_149e49600;
            v7 = (uint64_t)v4 << 4;
            v8 = v3->f0x8_64 + v7;
            v9 = *(uint32_u *)v8;
            if (*(uint8_t *)&g_149e495f8 == 0) {
                if (v5 == 0) goto L_b15;
                v10 = v6;
                v11 = 0;
                while (*(uint32_u *)v10 != v9) {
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
                    v16 = *(uint32_u *)v15;
                    v12 = v16 >= v9 ? v14 : ~v14 + v12;
                    v13 = v16 < v9 ? (uint64_t)v15 + 16 : v13;
                } while ((int64_t)v12 > 0);
                if (v13 == ((uint32_t)v5 << 4) + (uint64_t)v6 || *(uint32_u *)v13 != v9) goto L_b15;
                v11 = (v13 - (uint64_t)v6) >> 4;
            }
            if ((uint32_t)v11 != -1) {
                v17 = v6 + ((uint64_t)(uint32_t)v11 << 4) + 8;
                ((void (*)(FD_ANYARGS))sub_14405b520)(v17, 255);
                goto continue_b52;
            }
        L_b15:
            *(uint8_t *)&g_149e495f8 = 0;
            if (v5 != *(uint16_u *)&g_149e4960a) {
                v18 = v5;
            } else {
                v19 = (uint64_t)v5 + 16;
                v20 = (void *)sub_144d9c140(8, v19 << 4);
                v21 = (uint32_t)v5 << 4;
                memcpy(v20, v6, v21);
                v22 = v20 + v21;
                v23 = v22 + 16;
                v24 = v_shuffle64x2((uint128_t)(uint64_t)v22, (uint128_t)(uint64_t)v23, 0, 2);
                v25 = v_truncsats32to16x4(v_eq64x2(v24, 0));
                v26 = v_truncsats32to16x4((((uint128_t)v25 << 64) | v25) ^ v2);
                if (((uint8_t)v26 & 1) != 0) {
                    *(uint32_u *)v22 = 0;
                }
                v27 = v22 + 32;
                v28 = v22 + 48;
                if (((uint8_t)(v26 >> 16) & 1) != 0) {
                    *(uint32_u *)v23 = 0;
                }
                v29 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v27, (uint128_t)(uint64_t)v28, 0, 2), v24), v256(0, 0, 0, 0)));
                v30 = concat256_128(v29, v29);
                v31 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v30, v30, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v31 & 1) != 0) {
                    *(uint32_u *)v27 = 0;
                }
                if (((uint8_t)(v31 >> 16) & 1) != 0) {
                    *(uint32_u *)v28 = 0;
                }
                v32 = v22 + 96;
                v33 = v22 + 112;
                v34 = v22 + 64;
                v35 = v22 + 80;
                v36 = v_shuffle64x2((uint128_t)(uint64_t)v34, (uint128_t)(uint64_t)v35, 0, 2);
                v37 = v_truncsats32to16x4(v_eq64x2(v36, 0));
                v38 = v_truncsats32to16x4((((uint128_t)v37 << 64) | v37) ^ v2);
                if (((uint8_t)(v38 >> 32) & 1) != 0) {
                    *(uint32_u *)v34 = 0;
                }
                if (((uint8_t)(v38 >> 48) & 1) != 0) {
                    *(uint32_u *)v35 = 0;
                }
                v39 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v32, (uint128_t)(uint64_t)v33, 0, 2), v36), v256(0, 0, 0, 0));
                v40 = v_truncsats32to16x8(v39);
                v41 = concat256_128(v40, v40);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v41, v41, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v32 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v39, v39, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v33 = 0;
                }
                v42 = v22 + 128;
                v43 = v22 + 144;
                v44 = v_shuffle64x2((uint128_t)(uint64_t)v42, (uint128_t)(uint64_t)v43, 0, 2);
                v45 = v_truncsats32to16x4(v_eq64x2(v44, 0));
                v46 = v_truncsats32to16x4((((uint128_t)v45 << 64) | v45) ^ v2);
                if (((uint8_t)v46 & 1) != 0) {
                    *(uint32_u *)v42 = 0;
                }
                v47 = v22 + 160;
                v48 = v22 + 176;
                if (((uint8_t)(v46 >> 16) & 1) != 0) {
                    *(uint32_u *)v43 = 0;
                }
                v49 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v47, (uint128_t)(uint64_t)v48, 0, 2), v44), v256(0, 0, 0, 0)));
                v50 = concat256_128(v49, v49);
                v51 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v50, v50, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v51 & 1) != 0) {
                    *(uint32_u *)v47 = 0;
                }
                if (((uint8_t)(v51 >> 16) & 1) != 0) {
                    *(uint32_u *)v48 = 0;
                }
                v52 = v22 + 192;
                v53 = v22 + 224;
                v54 = v22 + 208;
                v55 = v22 + 240;
                v56 = v_shuffle64x2((uint128_t)(uint64_t)v52, (uint128_t)(uint64_t)v54, 0, 2);
                v57 = v_truncsats32to16x4(v_eq64x2(v56, 0));
                v58 = v_truncsats32to16x4((((uint128_t)v57 << 64) | v57) ^ v2);
                if (((uint8_t)(v58 >> 32) & 1) != 0) {
                    *(uint32_u *)v52 = 0;
                }
                if (((uint8_t)(v58 >> 48) & 1) != 0) {
                    *(uint32_u *)v54 = 0;
                }
                v59 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v53, (uint128_t)(uint64_t)v55, 0, 2), v56), v256(0, 0, 0, 0));
                v60 = v_truncsats32to16x8(v59);
                v61 = concat256_128(v60, v60);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v61, v61, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v53 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v59, v59, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v55 = 0;
                }
                if (v6 != NULL) {
                    sub_144d9c130(v6);
                }
                *(uint16_u *)&g_149e4960a = v19;
                *(ptr_u *)&g_149e49600 = v20;
                v18 = *(uint16_u *)&g_149e49608;
                v6 = v20;
            }
            *(uint16_u *)&g_149e49608 = v18 + 1;
            v62 = v6 + ((uint32_t)(uint16_t)v18 << 4);
            *(uint32_u *)v62 = *(uint32_u *)v8;
            v17 = v62 + 8;
        continue_b52:
            v63 = v4 + 1;
            *(uint64_u *)v17 = *(uint64_u *)(v3->f0x8_64 + v7 + 8);
            v64 = v63 >= v3->f0x10_16;
            v65 = v64 ? 0 : v63;
            v3 = v64 ? NULL : v3;
            v4 = v65;
        } while (((v3 != NULL) | (v4 != 0)) != 0);
    }
    a1->f0x10_16 = 0;
    a1->f0x0_8 = 1;
    if (*(uint8_t *)&g_149e495f8 == 0) {
        v66 = *(uint16_u *)&g_149e49608;
        if (v66 != 0) {
            v67 = *(ptr_u *)&g_149e49600;
            sub_140a03670(v67, (void *)v67 + ((uint32_t)v66 << 4), v66);
        }
        *(uint8_t *)&g_149e495f8 = 1;
    }
    return;
}

void sub_141e14220(struct s_141e14220_0 *a1)
{
    uint128_t xmm7;
    uint16_t v1, v5, v66;
    uint128_t v2, v24, v29, v36, v40, v44, v49, v56, v60;
    struct s_141e14220_0 *v3;
    uint32_t v4, v9, v16, v19;
    void *v6, *v10, *v15, *v17, *v20, *v22, *v23, *v27, *v28, *v32, *v33, *v34, *v35, *v42, *v43, *v47,
        *v48, *v52, *v53, *v54, *v55, *v62;
    uint64_t v7, v8, v11, v12, v13, v14, v18, v21, v25, v26, v31, v37, v38, v45, v46, v51, v57, v58;
    v256_t v30, v39, v41, v50, v59, v61;
    int32_t v63, v65;
    bool v64;
    struct s_140a03670_0 *v67;
    uint64_t local_70;

    v1 = a1->f0x10_16;
    local_70 = (uint64_t)a1;
    if (v1 != 0) {
        v2 = v_eq32x4(xmm7, xmm7);
        v3 = a1;
        v4 = 0;
        do {
            v5 = *(uint16_u *)&g_149e49638;
            v6 = *(ptr_u *)&g_149e49630;
            v7 = (uint64_t)v4 << 4;
            v8 = v3->f0x8_64 + v7;
            v9 = *(uint32_u *)v8;
            if (*(uint8_t *)&g_149e49628 == 0) {
                if (v5 == 0) goto L_b15;
                v10 = v6;
                v11 = 0;
                while (*(uint32_u *)v10 != v9) {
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
                    v16 = *(uint32_u *)v15;
                    v12 = v16 >= v9 ? v14 : ~v14 + v12;
                    v13 = v16 < v9 ? (uint64_t)v15 + 16 : v13;
                } while ((int64_t)v12 > 0);
                if (v13 == ((uint32_t)v5 << 4) + (uint64_t)v6 || *(uint32_u *)v13 != v9) goto L_b15;
                v11 = (v13 - (uint64_t)v6) >> 4;
            }
            if ((uint32_t)v11 != -1) {
                v17 = v6 + ((uint64_t)(uint32_t)v11 << 4) + 8;
                ((void (*)(FD_ANYARGS))sub_14405b540)(v17, 255);
                goto continue_b52;
            }
        L_b15:
            *(uint8_t *)&g_149e49628 = 0;
            if (v5 != *(uint16_u *)&g_149e4963a) {
                v18 = v5;
            } else {
                v19 = (uint64_t)v5 + 16;
                v20 = (void *)sub_144d9c140(8, v19 << 4);
                v21 = (uint32_t)v5 << 4;
                memcpy(v20, v6, v21);
                v22 = v20 + v21;
                v23 = v22 + 16;
                v24 = v_shuffle64x2((uint128_t)(uint64_t)v22, (uint128_t)(uint64_t)v23, 0, 2);
                v25 = v_truncsats32to16x4(v_eq64x2(v24, 0));
                v26 = v_truncsats32to16x4((((uint128_t)v25 << 64) | v25) ^ v2);
                if (((uint8_t)v26 & 1) != 0) {
                    *(uint32_u *)v22 = 0;
                }
                v27 = v22 + 32;
                v28 = v22 + 48;
                if (((uint8_t)(v26 >> 16) & 1) != 0) {
                    *(uint32_u *)v23 = 0;
                }
                v29 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v27, (uint128_t)(uint64_t)v28, 0, 2), v24), v256(0, 0, 0, 0)));
                v30 = concat256_128(v29, v29);
                v31 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v30, v30, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v31 & 1) != 0) {
                    *(uint32_u *)v27 = 0;
                }
                if (((uint8_t)(v31 >> 16) & 1) != 0) {
                    *(uint32_u *)v28 = 0;
                }
                v32 = v22 + 96;
                v33 = v22 + 112;
                v34 = v22 + 64;
                v35 = v22 + 80;
                v36 = v_shuffle64x2((uint128_t)(uint64_t)v34, (uint128_t)(uint64_t)v35, 0, 2);
                v37 = v_truncsats32to16x4(v_eq64x2(v36, 0));
                v38 = v_truncsats32to16x4((((uint128_t)v37 << 64) | v37) ^ v2);
                if (((uint8_t)(v38 >> 32) & 1) != 0) {
                    *(uint32_u *)v34 = 0;
                }
                if (((uint8_t)(v38 >> 48) & 1) != 0) {
                    *(uint32_u *)v35 = 0;
                }
                v39 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v32, (uint128_t)(uint64_t)v33, 0, 2), v36), v256(0, 0, 0, 0));
                v40 = v_truncsats32to16x8(v39);
                v41 = concat256_128(v40, v40);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v41, v41, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v32 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v39, v39, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v33 = 0;
                }
                v42 = v22 + 128;
                v43 = v22 + 144;
                v44 = v_shuffle64x2((uint128_t)(uint64_t)v42, (uint128_t)(uint64_t)v43, 0, 2);
                v45 = v_truncsats32to16x4(v_eq64x2(v44, 0));
                v46 = v_truncsats32to16x4((((uint128_t)v45 << 64) | v45) ^ v2);
                if (((uint8_t)v46 & 1) != 0) {
                    *(uint32_u *)v42 = 0;
                }
                v47 = v22 + 160;
                v48 = v22 + 176;
                if (((uint8_t)(v46 >> 16) & 1) != 0) {
                    *(uint32_u *)v43 = 0;
                }
                v49 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v47, (uint128_t)(uint64_t)v48, 0, 2), v44), v256(0, 0, 0, 0)));
                v50 = concat256_128(v49, v49);
                v51 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v50, v50, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v51 & 1) != 0) {
                    *(uint32_u *)v47 = 0;
                }
                if (((uint8_t)(v51 >> 16) & 1) != 0) {
                    *(uint32_u *)v48 = 0;
                }
                v52 = v22 + 192;
                v53 = v22 + 224;
                v54 = v22 + 208;
                v55 = v22 + 240;
                v56 = v_shuffle64x2((uint128_t)(uint64_t)v52, (uint128_t)(uint64_t)v54, 0, 2);
                v57 = v_truncsats32to16x4(v_eq64x2(v56, 0));
                v58 = v_truncsats32to16x4((((uint128_t)v57 << 64) | v57) ^ v2);
                if (((uint8_t)(v58 >> 32) & 1) != 0) {
                    *(uint32_u *)v52 = 0;
                }
                if (((uint8_t)(v58 >> 48) & 1) != 0) {
                    *(uint32_u *)v54 = 0;
                }
                v59 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v53, (uint128_t)(uint64_t)v55, 0, 2), v56), v256(0, 0, 0, 0));
                v60 = v_truncsats32to16x8(v59);
                v61 = concat256_128(v60, v60);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v61, v61, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v53 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v59, v59, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v55 = 0;
                }
                if (v6 != NULL) {
                    sub_144d9c130(v6);
                }
                *(uint16_u *)&g_149e4963a = v19;
                *(ptr_u *)&g_149e49630 = v20;
                v18 = *(uint16_u *)&g_149e49638;
                v6 = v20;
            }
            *(uint16_u *)&g_149e49638 = v18 + 1;
            v62 = v6 + ((uint32_t)(uint16_t)v18 << 4);
            *(uint32_u *)v62 = *(uint32_u *)v8;
            v17 = v62 + 8;
        continue_b52:
            v63 = v4 + 1;
            *(uint64_u *)v17 = *(uint64_u *)(v3->f0x8_64 + v7 + 8);
            v64 = v63 >= v3->f0x10_16;
            v65 = v64 ? 0 : v63;
            v3 = v64 ? NULL : v3;
            v4 = v65;
        } while (((v3 != NULL) | (v4 != 0)) != 0);
    }
    a1->f0x10_16 = 0;
    a1->f0x0_8 = 1;
    if (*(uint8_t *)&g_149e49628 == 0) {
        v66 = *(uint16_u *)&g_149e49638;
        if (v66 != 0) {
            v67 = *(ptr_u *)&g_149e49630;
            sub_140a03670(v67, (void *)v67 + ((uint32_t)v66 << 4), v66);
        }
        *(uint8_t *)&g_149e49628 = 1;
    }
    return;
}
