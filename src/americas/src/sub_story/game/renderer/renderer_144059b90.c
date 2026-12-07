#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144059b90.h"
#include "americas/src/sub_story/game/peds/peds_140a03670.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/system/system_14404ec30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_144059b90(uint32_t a1)
{
    uint64_t v1, v6, v7, v8, v9, v10, v13, v16, v27, v29, v37, v38, v54, v56, v64, v65;
    uint16_t v2, v73;
    uint8_t v3, v4;
    void *v5, *v11, *v14, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v44, *v45, *v46, *v47, *v48,
        *v49, *v50, *v51, *v72;
    uint32_t v12, v15, v71;
    uint128_t v25, v26, v28, v30, v32, v36, v40, v43, v52, v53, v55, v57, v59, v63, v67, v70;
    v256_t v31, v33, v34, v35, v39, v41, v42, v58, v60, v61, v62, v66, v68, v69;
    struct s_140a03670_0 *v74;

    v1 = sub_144f97130(80);
    if (v1 != 0) {
        *(v256_u *)(v1 + 48) = v256(0, 0, 0, 0);
        *(v256_u *)(v1 + 32) = v256(0, 0, 0, 0);
        *(v256_u *)v1 = v256(0, 0, 0, 0);
    }
    v2 = *(uint16_u *)&g_1499a4f28;
    v3 = *(uint8_t *)&g_1499a4f18;
    v4 = v3;
    v5 = *(ptr_u *)&g_1499a4f20;
    if (v3 == 0) {
        if (v2 != 0) {
            v6 = (uint32_t)v2 << 4;
            v7 = 0;
            do {
                if (*(uint32_u *)(v5 + v7) == a1) goto L_b51;
                v7 = v7 + 16;
            } while (v6 != v7);
        }
    } else if (v2 != 0) {
        v8 = v2;
        v9 = (uint64_t)v5;
        do {
            v10 = v8 >> 1;
            v11 = (void *)(v9 + (v10 << 4));
            v12 = *(uint32_u *)v11;
            v8 = v12 >= a1 ? v10 : ~v10 + v8;
            v9 = v12 < a1 ? (uint64_t)v11 + 16 : v9;
        } while ((int64_t)v8 > 0);
        if (v9 != ((uint32_t)v2 << 4) + (uint64_t)v5 && *(uint32_u *)v9 == a1) goto L_b51;
    }
    *(uint8_t *)&g_1499a4f18 = 0;
    if (v2 != *(uint16_u *)&g_1499a4f2a) {
        v13 = v2;
        v14 = v5;
    } else {
        v15 = (uint64_t)v2 + 16;
        v14 = (void *)sub_144d9c140(8, v15 << 4);
        v16 = (uint32_t)v2 << 4;
        memcpy(v14, v5, v16);
        v17 = v14 + v16;
        v18 = v17 + 32;
        v19 = v17 + 48;
        v20 = v17 + 16;
        v21 = v17 + 64;
        v22 = v17 + 80;
        v23 = v17 + 96;
        v24 = v17 + 112;
        v25 = v_shuffle64x2((uint128_t)(uint64_t)v17, (uint128_t)(uint64_t)v20, 0, 2);
        v26 = v_eq64x2(v25, 0);
        v27 = v_truncsats32to16x4(v26);
        v28 = v_eq32x4(v26, v26);
        v29 = v_truncsats32to16x4((((uint128_t)v27 << 64) | v27) ^ v28);
        if (((uint8_t)v29 & 1) != 0) {
            *(uint32_u *)v17 = 0;
        }
        v30 = v_shuffle64x2((uint128_t)(uint64_t)v21, (uint128_t)(uint64_t)v22, 0, 2);
        if (((uint8_t)(v29 >> 16) & 1) != 0) {
            *(uint32_u *)v20 = 0;
        }
        v31 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v18, (uint128_t)(uint64_t)v19, 0, 2), v25);
        v32 = v_truncsats32to16x8(v_eq64x4(v31, v256(0, 0, 0, 0)));
        v33 = concat256_128(v_truncsats32to16x8(v31), v32);
        if (((uint8_t)v_truncsats32to16x4(extract128_256(v_shuffle64x4(v33, v33, 0, 2, 1, 3), 128) ^ v28) & 1) != 0) {
            *(uint32_u *)v18 = 0;
        }
        v34 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v23, (uint128_t)(uint64_t)v24, 0, 2), v30);
        v35 = concat256_128(v_truncsats32to16x8(v34), v32);
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v35, v35, 0, 2, 1, 3), 128) ^ v28) >> 16) & 1) != 0) {
            *(uint32_u *)v19 = 0;
        }
        v36 = v_eq64x2(v30, 0);
        v37 = v_truncsats32to16x4(v36);
        v38 = v_truncsats32to16x4((((uint128_t)v37 << 64) | v37) ^ v_eq32x4(v36, v36));
        if (((uint8_t)(v38 >> 32) & 1) != 0) {
            *(uint32_u *)v21 = 0;
        }
        if (((uint8_t)(v38 >> 48) & 1) != 0) {
            *(uint32_u *)v22 = 0;
        }
        v39 = v_eq64x4(v34, v256(0, 0, 0, 0));
        v40 = v_truncsats32to16x8(v39);
        v41 = concat256_128(v40, v40);
        v42 = v_shuffle64x4(v41, v41, 0, 2, 1, 3);
        v43 = v_eq32x4(trunc128_256(v42), trunc128_256(v42));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v42, 128) ^ v43) >> 32) & 1) != 0) {
            *(uint32_u *)v23 = 0;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v39, v39, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v43) >> 48) & 1) != 0) {
            *(uint32_u *)v24 = 0;
        }
        v44 = v17 + 160;
        v45 = v17 + 176;
        v46 = v17 + 128;
        v47 = v17 + 144;
        v48 = v17 + 192;
        v49 = v17 + 208;
        v50 = v17 + 224;
        v51 = v17 + 240;
        v52 = v_shuffle64x2((uint128_t)(uint64_t)v46, (uint128_t)(uint64_t)v47, 0, 2);
        v53 = v_eq64x2(v52, 0);
        v54 = v_truncsats32to16x4(v53);
        v55 = v_eq32x4(v53, v53);
        v56 = v_truncsats32to16x4((((uint128_t)v54 << 64) | v54) ^ v55);
        if (((uint8_t)v56 & 1) != 0) {
            *(uint32_u *)v46 = 0;
        }
        v57 = v_shuffle64x2((uint128_t)(uint64_t)v48, (uint128_t)(uint64_t)v49, 0, 2);
        if (((uint8_t)(v56 >> 16) & 1) != 0) {
            *(uint32_u *)v47 = 0;
        }
        v58 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v44, (uint128_t)(uint64_t)v45, 0, 2), v52);
        v59 = v_truncsats32to16x8(v_eq64x4(v58, v256(0, 0, 0, 0)));
        v60 = concat256_128(v_truncsats32to16x8(v58), v59);
        if (((uint8_t)v_truncsats32to16x4(extract128_256(v_shuffle64x4(v60, v60, 0, 2, 1, 3), 128) ^ v55) & 1) != 0) {
            *(uint32_u *)v44 = 0;
        }
        v61 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v50, (uint128_t)(uint64_t)v51, 0, 2), v57);
        v62 = concat256_128(v_truncsats32to16x8(v61), v59);
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v62, v62, 0, 2, 1, 3), 128) ^ v55) >> 16) & 1) != 0) {
            *(uint32_u *)v45 = 0;
        }
        v63 = v_eq64x2(v57, 0);
        v64 = v_truncsats32to16x4(v63);
        v65 = v_truncsats32to16x4((((uint128_t)v64 << 64) | v64) ^ v_eq32x4(v63, v63));
        if (((uint8_t)(v65 >> 32) & 1) != 0) {
            *(uint32_u *)v48 = 0;
        }
        if (((uint8_t)(v65 >> 48) & 1) != 0) {
            *(uint32_u *)v49 = 0;
        }
        v66 = v_eq64x4(v61, v256(0, 0, 0, 0));
        v67 = v_truncsats32to16x8(v66);
        v68 = concat256_128(v67, v67);
        v69 = v_shuffle64x4(v68, v68, 0, 2, 1, 3);
        v70 = v_eq32x4(trunc128_256(v69), trunc128_256(v69));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v69, 128) ^ v70) >> 32) & 1) != 0) {
            *(uint32_u *)v50 = 0;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v66, v66, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v70) >> 48) & 1) != 0) {
            *(uint32_u *)v51 = 0;
        }
        if (v5 != NULL) {
            sub_144d9c130(v5);
        }
        *(uint16_u *)&g_1499a4f2a = v15;
        *(ptr_u *)&g_1499a4f20 = v14;
        v13 = *(uint16_u *)&g_1499a4f28;
    }
    v71 = v13 + 1;
    *(uint16_u *)&g_1499a4f28 = v71;
    v72 = v14 + ((uint32_t)(uint16_t)v13 << 4);
    *(uint32_u *)v72 = a1;
    *(uint64_u *)(v72 + 8) = v1;
    v4 = *(uint8_t *)&g_1499a4f18;
L_b51:
    if ((v4 & 1) == 0) {
        v73 = *(uint16_u *)&g_1499a4f28;
        if (v73 != 0) {
            v74 = *(ptr_u *)&g_1499a4f20;
            sub_140a03670(v74, (void *)v74 + ((uint32_t)v73 << 4), v73);
        }
        *(uint8_t *)&g_1499a4f18 = 1;
    }
    return;
}
