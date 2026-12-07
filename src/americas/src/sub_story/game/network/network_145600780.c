#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145600780.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e160.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_145647110.h"
#include "americas/src/sub_story/game/task/ai_145647120.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_145600780(void *a1, void *a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v49, v52, v53, v55, v60, v61, v62, v64, v65, v66, v68, v69,
        v70, v72, v73, v74, v75, v77;
    uint64_t v17, v50, v51, v54, v56, v57, v58, v59, v63, v67, v71;
    struct s_145600780_32 *v48;
    struct s_145600780_33 *v76;
    uint8_t local_178[96];

    *(ptr_u *)&local_178[16] = a1;
    v1 = ((uint32_t)*(uint8_t *)(a2 + 4) << 8) ^ *(uint8_t *)(a2 + 5);
    *(uint32_u *)&local_178[32] = ((((((uint32_t)*(uint8_t *)a2 << 8) ^ *(uint8_t *)(a2 + 1)) << 8) ^ *(uint8_t *)(a2 + 2)) << 8) ^ *(uint8_t *)(a2 + 3);
    v2 = *(uint8_t *)(a2 + 9);
    *(uint32_u *)&local_178[36] = (((v1 << 8) ^ *(uint8_t *)(a2 + 6)) << 8) ^ *(uint8_t *)(a2 + 7);
    v3 = *(uint8_t *)(a2 + 13);
    *(uint32_u *)&local_178[40] = ((((((uint32_t)*(uint8_t *)(a2 + 8) << 8) ^ v2) << 8) ^ *(uint8_t *)(a2 + 10)) << 8) ^ *(uint8_t *)(a2 + 11);
    v4 = *(uint8_t *)(a2 + 17);
    *(uint32_u *)&local_178[44] = ((((((uint32_t)*(uint8_t *)(a2 + 12) << 8) ^ v3) << 8) ^ *(uint8_t *)(a2 + 14)) << 8) ^ *(uint8_t *)(a2 + 15);
    v5 = *(uint8_t *)(a2 + 21);
    *(uint32_u *)&local_178[48] = ((((((uint32_t)*(uint8_t *)(a2 + 16) << 8) ^ v4) << 8) ^ *(uint8_t *)(a2 + 18)) << 8) ^ *(uint8_t *)(a2 + 19);
    v6 = *(uint8_t *)(a2 + 25);
    *(uint32_u *)&local_178[52] = ((((((uint32_t)*(uint8_t *)(a2 + 20) << 8) ^ v5) << 8) ^ *(uint8_t *)(a2 + 22)) << 8) ^ *(uint8_t *)(a2 + 23);
    v7 = *(uint8_t *)(a2 + 29);
    *(uint32_u *)&local_178[56] = ((((((uint32_t)*(uint8_t *)(a2 + 24) << 8) ^ v6) << 8) ^ *(uint8_t *)(a2 + 26)) << 8) ^ *(uint8_t *)(a2 + 27);
    v8 = *(uint8_t *)(a2 + 33);
    *(uint32_u *)&local_178[60] = ((((((uint32_t)*(uint8_t *)(a2 + 28) << 8) ^ v7) << 8) ^ *(uint8_t *)(a2 + 30)) << 8) ^ *(uint8_t *)(a2 + 31);
    v9 = *(uint8_t *)(a2 + 37);
    *(uint32_u *)&local_178[64] = ((((((uint32_t)*(uint8_t *)(a2 + 32) << 8) ^ v8) << 8) ^ *(uint8_t *)(a2 + 34)) << 8) ^ *(uint8_t *)(a2 + 35);
    v10 = *(uint8_t *)(a2 + 41);
    *(uint32_u *)&local_178[68] = ((((((uint32_t)*(uint8_t *)(a2 + 36) << 8) ^ v9) << 8) ^ *(uint8_t *)(a2 + 38)) << 8) ^ *(uint8_t *)(a2 + 39);
    v11 = *(uint8_t *)(a2 + 45);
    *(uint32_u *)&local_178[72] = ((((((uint32_t)*(uint8_t *)(a2 + 40) << 8) ^ v10) << 8) ^ *(uint8_t *)(a2 + 42)) << 8) ^ *(uint8_t *)(a2 + 43);
    v12 = *(uint8_t *)(a2 + 49);
    *(uint32_u *)&local_178[76] = ((((((uint32_t)*(uint8_t *)(a2 + 44) << 8) ^ v11) << 8) ^ *(uint8_t *)(a2 + 46)) << 8) ^ *(uint8_t *)(a2 + 47);
    v13 = *(uint8_t *)(a2 + 53);
    *(uint32_u *)&local_178[80] = ((((((uint32_t)*(uint8_t *)(a2 + 48) << 8) ^ v12) << 8) ^ *(uint8_t *)(a2 + 50)) << 8) ^ *(uint8_t *)(a2 + 51);
    v14 = *(uint8_t *)(a2 + 57);
    *(uint32_u *)&local_178[84] = ((((((uint32_t)*(uint8_t *)(a2 + 52) << 8) ^ v13) << 8) ^ *(uint8_t *)(a2 + 54)) << 8) ^ *(uint8_t *)(a2 + 55);
    v15 = ((((((uint32_t)*(uint8_t *)(a2 + 56) << 8) ^ v14) << 8) ^ *(uint8_t *)(a2 + 58)) << 8) ^ *(uint8_t *)(a2 + 59);
    *(uint32_u *)local_178 = 16;
    v16 = *(uint8_t *)(a2 + 61);
    *(uint32_u *)&local_178[88] = v15;
    *(uint32_u *)&local_178[92] = ((((((uint32_t)*(uint8_t *)(a2 + 60) << 8) ^ v16) << 8) ^ *(uint8_t *)(a2 + 62)) << 8) ^ *(uint8_t *)(a2 + 63);
    v17 = 16;
    do {
        v18 = *(uint32_u *)(local_178 + ((uint64_t)(uint32_t)(v17 - 2) << 2) + 32);
        v19 = *(uint32_u *)(local_178 + ((uint64_t)(uint32_t)(v17 - 15) << 2) + 32);
        v20 = *(uint32_u *)(local_178 + ((uint64_t)(uint32_t)(v17 - 7) << 2) + 32);
        *(uint32_u *)&local_178[8] = v20;
        v21 = ((((((v19 >> 11) ^ v19) >> 4) ^ v19) >> 3) ^ (((v19 << 11) ^ v19) << 14)) + ((((((v18 >> 2) ^ v18) >> 7) ^ v18) >> 10) ^ (((v18 << 2) ^ v18) << 13)) + *(uint32_u *)(local_178 + ((uint64_t)(uint32_t)(v17 - 16) << 2) + 32) + v20;
        *(uint32_u *)(local_178 + ((uint64_t)(uint32_t)v17 << 2) + 32) = v21;
        v22 = *(uint32_u *)(local_178 + ((uint64_t)(uint32_t)(v17 - 1) << 2) + 32);
        v23 = *(uint32_u *)(local_178 + ((uint64_t)(uint32_t)(v17 - 14) << 2) + 32);
        v24 = *(uint32_u *)(local_178 + ((uint64_t)(uint32_t)(v17 - 6) << 2) + 32);
        *(uint32_u *)&local_178[12] = v24;
        v25 = ((((((v22 >> 2) ^ v22) >> 7) ^ v22) >> 10) ^ (((v22 << 2) ^ v22) << 13)) + (v19 + ((((((v23 >> 11) ^ v23) >> 4) ^ v23) >> 3) ^ (((v23 << 11) ^ v23) << 14))) + v24;
        *(uint32_u *)(local_178 + ((uint64_t)(uint32_t)(v17 + 1) << 2) + 32) = v25;
        v26 = *(uint32_u *)(local_178 + ((uint64_t)(uint32_t)(v17 - 13) << 2) + 32);
        v27 = *(uint32_u *)(local_178 + ((uint64_t)(uint32_t)(v17 - 5) << 2) + 32);
        *(uint32_u *)&local_178[4] = v27;
        v28 = ((((((v26 >> 11) ^ v26) >> 4) ^ v26) >> 3) ^ (((v26 << 11) ^ v26) << 14)) + (v23 + ((((((v21 >> 2) ^ v21) >> 7) ^ v21) >> 10) ^ (((v21 << 2) ^ v21) << 13))) + v27;
        *(uint32_u *)(local_178 + ((uint64_t)(uint32_t)(v17 + 2) << 2) + 32) = v28;
        v29 = *(uint32_u *)(local_178 + ((uint64_t)(uint32_t)(v17 - 12) << 2) + 32);
        v30 = *(uint32_u *)(local_178 + ((uint64_t)(uint32_t)(v17 - 4) << 2) + 32);
        v31 = ((((((v25 >> 2) ^ v25) >> 7) ^ v25) >> 10) ^ (((v25 << 2) ^ v25) << 13)) + (((((((v29 >> 11) ^ v29) >> 4) ^ v29) >> 3) ^ (((v29 << 11) ^ v29) << 14)) + v30) + v26;
        *(uint32_u *)(local_178 + ((uint64_t)(uint32_t)(v17 + 3) << 2) + 32) = v31;
        v32 = *(uint32_u *)(local_178 + ((uint64_t)(uint32_t)(v17 - 11) << 2) + 32);
        v33 = ((((((v28 >> 2) ^ v28) >> 7) ^ v28) >> 10) ^ (((v28 << 2) ^ v28) << 13)) + ((((((v32 >> 11) ^ v32) >> 4) ^ v32) >> 3) ^ (((v32 << 11) ^ v32) << 14)) + *(uint32_u *)(local_178 + ((uint64_t)(uint32_t)(v17 - 3) << 2) + 32) + v29;
        v34 = *(uint32_u *)local_178;
        *(uint32_u *)(local_178 + ((uint64_t)(v34 + 4) << 2) + 32) = v33;
        v35 = *(uint32_u *)(local_178 + ((uint64_t)(v34 - 10) << 2) + 32);
        v36 = v32 + (((((((v31 >> 2) ^ v31) >> 7) ^ v31) >> 10) ^ (((v31 << 2) ^ v31) << 13)) + (v18 + ((((((v35 >> 11) ^ v35) >> 4) ^ v35) >> 3) ^ (((v35 << 11) ^ v35) << 14))));
        *(uint32_u *)(local_178 + ((uint64_t)(v34 + 5) << 2) + 32) = v36;
        v37 = *(uint32_u *)(local_178 + ((uint64_t)(v34 - 9) << 2) + 32);
        v38 = *(uint32_u *)local_178;
        v39 = ((((((v33 >> 2) ^ v33) >> 7) ^ v33) >> 10) ^ (((v33 << 2) ^ v33) << 13)) + (v22 + ((((((v37 >> 11) ^ v37) >> 4) ^ v37) >> 3) ^ (((v37 << 11) ^ v37) << 14))) + v35;
        *(uint32_u *)(local_178 + ((uint64_t)(v38 + 6) << 2) + 32) = v39;
        v40 = *(uint32_u *)(local_178 + ((uint64_t)(v38 - 8) << 2) + 32);
        v41 = ((((((v40 >> 11) ^ v40) >> 4) ^ v40) >> 3) ^ (((v40 << 11) ^ v40) << 14)) + (v21 + ((((((v36 >> 2) ^ v36) >> 7) ^ v36) >> 10) ^ (((v36 << 2) ^ v36) << 13))) + v37;
        *(uint32_u *)(local_178 + ((uint64_t)(v38 + 7) << 2) + 32) = v41;
        v42 = *(uint32_u *)&local_178[8];
        v43 = *(uint32_u *)&local_178[12];
        v44 = v40 + ((((((v42 >> 11) ^ v42) >> 4) ^ v42) >> 3) ^ (((v42 << 11) ^ v42) << 14)) + ((((((v39 >> 2) ^ v39) >> 7) ^ v39) >> 10) ^ (((v39 << 2) ^ v39) << 13)) + v25;
        *(uint32_u *)(local_178 + ((uint64_t)(v38 + 8) << 2) + 32) = v44;
        v45 = ((((((v43 >> 11) ^ v43) >> 4) ^ v43) >> 3) ^ (((v43 << 11) ^ v43) << 14)) + (v42 + ((((((v41 >> 2) ^ v41) >> 7) ^ v41) >> 10) ^ (((v41 << 2) ^ v41) << 13))) + v28;
        *(uint32_u *)(local_178 + ((uint64_t)(v38 + 9) << 2) + 32) = v45;
        v46 = *(uint32_u *)&local_178[4];
        *(uint32_u *)(local_178 + ((uint64_t)(v38 + 10) << 2) + 32) = ((((((v46 >> 11) ^ v46) >> 4) ^ v46) >> 3) ^ (((v46 << 11) ^ v46) << 14)) + (v31 + ((((((v44 >> 2) ^ v44) >> 7) ^ v44) >> 10) ^ (((v44 << 2) ^ v44) << 13))) + v43;
        v47 = v38 + 12;
        *(uint32_u *)(local_178 + ((uint64_t)(v38 + 11) << 2) + 32) = ((((((v30 >> 11) ^ v30) >> 4) ^ v30) >> 3) ^ (((v30 << 11) ^ v30) << 14)) + (v33 + ((((((v45 >> 2) ^ v45) >> 7) ^ v45) >> 10) ^ (((v45 << 2) ^ v45) << 13))) + v46;
        *(uint32_u *)local_178 = v47;
        v17 = v47;
    } while (v47 < 64);
    v48 = *(ptr_u *)&local_178[16];
    v49 = v48->f0x0_32;
    v50 = v48->f0x8_32;
    v51 = v48->f0xc_32;
    v52 = v48->f0x10_32;
    v53 = v48->f0x14_32;
    v54 = v48->f0x18_32;
    v55 = v48->f0x1c_32;
    *(uint32_u *)&local_178[4] = v49;
    v56 = 0;
    v57 = v49;
    v58 = v48->f0x4_32;
    do {
        v59 = v56 << 2;
        v60 = ((((((v52 >> 14) ^ v52) >> 5) ^ v52) >> 6) ^ (((((v52 << 5) ^ v52) << 14) ^ v52) << 7)) + ((~v52 & (uint32_t)v54) ^ (v53 & v52)) + *(uint32_u *)(g_145f458b0 + v59) + *(uint32_u *)(local_178 + v59 + 32) + v55;
        v61 = v60 + v51;
        v62 = ((((uint32_t)v58 ^ (uint32_t)v57) & (uint32_t)v50) ^ ((uint32_t)v58 & (uint32_t)v57)) + (v60 + (((((((uint32_t)v57 >> 9) ^ (uint32_t)v57) >> 11) ^ (uint32_t)v57) >> 2) ^ ((((((uint32_t)v57 << 11) ^ (uint32_t)v57) << 9) ^ (uint32_t)v57) << 10)));
        v63 = (uint64_t)(uint32_t)(v56 + 1) << 2;
        v64 = ((((((v61 >> 14) ^ v61) >> 5) ^ v61) >> 6) ^ (((((v61 << 5) ^ v61) << 14) ^ v61) << 7)) + ((~v61 & v53) ^ (v61 & v52)) + *(uint32_u *)(g_145f458b0 + v63) + *(uint32_u *)(local_178 + v63 + 32) + v54;
        v65 = v64 + v50;
        v66 = v64 + (((v62 & (uint32_t)v57) ^ ((v62 ^ (uint32_t)v57) & (uint32_t)v58)) + ((((((v62 >> 9) ^ v62) >> 11) ^ v62) >> 2) ^ (((((v62 << 11) ^ v62) << 9) ^ v62) << 10)));
        v67 = (uint64_t)(uint32_t)(v56 + 2) << 2;
        v68 = ((((((v65 >> 14) ^ v65) >> 5) ^ v65) >> 6) ^ (((((v65 << 5) ^ v65) << 14) ^ v65) << 7)) + ((~v65 & v52) ^ (v65 & v61)) + *(uint32_u *)(g_145f458b0 + v67) + *(uint32_u *)(local_178 + v67 + 32) + v53;
        v69 = v68 + v58;
        v70 = v68 + (((v66 & v62) ^ ((v66 ^ v62) & (uint32_t)v57)) + ((((((v66 >> 9) ^ v66) >> 11) ^ v66) >> 2) ^ (((((v66 << 11) ^ v66) << 9) ^ v66) << 10)));
        v71 = (uint64_t)(uint32_t)(v56 + 3) << 2;
        v72 = ((((((v69 >> 14) ^ v69) >> 5) ^ v69) >> 6) ^ (((((v69 << 5) ^ v69) << 14) ^ v69) << 7)) + ((~v69 & v61) ^ (v69 & v65)) + *(uint32_u *)(g_145f458b0 + v71) + *(uint32_u *)(local_178 + v71 + 32) + v52;
        v73 = v72 + v57;
        v74 = (uint32_t)v56 + 4;
        v75 = v72 + (((v70 & v66) ^ ((v70 ^ v66) & v62)) + ((((((v70 >> 9) ^ v70) >> 11) ^ v70) >> 2) ^ (((((v70 << 11) ^ v70) << 9) ^ v70) << 10)));
        v56 = v74;
        v52 = v73;
        v53 = v69;
        v54 = v65;
        v57 = v75;
        v55 = v61;
        v51 = v62;
        v58 = v70;
        v50 = v66;
    } while (v74 < 64);
    v76 = *(ptr_u *)&local_178[16];
    v77 = *(uint32_u *)&local_178[4] + v75;
    v76->f0x4_32 = v76->f0x4_32 + v70;
    v76->f0x8_32 = v76->f0x8_32 + v66;
    v76->f0xc_32 = v76->f0xc_32 + v62;
    v76->f0x10_32 = v76->f0x10_32 + v73;
    v76->f0x14_32 = v76->f0x14_32 + v69;
    v76->f0x18_32 = v76->f0x18_32 + v65;
    v76->f0x1c_32 = v76->f0x1c_32 + v61;
    v76->f0x0_32 = v77;
    return;
}

void sub_145601180(void *a1, void *a2, uint32_t a3)
{
    uint64_t v1, v3;
    uint32_t v2, v8;
    void *v4, *v7;
    uint8_t v5, v6;

    v1 = ((uint64_t)a1 & 0xffffffffffffff00) | 0;
    if (a3 == 0) {
        *(uint64_u *)a1 = *(uint64_u *)a1 + 1;
        return;
    }
    v2 = 0;
    do {
        v3 = v2 + (uint64_t)a2;
        if ((uint8_t)v1 != 0) {
            v4 = *(ptr_u *)a1;
            if ((uint8_t)v1 != 8) {
                v5 = lshr8(*(uint8_t *)v4, (uint8_t)v1 & 0x1f) & 7;
                *(uint8_t *)v3 = v5;
                if ((uint32_t)(uint8_t)v1 + 3 > 8) {
                    v6 = v1 - 5;
                    *(uint8_t *)v3 = shl8((shl8(1, v6 & 0x1f) - 1) & *(uint8_t *)(*(uint64_u *)a1 + 1), (3 - v6) & 0x1f) ^ v5;
                    *(uint64_u *)a1 = *(uint64_u *)a1 + 1;
                    v1 = v6;
                } else {
                    v1 = (v1 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v1 + 3);
                }
            } else {
                v7 = v4 + 1;
                *(ptr_u *)a1 = v7;
                *(uint8_t *)v3 = *(uint8_t *)v7 & 7;
                v1 = 3;
            }
        } else {
            *(uint8_t *)v3 = *(uint8_t *)*(uint64_u *)a1 & 7;
            v1 = 3;
        }
        v8 = v2 + 1;
        v2 = v8;
    } while (v2 < a3);
    *(uint64_u *)a1 = *(uint64_u *)a1 + 1;
    return;
}

uint64_t sub_145601240(void)
{
    int32_t v1, v7, v11;
    void *v2, *v8, *v15, *v21, *v32, *v33, *v34, *v35;
    uint64_t v3, v9, v10, v12, v18, v31, v36, v37;
    uint8_t v4, v6, v14;
    uint32_t v5, v13;
    uint128_t v16, v17, v19, v20, v25, v26, v27, v28;
    v256_t v22, v23, v24, v29, v30;

    if (*(uint8_t *)&g_146f11530 != 0) {
        return 0x21a4eec3;
    }
    if (*(uint8_t *)&g_146802080 != 0) {
        v1 = 0;
        v2 = (void *)&g_145f459b0;
        v3 = 0;
        v4 = 0;
        v5 = 0x20000;
        do {
            if (v1 <= 7) {
                v3 = v3 | ((uint64_t)*(uint32_u *)v2 << ((uint8_t)v1 & 0x3f));
                v1 = v1 + 32;
                v2 = v2 + 4;
            }
            v6 = v4 ^ (uint8_t)v3;
            v1 = v1 - 8;
            v3 = v3 >> 8;
            v4 = v6;
            v5 = v5 - 1;
        } while (v5 != 0);
        v7 = 0;
        v8 = (void *)&g_145f459b0;
        v9 = 0;
        v10 = 0;
        do {
            if (v7 <= 7) {
                v9 = v9 | ((uint64_t)*(uint32_u *)v8 << ((uint8_t)v7 & 0x3f));
                v7 = v7 + 32;
                v8 = v8 + 4;
            }
            v11 = v7 - 8;
            v12 = v9 >> 8;
            *(uint8_t *)(g_1467e2080 + v10) = (uint8_t)v9 ^ v6;
            if (v11 > 7) {
                v13 = v11;
            } else {
                v12 = ((uint64_t)*(uint32_u *)v8 << ((uint8_t)v11 & 0x3f)) | v12;
                v13 = v7 + 24;
                v8 = v8 + 4;
            }
            *(uint8_t *)(g_1467e2081 + v10) = (uint8_t)v12 ^ v6;
            v7 = v13 - 8;
            v9 = v12 >> 8;
            v10 = v10 + 2;
        } while (v10 != 0x20000);
    }
    v14 = *(uint8_t *)&g_146802081;
    *(uint8_t *)&g_146802080 = 0;
    if (v14 == 0) {
        *(uint8_t *)&g_146f11530 = 1;
        return 0x21a4eec3;
    }
    v15 = (void *)sub_145647110(0x90000);
    if (__builtin_expect(!!(v15 == NULL), 1)) {
        return 0x1ee42511;
    }
    sub_145603730(&g_145f659b0, 0x4f4c5, v15, 0x48000);
    v16 = 0;
    v17 = 0;
    v18 = 0;
    v19 = 0;
    v20 = 0;
    do {
        v21 = v15 + (v18 << 1);
        v22 = xor256(concat256_128(v17, v16), *(v256_u *)v21);
        v23 = xor256(concat256_128(v20, v19), *(v256_u *)(v21 + 32));
        v16 = trunc128_256(v22);
        v17 = extract128_256(v22, 128);
        v18 = v18 + 32;
        v19 = trunc128_256(v23);
        v20 = extract128_256(v23, 128);
    } while (v18 != 0x48000);
    v24 = xor256(v23, v22);
    v25 = extract128_256(v24, 128) ^ v_shuffle8x16(extract128_256(v24, 128), extract128_256(v24, 128), 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
    v26 = v25 ^ v_shuffle8x16(v25, v25, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1);
    v27 = trunc128_256(v24) ^ v_shuffle8x16(trunc128_256(v24), trunc128_256(v24), 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
    v28 = v27 ^ v_shuffle8x16(v27, v27, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1);
    v29 = zext256_16((uint16_t)((uint32_t)v28 ^ (uint32_t)v_shuffle8x16(v28, v28, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1) ^ ((uint32_t)v26 ^ (uint32_t)v_shuffle8x16(v26, v26, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1))));
    v30 = v_shuffle16x16(v29, v29, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v31 = 0;
    do {
        v32 = v15 + (v31 << 1);
        *(v256_u *)v32 = xor256(v30, *(v256_u *)v32);
        v33 = v32 + 32;
        *(v256_u *)v33 = xor256(v30, *(v256_u *)v33);
        v34 = v32 + 64;
        *(v256_u *)v34 = xor256(v30, *(v256_u *)v34);
        v35 = v32 + 96;
        *(v256_u *)v35 = xor256(v30, *(v256_u *)v35);
        v31 = v31 + 64;
    } while (v31 != 0x48000);
    if (__builtin_expect(!!((uint64_t)v15 + 0x8fffe < (uint64_t)g_146e09530 || (uint64_t)v15 > (uint64_t)&g_146e9952e), 0)) {
        memcpy(g_146e09530, v15, 0x90000);
    } else {
        v36 = 0;
        do {
            v37 = v36 << 1;
            *(uint16_u *)(g_146e09530 + v37) = *(uint16_u *)(v15 + v37);
            v36 = v36 + 1;
        } while (v36 != 0x48000);
    }
    sub_145647120(v15);
    *(uint8_t *)&g_146802081 = 0;
    *(uint8_t *)&g_146f11530 = 1;
    return 0x21a4eec3;
}

int32_t sub_1456014b0(struct s_1456014b0_0 *a1, uint64_t a2, void *a3, void *a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1, v4, v7, v8, v9, v10, v13, v14, v15, v17, v18, v21, v22, v23, v24, v26;
    void *v2, *v5, *v12, *v27, *v28;
    uint64_t v3, v6, v11, v19, v20, v25, v29;
    bool v16;

    v1 = a5;
    v2 = (void *)a6;
    v3 = *(uint64_u *)a4;
    *(uint64_u *)a4 = 0;
    *(uint32_u *)v2 = 0;
    if (__builtin_expect(!!(a1->f0x5c_32 >= 275), 1)) {
        if (v3 != 0) {
            for (;;) {
                v4 = a1->f0x64_32;
                if (v4 > 4) break;
                v5 = a3 + 1;
                *(uint8_t *)((void *)a1 + v4 + 104) = *(uint8_t *)a3;
                *(uint64_u *)a4 = *(uint64_u *)a4 + 1;
                a1->f0x64_32 = a1->f0x64_32 + 1;
                v6 = v3 - 1;
                if (v3 == 1) {
                    v3 = v6;
                    a3 = v5;
                    break;
                }
                a3 = v5;
                v3 = v6;
            }
        }
        v7 = a1->f0x64_32;
        if (__builtin_expect(!!(v7 == 0), 0)) {
            *(uint32_u *)v2 = 3;
            return 0;
        }
        if (__builtin_expect(!!(a1->f0x68_8 != 0), 0)) {
            return 1;
        }
        if (v7 < 5) {
            *(uint32_u *)v2 = 3;
            return 0;
        }
        v8 = ((uint32_t)a1->f0x69_8 << 8) | a1->f0x6a_8;
        a1->f0x38_32 = 0xffffffff;
        v9 = (((v8 << 8) | a1->f0x6b_8) << 8) | a1->f0x6c_8;
        a1->f0x64_32 = 0;
        v10 = a1->f0x5c_32;
        a1->f0x3c_32 = v9;
        if (v10 >= 276) {
            v11 = ((uint32_t)768 << ((a1->f0x1_8 + a1->f0x0_8) & 0x1f)) + 1984;
            v12 = (void *)a1->f0x8_64;
            while (v11 != 0) {
                *(uint16_u *)v12 = 1024;
                v11 = v11 - 1;
                v12 = v12 + 2;
            }
            a1->f0x54_32 = 1;
            a1->f0x50_32 = 1;
            a1->f0x4c_32 = 1;
            a1->f0x48_32 = 1;
            a1->f0x58_32 = 0;
        }
        a1->f0x5c_32 = 0;
    }
    sub_145602f50(a1, a2);
    v13 = a1->f0x5c_32;
    v14 = v13;
    for (;;) {
        if (__builtin_expect(!!(v13 == 274), 0)) {
            if (__builtin_expect(!!(a1->f0x3c_32 != 0), 1)) {
                return 1;
            }
            *(uint32_u *)v2 = 1;
            return 0;
        }
        if (a1->f0x28_64 < a2) {
            v15 = 0;
        } else {
            v16 = v14 != 0;
            if (__builtin_expect(!!(!v16 && a1->f0x3c_32 == 0), 0)) {
                *(uint32_u *)v2 = 4;
                return 0;
            }
            if (__builtin_expect(!!(v1 == 0), 1)) {
                *(uint32_u *)v2 = 2;
                return 0;
            }
            if (v16) break;
            v15 = 1;
        }
        v17 = a1->f0x64_32;
        if (v17 != 0) {
            if (v17 > 19) {
                v18 = v17;
                v19 = 0;
            } else {
                v19 = 0;
                v18 = v17;
                for (;;) {
                    if ((uint32_t)v19 >= v3) break;
                    v20 = (uint32_t)v19 + 1;
                    v21 = v18 + 1;
                    *(uint8_t *)((void *)a1 + v18 + 104) = *(uint8_t *)(a3 + v19);
                    if (v21 >= 20) {
                        v18 = v21;
                        v19 = v20;
                        break;
                    }
                    v19 = v20;
                    v18 = v21;
                }
            }
            a1->f0x64_32 = v18;
            if (v18 < 20 || v15 != 0) {
                v22 = (uint32_t)sub_145603120(a1, (void *)a1 + 104, v18);
                if (v22 == 0) {
                    *(uint64_u *)a4 = *(uint64_u *)a4 + (uint32_t)v19;
                    *(uint32_u *)v2 = 3;
                    return 0;
                }
                if (v15 != 0 && v22 != 2) break;
            }
            a1->f0x30_64 = (uint64_t)&a1->f0x68_8;
            if ((uint32_t)sub_145602fe0(a1, a2, (void *)a1 + 104) != 0) {
                return 1;
            }
            v23 = a1->f0x30_32 - (uint32_t)(uint64_t)a1 - 104;
            if (v18 >= v23) {
                v24 = v18 - v23;
                if ((uint32_t)v19 >= v24) {
                    v25 = (uint32_t)v19 - v24;
                    *(uint64_u *)a4 = *(uint64_u *)a4 + v25;
                    a1->f0x64_32 = 0;
                    v3 = v3 - v25;
                    a3 = a3 + v25;
                    goto continue_b41;
                }
            }
            return 11;
        }
        if (v3 < 20 || v15 != 0) {
            v26 = (uint32_t)sub_145603120(a1, a3, v3);
            if (v26 == 0) {
                memcpy((void *)a1 + 104, a3, v3);
                a1->f0x64_32 = v3;
                *(uint64_u *)a4 = *(uint64_u *)a4 + v3;
                *(uint32_u *)v2 = 3;
                return 0;
            }
            if (v15 != 0 && v26 != 2) break;
            v27 = a3;
        } else {
            v27 = a3 + (v3 - 20);
        }
        a1->f0x30_64 = (uint64_t)a3;
        if ((uint32_t)sub_145602fe0(a1, a2, v27) != 0) {
            return 1;
        }
        v28 = (void *)a1->f0x30_64;
        v29 = (uint64_t)v28 - (uint64_t)a3;
        *(uint64_u *)a4 = *(uint64_u *)a4 + v29;
        v3 = v3 - v29;
        a3 = v28;
    continue_b41:
        v13 = a1->f0x5c_32;
        v14 = v13;
    }
    *(uint32_u *)v2 = 2;
    return 1;
}

int32_t sub_1456017c0(uint64_t a1, void *a2, uint64_t a3, void *a4, uint64_t a5, uint32_t a6, uint32_t a7, uint64_t a8, uint64_t a9)
{
    uint64_t v1, v2, v14, v15;
    void *v3, *v6, *v16;
    struct s_1456017c0_32 *v4;
    bool v5;
    int32_t v7, v8, v17, v18, v19;
    uint8_t v9, v10, v11, v12, v13;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint8_t local_e8[8];
    uint64_t local_e0;
    uint8_t local_d8[104];

    v1 = *(uint64_u *)a4;
    v2 = *(uint64_u *)a2;
    v3 = (void *)a8;
    v4 = (struct s_1456017c0_32 *)a9;
    *(uint64_u *)a4 = 0;
    *(uint64_u *)a2 = 0;
    *(uint32_u *)v3 = 0;
    *(uint64_u *)local_e8 = a3;
    local_e0 = a1;
    if (v1 > 4) {
        v5 = a6 < 5;
        *(uint64_u *)&local_d8[24] = 0;
        *(uint64_u *)&local_d8[8] = 0;
        if (v5) {
            return 4;
        }
        v6 = (void *)a5;
        v7 = ((((((uint32_t)*(uint8_t *)(v6 + 4) << 8) | *(uint8_t *)(v6 + 3)) << 8) | *(uint8_t *)(v6 + 2)) << 8) | *(uint8_t *)(v6 + 1);
        v8 = v7 < 4096 ? 4096 : v7;
        v9 = *(uint8_t *)v6;
        if (__builtin_expect(!!(v9 > 224), 0)) {
            return 4;
        }
        v10 = v9 / 9;
        v11 = v9 % 9;
        local_f4 = v11;
        v12 = v9 / 45;
        v13 = v10 - v12 * 5;
        local_f0 = v13;
        local_f8 = ((uint32_t)768 << ((v13 + v11) & 0x1f)) + 1984;
        ((fn_t)v4->f0x8_64)(v4, 0, v13, v11);
        v14 = (uint64_t)local_f8 << 1;
        *(uint64_u *)&local_d8[8] = 0;
        v15 = ((fn_t)v4->f0x0_64)(v4, v14);
        *(uint64_u *)&local_d8[8] = v15;
        if (__builtin_expect(!!(v15 == 0), 0)) {
            return 2;
        }
        v16 = *(ptr_u *)local_e8;
        *(uint64_u *)&local_d8[16] = v15 + 3328;
        *(uint32_u *)&local_d8[96] = local_f8;
        *(uint8_t *)local_d8 = local_f4;
        *(uint8_t *)&local_d8[1] = local_f0;
        *(uint8_t *)&local_d8[3] = *(uint8_t *)&local_e8[3];
        *(uint64_u *)&local_d8[24] = local_e0;
        *(uint64_u *)&local_d8[40] = 0;
        *(uint32_u *)&local_d8[100] = 0;
        *(uint64_u *)&local_d8[64] = 0;
        v17 = a7;
        *(uint8_t *)&local_d8[2] = v12;
        *(uint32_u *)&local_d8[4] = v8;
        *(uint64_u *)&local_d8[32] = v2;
        *(uint32_u *)&local_d8[92] = 276;
        *(uint64_u *)a4 = v1;
        v18 = (uint32_t)sub_1456014b0(local_d8, v2, v16, a4, v17, v3);
        *(uint64_u *)a2 = *(uint64_u *)&local_d8[40];
        if (v18 != 0) {
            v19 = v18;
        } else {
            v19 = *(uint32_u *)v3 == 3 ? 6 : v18;
        }
        ((fn_t)v4->f0x8_64)(v4, *(uint64_u *)&local_d8[8]);
        return v19;
    }
    return 6;
}

int32_t sub_145601a10(struct s_145601a10_0 *a1, uint64_t a2, uint64_t a3)
{
    int8_t v1, v5;
    uint64_t v2, v8, v11, v15, v21, v59, v60, v77, v84, v91, v104, v107, v111, v121, v126, v133, v141,
        v149, v157, v165, v168, v172, v184, v187, v191, v194, v197, v202, v209, v210, v212, v220, v222,
        v224, v225, v227, v229, v239, v249, v259, v269, v279, v289, v300, v311, v314, v318, v326, v334,
        v342, v350, v358;
    uint32_t v3, v6, v7, v9, v10, v12, v14, v16, v17, v18, v19, v20, v25, v26, v27, v31, v32, v33, v34,
        v37, v38, v39, v40, v43, v44, v45, v46, v49, v50, v52, v53, v54, v57, v58, v62, v63, v64, v67,
        v68, v70, v73, v74, v76, v81, v82, v85, v86, v89, v92, v93, v96, v97, v101, v102, v105, v106,
        v109, v112, v113, v116, v117, v118, v119, v120, v124, v127, v128, v131, v134, v135, v138, v139,
        v142, v143, v146, v147, v150, v151, v154, v155, v158, v159, v162, v163, v166, v167, v169, v170,
        v171, v173, v174, v175, v176, v177, v178, v180, v181, v182, v185, v186, v189, v192, v193, v196,
        v199, v200, v201, v204, v205, v207, v208, v211, v214, v215, v217, v218, v219, v221, v223, v226,
        v231, v232, v233, v236, v237, v240, v241, v242, v243, v246, v247, v250, v251, v252, v253, v256,
        v257, v260, v261, v262, v263, v266, v267, v270, v271, v272, v273, v276, v277, v280, v281, v282,
        v283, v286, v287, v290, v291, v292, v293, v296, v297, v299, v301, v302, v305, v306, v308, v309,
        v312, v313, v316, v319, v320, v323, v324, v327, v328, v331, v332, v335, v336, v339, v340, v343,
        v344, v347, v348, v351, v352, v355, v356, v359, v360, v363, v364;
    struct s_145601a10_32 *v4;
    void *v13, *v22, *v23, *v28, *v29, *v35, *v41, *v47, *v55, *v65, *v69, *v71, *v78, *v79, *v87, *v94,
        *v98, *v99, *v114, *v122, *v129, *v136, *v144, *v152, *v160, *v228, *v234, *v244, *v254, *v264,
        *v274, *v284, *v294, *v303, *v321, *v329, *v337, *v345, *v353, *v361;
    uint16_t v24, v30, v36, v42, v48, v51, v56, v61, v66, v72, v75, v80, v83, v88, v90, v95, v100, v103,
        v108, v110, v115, v123, v125, v130, v132, v137, v140, v145, v148, v153, v156, v161, v164, v179,
        v183, v188, v190, v195, v198, v203, v206, v213, v216, v235, v238, v245, v248, v255, v258, v265,
        v268, v275, v278, v285, v288, v295, v298, v304, v307, v310, v315, v317, v322, v325, v330, v333,
        v338, v341, v346, v349, v354, v357, v362;
    struct s_145601a10_33 *v230;

    v1 = a1->f0x2_8;
    v2 = a1->f0x18_64;
    v3 = a1->f0x54_32;
    v4 = (struct s_145601a10_32 *)a1->f0x10_64;
    v5 = a1->f0x0_8 & 0x1f;
    v6 = a1->f0x40_32;
    v7 = ((uint32_t)256 << (a1->f0x1_8 & 0x1f)) - lshr32(256, v5);
    v9 = a1->f0x44_32;
    v8 = a1->f0x20_64;
    v10 = v6;
    v11 = a1->f0x58_32;
    v12 = a1->f0x38_32;
    v13 = (void *)a1->f0x30_64;
    v14 = a1->f0x3c_32;
    v15 = a1->f0x28_64;
    v16 = v3;
    v17 = 0;
    v18 = a1->f0x48_32;
    v19 = a1->f0x4c_32;
    v20 = a1->f0x50_32;
    for (;;) {
        v21 = (v1 > 31 ? v10 : v10 & (shl32(1, v1) - 1)) << 4;
        v22 = (void *)v4 + ((uint64_t)(uint32_t)(v21 + v11) << 1);
        v23 = v22 - 512;
        v24 = *(uint16_u *)v23;
        if (v12 <= 0xffffff) {
            v12 = v12 << 8;
            v14 = (v14 << 8) | *(uint8_t *)v13;
            v13 = v13 + 1;
        }
        v25 = (v12 >> 11) * v24;
        if (__builtin_expect(!!(v14 >= v25), 0)) {
            v26 = v12 - v25;
            v27 = v14 - v25;
            *(uint16_u *)v23 = v24 - (uint16_t)((uint32_t)v24 >> 5);
            v28 = (void *)v4 + ((uint64_t)(uint32_t)v11 << 1);
            v29 = v28 + 32;
            v30 = *(uint16_u *)v29;
            if (v26 > 0xffffff) {
                v31 = v26;
                v14 = v27;
            } else {
                v31 = v26 << 8;
                v14 = (v27 << 8) | *(uint8_t *)v13;
                v13 = v13 + 1;
            }
            v32 = (v31 >> 11) * v30;
            if (v14 >= v32) {
                v33 = v31 - v32;
                v34 = v14 - v32;
                *(uint16_u *)v29 = v30 - (v30 >> 5);
                v35 = v28 + 56;
                v36 = *(uint16_u *)v35;
                if (v33 > 0xffffff) {
                    v37 = v33;
                    v14 = v34;
                } else {
                    v37 = v33 << 8;
                    v14 = (v34 << 8) | *(uint8_t *)v13;
                    v13 = v13 + 1;
                }
                v38 = (v37 >> 11) * v36;
                if (v14 >= v38) {
                    v39 = v37 - v38;
                    v40 = v14 - v38;
                    *(uint16_u *)v35 = v36 - (uint16_t)((uint32_t)v36 >> 5);
                    v41 = v28 + 80;
                    v42 = *(uint16_u *)v41;
                    if (v39 > 0xffffff) {
                        v43 = v39;
                        v14 = v40;
                    } else {
                        v43 = v39 << 8;
                        v14 = (v40 << 8) | *(uint8_t *)v13;
                        v13 = v13 + 1;
                    }
                    v44 = (v43 >> 11) * v42;
                    if (__builtin_expect(!!(v14 >= v44), 1)) {
                        v45 = v43 - v44;
                        v46 = v14 - v44;
                        *(uint16_u *)v41 = v42 - (v42 >> 5);
                        v47 = v28 + 104;
                        v48 = *(uint16_u *)v47;
                        if (__builtin_expect(!!(v45 > 0xffffff), 0)) {
                            v49 = v45;
                            v14 = v46;
                        } else {
                            v49 = v45 << 8;
                            v14 = (v46 << 8) | *(uint8_t *)v13;
                            v13 = v13 + 1;
                        }
                        v50 = (v49 >> 11) * v48;
                        if (v14 >= v50) {
                            v51 = v48 - (v48 >> 5);
                            v52 = v16;
                            v53 = v49 - v50;
                            v14 = v14 - v50;
                            v3 = v20;
                        } else {
                            v54 = 2048 - (uint32_t)v48;
                            v51 = (uint16_t)(v54 >> 5) + v48;
                            v52 = v20;
                            v53 = v50;
                        }
                        *(uint16_u *)v47 = v51;
                        v20 = v19;
                    } else {
                        *(uint16_u *)v41 = (uint16_t)((2048 - (uint32_t)v42) >> 5) + v42;
                        v52 = v19;
                        v53 = v44;
                    }
                    v19 = v18;
                    v18 = v52;
                } else {
                    *(uint16_u *)v35 = (uint16_t)((2048 - (uint32_t)v36) >> 5) + v36;
                    v55 = v22 - 3072;
                    v56 = *(uint16_u *)v55;
                    if (v38 > 0xffffff) {
                        v57 = v38;
                    } else {
                        v57 = v38 << 8;
                        v14 = (v14 << 8) | *(uint8_t *)v13;
                        v13 = v13 + 1;
                    }
                    v58 = (v57 >> 11) * v56;
                    if (v14 < v58) {
                        *(uint16_u *)v55 = (uint16_t)((2048 - (uint32_t)v56) >> 5) + v56;
                        v6 = v6 + 1;
                        *(uint8_t *)(v15 + v2) = *(uint8_t *)((v15 < v18 ? v8 : 0) - v18 + v15 + v2);
                        v15 = v15 + 1;
                        v10 = v6;
                        v11 = (uint32_t)v11 < 7 ? (uint32_t)9 : 11;
                        v12 = v58;
                        goto L_b234;
                    }
                    *(uint16_u *)v55 = v56 - (v56 >> 5);
                    v53 = v57 - v58;
                    v14 = v14 - v58;
                }
                v59 = 0xfffffffffffff600;
                v11 = (uint32_t)v11 < 7 ? (uint32_t)8 : 11;
            } else {
                *(uint16_u *)v29 = (uint16_t)((2048 - (uint32_t)v30) >> 5) + v30;
                v59 = 0xfffffffffffffa00;
                v11 = (uint32_t)v11 + 12;
                v53 = v32;
            }
            v60 = v59 + (uint64_t)v4;
            v61 = *(uint16_u *)v60;
            if (v53 <= 0xffffff) {
                v53 = v53 << 8;
                v14 = (v14 << 8) | *(uint8_t *)v13;
                v13 = v13 + 1;
            }
            v62 = (v53 >> 11) * v61;
            if (v14 >= v62) {
                v63 = v53 - v62;
                v64 = v14 - v62;
                *(uint16_u *)v60 = v61 - (uint16_t)((uint32_t)v61 >> 5);
                v65 = (void *)(v60 + 16);
                v66 = *(uint16_u *)v65;
                if (v63 > 0xffffff) {
                    v67 = v63;
                    v14 = v64;
                } else {
                    v67 = v63 << 8;
                    v14 = (v64 << 8) | *(uint8_t *)v13;
                    v13 = v13 + 1;
                }
                v68 = (v67 >> 11) * v66;
                if (v14 >= v68) {
                    v69 = (void *)(v60 + 512);
                    *(uint16_u *)v65 = v66 - (uint16_t)((uint32_t)v66 >> 5);
                    v70 = 1;
                    v12 = v67 - v68;
                    v14 = v14 - v68;
                    do {
                        v71 = v69 + ((uint64_t)v70 << 1);
                        v72 = *(uint16_u *)v71;
                        if (v12 <= 0xffffff) {
                            v12 = v12 << 8;
                            v14 = (v14 << 8) | *(uint8_t *)v13;
                            v13 = v13 + 1;
                        }
                        v73 = v70 << 1;
                        v74 = (v12 >> 11) * v72;
                        if (!(v14 >= v74)) {
                            v76 = 2048 - (uint32_t)v72;
                            v75 = (uint16_t)(v76 >> 5) + v72;
                            v70 = v73;
                            v12 = v74;
                        } else {
                            v75 = v72 - (v72 >> 5);
                            v70 = v73 + 1;
                            v12 = v12 - v74;
                            v14 = v14 - v74;
                        }
                        *(uint16_u *)v71 = v75;
                    } while (v70 < 256);
                    v77 = v70 - 240;
                } else {
                    *(uint16_u *)v65 = (uint16_t)((2048 - (uint32_t)v66) >> 5) + v66;
                    v78 = (void *)(v60 + ((v21 + 8) << 1));
                    v79 = v78 + 2;
                    v80 = *(uint16_u *)v79;
                    if (v68 > 0xffffff) {
                        v81 = v68;
                    } else {
                        v81 = v68 << 8;
                        v14 = (v14 << 8) | *(uint8_t *)v13;
                        v13 = v13 + 1;
                    }
                    v82 = (v81 >> 11) * v80;
                    if (v14 >= v82) {
                        v83 = v80 - (v80 >> 5);
                        v84 = 6;
                        v85 = v81 - v82;
                        v14 = v14 - v82;
                    } else {
                        v86 = 2048 - (uint32_t)v80;
                        v83 = (uint16_t)(v86 >> 5) + v80;
                        v84 = 4;
                        v85 = v82;
                    }
                    *(uint16_u *)v79 = v83;
                    v87 = v78 + v84;
                    v88 = *(uint16_u *)v87;
                    if (v85 <= 0xffffff) {
                        v85 = v85 << 8;
                        v14 = (v14 << 8) | *(uint8_t *)v13;
                        v13 = v13 + 1;
                    }
                    v89 = (v85 >> 11) * v88;
                    if (v14 >= v89) {
                        v90 = v88 - (v88 >> 5);
                        v91 = (uint32_t)v84 + 1;
                        v92 = v85 - v89;
                        v14 = v14 - v89;
                    } else {
                        v93 = 2048 - (uint32_t)v88;
                        v90 = (uint16_t)(v93 >> 5) + v88;
                        v91 = (uint32_t)v84;
                        v92 = v89;
                    }
                    *(uint16_u *)v87 = v90;
                    v94 = v78 + ((uint64_t)(uint32_t)v91 << 1);
                    v95 = *(uint16_u *)v94;
                    if (__builtin_expect(!!(v92 <= 0xffffff), 0)) {
                        v92 = v92 << 8;
                        v14 = (v14 << 8) | *(uint8_t *)v13;
                        v13 = v13 + 1;
                    }
                    v96 = v91 << 1;
                    v97 = (v92 >> 11) * v95;
                    if (v14 >= v97) {
                        *(uint16_u *)v94 = v95 - (v95 >> 5);
                        v77 = v96 + 1;
                        v12 = v92 - v97;
                        v14 = v14 - v97;
                    } else {
                        *(uint16_u *)v94 = (uint16_t)((2048 - (uint32_t)v95) >> 5) + v95;
                        v77 = v96;
                        v12 = v97;
                    }
                }
            } else {
                v98 = (void *)(v60 + (v21 << 1));
                *(uint16_u *)v60 = (uint16_t)((2048 - (uint32_t)v61) >> 5) + v61;
                v99 = v98 + 2;
                v100 = *(uint16_u *)v99;
                if (v62 > 0xffffff) {
                    v101 = v62;
                } else {
                    v101 = v62 << 8;
                    v14 = (v14 << 8) | *(uint8_t *)v13;
                    v13 = v13 + 1;
                }
                v102 = (v101 >> 11) * v100;
                if (v14 >= v102) {
                    v103 = v100 - (v100 >> 5);
                    v104 = 6;
                    v105 = v101 - v102;
                    v14 = v14 - v102;
                } else {
                    v106 = 2048 - (uint32_t)v100;
                    v103 = (uint16_t)(v106 >> 5) + v100;
                    v104 = 4;
                    v105 = v102;
                }
                *(uint16_u *)v99 = v103;
                v107 = v104 + (uint64_t)v98;
                v108 = *(uint16_u *)v107;
                if (v105 <= 0xffffff) {
                    v105 = v105 << 8;
                    v14 = (v14 << 8) | *(uint8_t *)v13;
                    v13 = v13 + 1;
                }
                v109 = (v105 >> 11) * v108;
                if (v14 >= v109) {
                    v110 = v108 - (v108 >> 5);
                    v111 = (uint32_t)v104 + 1;
                    v112 = v105 - v109;
                    v14 = v14 - v109;
                } else {
                    v113 = 2048 - (uint32_t)v108;
                    v110 = (uint16_t)(v113 >> 5) + v108;
                    v111 = (uint32_t)v104;
                    v112 = v109;
                }
                *(uint16_u *)v107 = v110;
                v114 = v98 + ((uint64_t)(uint32_t)v111 << 1);
                v115 = *(uint16_u *)v114;
                if (v112 <= 0xffffff) {
                    v112 = v112 << 8;
                    v14 = (v14 << 8) | *(uint8_t *)v13;
                    v13 = v13 + 1;
                }
                v116 = v111 << 1;
                v117 = (v112 >> 11) * v115;
                if (v14 >= v117) {
                    *(uint16_u *)v114 = v115 - (v115 >> 5);
                    v77 = v116 - 7;
                    v12 = v112 - v117;
                    v14 = v14 - v117;
                } else {
                    *(uint16_u *)v114 = (uint16_t)((2048 - (uint32_t)v115) >> 5) + v115;
                    v77 = v116 - 8;
                    v12 = v117;
                }
            }
            if ((uint32_t)v11 < 12) {
                v118 = v18;
                v119 = v6;
                v120 = v18;
                v18 = v19;
                v19 = v20;
                v20 = v3;
            } else {
                v121 = (uint64_t)v4 + 128 + ((uint64_t)(((uint32_t)v77 < 4 ? (uint32_t)v77 : 3) << 6) << 1);
                v122 = (void *)(v121 + 2);
                v123 = *(uint16_u *)v122;
                if (v12 <= 0xffffff) {
                    v12 = v12 << 8;
                    v14 = (v14 << 8) | *(uint8_t *)v13;
                    v13 = v13 + 1;
                }
                v124 = (v12 >> 11) * v123;
                if (v14 >= v124) {
                    v125 = v123 - (v123 >> 5);
                    v126 = 6;
                    v127 = v12 - v124;
                    v14 = v14 - v124;
                } else {
                    v128 = 2048 - (uint32_t)v123;
                    v125 = (uint16_t)(v128 >> 5) + v123;
                    v126 = 4;
                    v127 = v124;
                }
                *(uint16_u *)v122 = v125;
                v129 = (void *)(v121 + v126);
                v130 = *(uint16_u *)v129;
                if (v127 <= 0xffffff) {
                    v127 = v127 << 8;
                    v14 = (v14 << 8) | *(uint8_t *)v13;
                    v13 = v13 + 1;
                }
                v131 = (v127 >> 11) * v130;
                if (v14 >= v131) {
                    v132 = v130 - (v130 >> 5);
                    v133 = (uint32_t)v126 + 1;
                    v134 = v127 - v131;
                    v14 = v14 - v131;
                } else {
                    v135 = 2048 - (uint32_t)v130;
                    v132 = (uint16_t)(v135 >> 5) + v130;
                    v133 = (uint32_t)v126;
                    v134 = v131;
                }
                *(uint16_u *)v129 = v132;
                v136 = (void *)(v121 + ((uint64_t)(uint32_t)v133 << 1));
                v137 = *(uint16_u *)v136;
                if (v134 <= 0xffffff) {
                    v134 = v134 << 8;
                    v14 = (v14 << 8) | *(uint8_t *)v13;
                    v13 = v13 + 1;
                }
                v138 = v133 << 1;
                v139 = (v134 >> 11) * v137;
                if (v14 >= v139) {
                    v140 = v137 - (v137 >> 5);
                    v141 = v138 + 1;
                    v142 = v134 - v139;
                    v14 = v14 - v139;
                } else {
                    v143 = 2048 - (uint32_t)v137;
                    v140 = (uint16_t)(v143 >> 5) + v137;
                    v141 = v138;
                    v142 = v139;
                }
                *(uint16_u *)v136 = v140;
                v144 = (void *)(v121 + (v141 << 1));
                v145 = *(uint16_u *)v144;
                if (v142 <= 0xffffff) {
                    v142 = v142 << 8;
                    v14 = (v14 << 8) | *(uint8_t *)v13;
                    v13 = v13 + 1;
                }
                v146 = (uint32_t)v141 << 1;
                v147 = (v142 >> 11) * v145;
                if (v14 >= v147) {
                    v148 = v145 - (v145 >> 5);
                    v149 = v146 + 1;
                    v150 = v142 - v147;
                    v14 = v14 - v147;
                } else {
                    v151 = 2048 - (uint32_t)v145;
                    v148 = (uint16_t)(v151 >> 5) + v145;
                    v149 = v146;
                    v150 = v147;
                }
                *(uint16_u *)v144 = v148;
                v152 = (void *)(v121 + (v149 << 1));
                v153 = *(uint16_u *)v152;
                if (v150 <= 0xffffff) {
                    v150 = v150 << 8;
                    v14 = (v14 << 8) | *(uint8_t *)v13;
                    v13 = v13 + 1;
                }
                v154 = (uint32_t)v149 << 1;
                v155 = (v150 >> 11) * v153;
                if (v14 >= v155) {
                    v156 = v153 - (v153 >> 5);
                    v157 = v154 + 1;
                    v158 = v150 - v155;
                    v14 = v14 - v155;
                } else {
                    v159 = 2048 - (uint32_t)v153;
                    v156 = (uint16_t)(v159 >> 5) + v153;
                    v157 = v154;
                    v158 = v155;
                }
                *(uint16_u *)v152 = v156;
                v160 = (void *)(v121 + (v157 << 1));
                v161 = *(uint16_u *)v160;
                if (v158 <= 0xffffff) {
                    v158 = v158 << 8;
                    v14 = (v14 << 8) | *(uint8_t *)v13;
                    v13 = v13 + 1;
                }
                v162 = (uint32_t)v157 << 1;
                v163 = (v158 >> 11) * v161;
                if (v14 >= v163) {
                    v164 = v161 - (v161 >> 5);
                    v165 = v162 + 1;
                    v12 = v158 - v163;
                    v14 = v14 - v163;
                } else {
                    v166 = 2048 - (uint32_t)v161;
                    v164 = (uint16_t)(v166 >> 5) + v161;
                    v165 = v162;
                    v12 = v163;
                }
                *(uint16_u *)v160 = v164;
                v167 = v165 - 64;
                if (v167 < 4) {
                    v168 = v167;
                } else {
                    v169 = v167 >> 1;
                    v170 = (v167 & 1) | 2;
                    v171 = v169 - 1;
                    if (v167 > 13) {
                        v172 = v170;
                        v173 = v169 - 5;
                        do {
                            if (v12 <= 0xffffff) {
                                v12 = v12 << 8;
                                v14 = (v14 << 8) | *(uint8_t *)v13;
                                v13 = v13 + 1;
                            }
                            v174 = v12 >> 1;
                            v175 = v14 - v174;
                            v176 = v175 >> 31;
                            v177 = (uint32_t)((v172 << 1) + 1) - v176;
                            v178 = (-v176 & v174) + v175;
                            v12 = v174;
                            v14 = v178;
                            v172 = v177;
                            v173 = v173 - 1;
                        } while (v173 != 0);
                        v179 = v4->f0x2_16;
                        v180 = v177 << 4;
                        if (v174 > 0xffffff) {
                            v181 = v174;
                            v14 = v178;
                        } else {
                            v181 = v174 << 8;
                            v14 = (v178 << 8) | *(uint8_t *)v13;
                            v13 = v13 + 1;
                        }
                        v182 = (v181 >> 11) * v179;
                        if (__builtin_expect(!!(v14 >= v182), 1)) {
                            v183 = v179 - (v179 >> 5);
                            v184 = 3;
                            v185 = v181 - v182;
                            v14 = v14 - v182;
                        } else {
                            v186 = 2048 - (uint32_t)v179;
                            v183 = (uint16_t)(v186 >> 5) + v179;
                            v184 = 2;
                            v185 = v182;
                        }
                        v4->f0x2_16 = v183;
                        v187 = ((uint64_t)(uint32_t)v184 << 1) + (uint64_t)v4;
                        v188 = *(uint16_u *)v187;
                        if (v185 <= 0xffffff) {
                            v185 = v185 << 8;
                            v14 = (v14 << 8) | *(uint8_t *)v13;
                            v13 = v13 + 1;
                        }
                        v189 = (v185 >> 11) * v188;
                        if (v14 >= v189) {
                            v190 = v188 - (v188 >> 5);
                            v191 = 4;
                            v192 = v185 - v189;
                            v14 = v14 - v189;
                        } else {
                            v193 = 2048 - (uint32_t)v188;
                            v190 = (uint16_t)(v193 >> 5) + v188;
                            v191 = 2;
                            v192 = v189;
                        }
                        *(uint16_u *)v187 = v190;
                        v194 = ((uint64_t)(uint32_t)(v184 + v191) << 1) + (uint64_t)v4;
                        v195 = *(uint16_u *)v194;
                        if (v192 <= 0xffffff) {
                            v192 = v192 << 8;
                            v14 = (v14 << 8) | *(uint8_t *)v13;
                            v13 = v13 + 1;
                        }
                        v196 = (v192 >> 11) * v195;
                        if (v14 >= v196) {
                            v197 = 8;
                            v198 = v195 - (v195 >> 5);
                            v199 = v192 - v196;
                            v14 = v14 - v196;
                        } else {
                            v200 = 2048 - (uint32_t)v195;
                            v197 = 4;
                            v198 = (uint16_t)(v200 >> 5) + v195;
                            v199 = v196;
                        }
                        *(uint16_u *)v194 = v198;
                        v201 = (uint32_t)(v184 + v197) + (uint32_t)v191;
                        v202 = ((uint64_t)v201 << 1) + (uint64_t)v4;
                        v203 = *(uint16_u *)v202;
                        if (v199 <= 0xffffff) {
                            v199 = v199 << 8;
                            v14 = (v14 << 8) | *(uint8_t *)v13;
                            v13 = v13 + 1;
                        }
                        v204 = (v199 >> 11) * v203;
                        if (v14 >= v204) {
                            v205 = v201;
                            v206 = v203 - (v203 >> 5);
                            v12 = v199 - v204;
                            v14 = v14 - v204;
                        } else {
                            v207 = 2048 - (uint32_t)v203;
                            v205 = v201 - 8;
                            v206 = (uint16_t)(v207 >> 5) + v203;
                            v12 = v204;
                        }
                        v208 = v180 | v205;
                        *(uint16_u *)v202 = v206;
                        if (v208 == -1) {
                            v17 = 274;
                            v11 = (uint32_t)v11 - 12;
                            break;
                        }
                        v11 = (uint32_t)v11;
                        v168 = v208;
                    } else {
                        v209 = (v170 << ((uint8_t)v171 & 0x1f)) + 1;
                        v210 = 1;
                        v211 = v171;
                        do {
                            v212 = (v209 << 1) + (uint64_t)v4 - 3328;
                            v213 = *(uint16_u *)v212;
                            if (v12 <= 0xffffff) {
                                v12 = v12 << 8;
                                v14 = (v14 << 8) | *(uint8_t *)v13;
                                v13 = v13 + 1;
                            }
                            v214 = v210 << 1;
                            v215 = (v12 >> 11) * v213;
                            if (v14 >= v215) {
                                v210 = v214;
                                v216 = v213 - (v213 >> 5);
                                v12 = v12 - v215;
                                v14 = v14 - v215;
                            } else {
                                v217 = 2048 - (uint32_t)v213;
                                v216 = (uint16_t)(v217 >> 5) + v213;
                                v12 = v215;
                            }
                            v218 = (uint32_t)v209 + (uint32_t)v210;
                            *(uint16_u *)v212 = v216;
                            v209 = v218;
                            v210 = v214;
                            v211 = v211 - 1;
                        } while (v211 != 0);
                        v11 = (uint32_t)v11;
                        v168 = v218 - v214;
                    }
                }
                v11 = (uint32_t)v11 < 19 ? (uint32_t)7 : 10;
                if (__builtin_expect(!!((uint32_t)v168 >= (v9 == 0 ? v6 : v9)), 0)) {
                    v219 = 1;
                    a1->f0x28_64 = v15;
                    return v219;
                }
                v120 = v168 + 1;
                v118 = v120;
                v119 = v6;
            }
            v220 = a2 - v15;
            if (a2 == v15) {
                v219 = 1;
                a1->f0x28_64 = v15;
                return v219;
            }
            v221 = v77 + 2;
            v222 = v118;
            v223 = v220 < v221 ? (uint32_t)v220 : v221;
            v6 = v119 + v223;
            v224 = (v15 < v222 ? v8 : 0) - v222;
            v17 = v221 - v223;
            v225 = v224 + v15;
            if (__builtin_expect(!!(v223 > v8 - v225), 0)) {
                v226 = v223;
                do {
                    *(uint8_t *)(v2 + v15) = *(uint8_t *)(v225 + v2);
                    v227 = v225 + 1;
                    v15 = v15 + 1;
                    v225 = v227 != v8 ? v227 : 0;
                    v226 = v226 - 1;
                } while (v226 != 0);
                v3 = v20;
                v20 = v19;
                v19 = v18;
                v18 = v120;
            } else {
                v228 = (void *)(v2 + v15);
                v229 = v223 + (uint64_t)v228;
                v15 = v15 + v223;
                do {
                    *(uint8_t *)v228 = *(uint8_t *)(v228 + v224);
                    v228 = v228 + 1;
                } while ((uint64_t)v228 != v229);
                v3 = v20;
                v20 = v19;
                v19 = v18;
                v18 = v120;
            }
        } else {
            v230 = (void *)v4 + 640;
            *(uint16_u *)v23 = (uint16_t)((2048 - (uint32_t)v24) >> 5) + v24;
            if (__builtin_expect(!!(v10 != 0 || v9 != v10), 1)) {
                v230 = (void *)v230 + ((uint64_t)(shl32((*(uint8_t *)((v15 == 0 ? v8 : v15) + v2 - 1) + (v10 << 8)) & v7, v5) * 3) << 1);
            }
            v6 = v10 + 1;
            if ((uint32_t)v11 > 6) {
                v231 = (uint32_t)v11 - ((uint32_t)v11 < 10 ? (uint32_t)3 : 6);
                v232 = (uint64_t)*(uint8_t *)((v15 < v18 ? v8 : 0) - v18 + v15 + v2) << 1;
                v233 = v232 & 0x100;
                v234 = (void *)v230 + ((uint64_t)(v233 + 257) << 1);
                v235 = *(uint16_u *)v234;
                if (__builtin_expect(!!(v25 > 0xffffff), 1)) {
                    v236 = v25;
                } else {
                    v236 = v25 << 8;
                    v14 = (v14 << 8) | *(uint8_t *)v13;
                    v13 = v13 + 1;
                }
                v237 = (v236 >> 11) * v235;
                if (__builtin_expect(!!(v14 >= v237), 0)) {
                    v238 = v235 - (v235 >> 5);
                    v239 = v233;
                    v240 = 3;
                    v241 = v236 - v237;
                    v14 = v14 - v237;
                } else {
                    v242 = 2048 - (uint32_t)v235;
                    v238 = (uint16_t)(v242 >> 5) + v235;
                    v239 = v233 ^ 0x100;
                    v240 = 2;
                    v241 = v237;
                }
                *(uint16_u *)v234 = v238;
                v243 = (v232 << 1) & (uint32_t)v239;
                v244 = (void *)v230 + ((uint64_t)((uint32_t)(v243 + v239) + v240) << 1);
                v245 = *(uint16_u *)v244;
                if (v241 <= 0xffffff) {
                    v241 = v241 << 8;
                    v14 = (v14 << 8) | *(uint8_t *)v13;
                    v13 = v13 + 1;
                }
                v246 = v240 << 1;
                v247 = (v241 >> 11) * v245;
                if (v14 >= v247) {
                    v248 = v245 - (v245 >> 5);
                    v249 = v243;
                    v250 = v246 + 1;
                    v251 = v241 - v247;
                    v14 = v14 - v247;
                } else {
                    v252 = 2048 - (uint32_t)v245;
                    v248 = (uint16_t)(v252 >> 5) + v245;
                    v249 = (uint32_t)v239 ^ v243;
                    v250 = v246;
                    v251 = v247;
                }
                *(uint16_u *)v244 = v248;
                v253 = (v232 << 2) & (uint32_t)v249;
                v254 = (void *)v230 + ((uint64_t)((uint32_t)(v253 + v249) + v250) << 1);
                v255 = *(uint16_u *)v254;
                if (v251 <= 0xffffff) {
                    v251 = v251 << 8;
                    v14 = (v14 << 8) | *(uint8_t *)v13;
                    v13 = v13 + 1;
                }
                v256 = v250 << 1;
                v257 = (v251 >> 11) * v255;
                if (v14 >= v257) {
                    v258 = v255 - (v255 >> 5);
                    v259 = v253;
                    v260 = v256 + 1;
                    v261 = v251 - v257;
                    v14 = v14 - v257;
                } else {
                    v262 = 2048 - (uint32_t)v255;
                    v258 = (uint16_t)(v262 >> 5) + v255;
                    v259 = (uint32_t)v249 ^ v253;
                    v260 = v256;
                    v261 = v257;
                }
                *(uint16_u *)v254 = v258;
                v263 = (v232 << 3) & (uint32_t)v259;
                v264 = (void *)v230 + ((uint64_t)((uint32_t)(v263 + v259) + v260) << 1);
                v265 = *(uint16_u *)v264;
                if (v261 <= 0xffffff) {
                    v261 = v261 << 8;
                    v14 = (v14 << 8) | *(uint8_t *)v13;
                    v13 = v13 + 1;
                }
                v266 = v260 << 1;
                v267 = (v261 >> 11) * v265;
                if (v14 >= v267) {
                    v268 = v265 - (v265 >> 5);
                    v269 = v263;
                    v270 = v266 + 1;
                    v271 = v261 - v267;
                    v14 = v14 - v267;
                } else {
                    v272 = 2048 - (uint32_t)v265;
                    v268 = (uint16_t)(v272 >> 5) + v265;
                    v269 = (uint32_t)v259 ^ v263;
                    v270 = v266;
                    v271 = v267;
                }
                *(uint16_u *)v264 = v268;
                v273 = (v232 << 4) & (uint32_t)v269;
                v274 = (void *)v230 + ((uint64_t)((uint32_t)(v273 + v269) + v270) << 1);
                v275 = *(uint16_u *)v274;
                if (v271 <= 0xffffff) {
                    v271 = v271 << 8;
                    v14 = (v14 << 8) | *(uint8_t *)v13;
                    v13 = v13 + 1;
                }
                v276 = v270 << 1;
                v277 = (v271 >> 11) * v275;
                if (v14 >= v277) {
                    v278 = v275 - (v275 >> 5);
                    v279 = v273;
                    v280 = v276 + 1;
                    v281 = v271 - v277;
                    v14 = v14 - v277;
                } else {
                    v282 = 2048 - (uint32_t)v275;
                    v278 = (uint16_t)(v282 >> 5) + v275;
                    v279 = (uint32_t)v269 ^ v273;
                    v280 = v276;
                    v281 = v277;
                }
                *(uint16_u *)v274 = v278;
                v283 = (v232 << 5) & (uint32_t)v279;
                v284 = (void *)v230 + ((uint64_t)((uint32_t)(v283 + v279) + v280) << 1);
                v285 = *(uint16_u *)v284;
                if (v281 <= 0xffffff) {
                    v281 = v281 << 8;
                    v14 = (v14 << 8) | *(uint8_t *)v13;
                    v13 = v13 + 1;
                }
                v286 = v280 << 1;
                v287 = (v281 >> 11) * v285;
                if (v14 >= v287) {
                    v288 = v285 - (v285 >> 5);
                    v289 = v283;
                    v290 = v286 + 1;
                    v291 = v281 - v287;
                    v14 = v14 - v287;
                } else {
                    v292 = 2048 - (uint32_t)v285;
                    v288 = (uint16_t)(v292 >> 5) + v285;
                    v289 = (uint32_t)v279 ^ v283;
                    v290 = v286;
                    v291 = v287;
                }
                *(uint16_u *)v284 = v288;
                v293 = (v232 << 6) & (uint32_t)v289;
                v294 = (void *)v230 + ((uint64_t)((uint32_t)(v293 + v289) + v290) << 1);
                v295 = *(uint16_u *)v294;
                if (v291 <= 0xffffff) {
                    v291 = v291 << 8;
                    v14 = (v14 << 8) | *(uint8_t *)v13;
                    v13 = v13 + 1;
                }
                v296 = v290 << 1;
                v297 = (v291 >> 11) * v295;
                if (v14 >= v297) {
                    v298 = v295 - (v295 >> 5);
                    v299 = v293;
                    v300 = v296 + 1;
                    v301 = v291 - v297;
                    v14 = v14 - v297;
                } else {
                    v302 = 2048 - (uint32_t)v295;
                    v298 = (uint16_t)(v302 >> 5) + v295;
                    v299 = (uint32_t)v289 ^ v293;
                    v300 = v296;
                    v301 = v297;
                }
                *(uint16_u *)v294 = v298;
                v303 = (void *)v230 + ((uint64_t)(((v232 << 7) & v299) + v299 + (uint32_t)v300) << 1);
                v304 = *(uint16_u *)v303;
                if (__builtin_expect(!!(v301 <= 0xffffff), 1)) {
                    v301 = v301 << 8;
                    v14 = (v14 << 8) | *(uint8_t *)v13;
                    v13 = v13 + 1;
                }
                v305 = v300 << 1;
                v306 = (v301 >> 11) * v304;
                if (v14 >= v306) {
                    *(uint16_u *)v303 = v304 - (v304 >> 5);
                    *(uint8_t *)(v15 + v2) = v305 + 1;
                    v15 = v15 + 1;
                    v11 = v231;
                    v12 = v301 - v306;
                    v14 = v14 - v306;
                } else {
                    *(uint16_u *)v303 = (uint16_t)((2048 - (uint32_t)v304) >> 5) + v304;
                    *(uint8_t *)(v15 + v2) = v305;
                    v15 = v15 + 1;
                    v11 = v231;
                    v12 = v306;
                }
            } else {
                v307 = v230->f0x2_16;
                v11 = (uint32_t)v11 - ((uint32_t)v11 < 4 ? (uint32_t)v11 : 3);
                if (v25 > 0xffffff) {
                    v308 = v25;
                } else {
                    v308 = v25 << 8;
                    v14 = (v14 << 8) | *(uint8_t *)v13;
                    v13 = v13 + 1;
                }
                v309 = (v308 >> 11) * v307;
                if (v14 >= v309) {
                    v310 = v307 - (v307 >> 5);
                    v311 = 6;
                    v312 = v308 - v309;
                    v14 = v14 - v309;
                } else {
                    v313 = 2048 - (uint32_t)v307;
                    v310 = (uint16_t)(v313 >> 5) + v307;
                    v311 = 4;
                    v312 = v309;
                }
                v230->f0x2_16 = v310;
                v314 = v311 + (uint64_t)v230;
                v315 = *(uint16_u *)v314;
                if (v312 <= 0xffffff) {
                    v312 = v312 << 8;
                    v14 = (v14 << 8) | *(uint8_t *)v13;
                    v13 = v13 + 1;
                }
                v316 = (v312 >> 11) * v315;
                if (!(v14 >= v316)) {
                    v320 = 2048 - (uint32_t)v315;
                    v317 = (uint16_t)(v320 >> 5) + v315;
                    v318 = (uint32_t)v311;
                    v319 = v316;
                } else {
                    v317 = v315 - (v315 >> 5);
                    v318 = (uint32_t)v311 + 1;
                    v319 = v312 - v316;
                    v14 = v14 - v316;
                }
                *(uint16_u *)v314 = v317;
                v321 = (void *)v230 + ((uint64_t)(uint32_t)v318 << 1);
                v322 = *(uint16_u *)v321;
                if (v319 <= 0xffffff) {
                    v319 = v319 << 8;
                    v14 = (v14 << 8) | *(uint8_t *)v13;
                    v13 = v13 + 1;
                }
                v323 = v318 << 1;
                v324 = (v319 >> 11) * v322;
                if (v14 >= v324) {
                    v325 = v322 - (v322 >> 5);
                    v326 = v323 + 1;
                    v327 = v319 - v324;
                    v14 = v14 - v324;
                } else {
                    v328 = 2048 - (uint32_t)v322;
                    v325 = (uint16_t)(v328 >> 5) + v322;
                    v326 = v323;
                    v327 = v324;
                }
                *(uint16_u *)v321 = v325;
                v329 = (void *)v230 + (v326 << 1);
                v330 = *(uint16_u *)v329;
                if (v327 <= 0xffffff) {
                    v327 = v327 << 8;
                    v14 = (v14 << 8) | *(uint8_t *)v13;
                    v13 = v13 + 1;
                }
                v331 = (uint32_t)v326 << 1;
                v332 = (v327 >> 11) * v330;
                if (v14 >= v332) {
                    v333 = v330 - (v330 >> 5);
                    v334 = v331 + 1;
                    v335 = v327 - v332;
                    v14 = v14 - v332;
                } else {
                    v336 = 2048 - (uint32_t)v330;
                    v333 = (uint16_t)(v336 >> 5) + v330;
                    v334 = v331;
                    v335 = v332;
                }
                *(uint16_u *)v329 = v333;
                v337 = (void *)v230 + (v334 << 1);
                v338 = *(uint16_u *)v337;
                if (v335 <= 0xffffff) {
                    v335 = v335 << 8;
                    v14 = (v14 << 8) | *(uint8_t *)v13;
                    v13 = v13 + 1;
                }
                v339 = (uint32_t)v334 << 1;
                v340 = (v335 >> 11) * v338;
                if (v14 >= v340) {
                    v341 = v338 - (v338 >> 5);
                    v342 = v339 + 1;
                    v343 = v335 - v340;
                    v14 = v14 - v340;
                } else {
                    v344 = 2048 - (uint32_t)v338;
                    v341 = (uint16_t)(v344 >> 5) + v338;
                    v342 = v339;
                    v343 = v340;
                }
                *(uint16_u *)v337 = v341;
                v345 = (void *)v230 + (v342 << 1);
                v346 = *(uint16_u *)v345;
                if (v343 <= 0xffffff) {
                    v343 = v343 << 8;
                    v14 = (v14 << 8) | *(uint8_t *)v13;
                    v13 = v13 + 1;
                }
                v347 = (uint32_t)v342 << 1;
                v348 = (v343 >> 11) * v346;
                if (v14 >= v348) {
                    v349 = v346 - (v346 >> 5);
                    v350 = v347 + 1;
                    v351 = v343 - v348;
                    v14 = v14 - v348;
                } else {
                    v352 = 2048 - (uint32_t)v346;
                    v349 = (uint16_t)(v352 >> 5) + v346;
                    v350 = v347;
                    v351 = v348;
                }
                *(uint16_u *)v345 = v349;
                v353 = (void *)v230 + (v350 << 1);
                v354 = *(uint16_u *)v353;
                if (v351 <= 0xffffff) {
                    v351 = v351 << 8;
                    v14 = (v14 << 8) | *(uint8_t *)v13;
                    v13 = v13 + 1;
                }
                v355 = (uint32_t)v350 << 1;
                v356 = (v351 >> 11) * v354;
                if (v14 >= v356) {
                    v357 = v354 - (v354 >> 5);
                    v358 = v355 + 1;
                    v359 = v351 - v356;
                    v14 = v14 - v356;
                } else {
                    v360 = 2048 - (uint32_t)v354;
                    v357 = (uint16_t)(v360 >> 5) + v354;
                    v358 = v355;
                    v359 = v356;
                }
                *(uint16_u *)v353 = v357;
                v361 = (void *)v230 + (v358 << 1);
                v362 = *(uint16_u *)v361;
                if (v359 <= 0xffffff) {
                    v359 = v359 << 8;
                    v14 = (v14 << 8) | *(uint8_t *)v13;
                    v13 = v13 + 1;
                }
                v363 = (uint32_t)v358 << 1;
                v364 = (v359 >> 11) * v362;
                if (v14 >= v364) {
                    *(uint16_u *)v361 = v362 - (v362 >> 5);
                    *(uint8_t *)(v15 + v2) = v363 + 1;
                    v15 = v15 + 1;
                    v12 = v359 - v364;
                    v14 = v14 - v364;
                } else {
                    *(uint16_u *)v361 = (uint16_t)((2048 - (uint32_t)v362) >> 5) + v362;
                    *(uint8_t *)(v15 + v2) = v363;
                    v15 = v15 + 1;
                    v12 = v364;
                }
            }
        }
        v10 = v6;
        v16 = v3;
    L_b234:
        if (v15 >= a2 || (uint64_t)v13 >= a3) break;
    }
    if (v12 <= 0xffffff) {
        v14 = (v14 << 8) | *(uint8_t *)v13;
        v13 = v13 + 1;
        v12 = v12 << 8;
    }
    a1->f0x3c_32 = v14;
    a1->f0x48_32 = v18;
    a1->f0x54_32 = v3;
    a1->f0x30_64 = (uint64_t)v13;
    a1->f0x38_32 = v12;
    a1->f0x5c_32 = v17;
    a1->f0x40_32 = v6;
    a1->f0x4c_32 = v19;
    a1->f0x50_32 = v20;
    a1->f0x58_32 = v11;
    v219 = 0;
    a1->f0x28_64 = v15;
    return v219;
}

void sub_145602f50(struct s_145602f50_0 *a1, uint64_t a2)
{
    int32_t v1, v5, v6, v9;
    uint64_t v2, v3, v4, v7, v8;

    v1 = a1->f0x5c_32;
    if (v1 - 1 > 272) {
        return;
    }
    v2 = a1->f0x28_64;
    v3 = a2 - v2;
    v4 = a1->f0x48_32;
    v5 = v3 >= v1 ? v1 : (uint32_t)v3;
    if (a1->f0x44_32 == 0) {
        v6 = a1->f0x4_32;
        if (v6 - a1->f0x40_32 <= v5) {
            a1->f0x44_32 = v6;
        }
    }
    a1->f0x40_32 = a1->f0x40_32 + v5;
    a1->f0x5c_32 = v1 - v5;
    v7 = a1->f0x18_64;
    v8 = a1->f0x20_64;
    v9 = v5;
    while (v9 != 0) {
        *(uint8_t *)(v7 + v2) = *(uint8_t *)((v2 < v4 ? v8 : 0) - v4 + v2 + v7);
        v2 = v2 + 1;
        v9 = v9 - 1;
    }
    a1->f0x28_64 = v2;
    return;
}

int32_t sub_145602fe0(struct s_145602fe0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2, v4, v5, v10, v11, v12, v15, v16;
    int32_t v3, v6, v7, v8, v9, v13, v14, v17;

    for (;;) {
        if (a1->f0x44_32 != 0) {
            v1 = a2;
        } else {
            v2 = a1->f0x28_64;
            v3 = a1->f0x40_32;
            v4 = a1->f0x4_32 - v3;
            if (a2 - v2 <= v4) {
                v1 = a2;
            } else {
                v1 = v4 + v2;
            }
            if (v3 == 0 && a1->f0x3c_32 > 0xbffffbff) {
                v5 = 1;
                break;
            }
        }
        v5 = sub_145601a10(a1, v1, a3);
        if ((uint32_t)v5 != 0) break;
        v6 = a1->f0x44_32;
        if (v6 != 0) {
            v7 = v6;
        } else {
            v8 = a1->f0x4_32;
            if (a1->f0x40_32 < v8) {
                v7 = 0;
            } else {
                a1->f0x44_32 = v8;
                v7 = v8;
            }
        }
        v9 = a1->f0x5c_32;
        if (v9 - 1 > 272) goto continue_1456030e4;
        v10 = a1->f0x28_64;
        v11 = a1->f0x48_32;
        v12 = a2 - v10;
        v13 = v12 >= v9 ? v9 : (uint32_t)v12;
        if (v7 == 0) {
            v14 = a1->f0x4_32;
            if (v14 - a1->f0x40_32 <= v13) {
                a1->f0x44_32 = v14;
            }
        }
        a1->f0x40_32 = a1->f0x40_32 + v13;
        a1->f0x5c_32 = v9 - v13;
        v15 = a1->f0x18_64;
        v16 = a1->f0x20_64;
        v17 = v13;
        while (v17 != 0) {
            *(uint8_t *)(v15 + v10) = *(uint8_t *)((v10 < v11 ? v16 : 0) - v11 + v10 + v15);
            v10 = v10 + 1;
            v17 = v17 - 1;
        }
        a1->f0x28_64 = v10;
    continue_1456030e4:
        if (__builtin_expect(!!(a1->f0x28_64 >= a2 || a1->f0x30_64 >= a3 || a1->f0x5c_32 >= 274), 1)) {
            return 0;
        }
    }
    return v5;
}

int32_t sub_145603120(struct s_145603120_0 *a1, void *a2, uint64_t a3)
{
    uint32_t v1, v4, v5, v6, v7, v8, v9, v11, v13, v18, v19, v20, v21, v22, v23, v24, v28, v29, v31, v32,
        v33, v34, v36, v37, v38, v39, v40, v41, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53,
        v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v70, v72, v73, v74, v75,
        v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v88, v89, v90;
    uint64_t v2, v10, v15, v25, v26, v27, v30, v71, v76, v87;
    uint8_t v3, v16, v17;
    void *v12, *v14, *v42, *v69;
    bool v35;
    struct s_145603120_32 *v54;

    v1 = a1->f0x38_32;
    v2 = (uint64_t)a2 + a3;
    v3 = a1->f0x2_8;
    v4 = a1->f0x40_32;
    v5 = a1->f0x3c_32;
    v6 = v3 > 31 ? v4 : v4 & (shl32(1, v3) - 1);
    if (v1 > 0xffffff) {
        v7 = v1;
        v8 = v5;
    } else {
        if ((uint64_t)a2 >= v2) {
            return 0;
        }
        v7 = v1 << 8;
        v8 = (v5 << 8) | *(uint8_t *)a2;
        a2 = a2 + 1;
    }
    v9 = a1->f0x58_32;
    v10 = a1->f0x10_64;
    v11 = v6 << 4;
    v12 = (void *)(v10 + ((uint64_t)(v9 + v11) << 1));
    v13 = *(uint16_u *)(v12 - 512) * (v7 >> 11);
    if (__builtin_expect(!!(v8 < v13), 1)) {
        v14 = (void *)(v10 + 640);
        if (a1->f0x44_32 != 0 || v4 != 0) {
            v15 = a1->f0x28_64;
            if (v15 == 0) {
                v15 = a1->f0x20_64;
            }
            v16 = a1->f0x1_8;
            v17 = a1->f0x0_8;
            v14 = v14 + ((uint64_t)((((v16 > 31 ? v4 : v4 & (shl32(1, v16) - 1)) << (v17 & 0x1f)) + ((uint32_t)*(uint8_t *)(v15 + a1->f0x18_64 - 1) >> ((8 - v17) & 0x1f))) * 768) << 1);
        }
        if (__builtin_expect(!!(v9 <= 6), 0)) {
            v18 = v13;
            v19 = 1;
            for (;;) {
                if (v18 <= 0xffffff) {
                    if ((uint64_t)a2 >= v2) {
                        return 0;
                    }
                    v18 = v18 << 8;
                    v8 = (v8 << 8) | *(uint8_t *)a2;
                    a2 = a2 + 1;
                }
                v20 = v19 << 1;
                v21 = *(uint16_u *)(v14 + ((uint64_t)v19 << 1)) * (v18 >> 11);
                if (__builtin_expect(!!(v8 >= v21), 0)) {
                    v19 = v20 + 1;
                    v18 = v18 - v21;
                    v8 = v8 - v21;
                } else {
                    v19 = v20;
                    v18 = v21;
                }
                if (v19 >= 256) {
                    v22 = 1;
                    v23 = v22;
                    v24 = 0;
                    if (v18 <= 0xffffff) {
                        v23 = (uint64_t)a2 >= v2 ? v24 : v23;
                    }
                    return v23;
                }
            }
        }
        v25 = a1->f0x48_32;
        v26 = a1->f0x28_64;
        if (v26 >= v25) {
            v27 = 0;
        } else {
            v27 = a1->f0x20_64;
        }
        v18 = v13;
        v28 = *(uint8_t *)(v26 - v25 + a1->f0x18_64 + v27);
        v29 = 256;
        v30 = 1;
        for (;;) {
            if (v18 <= 0xffffff) {
                if ((uint64_t)a2 >= v2) {
                    return 0;
                }
                v18 = v18 << 8;
                v8 = (v8 << 8) | *(uint8_t *)a2;
                a2 = a2 + 1;
            }
            v31 = v28 << 1;
            v32 = v29 & v31;
            v33 = (uint32_t)v30 << 1;
            v34 = *(uint16_u *)(v14 + ((uint64_t)((uint32_t)(v32 + v30) + v29) << 1)) * (v18 >> 11);
            v35 = v8 >= v34;
            v36 = v35 ? v33 + 1 : v33;
            v29 = v35 ? v32 : v29 ^ v32;
            v37 = v35 ? v8 - v34 : v8;
            v18 = v35 ? v18 - v34 : v34;
            if (v36 > 255) {
                v22 = 1;
                v23 = v22;
                v24 = 0;
                if (v18 <= 0xffffff) {
                    v23 = (uint64_t)a2 >= v2 ? v24 : v23;
                }
                return v23;
            }
            v8 = v37;
            v28 = v31;
            v30 = v36;
        }
    }
    v38 = v7 - v13;
    v39 = v8 - v13;
    if (v38 > 0xffffff) {
        v40 = v38;
        v41 = v39;
    } else {
        if ((uint64_t)a2 >= v2) {
            return 0;
        }
        v40 = v38 << 8;
        v41 = (v39 << 8) | *(uint8_t *)a2;
        a2 = a2 + 1;
    }
    v42 = (void *)(v10 + ((uint64_t)v9 << 1));
    v43 = *(uint16_u *)(v42 + 32) * (v40 >> 11);
    if (v41 >= v43) {
        v44 = v40 - v43;
        v45 = v41 - v43;
        if (v44 > 0xffffff) {
            v46 = v44;
            v47 = v45;
        } else {
            if ((uint64_t)a2 >= v2) {
                return 0;
            }
            v46 = v44 << 8;
            v47 = (v45 << 8) | *(uint8_t *)a2;
            a2 = a2 + 1;
        }
        v48 = *(uint16_u *)(v42 + 56) * (v46 >> 11);
        if (__builtin_expect(!!(v47 >= v48), 1)) {
            v49 = v46 - v48;
            v50 = v47 - v48;
            if (v49 > 0xffffff) {
                v51 = v49;
                v41 = v50;
            } else {
                if ((uint64_t)a2 >= v2) {
                    return 0;
                }
                v51 = v49 << 8;
                v41 = (v50 << 8) | *(uint8_t *)a2;
                a2 = a2 + 1;
            }
            v52 = *(uint16_u *)(v42 + 80) * (v51 >> 11);
            if (v41 < v52) {
                v53 = v52;
                v54 = (struct s_145603120_32 *)(v10 - 2560);
                v55 = 12;
                v23 = 3;
            } else {
                v56 = v51 - v52;
                v57 = v41 - v52;
                if (v56 > 0xffffff) {
                    v58 = v56;
                    v41 = v57;
                } else {
                    if ((uint64_t)a2 >= v2) {
                        return 0;
                    }
                    v58 = v56 << 8;
                    v41 = (v57 << 8) | *(uint8_t *)a2;
                    a2 = a2 + 1;
                }
                v59 = *(uint16_u *)(v42 + 104) * (v58 >> 11);
                if (v41 >= v59) {
                    v60 = v59;
                    v53 = v58 - v60;
                    v41 = v41 - v60;
                    v54 = (struct s_145603120_32 *)(v10 - 2560);
                    v55 = 12;
                    v23 = 3;
                } else {
                    v53 = v59;
                    v54 = (struct s_145603120_32 *)(v10 - 2560);
                    v55 = 12;
                    v23 = 3;
                }
            }
        } else {
            if (__builtin_expect(!!(v48 > 0xffffff), 1)) {
                v61 = v48;
            } else {
                if ((uint64_t)a2 >= v2) {
                    return 0;
                }
                v61 = v48 << 8;
                v47 = (v47 << 8) | *(uint8_t *)a2;
                a2 = a2 + 1;
            }
            v62 = *(uint16_u *)(v12 - 3072) * (v61 >> 11);
            if (v47 < v62) {
                if (v62 > 0xffffff || (uint64_t)a2 < v2) {
                    return 3;
                }
                return 0;
            }
            v63 = v62;
            v53 = v61 - v63;
            v41 = v47 - v63;
            v54 = (struct s_145603120_32 *)(v10 - 2560);
            v55 = 12;
            v23 = 3;
        }
    } else {
        v53 = v43;
        v54 = (struct s_145603120_32 *)(v10 - 1536);
        v55 = 0;
        v23 = 2;
    }
    if (v53 <= 0xffffff) {
        if ((uint64_t)a2 >= v2) {
            return 0;
        }
        v53 = v53 << 8;
        v41 = (v41 << 8) | *(uint8_t *)a2;
        a2 = a2 + 1;
    }
    v64 = (v53 >> 11) * v54->f0x0_16;
    if (v41 >= v64) {
        v65 = v53 - v64;
        v66 = v41 - v64;
        if (v65 > 0xffffff) {
            v67 = v65;
            v41 = v66;
        } else {
            if ((uint64_t)a2 >= v2) {
                return 0;
            }
            v67 = v65 << 8;
            v41 = (v66 << 8) | *(uint8_t *)a2;
            a2 = a2 + 1;
        }
        v68 = v54->f0x10_16 * (v67 >> 11);
        if (v41 >= v68) {
            v18 = v67 - v68;
            v69 = (void *)v54 + 512;
            v41 = v41 - v68;
            v70 = 256;
            v71 = 16;
        } else {
            v18 = v68;
            v69 = (void *)v54 + (((uint64_t)v11 + 8) << 1);
            v70 = 8;
            v71 = 8;
        }
    } else {
        v18 = v64;
        v69 = (void *)v54 + ((uint64_t)v11 << 1);
        v70 = 8;
        v71 = 0;
    }
    v72 = 1;
    do {
        if (v18 <= 0xffffff) {
            if ((uint64_t)a2 >= v2) {
                return 0;
            }
            v18 = v18 << 8;
            v41 = (v41 << 8) | *(uint8_t *)a2;
            a2 = a2 + 1;
        }
        v73 = v72 << 1;
        v74 = *(uint16_u *)(v69 + ((uint64_t)v72 << 1)) * (v18 >> 11);
        if (__builtin_expect(!!(v41 >= v74), 0)) {
            v72 = v73 + 1;
            v18 = v18 - v74;
            v41 = v41 - v74;
        } else {
            v72 = v73;
            v18 = v74;
        }
    } while (v72 < v70);
    if (v55 > 3) {
        v24 = 0;
        if (__builtin_expect(!!(v18 <= 0xffffff), 0)) {
            v23 = (uint64_t)a2 >= v2 ? v24 : v23;
        }
        return v23;
    }
    v75 = v72 - v70 + v71;
    v76 = ((uint64_t)((v75 < 3 ? v75 : 3) << 6) << 1) + v10;
    v77 = 1;
    do {
        if (v18 <= 0xffffff) {
            if ((uint64_t)a2 >= v2) {
                return 0;
            }
            v18 = v18 << 8;
            v41 = (v41 << 8) | *(uint8_t *)a2;
            a2 = a2 + 1;
        }
        v78 = v77 << 1;
        v79 = *(uint16_u *)(v76 + ((uint64_t)v77 << 1) + 128) * (v18 >> 11);
        if (__builtin_expect(!!(v41 >= v79), 0)) {
            v77 = v78 + 1;
            v18 = v18 - v79;
            v41 = v41 - v79;
        } else {
            v77 = v78;
            v18 = v79;
        }
    } while (v77 < 64);
    v80 = v77 - 64;
    if (v80 < 4) {
        v24 = 0;
        if (v18 <= 0xffffff) {
            v23 = (uint64_t)a2 >= v2 ? v24 : v23;
        }
        return v23;
    }
    v81 = v80 >> 1;
    v82 = v81 - 1;
    if (v80 > 13) {
        v83 = v81 - 5;
        do {
            if (v18 > 0xffffff) goto continue_b92;
            if ((uint64_t)a2 >= v2) {
                return 0;
            }
            v18 = v18 << 8;
            v41 = (v41 << 8) | *(uint8_t *)a2;
            a2 = a2 + 1;
        continue_b92:
            v84 = v18 >> 1;
            v41 = v41 - ((((v41 - v84) >> 31) - 1) & v84);
            v18 = v84;
            v83 = v83 - 1;
        } while (v83 != 0);
        v18 = v84;
        v85 = 4;
    } else {
        v10 = v10 + ((uint64_t)(((v80 & 1) | 2) << ((uint8_t)v82 & 0x1f)) << 1) - 3328;
        v85 = v82;
    }
    v86 = 1;
    v87 = 1;
    for (;;) {
        if (v18 <= 0xffffff) {
            if ((uint64_t)a2 >= v2) {
                return 0;
            }
            v18 = v18 << 8;
            v41 = (v41 << 8) | *(uint8_t *)a2;
            a2 = a2 + 1;
        }
        v88 = *(uint16_u *)(v10 + ((uint64_t)v86 << 1)) * (v18 >> 11);
        v89 = v87 << 1;
        if (v41 >= v88) {
            v18 = v18 - v88;
            v41 = v41 - v88;
            v86 = v86 + v89;
        } else {
            v18 = v88;
            v86 = v86 + (uint32_t)v87;
        }
        v90 = v85 - 1;
        if (v85 == 1) break;
        v87 = v89;
        v85 = v90;
    }
    v24 = 0;
    if (v18 <= 0xffffff) {
        v23 = (uint64_t)a2 >= v2 ? v24 : v23;
    }
    return v23;
}

void sub_145603730(uint64_t a1, uint64_t a2, void *a3, uint64_t a4)
{
    uint8_t shadow_0[8];
    uint64_t shadow_1;
    uint64_t shadow_3;

    shadow_3 = a4 << 1;
    shadow_1 = a2 - 5;
    sub_1456017c0(a3, &shadow_3, a1 + 5, &shadow_1, a1, 5, 0, shadow_0, &g_145f458a0);
    return;
}

void sub_145603790(void *a1)
{
    sub_145647120(a1); return;
}

uint64_t sub_1456037a0(void *a1, void *a2)
{
    uint64_t v1, v5;
    void *v2, *v4;
    struct s_14560abb0_1 *v3;
    uint64_t shadow_0;

    v1 = sub_145601240();
    if (__builtin_expect(!!((uint32_t)v1 != 0x21a4eec3), 1)) {
        return v1;
    }
    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return 0x6916c251;
    }
    v2 = a1 + 4;
    if ((((uint32_t)*(uint8_t *)(a1 + 3) << 24) | (((((uint32_t)*(uint8_t *)(a1 + 2) << 8) | *(uint8_t *)(a1 + 1)) << 8) | *(uint8_t *)a1)) != 0x6280d0d3) {
        return 0x32b1e47d;
    }
    if (__builtin_expect(!!(a2 == NULL), 1)) {
        return 0x13cb9b47;
    }
    v3 = (struct s_14560abb0_1 *)sub_145647110(1336);
    *(ptr_u *)a2 = v3;
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        return 0x1ee42511;
    }
    sub_14560abb0(v2, v3);
    shadow_0 = (uint64_t)a1 + 281;
    sub_145601180(&shadow_0, (void *)v3 + 536, 258);
    v4 = (void *)v3 + 800;
    v5 = 2;
    for (;;) {
        *(v256_u *)v4 = *(v256_u *)v3;
        *(v256_u *)(v4 + 32) = *(v256_u *)((void *)v3 + 32);
        *(v256_u *)(v4 + 64) = *(v256_u *)((void *)v3 + 64);
        *(v256_u *)(v4 + 96) = *(v256_u *)((void *)v3 + 96);
        *(v256_u *)(v4 + 128) = *(v256_u *)((void *)v3 + 128);
        *(v256_u *)(v4 + 160) = *(v256_u *)((void *)v3 + 160);
        *(v256_u *)(v4 + 192) = *(v256_u *)((void *)v3 + 192);
        *(v256_u *)(v4 + 224) = *(v256_u *)((void *)v3 + 224);
        if (v5 != 1) {
            v4 = v4 + 256;
            v3 = (void *)v3 + 256;
            v5 = v5 - 1;
        } else {
            break;
        }
    }
    *(v256_u *)(v4 + 248) = *(v256_u *)((void *)v3 + 248);
    return 0x21a4eec3;
}

uint64_t sub_145603940(struct s_14560a930_2 *a1, void *a2, uint64_t a3)
{
    uint64_t v1;

    v1 = sub_145601240();
    if ((uint32_t)v1 != 0x21a4eec3) {
        return v1;
    }
    if (a1 == NULL) {
        return 0x42728d79;
    }
    if (a3 != 0) {
        if (__builtin_expect(!!(a2 == NULL), 1)) {
            return 0x690ecf3b;
        }
        sub_14560a930(a2, a3, a1);
    }
    return 0x21a4eec3;
}

uint64_t sub_1456039c0(struct s_1456039c0_0 *a1, void *a2, void *a3)
{
    uint64_t v1, v2, v8, v9, v10, v13, v19;
    uint8_t v3, v4, v11, v12, v14, v15, v16, v17;
    uint32_t v5, v6, v7;
    void *v18;
    v256_t v20, v21, v22, v23, v24, v25, v26, v27, v29, v30, v31, v32, v33, v34;
    uint16_t v28;
    uint8_t local_538[64];
    uint8_t local_4f8[130];
    uint8_t local_468[131];
    uint8_t local_3d8[131];
    uint8_t local_348[131];
    uint8_t local_1b8[128];

    v1 = sub_145601240();
    if ((uint32_t)v1 != 0x21a4eec3) {
        return v1;
    }
    if (a3 != NULL) {
        if (a1 != NULL) {
            if (a2 != NULL) {
                if (a1->f0x1a8_8 != 0) {
                    a1->f0x1a8_8 = 0;
                    sub_14560c920(a1);
                    sub_14560a710((void *)a1 + 425, a1->f0x1f0_64, a1);
                    a1->f0x1f0_64 = 0;
                }
                sub_14560cc30(a1);
                sub_14560ce40((void *)a1 + 280, 32, local_4f8);
                sub_145604380(0x82000006225, local_4f8, local_4f8, local_3d8);
                v2 = 385;
                v3 = __clobbered_rcx;
                v4 = __clobbered_r8;
                do {
                    v5 = v2 - 128;
                    if (v5 > 257) {
                        v3 = 0;
                    } else {
                        v3 = *(uint8_t *)((void *)a1 + v5 + 536);
                    }
                    *(uint8_t *)(&local_468[48] + (uint32_t)v2 + 640) = v3;
                    v6 = v2 - 129;
                    if (v6 > 257) {
                        v4 = 0;
                    } else {
                        v4 = *(uint8_t *)((void *)a1 + v6 + 536);
                    }
                    v7 = (uint32_t)v2 - 2;
                    *(uint8_t *)(&local_468[48] + (uint32_t)(v2 - 1) + 640) = v4;
                    v2 = v7;
                } while (v7 > 127);
                *(v256_u *)&local_1b8[64] = v256(0, 0, 0, 0);
                *(v256_u *)&local_1b8[95] = v256(0, 0, 0, 0);
                *(uint8_t *)&local_1b8[127] = 3;
                *(v256_u *)local_1b8 = v256(0, 0, 0, 0);
                *(v256_u *)&local_1b8[32] = v256(0, 0, 0, 0);
                sub_145604380(0x400082000003332, local_3d8, local_1b8, local_348);
                sub_1456069e0(local_348, &g_145fbd040, local_4f8);
                sub_145604380(0x820000028b4, local_4f8, local_4f8, local_3d8);
                sub_145604460(0xc07f000c04262, local_3d8, local_468);
                *(uint8_t *)&local_538[32] = *(uint8_t *)(a2 + 31);
                *(uint8_t *)&local_538[33] = *(uint8_t *)(a2 + 30);
                *(uint8_t *)&local_538[34] = *(uint8_t *)(a2 + 29);
                *(uint8_t *)&local_538[35] = *(uint8_t *)(a2 + 28);
                *(uint8_t *)&local_538[36] = *(uint8_t *)(a2 + 27);
                *(uint8_t *)&local_538[37] = *(uint8_t *)(a2 + 26);
                *(uint8_t *)&local_538[38] = *(uint8_t *)(a2 + 25);
                *(uint8_t *)&local_538[39] = *(uint8_t *)(a2 + 24);
                *(uint8_t *)&local_538[40] = *(uint8_t *)(a2 + 23);
                *(uint8_t *)&local_538[41] = *(uint8_t *)(a2 + 22);
                *(uint8_t *)&local_538[42] = *(uint8_t *)(a2 + 21);
                *(uint8_t *)&local_538[43] = *(uint8_t *)(a2 + 20);
                *(uint8_t *)&local_538[44] = *(uint8_t *)(a2 + 19);
                *(uint8_t *)&local_538[45] = *(uint8_t *)(a2 + 18);
                *(uint8_t *)&local_538[46] = *(uint8_t *)(a2 + 17);
                *(uint8_t *)&local_538[47] = *(uint8_t *)(a2 + 16);
                *(uint8_t *)&local_538[48] = *(uint8_t *)(a2 + 15);
                *(uint8_t *)&local_538[49] = *(uint8_t *)(a2 + 14);
                *(uint8_t *)&local_538[50] = *(uint8_t *)(a2 + 13);
                *(uint8_t *)&local_538[51] = *(uint8_t *)(a2 + 12);
                *(uint8_t *)&local_538[52] = *(uint8_t *)(a2 + 11);
                *(uint8_t *)&local_538[53] = *(uint8_t *)(a2 + 10);
                *(uint8_t *)&local_538[54] = *(uint8_t *)(a2 + 9);
                *(uint8_t *)&local_538[55] = *(uint8_t *)(a2 + 8);
                *(uint8_t *)&local_538[56] = *(uint8_t *)(a2 + 7);
                *(uint8_t *)&local_538[57] = *(uint8_t *)(a2 + 6);
                *(uint8_t *)&local_538[58] = *(uint8_t *)(a2 + 5);
                *(uint8_t *)&local_538[59] = *(uint8_t *)(a2 + 4);
                *(uint8_t *)&local_538[60] = *(uint8_t *)(a2 + 3);
                *(uint8_t *)&local_538[61] = *(uint8_t *)(a2 + 2);
                *(uint8_t *)&local_538[62] = *(uint8_t *)(a2 + 1);
                *(uint8_t *)&local_538[63] = *(uint8_t *)a2;
                v8 = 0;
                v9 = 0;
                do {
                    v9 = v9 + 6;
                    v10 = (uint64_t)*(uint8_t *)(local_538 + v8 + 32) * 3;
                    v11 = *(uint8_t *)(g_145fbd1d0 + v10);
                    v12 = *(uint8_t *)(g_145fbd4d0 + v10);
                    v13 = (uint64_t)&local_468[48] + v9;
                    *(uint8_t *)(v13 + 234) = v11 & 7;
                    *(uint8_t *)(v13 + 634) = v12 & 7;
                    *(uint8_t *)(v13 + 235) = v11 >> 3;
                    v14 = *(uint8_t *)(g_145fbd1d1 + v10);
                    *(uint8_t *)(v13 + 635) = v12 >> 3;
                    v15 = *(uint8_t *)(g_145fbd4d1 + v10);
                    *(uint8_t *)(v13 + 236) = v14 & 7;
                    *(uint8_t *)(v13 + 636) = v15 & 7;
                    *(uint8_t *)(v13 + 237) = v14 >> 3;
                    v16 = *(uint8_t *)(g_145fbd1d2 + v10);
                    *(uint8_t *)(v13 + 637) = v15 >> 3;
                    v17 = *(uint8_t *)(g_145fbd4d2 + v10);
                    *(uint8_t *)(v13 + 238) = v16 & 7;
                    *(uint8_t *)(v13 + 638) = v17 & 7;
                    *(uint8_t *)(v13 + 239) = v16 >> 3;
                    *(uint8_t *)(v13 + 639) = v17 >> 3;
                    v8 = v8 + 1;
                } while (v8 != 32);
                sub_145608ce0(local_348, local_4f8);
                sub_1456090c0(local_1b8, local_3d8);
                sub_145604380(0x82000000f26, local_4f8, local_3d8, local_348);
                v18 = (void *)a1 + 800;
                v19 = 2;
                for (;;) {
                    v20 = *(v256_u *)(v18 + 32);
                    *(v256_u *)a1 = *(v256_u *)v18;
                    v21 = *(v256_u *)(v18 + 64);
                    *(v256_u *)((void *)a1 + 32) = v20;
                    v22 = *(v256_u *)(v18 + 96);
                    *(v256_u *)((void *)a1 + 64) = v21;
                    v23 = *(v256_u *)(v18 + 128);
                    *(v256_u *)((void *)a1 + 96) = v22;
                    v24 = *(v256_u *)(v18 + 160);
                    *(v256_u *)((void *)a1 + 128) = v23;
                    v25 = *(v256_u *)(v18 + 192);
                    *(v256_u *)((void *)a1 + 160) = v24;
                    v26 = *(v256_u *)(v18 + 224);
                    *(v256_u *)((void *)a1 + 192) = v25;
                    *(v256_u *)((void *)a1 + 224) = v26;
                    if (v19 != 1) {
                        a1 = (void *)a1 + 256;
                        v18 = v18 + 256;
                        v19 = v19 - 1;
                    } else {
                        break;
                    }
                }
                *(v256_u *)((void *)a1 + 248) = *(v256_u *)(v18 + 248);
                sub_145604380(0x82000003d6e, local_348, local_468, local_4f8);
                v27 = *(v256_u *)&g_145f43ee0;
                v28 = *(uint16_u *)&local_4f8[128];
                *(v256_u *)local_468 = *(v256_u *)&g_145f43ec0;
                v29 = *(v256_u *)&g_145f43f00;
                *(v256_u *)&local_468[32] = v27;
                v30 = *(v256_u *)&g_145f43f20;
                *(v256_u *)&local_468[64] = v29;
                v31 = *(v256_u *)local_4f8;
                *(v256_u *)&local_468[96] = v30;
                v32 = *(v256_u *)&local_4f8[32];
                *(v256_u *)local_348 = v31;
                v33 = *(v256_u *)&local_4f8[64];
                *(v256_u *)&local_348[32] = v32;
                v34 = *(v256_u *)&local_4f8[96];
                *(uint16_u *)&local_348[128] = v28;
                *(v256_u *)&local_348[64] = v33;
                *(v256_u *)&local_348[96] = v34;
                *(uint8_t *)&local_468[130] = 0;
                *(uint8_t *)&local_348[130] = 7;
                *(uint16_u *)&local_468[128] = 1536;
                sub_145604380(0x83000000281, local_468, local_348, local_3d8);
                *(uint8_t *)a3 = *(uint8_t *)&local_3d8[130] != 1;
                v1 = 0x21a4eec3;
            } else {
                v1 = 0x59ca3029;
            }
        } else {
            v1 = 0x42728d79;
        }
    } else {
        v1 = 0x6b46f143;
    }
    return v1;
}

uint64_t sub_145603f60(void *a1, void *a2)
{
    uint64_t v1, v5;
    void *v2, *v4;
    struct s_14560abb0_1 *v3;
    uint64_t shadow_0;

    v1 = sub_145601240();
    if (__builtin_expect(!!((uint32_t)v1 != 0x21a4eec3), 1)) {
        return v1;
    }
    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return 0x6916c251;
    }
    v2 = a1 + 4;
    if ((((uint32_t)*(uint8_t *)(a1 + 3) << 24) | (((((uint32_t)*(uint8_t *)(a1 + 2) << 8) | *(uint8_t *)(a1 + 1)) << 8) | *(uint8_t *)a1)) != 0x65f27725) {
        return 0x32b1e47d;
    }
    if (__builtin_expect(!!(a2 == NULL), 1)) {
        return 0x7123b139;
    }
    v3 = (struct s_14560abb0_1 *)sub_145647110(1336);
    *(ptr_u *)a2 = v3;
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        return 0x1ee42511;
    }
    sub_14560abb0(v2, v3);
    shadow_0 = (uint64_t)a1 + 281;
    sub_145601180(&shadow_0, (void *)v3 + 536, 258);
    v4 = (void *)v3 + 800;
    v5 = 2;
    for (;;) {
        *(v256_u *)v4 = *(v256_u *)v3;
        *(v256_u *)(v4 + 32) = *(v256_u *)((void *)v3 + 32);
        *(v256_u *)(v4 + 64) = *(v256_u *)((void *)v3 + 64);
        *(v256_u *)(v4 + 96) = *(v256_u *)((void *)v3 + 96);
        *(v256_u *)(v4 + 128) = *(v256_u *)((void *)v3 + 128);
        *(v256_u *)(v4 + 160) = *(v256_u *)((void *)v3 + 160);
        *(v256_u *)(v4 + 192) = *(v256_u *)((void *)v3 + 192);
        *(v256_u *)(v4 + 224) = *(v256_u *)((void *)v3 + 224);
        if (v5 != 1) {
            v4 = v4 + 256;
            v3 = (void *)v3 + 256;
            v5 = v5 - 1;
        } else {
            break;
        }
    }
    *(v256_u *)(v4 + 248) = *(v256_u *)((void *)v3 + 248);
    return 0x21a4eec3;
}

uint64_t sub_145604100(struct s_145612ab0_2 *a1, void *a2, uint64_t a3)
{
    uint64_t v1;

    v1 = sub_145601240();
    if ((uint32_t)v1 != 0x21a4eec3) {
        return v1;
    }
    if (a1 == NULL) {
        return 0xbe4a3e8;
    }
    if (a3 != 0) {
        if (__builtin_expect(!!(a2 == NULL), 1)) {
            return 0x690ecf3b;
        }
        sub_145612ab0(a2, a3, a1);
    }
    return 0x21a4eec3;
}

uint64_t sub_145604180(struct s_145613400_0 *a1, void *a2)
{
    uint64_t v1, v3;
    void *v2;
    v256_t v4, v5, v6, v7, v8, v9, v10;
    uint8_t local_28[32];

    v1 = sub_145601240();
    if ((uint32_t)v1 != 0x21a4eec3) {
        return v1;
    }
    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return 0xbe4a3e8;
    }
    if (__builtin_expect(!!(a2 == NULL), 1)) {
        return 0x59ca3029;
    }
    sub_145613400(a1, (void *)a1 + 536, local_28);
    *(uint8_t *)a2 = *(uint8_t *)&local_28[31];
    *(uint8_t *)(a2 + 1) = *(uint8_t *)&local_28[30];
    *(uint8_t *)(a2 + 2) = *(uint8_t *)&local_28[29];
    *(uint8_t *)(a2 + 3) = *(uint8_t *)&local_28[28];
    *(uint8_t *)(a2 + 4) = *(uint8_t *)&local_28[27];
    *(uint8_t *)(a2 + 5) = *(uint8_t *)&local_28[26];
    *(uint8_t *)(a2 + 6) = *(uint8_t *)&local_28[25];
    *(uint8_t *)(a2 + 7) = *(uint8_t *)&local_28[24];
    *(uint8_t *)(a2 + 8) = *(uint8_t *)&local_28[23];
    *(uint8_t *)(a2 + 9) = *(uint8_t *)&local_28[22];
    *(uint8_t *)(a2 + 10) = *(uint8_t *)&local_28[21];
    *(uint8_t *)(a2 + 11) = *(uint8_t *)&local_28[20];
    *(uint8_t *)(a2 + 12) = *(uint8_t *)&local_28[19];
    *(uint8_t *)(a2 + 13) = *(uint8_t *)&local_28[18];
    *(uint8_t *)(a2 + 14) = *(uint8_t *)&local_28[17];
    *(uint8_t *)(a2 + 15) = *(uint8_t *)&local_28[16];
    *(uint8_t *)(a2 + 16) = *(uint8_t *)&local_28[15];
    *(uint8_t *)(a2 + 17) = *(uint8_t *)&local_28[14];
    *(uint8_t *)(a2 + 18) = *(uint8_t *)&local_28[13];
    *(uint8_t *)(a2 + 19) = *(uint8_t *)&local_28[12];
    *(uint8_t *)(a2 + 20) = *(uint8_t *)&local_28[11];
    *(uint8_t *)(a2 + 21) = *(uint8_t *)&local_28[10];
    *(uint8_t *)(a2 + 22) = *(uint8_t *)&local_28[9];
    *(uint8_t *)(a2 + 23) = *(uint8_t *)&local_28[8];
    *(uint8_t *)(a2 + 24) = *(uint8_t *)&local_28[7];
    *(uint8_t *)(a2 + 25) = *(uint8_t *)&local_28[6];
    *(uint8_t *)(a2 + 26) = *(uint8_t *)&local_28[5];
    *(uint8_t *)(a2 + 27) = *(uint8_t *)&local_28[4];
    *(uint8_t *)(a2 + 28) = *(uint8_t *)&local_28[3];
    *(uint8_t *)(a2 + 29) = *(uint8_t *)&local_28[2];
    *(uint8_t *)(a2 + 30) = *(uint8_t *)&local_28[1];
    *(uint8_t *)(a2 + 31) = *(uint8_t *)local_28;
    v2 = (void *)a1 + 800;
    v3 = 2;
    for (;;) {
        v4 = *(v256_u *)(v2 + 32);
        *(v256_u *)a1 = *(v256_u *)v2;
        v5 = *(v256_u *)(v2 + 64);
        *(v256_u *)((void *)a1 + 32) = v4;
        v6 = *(v256_u *)(v2 + 96);
        *(v256_u *)((void *)a1 + 64) = v5;
        v7 = *(v256_u *)(v2 + 128);
        *(v256_u *)((void *)a1 + 96) = v6;
        v8 = *(v256_u *)(v2 + 160);
        *(v256_u *)((void *)a1 + 128) = v7;
        v9 = *(v256_u *)(v2 + 192);
        *(v256_u *)((void *)a1 + 160) = v8;
        v10 = *(v256_u *)(v2 + 224);
        *(v256_u *)((void *)a1 + 192) = v9;
        *(v256_u *)((void *)a1 + 224) = v10;
        if (v3 != 1) {
            a1 = (void *)a1 + 256;
            v2 = v2 + 256;
            v3 = v3 - 1;
        } else {
            break;
        }
    }
    *(v256_u *)((void *)a1 + 248) = *(v256_u *)(v2 + 248);
    return 0x21a4eec3;
}

void sub_145604380(uint64_t a1, void *a2, void *a3, void *a4)
{
    uint32_t v1, v3, v4, v6, v8, v14;
    uint64_t v2, v5, v9, v12;
    uint8_t v7, v13;
    void *v10, *v11;

    v1 = a1 >> 50;
    v2 = (uint64_t)((uint32_t)a1 & 0x3fffff) + 0x145fb4e80;
    v3 = (uint32_t)(a1 >> 36) & 0x3fff;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v5 = 0;
        v6 = 0;
        do {
            v7 = *(uint8_t *)(g_1467e2080 + (((((uint64_t)*(uint8_t *)(v5 + v2) << 3) ^ *(uint8_t *)(a3 + v5)) << 8) ^ *(uint8_t *)(a2 + v5) ^ (v6 & 0xf8)));
            *(uint8_t *)(a4 + v5) = v7 & 7;
            v8 = (uint32_t)v5 + 1;
            v5 = v8;
            v6 = v7;
        } while (v8 < v3);
        v4 = v7;
    }
    v9 = v3 + v2;
    v10 = a3 + v3;
    v11 = a4 + v3;
    if (v1 != 0) {
        v12 = 0;
        do {
            v13 = *(uint8_t *)(g_1467e2080 + (((((uint64_t)*(uint8_t *)(v12 + v9) << 3) ^ *(uint8_t *)(v10 + v12)) << 8) ^ (v4 & 0xf8)));
            *(uint8_t *)(v11 + v12) = v13 & 7;
            v14 = (uint32_t)v12 + 1;
            v12 = v14;
            v4 = v13;
        } while (v14 < v1);
    }
    return;
}

void sub_145604460(uint64_t a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v6, v8, v9, v10, v13, v14, v15, v16;
    uint32_t v2, v3, v4, v5, v7, v12, v18;
    uint16_t v11, v17;

    v1 = (uint64_t)((uint32_t)a1 & 0x3fffff) + 0x145fb4e80;
    v2 = a1 >> 50;
    v3 = (uint32_t)(a1 >> 36) & 0x3fff;
    v4 = (uint32_t)(a1 >> 22) & 0x3fff;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v6 = 0;
        v5 = 0;
        do {
            v7 = (uint32_t)v6 + 1;
            v5 = *(uint16_u *)(g_146e09530 + ((((uint64_t)*(uint8_t *)(v6 + v1) << 12) ^ *(uint8_t *)(v6 + a2) ^ (v5 & 0xff8)) << 1));
            v6 = v7;
        } while (v7 < v4);
    }
    v8 = v1 + v4;
    v9 = a2 + v4;
    if (v3 != 0) {
        v10 = 0;
        for (;;) {
            v11 = *(uint16_u *)(g_146e09530 + ((((uint64_t)*(uint8_t *)(v10 + v8) << 12) ^ *(uint8_t *)(v10 + v9) ^ (v5 & 0xff8)) << 1));
            *(uint8_t *)(v10 + a3) = (uint8_t)v11 & 7;
            v12 = (uint32_t)v10 + 1;
            if (v12 < v3) {
                v10 = v12;
                v5 = v11;
            } else {
                v5 = v11;
                break;
            }
        }
    }
    v13 = v8 + v3;
    v14 = v9 - (v4 - 2);
    v15 = v3 + a3;
    if (v2 != 0) {
        v16 = 0;
        do {
            v17 = *(uint16_u *)(g_146e09530 + ((((uint64_t)*(uint8_t *)(v16 + v13) << 12) ^ *(uint8_t *)(v16 + v14) ^ v5) << 1));
            *(uint8_t *)(v16 + v15) = (uint8_t)v17 & 7;
            v18 = (uint32_t)v16 + 1;
            v16 = v18;
            v5 = v17;
        } while (v18 < v2);
    }
    return;
}

void sub_145604580(uint64_t a1, void *a2, void *a3, uint64_t a4)
{
    uint64_t v1, v6, v8, v10, v11, v14, v15, v16;
    int32_t v2, v3, v4, v5, v7, v13, v18;
    void *v9;
    uint8_t v12, v17;

    v1 = (uint64_t)((uint32_t)a1 & 0x3fffff) + 0x145fb4e80;
    v2 = a1 >> 50;
    v3 = (uint32_t)(a1 >> 36) & 0x3fff;
    v4 = (uint32_t)(a1 >> 22) & 0x3fff;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v6 = 0;
        v5 = 0;
        do {
            v7 = (uint32_t)v6 + 1;
            v5 = *(uint8_t *)(g_1467e2080 + (((((uint64_t)*(uint8_t *)(v6 + v1) << 3) ^ *(uint8_t *)(a3 + v6)) << 8) ^ *(uint8_t *)(a2 + v6) ^ (v5 & 0xf8)));
            v6 = v7;
        } while (v7 < v4);
    }
    v8 = v1 + v4;
    v9 = a3 + v4;
    v10 = v4 + (uint64_t)a2;
    if (v3 != 0) {
        v11 = 0;
        for (;;) {
            v12 = *(uint8_t *)(g_1467e2080 + (((((uint64_t)*(uint8_t *)(v11 + v8) << 3) ^ *(uint8_t *)(v9 + v11)) << 8) ^ *(uint8_t *)(v11 + v10) ^ (v5 & 0xf8)));
            *(uint8_t *)(v11 + a4) = v12 & 7;
            v13 = (uint32_t)v11 + 1;
            if (v13 < v3) {
                v11 = v13;
                v5 = v12;
            } else {
                v5 = v12;
                break;
            }
        }
    }
    v14 = v3 + v8;
    v15 = v3 + a4;
    if (v2 != 0) {
        v16 = 0;
        do {
            v17 = *(uint8_t *)(g_1467e2080 + (((uint64_t)*(uint8_t *)(v16 + v14) << 11) ^ (v5 & 0xf8)));
            *(uint8_t *)(v16 + v15) = v17 & 7;
            v18 = (uint32_t)v16 + 1;
            v16 = v18;
            v5 = v17;
        } while (v18 < v2);
    }
    return;
}

void sub_1456046b0(uint64_t a1, uint64_t a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;
    uint8_t local_e8[66];
    uint8_t local_98[6];
    uint8_t local_88[6];
    uint8_t local_82[6];
    uint8_t local_7c[6];
    uint8_t local_76[6];
    uint8_t local_70[6];
    uint8_t local_6a[6];
    uint8_t local_64[6];
    uint8_t local_5e[6];
    uint8_t local_58[6];
    uint8_t local_52[6];
    uint8_t local_4c[6];
    uint8_t local_46[6];
    uint8_t local_40[6];
    uint8_t local_3a[6];
    uint8_t local_34[6];

    sub_145604380(0x60000015d1, a1, a1, local_98);
    v1 = a1 + 6;
    sub_145604380(0x6000004d50, v1, v1, local_88);
    v2 = a1 + 12;
    sub_145604380(0x6000004d50, v2, v2, local_82);
    v3 = a1 + 18;
    sub_145604380(0x6000004d50, v3, v3, local_7c);
    v4 = a1 + 24;
    sub_145604380(0x6000004d50, v4, v4, local_76);
    v5 = a1 + 30;
    sub_145604380(0x6000004d50, v5, v5, local_70);
    v6 = a1 + 36;
    sub_145604380(0x6000004d50, v6, v6, local_6a);
    v7 = a1 + 42;
    sub_145604380(0x6000004d50, v7, v7, local_64);
    v8 = a1 + 48;
    sub_145604380(0x6000004d50, v8, v8, local_5e);
    v9 = a1 + 54;
    sub_145604380(0x6000004d50, v9, v9, local_58);
    v10 = a1 + 60;
    sub_145604380(0x6000004d50, v10, v10, local_52);
    v11 = a1 + 66;
    sub_145604380(0x6000004d50, v11, v11, local_4c);
    v12 = a1 + 72;
    sub_145604380(0x6000004d50, v12, v12, local_46);
    v13 = a1 + 78;
    sub_145604380(0x6000004d50, v13, v13, local_40);
    v14 = a1 + 84;
    sub_145604380(0x6000004d50, v14, v14, local_3a);
    v15 = a1 + 90;
    sub_145604380(0x6000004d50, v15, v15, local_34);
    *(uint32_u *)local_e8 = *(uint32_u *)local_98;
    *(uint16_u *)&local_e8[4] = *(uint16_u *)&local_98[4];
    *(uint32_u *)&local_e8[6] = *(uint32_u *)&local_88[2];
    *(uint32_u *)&local_e8[10] = *(uint32_u *)&local_82[2];
    *(uint32_u *)&local_e8[14] = *(uint32_u *)&local_7c[2];
    *(uint32_u *)&local_e8[18] = *(uint32_u *)&local_76[2];
    *(uint32_u *)&local_e8[22] = *(uint32_u *)&local_70[2];
    *(uint32_u *)&local_e8[26] = *(uint32_u *)&local_6a[2];
    *(uint32_u *)&local_e8[30] = *(uint32_u *)&local_64[2];
    *(uint32_u *)&local_e8[34] = *(uint32_u *)&local_5e[2];
    *(uint32_u *)&local_e8[38] = *(uint32_u *)&local_58[2];
    *(uint32_u *)&local_e8[42] = *(uint32_u *)&local_52[2];
    *(uint32_u *)&local_e8[46] = *(uint32_u *)&local_4c[2];
    *(uint32_u *)&local_e8[50] = *(uint32_u *)&local_46[2];
    *(uint32_u *)&local_e8[54] = *(uint32_u *)&local_40[2];
    *(uint32_u *)&local_e8[58] = *(uint32_u *)&local_3a[2];
    *(uint32_u *)&local_e8[62] = *(uint32_u *)&local_34[2];
    sub_145604380(0x42000005f8e, local_e8, local_e8, a2);
    return;
}

void sub_1456048c0(uint64_t a1, uint64_t a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;
    uint8_t local_e8[66];
    uint8_t local_98[6];
    uint8_t local_88[6];
    uint8_t local_82[6];
    uint8_t local_7c[6];
    uint8_t local_76[6];
    uint8_t local_70[6];
    uint8_t local_6a[6];
    uint8_t local_64[6];
    uint8_t local_5e[6];
    uint8_t local_58[6];
    uint8_t local_52[6];
    uint8_t local_4c[6];
    uint8_t local_46[6];
    uint8_t local_40[6];
    uint8_t local_3a[6];
    uint8_t local_34[6];

    sub_145604380(0x60000049ea, a1, a1, local_98);
    v1 = a1 + 6;
    sub_145604380(0x60000007e3, v1, v1, local_88);
    v2 = a1 + 12;
    sub_145604380(0x60000007e3, v2, v2, local_82);
    v3 = a1 + 18;
    sub_145604380(0x60000007e3, v3, v3, local_7c);
    v4 = a1 + 24;
    sub_145604380(0x60000007e3, v4, v4, local_76);
    v5 = a1 + 30;
    sub_145604380(0x60000007e3, v5, v5, local_70);
    v6 = a1 + 36;
    sub_145604380(0x60000007e3, v6, v6, local_6a);
    v7 = a1 + 42;
    sub_145604380(0x60000007e3, v7, v7, local_64);
    v8 = a1 + 48;
    sub_145604380(0x60000007e3, v8, v8, local_5e);
    v9 = a1 + 54;
    sub_145604380(0x60000007e3, v9, v9, local_58);
    v10 = a1 + 60;
    sub_145604380(0x60000007e3, v10, v10, local_52);
    v11 = a1 + 66;
    sub_145604380(0x60000007e3, v11, v11, local_4c);
    v12 = a1 + 72;
    sub_145604380(0x60000007e3, v12, v12, local_46);
    v13 = a1 + 78;
    sub_145604380(0x60000007e3, v13, v13, local_40);
    v14 = a1 + 84;
    sub_145604380(0x60000007e3, v14, v14, local_3a);
    v15 = a1 + 90;
    sub_145604380(0x60000007e3, v15, v15, local_34);
    *(uint32_u *)local_e8 = *(uint32_u *)local_98;
    *(uint16_u *)&local_e8[4] = *(uint16_u *)&local_98[4];
    *(uint32_u *)&local_e8[6] = *(uint32_u *)&local_88[2];
    *(uint32_u *)&local_e8[10] = *(uint32_u *)&local_82[2];
    *(uint32_u *)&local_e8[14] = *(uint32_u *)&local_7c[2];
    *(uint32_u *)&local_e8[18] = *(uint32_u *)&local_76[2];
    *(uint32_u *)&local_e8[22] = *(uint32_u *)&local_70[2];
    *(uint32_u *)&local_e8[26] = *(uint32_u *)&local_6a[2];
    *(uint32_u *)&local_e8[30] = *(uint32_u *)&local_64[2];
    *(uint32_u *)&local_e8[34] = *(uint32_u *)&local_5e[2];
    *(uint32_u *)&local_e8[38] = *(uint32_u *)&local_58[2];
    *(uint32_u *)&local_e8[42] = *(uint32_u *)&local_52[2];
    *(uint32_u *)&local_e8[46] = *(uint32_u *)&local_4c[2];
    *(uint32_u *)&local_e8[50] = *(uint32_u *)&local_46[2];
    *(uint32_u *)&local_e8[54] = *(uint32_u *)&local_40[2];
    *(uint32_u *)&local_e8[58] = *(uint32_u *)&local_3a[2];
    *(uint32_u *)&local_e8[62] = *(uint32_u *)&local_34[2];
    sub_145604380(0x42000006a5b, local_e8, local_e8, a2);
    return;
}

void sub_145604ad0(uint64_t a1, void *a2)
{
    int32_t v1, v3, v5, v7, v8;
    uint64_t v2;
    uint8_t v4, v6;
    uint8_t local_78[4];
    uint8_t local_74[4];
    uint8_t local_70[24];
    uint8_t local_58[24];

    sub_145604380(0x12000002e3d, a1, a1, local_58);
    sub_145604460(0xc00f000c01a08, local_58, local_70);
    *(uint32_u *)a2 = 0;
    v1 = 32;
    v2 = 0;
    v3 = 0;
    do {
        sub_145604380(0x4000001062, local_70, local_70, local_78);
        if (v1 >= 5) {
            sub_145604580(0x801000080491c, local_70, local_70, local_70);
        }
        sub_145604380(0x40000061a3, local_78, local_78, local_74);
        v4 = *(uint8_t *)(g_145fbbf80 + (((uint32_t)*(uint8_t *)&local_74[3] << 3) ^ (uint64_t)*(uint8_t *)&local_74[2]));
        v5 = ((uint8_t)v2 & 1) != 0 ? (uint32_t)(v4 >> 4) : (uint32_t)(v4 & 0xf);
        if (v1 > 3) {
            v6 = v5;
            v1 = v1 - 4;
        } else {
            v6 = (shl8(1, (uint8_t)v1 & 0x1f) - 1) & (uint8_t)v5;
            v1 = 0;
        }
        v7 = ((uint32_t)v6 << ((uint8_t)(v2 << 2) & 0x1f)) | v3;
        v8 = (uint32_t)v2 + 1;
        *(uint32_u *)a2 = v7;
        v2 = v8;
        v3 = v7;
    } while (v8 < 8);
    return;
}

void sub_145604c40(void *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v4;
    uint64_t v2, v3, v5, v8;
    uint8_t v6, v7, v9, v10, v11, v12;
    uint8_t local_78[6];
    uint8_t local_72[12];
    uint8_t local_66[6];
    uint8_t local_60[6];
    uint8_t local_5a[6];
    uint8_t local_54[6];
    uint8_t local_4e[6];
    uint8_t local_48[6];
    uint8_t local_40[6];
    uint8_t local_3a[6];
    uint8_t local_34[6];
    uint8_t local_18[8];

    v1 = *(uint32_u *)a1;
    v2 = 0;
    v3 = 0;
    do {
        v4 = (uint32_t)v3 + 1;
        v5 = (uint64_t)(uint8_t)(v1 >> ((uint8_t)(v3 << 3) & 0x1f)) * 3;
        v6 = *(uint8_t *)(g_145fbbfc0 + v5);
        v7 = *(uint8_t *)(g_145fbc2c0 + v5);
        v8 = (uint64_t)local_18 + v2 * 6;
        *(uint8_t *)(v8 - 96) = v6 & 7;
        *(uint8_t *)(v8 - 72) = v7 & 7;
        *(uint8_t *)(v8 - 95) = v6 >> 3;
        v9 = *(uint8_t *)(g_145fbbfc1 + v5);
        *(uint8_t *)(v8 - 71) = v7 >> 3;
        v10 = *(uint8_t *)(g_145fbc2c1 + v5);
        *(uint8_t *)(v8 - 94) = v9 & 7;
        *(uint8_t *)(v8 - 70) = v10 & 7;
        *(uint8_t *)(v8 - 93) = v9 >> 3;
        v11 = *(uint8_t *)(g_145fbbfc2 + v5);
        *(uint8_t *)(v8 - 69) = v10 >> 3;
        v12 = *(uint8_t *)(g_145fbc2c2 + v5);
        *(uint8_t *)(v8 - 92) = v11 & 7;
        *(uint8_t *)(v8 - 68) = v12 & 7;
        *(uint8_t *)(v8 - 91) = v11 >> 3;
        *(uint8_t *)(v8 - 67) = v12 >> 3;
        v2 = v2 + 1;
        v3 = v4;
    } while (v4 < 4);
    sub_145604380(0x6000005075, local_78, local_78, local_48);
    sub_145604380(0x6000005d34, local_72, local_72, local_40);
    sub_145604380(0x6000005d34, &local_72[6], &local_72[6], local_3a);
    sub_145604380(0x6000005d34, local_66, local_66, local_34);
    *(uint32_u *)local_78 = *(uint32_u *)local_48;
    *(uint16_u *)&local_78[4] = *(uint16_u *)&local_48[4];
    *(uint32_u *)local_72 = *(uint32_u *)&local_40[2];
    *(uint32_u *)&local_72[4] = *(uint32_u *)&local_3a[2];
    *(uint32_u *)&local_72[8] = *(uint32_u *)&local_34[2];
    sub_145604580(0x40012000005666, local_78, local_78, a2);
    sub_145604380(0x600000241c, local_60, local_60, local_48);
    sub_145604380(0x6000004210, local_5a, local_5a, local_40);
    sub_145604380(0x6000004210, local_54, local_54, local_3a);
    sub_145604380(0x6000004210, local_4e, local_4e, local_34);
    *(uint32_u *)local_78 = *(uint32_u *)local_48;
    *(uint16_u *)&local_78[4] = *(uint16_u *)&local_48[4];
    *(uint32_u *)local_72 = *(uint32_u *)&local_40[2];
    *(uint32_u *)&local_72[4] = *(uint32_u *)&local_3a[2];
    *(uint32_u *)&local_72[8] = *(uint32_u *)&local_34[2];
    sub_145604580(0x400120000062e7, local_78, local_78, a3);
    return;
}

void sub_145604eb0(void *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v5, v8;
    uint32_t v4;
    uint8_t v6, v7, v9, v10, v11, v12;
    uint8_t local_b8[6];
    uint8_t local_b2[12];
    uint8_t local_a6[12];
    uint32_t local_9a;
    uint8_t local_94[6];
    uint8_t local_8e[6];
    uint8_t local_88[6];
    uint8_t local_82[6];
    uint8_t local_7c[6];
    uint8_t local_76[6];
    uint8_t local_70[6];
    uint8_t local_6a[6];
    uint8_t local_64[5];
    uint8_t local_5f[1];
    uint8_t local_5e[6];
    uint8_t local_58[6];
    uint8_t local_50[6];
    uint8_t local_4a[6];
    uint8_t local_44[6];
    uint8_t local_3e[6];
    uint8_t local_38[6];
    uint8_t local_32[6];
    uint8_t local_2c[6];

    v1 = *(uint64_u *)a1;
    v2 = 0;
    v3 = 0;
    do {
        v4 = (uint32_t)v3 + 1;
        v5 = (uint64_t)(uint8_t)(v1 >> ((uint8_t)(v3 << 3) & 0x3f)) * 3;
        v6 = *(uint8_t *)(g_145fbc5c0 + v5);
        v7 = *(uint8_t *)(g_145fbc8c0 + v5);
        v8 = (uint64_t)local_5f + v2 * 6;
        *(uint8_t *)(v8 - 89) = v6 & 7;
        *(uint8_t *)(v8 - 41) = v7 & 7;
        *(uint8_t *)(v8 - 88) = v6 >> 3;
        v9 = *(uint8_t *)(g_145fbc5c1 + v5);
        *(uint8_t *)(v8 - 40) = v7 >> 3;
        v10 = *(uint8_t *)(g_145fbc8c1 + v5);
        *(uint8_t *)(v8 - 87) = v9 & 7;
        *(uint8_t *)(v8 - 39) = v10 & 7;
        *(uint8_t *)(v8 - 86) = v9 >> 3;
        v11 = *(uint8_t *)(g_145fbc5c2 + v5);
        *(uint8_t *)(v8 - 38) = v10 >> 3;
        v12 = *(uint8_t *)(g_145fbc8c2 + v5);
        *(uint8_t *)(v8 - 85) = v11 & 7;
        *(uint8_t *)(v8 - 37) = v12 & 7;
        *(uint8_t *)(v8 - 84) = v11 >> 3;
        *(uint8_t *)(v8 - 36) = v12 >> 3;
        v2 = v2 + 1;
        v3 = v4;
    } while (v4 < 8);
    sub_145604380(0x6000001719, local_b8, local_b8, local_58);
    sub_145604380(0x600000425c, local_b2, local_b2, local_50);
    sub_145604380(0x600000425c, &local_b2[6], &local_b2[6], local_4a);
    sub_145604380(0x600000425c, local_a6, local_a6, local_44);
    sub_145604380(0x600000425c, &local_a6[6], &local_a6[6], local_3e);
    sub_145604380(0x600000425c, &local_9a, &local_9a, local_38);
    sub_145604380(0x600000425c, local_94, local_94, local_32);
    sub_145604380(0x600000425c, local_8e, local_8e, local_2c);
    *(uint32_u *)local_b8 = *(uint32_u *)local_58;
    *(uint16_u *)&local_b8[4] = *(uint16_u *)&local_58[4];
    *(uint32_u *)local_b2 = *(uint32_u *)&local_50[2];
    *(uint32_u *)&local_b2[4] = *(uint32_u *)&local_4a[2];
    *(uint32_u *)&local_b2[8] = *(uint32_u *)&local_44[2];
    *(uint32_u *)local_a6 = *(uint32_u *)&local_3e[2];
    *(uint32_u *)&local_a6[4] = *(uint32_u *)&local_38[2];
    *(uint32_u *)&local_a6[8] = *(uint32_u *)&local_32[2];
    local_9a = *(uint32_u *)&local_2c[2];
    sub_145604580(0x80022000000dc8, local_b8, local_b8, a2);
    sub_145604380(0x6000005e24, local_88, local_88, local_58);
    sub_145604380(0x600000556f, local_82, local_82, local_50);
    sub_145604380(0x600000556f, local_7c, local_7c, local_4a);
    sub_145604380(0x600000556f, local_76, local_76, local_44);
    sub_145604380(0x600000556f, local_70, local_70, local_3e);
    sub_145604380(0x600000556f, local_6a, local_6a, local_38);
    sub_145604380(0x600000556f, local_64, local_64, local_32);
    sub_145604380(0x600000556f, local_5e, local_5e, local_2c);
    *(uint32_u *)local_b8 = *(uint32_u *)local_58;
    *(uint16_u *)&local_b8[4] = *(uint16_u *)&local_58[4];
    *(uint32_u *)local_b2 = *(uint32_u *)&local_50[2];
    *(uint32_u *)&local_b2[4] = *(uint32_u *)&local_4a[2];
    *(uint32_u *)&local_b2[8] = *(uint32_u *)&local_44[2];
    *(uint32_u *)local_a6 = *(uint32_u *)&local_3e[2];
    *(uint32_u *)&local_a6[4] = *(uint32_u *)&local_38[2];
    *(uint32_u *)&local_a6[8] = *(uint32_u *)&local_32[2];
    local_9a = *(uint32_u *)&local_2c[2];
    sub_145604580(0x80022000005b9c, local_b8, local_b8, a3);
    return;
}

void sub_145605200(uint64_t a1, void *a2, uint64_t a3, void *a4, uint64_t a5)
{
    uint64_t v1;
    uint8_t local_d8[66];
    uint8_t local_88[34];
    uint8_t local_60[40];

    v1 = a5;
    *(uint8_t *)&local_88[33] = *(uint8_t *)(a2 + 17);
    *(uint8_t *)&local_88[32] = *(uint8_t *)(a2 + 16);
    *(uint8_t *)&local_88[31] = *(uint8_t *)(a2 + 15);
    *(uint8_t *)&local_88[30] = *(uint8_t *)(a2 + 14);
    *(uint8_t *)&local_88[29] = *(uint8_t *)(a2 + 13);
    *(uint8_t *)&local_88[28] = *(uint8_t *)(a2 + 12);
    *(uint8_t *)&local_88[27] = *(uint8_t *)(a2 + 11);
    *(uint8_t *)&local_88[26] = *(uint8_t *)(a2 + 10);
    *(uint8_t *)&local_88[25] = *(uint8_t *)(a2 + 9);
    *(uint8_t *)&local_88[24] = *(uint8_t *)(a2 + 8);
    *(uint8_t *)&local_88[23] = *(uint8_t *)(a2 + 7);
    *(uint8_t *)&local_88[22] = *(uint8_t *)(a2 + 6);
    *(uint8_t *)&local_88[21] = *(uint8_t *)(a2 + 5);
    *(uint8_t *)&local_88[20] = *(uint8_t *)(a2 + 4);
    *(uint8_t *)&local_88[19] = *(uint8_t *)(a2 + 3);
    *(uint8_t *)&local_88[18] = *(uint8_t *)(a2 + 2);
    *(uint8_t *)&local_88[17] = *(uint8_t *)(a2 + 1);
    *(uint8_t *)&local_88[16] = *(uint8_t *)a2;
    *(uint32_u *)&local_88[12] = 0x3000000;
    *(uint64_u *)local_88 = 0;
    *(uint32_u *)&local_88[8] = 0;
    sub_145604380(0x40012000000673, a1, local_88, local_60);
    *(uint8_t *)&local_d8[33] = *(uint8_t *)(a4 + 17);
    *(uint8_t *)&local_d8[32] = *(uint8_t *)(a4 + 16);
    *(uint8_t *)&local_d8[31] = *(uint8_t *)(a4 + 15);
    *(uint8_t *)&local_d8[30] = *(uint8_t *)(a4 + 14);
    *(uint8_t *)&local_d8[29] = *(uint8_t *)(a4 + 13);
    *(uint8_t *)&local_d8[28] = *(uint8_t *)(a4 + 12);
    *(uint8_t *)&local_d8[27] = *(uint8_t *)(a4 + 11);
    *(uint8_t *)&local_d8[26] = *(uint8_t *)(a4 + 10);
    *(uint8_t *)&local_d8[25] = *(uint8_t *)(a4 + 9);
    *(uint8_t *)&local_d8[24] = *(uint8_t *)(a4 + 8);
    *(uint8_t *)&local_d8[23] = *(uint8_t *)(a4 + 7);
    *(uint8_t *)&local_d8[22] = *(uint8_t *)(a4 + 6);
    *(uint8_t *)&local_d8[21] = *(uint8_t *)(a4 + 5);
    *(uint8_t *)&local_d8[20] = *(uint8_t *)(a4 + 4);
    *(uint8_t *)&local_d8[19] = *(uint8_t *)(a4 + 3);
    *(uint8_t *)&local_d8[18] = *(uint8_t *)(a4 + 2);
    *(uint8_t *)&local_d8[17] = *(uint8_t *)(a4 + 1);
    *(uint8_t *)&local_d8[16] = *(uint8_t *)a4;
    *(uint32_u *)&local_d8[12] = 0x3000000;
    *(uint64_u *)local_d8 = 0;
    *(uint32_u *)&local_d8[8] = 0;
    sub_145604380(0x40012000006717, a3, local_d8, local_88);
    *(uint8_t *)&local_d8[65] = *(uint8_t *)&local_88[33];
    *(uint8_t *)&local_d8[64] = *(uint8_t *)&local_88[32];
    *(uint8_t *)&local_d8[63] = *(uint8_t *)&local_88[31];
    *(uint8_t *)&local_d8[62] = *(uint8_t *)&local_88[30];
    *(uint8_t *)&local_d8[61] = *(uint8_t *)&local_88[29];
    *(uint8_t *)&local_d8[60] = *(uint8_t *)&local_88[28];
    *(uint8_t *)&local_d8[59] = *(uint8_t *)&local_88[27];
    *(uint8_t *)&local_d8[58] = *(uint8_t *)&local_88[26];
    *(uint8_t *)&local_d8[57] = *(uint8_t *)&local_88[25];
    *(uint8_t *)&local_d8[56] = *(uint8_t *)&local_88[24];
    *(uint8_t *)&local_d8[55] = *(uint8_t *)&local_88[23];
    *(uint8_t *)&local_d8[54] = *(uint8_t *)&local_88[22];
    *(uint8_t *)&local_d8[53] = *(uint8_t *)&local_88[21];
    *(uint8_t *)&local_d8[52] = *(uint8_t *)&local_88[20];
    *(uint8_t *)&local_d8[51] = *(uint8_t *)&local_88[19];
    *(uint8_t *)&local_d8[50] = *(uint8_t *)&local_88[18];
    *(uint8_t *)&local_d8[49] = *(uint8_t *)&local_88[17];
    *(uint8_t *)&local_d8[48] = *(uint8_t *)&local_88[16];
    *(uint8_t *)&local_d8[47] = *(uint8_t *)&local_88[15];
    *(uint8_t *)&local_d8[46] = *(uint8_t *)&local_88[14];
    *(uint8_t *)&local_d8[45] = *(uint8_t *)&local_88[13];
    *(uint8_t *)&local_d8[44] = *(uint8_t *)&local_88[12];
    *(uint8_t *)&local_d8[43] = *(uint8_t *)&local_88[11];
    *(uint8_t *)&local_d8[42] = *(uint8_t *)&local_88[10];
    *(uint8_t *)&local_d8[41] = *(uint8_t *)&local_88[9];
    *(uint8_t *)&local_d8[40] = *(uint8_t *)&local_88[8];
    *(uint8_t *)&local_d8[39] = *(uint8_t *)&local_88[7];
    *(uint8_t *)&local_d8[38] = *(uint8_t *)&local_88[6];
    *(uint8_t *)&local_d8[37] = *(uint8_t *)&local_88[5];
    *(uint8_t *)&local_d8[36] = *(uint8_t *)&local_88[4];
    *(uint8_t *)&local_d8[35] = *(uint8_t *)&local_88[3];
    *(uint8_t *)&local_d8[34] = *(uint8_t *)&local_88[2];
    *(uint8_t *)&local_d8[33] = *(uint8_t *)&local_88[1];
    *(uint8_t *)&local_d8[32] = *(uint8_t *)local_88;
    *(uint8_t *)&local_d8[31] = 3;
    *(uint128_u *)local_d8 = 0;
    *(uint128_u *)&local_d8[15] = 0;
    sub_145604380(0x80022000002d95, local_60, local_d8, v1);
    return;
}

void sub_1456054b0(uint64_t a1, void *a2, uint64_t a3)
{
    uint64_t r9;
    uint64_t v1, v5, v7, v9, v11, v13, v15, v17, v19;
    uint32_t v2, v4, v6, v8, v10, v12, v14, v16, v18, v20, v21;
    uint8_t v3;
    uint8_t local_a8[32];
    uint8_t local_88[64];

    v1 = 113;
    do {
        v2 = v1 - 64;
        if (v2 > 49) {
            v3 = 0;
        } else {
            v3 = *(uint8_t *)(a2 + v2);
        }
        *(uint8_t *)(local_a8 + (uint32_t)v1 + 32) = v3;
        v4 = v1 - 65;
        if (v4 > 49) {
            v5 = (r9 & 0xffffffffffffff00) | 0;
        } else {
            v5 = *(uint8_t *)(a2 + v4);
        }
        *(uint8_t *)(local_a8 + (uint32_t)(v1 - 1) + 32) = v5;
        v6 = v1 - 66;
        if (v6 > 49) {
            v7 = (v5 & 0xffffffffffffff00) | 0;
        } else {
            v7 = *(uint8_t *)(a2 + v6);
        }
        *(uint8_t *)(local_a8 + (uint32_t)(v1 - 2) + 32) = v7;
        v8 = v1 - 67;
        if (v8 > 49) {
            v9 = (v7 & 0xffffffffffffff00) | 0;
        } else {
            v9 = *(uint8_t *)(a2 + v8);
        }
        *(uint8_t *)(local_a8 + (uint32_t)(v1 - 3) + 32) = v9;
        v10 = v1 - 68;
        if (v10 > 49) {
            v11 = (v9 & 0xffffffffffffff00) | 0;
        } else {
            v11 = *(uint8_t *)(a2 + v10);
        }
        *(uint8_t *)(local_a8 + (uint32_t)(v1 - 4) + 32) = v11;
        v12 = v1 - 69;
        if (v12 > 49) {
            v13 = (v11 & 0xffffffffffffff00) | 0;
        } else {
            v13 = *(uint8_t *)(a2 + v12);
        }
        *(uint8_t *)(local_a8 + (uint32_t)(v1 - 5) + 32) = v13;
        v14 = v1 - 70;
        if (v14 > 49) {
            v15 = (v13 & 0xffffffffffffff00) | 0;
        } else {
            v15 = *(uint8_t *)(a2 + v14);
        }
        *(uint8_t *)(local_a8 + (uint32_t)(v1 - 6) + 32) = v15;
        v16 = v1 - 71;
        if (v16 > 49) {
            v17 = (v15 & 0xffffffffffffff00) | 0;
        } else {
            v17 = *(uint8_t *)(a2 + v16);
        }
        *(uint8_t *)(local_a8 + (uint32_t)(v1 - 7) + 32) = v17;
        v18 = v1 - 72;
        if (v18 > 49) {
            v19 = (v17 & 0xffffffffffffff00) | 0;
        } else {
            v19 = *(uint8_t *)(a2 + v18);
        }
        *(uint8_t *)(local_a8 + (uint32_t)(v1 - 8) + 32) = v19;
        v20 = v1 - 73;
        if (v20 > 49) {
            r9 = (v19 & 0xffffffffffffff00) | 0;
        } else {
            r9 = *(uint8_t *)(a2 + v20);
        }
        v21 = (uint32_t)v1 - 10;
        *(uint8_t *)(local_a8 + (uint32_t)(v1 - 9) + 32) = r9;
        v1 = v21;
    } while (v21 > 63);
    *(v256_u *)local_88 = v256(0, 0, 0, 0);
    *(v256_u *)&local_88[31] = v256(0, 0, 0, 0);
    *(uint8_t *)&local_88[63] = 6;
    sub_145604380(0xc004200000070b, a1, local_88, a3);
    return;
}

void sub_145605610(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v3;
    void *v2, *v4;
    uint8_t v5;
    uint8_t local_108[50];
    uint8_t local_d0[40];
    uint8_t local_a8[64];
    uint8_t local_68[80];

    v1 = a8;
    sub_145605200(a1, a2, a3, a4, local_68);
    v2 = (void *)a6;
    v3 = a5;
    *(uint32_u *)&local_108[12] = 0x3000000;
    *(uint8_t *)&local_108[33] = *(uint8_t *)(v2 + 17);
    *(uint8_t *)&local_108[32] = *(uint8_t *)(v2 + 16);
    *(uint8_t *)&local_108[31] = *(uint8_t *)(v2 + 15);
    *(uint8_t *)&local_108[30] = *(uint8_t *)(v2 + 14);
    *(uint8_t *)&local_108[29] = *(uint8_t *)(v2 + 13);
    *(uint8_t *)&local_108[28] = *(uint8_t *)(v2 + 12);
    *(uint8_t *)&local_108[27] = *(uint8_t *)(v2 + 11);
    *(uint8_t *)&local_108[26] = *(uint8_t *)(v2 + 10);
    *(uint8_t *)&local_108[25] = *(uint8_t *)(v2 + 9);
    *(uint8_t *)&local_108[24] = *(uint8_t *)(v2 + 8);
    *(uint8_t *)&local_108[23] = *(uint8_t *)(v2 + 7);
    *(uint8_t *)&local_108[22] = *(uint8_t *)(v2 + 6);
    *(uint8_t *)&local_108[21] = *(uint8_t *)(v2 + 5);
    *(uint8_t *)&local_108[20] = *(uint8_t *)(v2 + 4);
    *(uint8_t *)&local_108[19] = *(uint8_t *)(v2 + 3);
    *(uint8_t *)&local_108[18] = *(uint8_t *)(v2 + 2);
    *(uint8_t *)&local_108[17] = *(uint8_t *)(v2 + 1);
    *(uint8_t *)&local_108[16] = *(uint8_t *)v2;
    *(uint64_u *)local_108 = 0;
    *(uint32_u *)&local_108[8] = 0;
    sub_145604380(0x40012000005041, v3, local_108, local_d0);
    v4 = (void *)a7;
    *(uint8_t *)&local_108[49] = *(uint8_t *)(v4 + 17);
    *(uint8_t *)&local_108[48] = *(uint8_t *)(v4 + 16);
    *(uint8_t *)&local_108[47] = *(uint8_t *)(v4 + 15);
    *(uint8_t *)&local_108[46] = *(uint8_t *)(v4 + 14);
    *(uint8_t *)&local_108[45] = *(uint8_t *)(v4 + 13);
    *(uint8_t *)&local_108[44] = *(uint8_t *)(v4 + 12);
    *(uint8_t *)&local_108[43] = *(uint8_t *)(v4 + 11);
    *(uint8_t *)&local_108[42] = *(uint8_t *)(v4 + 10);
    *(uint8_t *)&local_108[41] = *(uint8_t *)(v4 + 9);
    *(uint8_t *)&local_108[40] = *(uint8_t *)(v4 + 8);
    *(uint8_t *)&local_108[39] = *(uint8_t *)(v4 + 7);
    *(uint8_t *)&local_108[38] = *(uint8_t *)(v4 + 6);
    *(uint8_t *)&local_108[37] = *(uint8_t *)(v4 + 5);
    *(uint8_t *)&local_108[36] = *(uint8_t *)(v4 + 4);
    *(uint8_t *)&local_108[35] = *(uint8_t *)(v4 + 3);
    *(uint8_t *)&local_108[34] = *(uint8_t *)(v4 + 2);
    *(uint8_t *)&local_108[33] = *(uint8_t *)(v4 + 1);
    v5 = *(uint8_t *)v4;
    *(uint8_t *)&local_108[32] = v5;
    *(uint128_u *)local_108 = 0;
    *(uint8_t *)&local_108[31] = 6;
    *(uint128_u *)&local_108[15] = 0;
    sub_145604380(0x40022000005b6a, local_d0, local_108, local_a8);
    sub_1456054b0(local_68, local_a8, v1);
    return;
}

void sub_145605800(uint64_t a1, uint64_t a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v45;
    uint16_t v46;
    uint8_t local_358[18];
    uint8_t local_346[18];
    uint8_t local_334[18];
    uint8_t local_322[18];
    uint8_t local_310[18];
    uint8_t local_2fe[18];
    uint8_t local_2ec[18];
    uint8_t local_2da[18];
    uint8_t local_2c8[18];
    uint8_t local_2b6[18];
    uint8_t local_2a4[18];
    uint8_t local_292[18];
    uint8_t local_280[18];
    uint8_t local_26e[18];
    uint8_t local_25c[18];
    uint8_t local_24a[18];
    uint8_t local_238[18];
    uint8_t local_226[18];
    uint8_t local_214[18];
    uint8_t local_202[18];
    uint8_t local_1f0[18];
    uint8_t local_1de[18];
    uint8_t local_1cc[18];
    uint8_t local_1ba[18];
    uint8_t local_1a8[386];

    sub_145604380(0x182000005378, a1, a1, local_1a8);
    v1 = *(uint64_u *)&local_1a8[16];
    *(uint128_u *)local_358 = *(uint128_u *)local_1a8;
    v2 = *(uint64_u *)&local_1a8[24];
    *(uint16_u *)&local_358[16] = v1;
    *(uint64_u *)local_346 = v1;
    v3 = *(uint64_u *)&local_1a8[32];
    *(uint64_u *)&local_346[8] = v2;
    v4 = *(uint64_u *)&local_1a8[40];
    *(uint16_u *)&local_346[16] = v3;
    *(uint64_u *)local_334 = v3;
    v5 = *(uint64_u *)&local_1a8[48];
    *(uint64_u *)&local_334[8] = v4;
    v6 = *(uint64_u *)&local_1a8[56];
    *(uint16_u *)&local_334[16] = v5;
    *(uint64_u *)local_322 = v5;
    v7 = *(uint64_u *)&local_1a8[64];
    *(uint64_u *)&local_322[8] = v6;
    v8 = *(uint64_u *)&local_1a8[72];
    *(uint16_u *)&local_322[16] = v7;
    *(uint64_u *)local_310 = v7;
    v9 = *(uint64_u *)&local_1a8[80];
    *(uint64_u *)&local_310[8] = v8;
    v10 = *(uint64_u *)&local_1a8[88];
    *(uint16_u *)&local_310[16] = v9;
    *(uint64_u *)local_2fe = v9;
    v11 = *(uint64_u *)&local_1a8[96];
    *(uint64_u *)&local_2fe[8] = v10;
    v12 = *(uint64_u *)&local_1a8[104];
    *(uint16_u *)&local_2fe[16] = v11;
    *(uint64_u *)local_2ec = v11;
    v13 = *(uint64_u *)&local_1a8[112];
    *(uint64_u *)&local_2ec[8] = v12;
    v14 = *(uint64_u *)&local_1a8[120];
    *(uint16_u *)&local_2ec[16] = v13;
    *(uint64_u *)local_2da = v13;
    v15 = *(uint64_u *)&local_1a8[128];
    *(uint64_u *)&local_2da[8] = v14;
    v16 = *(uint64_u *)&local_1a8[136];
    *(uint16_u *)&local_2da[16] = v15;
    *(uint64_u *)local_2c8 = v15;
    v17 = *(uint64_u *)&local_1a8[144];
    *(uint64_u *)&local_2c8[8] = v16;
    v18 = *(uint64_u *)&local_1a8[152];
    *(uint16_u *)&local_2c8[16] = v17;
    *(uint64_u *)local_2b6 = v17;
    v19 = *(uint64_u *)&local_1a8[160];
    *(uint64_u *)&local_2b6[8] = v18;
    v20 = *(uint64_u *)&local_1a8[168];
    *(uint16_u *)&local_2b6[16] = v19;
    *(uint64_u *)local_2a4 = v19;
    v21 = *(uint64_u *)&local_1a8[176];
    *(uint64_u *)&local_2a4[8] = v20;
    v22 = *(uint64_u *)&local_1a8[184];
    *(uint16_u *)&local_2a4[16] = v21;
    *(uint64_u *)local_292 = v21;
    v23 = *(uint64_u *)&local_1a8[192];
    *(uint64_u *)&local_292[8] = v22;
    v24 = *(uint64_u *)&local_1a8[200];
    *(uint16_u *)&local_292[16] = v23;
    *(uint64_u *)local_280 = v23;
    v25 = *(uint64_u *)&local_1a8[208];
    *(uint64_u *)&local_280[8] = v24;
    v26 = *(uint64_u *)&local_1a8[216];
    *(uint16_u *)&local_280[16] = v25;
    *(uint64_u *)local_26e = v25;
    v27 = *(uint64_u *)&local_1a8[224];
    *(uint64_u *)&local_26e[8] = v26;
    v28 = *(uint64_u *)&local_1a8[232];
    *(uint16_u *)&local_26e[16] = v27;
    *(uint64_u *)local_25c = v27;
    v29 = *(uint64_u *)&local_1a8[240];
    *(uint64_u *)&local_25c[8] = v28;
    *(uint16_u *)&local_25c[16] = v29;
    *(uint64_u *)local_24a = v29;
    v30 = *(uint64_u *)&local_1a8[256];
    *(uint64_u *)&local_24a[8] = *(uint64_u *)&local_1a8[248];
    v31 = *(uint64_u *)&local_1a8[264];
    *(uint16_u *)&local_24a[16] = v30;
    *(uint64_u *)local_238 = v30;
    v32 = *(uint64_u *)&local_1a8[272];
    *(uint64_u *)&local_238[8] = v31;
    v33 = *(uint64_u *)&local_1a8[280];
    *(uint16_u *)&local_238[16] = v32;
    *(uint64_u *)local_226 = v32;
    v34 = *(uint64_u *)&local_1a8[288];
    *(uint64_u *)&local_226[8] = v33;
    v35 = *(uint64_u *)&local_1a8[296];
    *(uint16_u *)&local_226[16] = v34;
    *(uint64_u *)local_214 = v34;
    v36 = *(uint64_u *)&local_1a8[304];
    *(uint64_u *)&local_214[8] = v35;
    v37 = *(uint64_u *)&local_1a8[312];
    *(uint16_u *)&local_214[16] = v36;
    *(uint64_u *)local_202 = v36;
    v38 = *(uint64_u *)&local_1a8[320];
    *(uint64_u *)&local_202[8] = v37;
    v39 = *(uint64_u *)&local_1a8[328];
    *(uint16_u *)&local_202[16] = v38;
    *(uint64_u *)local_1f0 = v38;
    v40 = *(uint64_u *)&local_1a8[336];
    *(uint64_u *)&local_1f0[8] = v39;
    v41 = *(uint64_u *)&local_1a8[344];
    *(uint16_u *)&local_1f0[16] = v40;
    *(uint64_u *)local_1de = v40;
    v42 = *(uint64_u *)&local_1a8[352];
    *(uint64_u *)&local_1de[8] = v41;
    v43 = *(uint64_u *)&local_1a8[360];
    *(uint16_u *)&local_1de[16] = v42;
    *(uint64_u *)local_1cc = v42;
    v44 = *(uint64_u *)&local_1a8[368];
    *(uint64_u *)&local_1cc[8] = v43;
    v45 = *(uint64_u *)&local_1a8[376];
    *(uint16_u *)&local_1cc[16] = v44;
    *(uint64_u *)local_1ba = v44;
    v46 = *(uint16_u *)&local_1a8[384];
    *(uint16_u *)&local_1ba[16] = v46;
    *(uint64_u *)&local_1ba[8] = v45;
    sub_145604380(0x1200000555d, local_358, local_358, a2);
    sub_145604380(0x1200000555d, local_346, local_346, a2 + 18);
    sub_145604380(0x1200000555d, local_334, local_334, a2 + 36);
    sub_145604380(0x1200000555d, local_322, local_322, a2 + 54);
    sub_145604380(0x1200000555d, local_310, local_310, a2 + 72);
    sub_145604380(0x1200000555d, local_2fe, local_2fe, a2 + 90);
    sub_145604380(0x1200000555d, local_2ec, local_2ec, a2 + 108);
    sub_145604380(0x1200000555d, local_2da, local_2da, a2 + 126);
    sub_145604380(0x1200000555d, local_2c8, local_2c8, a2 + 144);
    sub_145604380(0x1200000555d, local_2b6, local_2b6, a2 + 162);
    sub_145604380(0x1200000555d, local_2a4, local_2a4, a2 + 180);
    sub_145604380(0x1200000555d, local_292, local_292, a2 + 198);
    sub_145604380(0x1200000555d, local_280, local_280, a2 + 216);
    sub_145604380(0x1200000555d, local_26e, local_26e, a2 + 234);
    sub_145604380(0x1200000555d, local_25c, local_25c, a2 + 252);
    sub_145604380(0x1200000555d, local_24a, local_24a, a2 + 270);
    sub_145604380(0x1200000555d, local_238, local_238, a2 + 288);
    sub_145604380(0x1200000555d, local_226, local_226, a2 + 306);
    sub_145604380(0x1200000555d, local_214, local_214, a2 + 324);
    sub_145604380(0x1200000555d, local_202, local_202, a2 + 342);
    sub_145604380(0x1200000555d, local_1f0, local_1f0, a2 + 360);
    sub_145604380(0x1200000555d, local_1de, local_1de, a2 + 378);
    sub_145604380(0x1200000555d, local_1cc, local_1cc, a2 + 396);
    sub_145604380(0x1200000555d, local_1ba, local_1ba, a2 + 414);
    return;
}

void sub_145605d80(uint64_t a1, uint64_t a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v45;
    uint16_t v46;
    uint8_t local_358[18];
    uint8_t local_346[18];
    uint8_t local_334[18];
    uint8_t local_322[18];
    uint8_t local_310[18];
    uint8_t local_2fe[18];
    uint8_t local_2ec[18];
    uint8_t local_2da[18];
    uint8_t local_2c8[18];
    uint8_t local_2b6[18];
    uint8_t local_2a4[18];
    uint8_t local_292[18];
    uint8_t local_280[18];
    uint8_t local_26e[18];
    uint8_t local_25c[18];
    uint8_t local_24a[18];
    uint8_t local_238[18];
    uint8_t local_226[18];
    uint8_t local_214[18];
    uint8_t local_202[18];
    uint8_t local_1f0[18];
    uint8_t local_1de[18];
    uint8_t local_1cc[18];
    uint8_t local_1ba[18];
    uint8_t local_1a8[386];

    sub_145604380(0x182000003684, a1, a1, local_1a8);
    v1 = *(uint64_u *)&local_1a8[16];
    *(uint128_u *)local_358 = *(uint128_u *)local_1a8;
    v2 = *(uint64_u *)&local_1a8[24];
    *(uint16_u *)&local_358[16] = v1;
    *(uint64_u *)local_346 = v1;
    v3 = *(uint64_u *)&local_1a8[32];
    *(uint64_u *)&local_346[8] = v2;
    v4 = *(uint64_u *)&local_1a8[40];
    *(uint16_u *)&local_346[16] = v3;
    *(uint64_u *)local_334 = v3;
    v5 = *(uint64_u *)&local_1a8[48];
    *(uint64_u *)&local_334[8] = v4;
    v6 = *(uint64_u *)&local_1a8[56];
    *(uint16_u *)&local_334[16] = v5;
    *(uint64_u *)local_322 = v5;
    v7 = *(uint64_u *)&local_1a8[64];
    *(uint64_u *)&local_322[8] = v6;
    v8 = *(uint64_u *)&local_1a8[72];
    *(uint16_u *)&local_322[16] = v7;
    *(uint64_u *)local_310 = v7;
    v9 = *(uint64_u *)&local_1a8[80];
    *(uint64_u *)&local_310[8] = v8;
    v10 = *(uint64_u *)&local_1a8[88];
    *(uint16_u *)&local_310[16] = v9;
    *(uint64_u *)local_2fe = v9;
    v11 = *(uint64_u *)&local_1a8[96];
    *(uint64_u *)&local_2fe[8] = v10;
    v12 = *(uint64_u *)&local_1a8[104];
    *(uint16_u *)&local_2fe[16] = v11;
    *(uint64_u *)local_2ec = v11;
    v13 = *(uint64_u *)&local_1a8[112];
    *(uint64_u *)&local_2ec[8] = v12;
    v14 = *(uint64_u *)&local_1a8[120];
    *(uint16_u *)&local_2ec[16] = v13;
    *(uint64_u *)local_2da = v13;
    v15 = *(uint64_u *)&local_1a8[128];
    *(uint64_u *)&local_2da[8] = v14;
    v16 = *(uint64_u *)&local_1a8[136];
    *(uint16_u *)&local_2da[16] = v15;
    *(uint64_u *)local_2c8 = v15;
    v17 = *(uint64_u *)&local_1a8[144];
    *(uint64_u *)&local_2c8[8] = v16;
    v18 = *(uint64_u *)&local_1a8[152];
    *(uint16_u *)&local_2c8[16] = v17;
    *(uint64_u *)local_2b6 = v17;
    v19 = *(uint64_u *)&local_1a8[160];
    *(uint64_u *)&local_2b6[8] = v18;
    v20 = *(uint64_u *)&local_1a8[168];
    *(uint16_u *)&local_2b6[16] = v19;
    *(uint64_u *)local_2a4 = v19;
    v21 = *(uint64_u *)&local_1a8[176];
    *(uint64_u *)&local_2a4[8] = v20;
    v22 = *(uint64_u *)&local_1a8[184];
    *(uint16_u *)&local_2a4[16] = v21;
    *(uint64_u *)local_292 = v21;
    v23 = *(uint64_u *)&local_1a8[192];
    *(uint64_u *)&local_292[8] = v22;
    v24 = *(uint64_u *)&local_1a8[200];
    *(uint16_u *)&local_292[16] = v23;
    *(uint64_u *)local_280 = v23;
    v25 = *(uint64_u *)&local_1a8[208];
    *(uint64_u *)&local_280[8] = v24;
    v26 = *(uint64_u *)&local_1a8[216];
    *(uint16_u *)&local_280[16] = v25;
    *(uint64_u *)local_26e = v25;
    v27 = *(uint64_u *)&local_1a8[224];
    *(uint64_u *)&local_26e[8] = v26;
    v28 = *(uint64_u *)&local_1a8[232];
    *(uint16_u *)&local_26e[16] = v27;
    *(uint64_u *)local_25c = v27;
    v29 = *(uint64_u *)&local_1a8[240];
    *(uint64_u *)&local_25c[8] = v28;
    *(uint16_u *)&local_25c[16] = v29;
    *(uint64_u *)local_24a = v29;
    v30 = *(uint64_u *)&local_1a8[256];
    *(uint64_u *)&local_24a[8] = *(uint64_u *)&local_1a8[248];
    v31 = *(uint64_u *)&local_1a8[264];
    *(uint16_u *)&local_24a[16] = v30;
    *(uint64_u *)local_238 = v30;
    v32 = *(uint64_u *)&local_1a8[272];
    *(uint64_u *)&local_238[8] = v31;
    v33 = *(uint64_u *)&local_1a8[280];
    *(uint16_u *)&local_238[16] = v32;
    *(uint64_u *)local_226 = v32;
    v34 = *(uint64_u *)&local_1a8[288];
    *(uint64_u *)&local_226[8] = v33;
    v35 = *(uint64_u *)&local_1a8[296];
    *(uint16_u *)&local_226[16] = v34;
    *(uint64_u *)local_214 = v34;
    v36 = *(uint64_u *)&local_1a8[304];
    *(uint64_u *)&local_214[8] = v35;
    v37 = *(uint64_u *)&local_1a8[312];
    *(uint16_u *)&local_214[16] = v36;
    *(uint64_u *)local_202 = v36;
    v38 = *(uint64_u *)&local_1a8[320];
    *(uint64_u *)&local_202[8] = v37;
    v39 = *(uint64_u *)&local_1a8[328];
    *(uint16_u *)&local_202[16] = v38;
    *(uint64_u *)local_1f0 = v38;
    v40 = *(uint64_u *)&local_1a8[336];
    *(uint64_u *)&local_1f0[8] = v39;
    v41 = *(uint64_u *)&local_1a8[344];
    *(uint16_u *)&local_1f0[16] = v40;
    *(uint64_u *)local_1de = v40;
    v42 = *(uint64_u *)&local_1a8[352];
    *(uint64_u *)&local_1de[8] = v41;
    v43 = *(uint64_u *)&local_1a8[360];
    *(uint16_u *)&local_1de[16] = v42;
    *(uint64_u *)local_1cc = v42;
    v44 = *(uint64_u *)&local_1a8[368];
    *(uint64_u *)&local_1cc[8] = v43;
    v45 = *(uint64_u *)&local_1a8[376];
    *(uint16_u *)&local_1cc[16] = v44;
    *(uint64_u *)local_1ba = v44;
    v46 = *(uint16_u *)&local_1a8[384];
    *(uint16_u *)&local_1ba[16] = v46;
    *(uint64_u *)&local_1ba[8] = v45;
    sub_145604380(0x1200000643b, local_358, local_358, a2);
    sub_145604380(0x1200000643b, local_346, local_346, a2 + 18);
    sub_145604380(0x1200000643b, local_334, local_334, a2 + 36);
    sub_145604380(0x1200000643b, local_322, local_322, a2 + 54);
    sub_145604380(0x1200000643b, local_310, local_310, a2 + 72);
    sub_145604380(0x1200000643b, local_2fe, local_2fe, a2 + 90);
    sub_145604380(0x1200000643b, local_2ec, local_2ec, a2 + 108);
    sub_145604380(0x1200000643b, local_2da, local_2da, a2 + 126);
    sub_145604380(0x1200000643b, local_2c8, local_2c8, a2 + 144);
    sub_145604380(0x1200000643b, local_2b6, local_2b6, a2 + 162);
    sub_145604380(0x1200000643b, local_2a4, local_2a4, a2 + 180);
    sub_145604380(0x1200000643b, local_292, local_292, a2 + 198);
    sub_145604380(0x1200000643b, local_280, local_280, a2 + 216);
    sub_145604380(0x1200000643b, local_26e, local_26e, a2 + 234);
    sub_145604380(0x1200000643b, local_25c, local_25c, a2 + 252);
    sub_145604380(0x1200000643b, local_24a, local_24a, a2 + 270);
    sub_145604380(0x1200000643b, local_238, local_238, a2 + 288);
    sub_145604380(0x1200000643b, local_226, local_226, a2 + 306);
    sub_145604380(0x1200000643b, local_214, local_214, a2 + 324);
    sub_145604380(0x1200000643b, local_202, local_202, a2 + 342);
    sub_145604380(0x1200000643b, local_1f0, local_1f0, a2 + 360);
    sub_145604380(0x1200000643b, local_1de, local_1de, a2 + 378);
    sub_145604380(0x1200000643b, local_1cc, local_1cc, a2 + 396);
    sub_145604380(0x1200000643b, local_1ba, local_1ba, a2 + 414);
    return;
}

void sub_145606300(uint64_t a1, void *a2, uint64_t a3, void *a4, uint64_t a5)
{
    uint64_t v1;
    uint8_t local_d8[66];
    uint8_t local_88[34];
    uint8_t local_60[40];

    v1 = a5;
    *(uint8_t *)&local_88[33] = *(uint8_t *)(a2 + 17);
    *(uint8_t *)&local_88[32] = *(uint8_t *)(a2 + 16);
    *(uint8_t *)&local_88[31] = *(uint8_t *)(a2 + 15);
    *(uint8_t *)&local_88[30] = *(uint8_t *)(a2 + 14);
    *(uint8_t *)&local_88[29] = *(uint8_t *)(a2 + 13);
    *(uint8_t *)&local_88[28] = *(uint8_t *)(a2 + 12);
    *(uint8_t *)&local_88[27] = *(uint8_t *)(a2 + 11);
    *(uint8_t *)&local_88[26] = *(uint8_t *)(a2 + 10);
    *(uint8_t *)&local_88[25] = *(uint8_t *)(a2 + 9);
    *(uint8_t *)&local_88[24] = *(uint8_t *)(a2 + 8);
    *(uint8_t *)&local_88[23] = *(uint8_t *)(a2 + 7);
    *(uint8_t *)&local_88[22] = *(uint8_t *)(a2 + 6);
    *(uint8_t *)&local_88[21] = *(uint8_t *)(a2 + 5);
    *(uint8_t *)&local_88[20] = *(uint8_t *)(a2 + 4);
    *(uint8_t *)&local_88[19] = *(uint8_t *)(a2 + 3);
    *(uint8_t *)&local_88[18] = *(uint8_t *)(a2 + 2);
    *(uint8_t *)&local_88[17] = *(uint8_t *)(a2 + 1);
    *(uint8_t *)&local_88[16] = *(uint8_t *)a2;
    *(uint32_u *)&local_88[12] = 0x3000000;
    *(uint64_u *)local_88 = 0;
    *(uint32_u *)&local_88[8] = 0;
    sub_145604380(0x40012000004602, a1, local_88, local_60);
    *(uint8_t *)&local_d8[33] = *(uint8_t *)(a4 + 17);
    *(uint8_t *)&local_d8[32] = *(uint8_t *)(a4 + 16);
    *(uint8_t *)&local_d8[31] = *(uint8_t *)(a4 + 15);
    *(uint8_t *)&local_d8[30] = *(uint8_t *)(a4 + 14);
    *(uint8_t *)&local_d8[29] = *(uint8_t *)(a4 + 13);
    *(uint8_t *)&local_d8[28] = *(uint8_t *)(a4 + 12);
    *(uint8_t *)&local_d8[27] = *(uint8_t *)(a4 + 11);
    *(uint8_t *)&local_d8[26] = *(uint8_t *)(a4 + 10);
    *(uint8_t *)&local_d8[25] = *(uint8_t *)(a4 + 9);
    *(uint8_t *)&local_d8[24] = *(uint8_t *)(a4 + 8);
    *(uint8_t *)&local_d8[23] = *(uint8_t *)(a4 + 7);
    *(uint8_t *)&local_d8[22] = *(uint8_t *)(a4 + 6);
    *(uint8_t *)&local_d8[21] = *(uint8_t *)(a4 + 5);
    *(uint8_t *)&local_d8[20] = *(uint8_t *)(a4 + 4);
    *(uint8_t *)&local_d8[19] = *(uint8_t *)(a4 + 3);
    *(uint8_t *)&local_d8[18] = *(uint8_t *)(a4 + 2);
    *(uint8_t *)&local_d8[17] = *(uint8_t *)(a4 + 1);
    *(uint8_t *)&local_d8[16] = *(uint8_t *)a4;
    *(uint32_u *)&local_d8[12] = 0x2000000;
    *(uint64_u *)local_d8 = 0;
    *(uint32_u *)&local_d8[8] = 0;
    sub_145604380(0x4001200000632d, a3, local_d8, local_88);
    *(uint8_t *)&local_d8[65] = *(uint8_t *)&local_88[33];
    *(uint8_t *)&local_d8[64] = *(uint8_t *)&local_88[32];
    *(uint8_t *)&local_d8[63] = *(uint8_t *)&local_88[31];
    *(uint8_t *)&local_d8[62] = *(uint8_t *)&local_88[30];
    *(uint8_t *)&local_d8[61] = *(uint8_t *)&local_88[29];
    *(uint8_t *)&local_d8[60] = *(uint8_t *)&local_88[28];
    *(uint8_t *)&local_d8[59] = *(uint8_t *)&local_88[27];
    *(uint8_t *)&local_d8[58] = *(uint8_t *)&local_88[26];
    *(uint8_t *)&local_d8[57] = *(uint8_t *)&local_88[25];
    *(uint8_t *)&local_d8[56] = *(uint8_t *)&local_88[24];
    *(uint8_t *)&local_d8[55] = *(uint8_t *)&local_88[23];
    *(uint8_t *)&local_d8[54] = *(uint8_t *)&local_88[22];
    *(uint8_t *)&local_d8[53] = *(uint8_t *)&local_88[21];
    *(uint8_t *)&local_d8[52] = *(uint8_t *)&local_88[20];
    *(uint8_t *)&local_d8[51] = *(uint8_t *)&local_88[19];
    *(uint8_t *)&local_d8[50] = *(uint8_t *)&local_88[18];
    *(uint8_t *)&local_d8[49] = *(uint8_t *)&local_88[17];
    *(uint8_t *)&local_d8[48] = *(uint8_t *)&local_88[16];
    *(uint8_t *)&local_d8[47] = *(uint8_t *)&local_88[15];
    *(uint8_t *)&local_d8[46] = *(uint8_t *)&local_88[14];
    *(uint8_t *)&local_d8[45] = *(uint8_t *)&local_88[13];
    *(uint8_t *)&local_d8[44] = *(uint8_t *)&local_88[12];
    *(uint8_t *)&local_d8[43] = *(uint8_t *)&local_88[11];
    *(uint8_t *)&local_d8[42] = *(uint8_t *)&local_88[10];
    *(uint8_t *)&local_d8[41] = *(uint8_t *)&local_88[9];
    *(uint8_t *)&local_d8[40] = *(uint8_t *)&local_88[8];
    *(uint8_t *)&local_d8[39] = *(uint8_t *)&local_88[7];
    *(uint8_t *)&local_d8[38] = *(uint8_t *)&local_88[6];
    *(uint8_t *)&local_d8[37] = *(uint8_t *)&local_88[5];
    *(uint8_t *)&local_d8[36] = *(uint8_t *)&local_88[4];
    *(uint8_t *)&local_d8[35] = *(uint8_t *)&local_88[3];
    *(uint8_t *)&local_d8[34] = *(uint8_t *)&local_88[2];
    *(uint8_t *)&local_d8[33] = *(uint8_t *)&local_88[1];
    *(uint8_t *)&local_d8[32] = *(uint8_t *)local_88;
    *(uint8_t *)&local_d8[31] = 3;
    *(uint128_u *)local_d8 = 0;
    *(uint128_u *)&local_d8[15] = 0;
    sub_145604380(0x80022000005eac, local_60, local_d8, v1);
    return;
}

void sub_1456065b0(uint64_t a1, void *a2, uint64_t a3, void *a4, uint64_t a5)
{
    uint64_t v1;
    uint8_t local_d8[66];
    uint8_t local_88[34];
    uint8_t local_60[40];

    v1 = a5;
    *(uint8_t *)&local_88[33] = *(uint8_t *)(a2 + 17);
    *(uint8_t *)&local_88[32] = *(uint8_t *)(a2 + 16);
    *(uint8_t *)&local_88[31] = *(uint8_t *)(a2 + 15);
    *(uint8_t *)&local_88[30] = *(uint8_t *)(a2 + 14);
    *(uint8_t *)&local_88[29] = *(uint8_t *)(a2 + 13);
    *(uint8_t *)&local_88[28] = *(uint8_t *)(a2 + 12);
    *(uint8_t *)&local_88[27] = *(uint8_t *)(a2 + 11);
    *(uint8_t *)&local_88[26] = *(uint8_t *)(a2 + 10);
    *(uint8_t *)&local_88[25] = *(uint8_t *)(a2 + 9);
    *(uint8_t *)&local_88[24] = *(uint8_t *)(a2 + 8);
    *(uint8_t *)&local_88[23] = *(uint8_t *)(a2 + 7);
    *(uint8_t *)&local_88[22] = *(uint8_t *)(a2 + 6);
    *(uint8_t *)&local_88[21] = *(uint8_t *)(a2 + 5);
    *(uint8_t *)&local_88[20] = *(uint8_t *)(a2 + 4);
    *(uint8_t *)&local_88[19] = *(uint8_t *)(a2 + 3);
    *(uint8_t *)&local_88[18] = *(uint8_t *)(a2 + 2);
    *(uint8_t *)&local_88[17] = *(uint8_t *)(a2 + 1);
    *(uint8_t *)&local_88[16] = *(uint8_t *)a2;
    *(uint32_u *)&local_88[12] = 0x6000000;
    *(uint64_u *)local_88 = 0;
    *(uint32_u *)&local_88[8] = 0;
    sub_145604380(0x4001200000423a, a1, local_88, local_60);
    *(uint8_t *)&local_d8[33] = *(uint8_t *)(a4 + 17);
    *(uint8_t *)&local_d8[32] = *(uint8_t *)(a4 + 16);
    *(uint8_t *)&local_d8[31] = *(uint8_t *)(a4 + 15);
    *(uint8_t *)&local_d8[30] = *(uint8_t *)(a4 + 14);
    *(uint8_t *)&local_d8[29] = *(uint8_t *)(a4 + 13);
    *(uint8_t *)&local_d8[28] = *(uint8_t *)(a4 + 12);
    *(uint8_t *)&local_d8[27] = *(uint8_t *)(a4 + 11);
    *(uint8_t *)&local_d8[26] = *(uint8_t *)(a4 + 10);
    *(uint8_t *)&local_d8[25] = *(uint8_t *)(a4 + 9);
    *(uint8_t *)&local_d8[24] = *(uint8_t *)(a4 + 8);
    *(uint8_t *)&local_d8[23] = *(uint8_t *)(a4 + 7);
    *(uint8_t *)&local_d8[22] = *(uint8_t *)(a4 + 6);
    *(uint8_t *)&local_d8[21] = *(uint8_t *)(a4 + 5);
    *(uint8_t *)&local_d8[20] = *(uint8_t *)(a4 + 4);
    *(uint8_t *)&local_d8[19] = *(uint8_t *)(a4 + 3);
    *(uint8_t *)&local_d8[18] = *(uint8_t *)(a4 + 2);
    *(uint8_t *)&local_d8[17] = *(uint8_t *)(a4 + 1);
    *(uint8_t *)&local_d8[16] = *(uint8_t *)a4;
    *(uint32_u *)&local_d8[12] = 0x6000000;
    *(uint64_u *)local_d8 = 0;
    *(uint32_u *)&local_d8[8] = 0;
    sub_145604380(0x40012000003ba1, a3, local_d8, local_88);
    *(uint8_t *)&local_d8[65] = *(uint8_t *)&local_88[33];
    *(uint8_t *)&local_d8[64] = *(uint8_t *)&local_88[32];
    *(uint8_t *)&local_d8[63] = *(uint8_t *)&local_88[31];
    *(uint8_t *)&local_d8[62] = *(uint8_t *)&local_88[30];
    *(uint8_t *)&local_d8[61] = *(uint8_t *)&local_88[29];
    *(uint8_t *)&local_d8[60] = *(uint8_t *)&local_88[28];
    *(uint8_t *)&local_d8[59] = *(uint8_t *)&local_88[27];
    *(uint8_t *)&local_d8[58] = *(uint8_t *)&local_88[26];
    *(uint8_t *)&local_d8[57] = *(uint8_t *)&local_88[25];
    *(uint8_t *)&local_d8[56] = *(uint8_t *)&local_88[24];
    *(uint8_t *)&local_d8[55] = *(uint8_t *)&local_88[23];
    *(uint8_t *)&local_d8[54] = *(uint8_t *)&local_88[22];
    *(uint8_t *)&local_d8[53] = *(uint8_t *)&local_88[21];
    *(uint8_t *)&local_d8[52] = *(uint8_t *)&local_88[20];
    *(uint8_t *)&local_d8[51] = *(uint8_t *)&local_88[19];
    *(uint8_t *)&local_d8[50] = *(uint8_t *)&local_88[18];
    *(uint8_t *)&local_d8[49] = *(uint8_t *)&local_88[17];
    *(uint8_t *)&local_d8[48] = *(uint8_t *)&local_88[16];
    *(uint8_t *)&local_d8[47] = *(uint8_t *)&local_88[15];
    *(uint8_t *)&local_d8[46] = *(uint8_t *)&local_88[14];
    *(uint8_t *)&local_d8[45] = *(uint8_t *)&local_88[13];
    *(uint8_t *)&local_d8[44] = *(uint8_t *)&local_88[12];
    *(uint8_t *)&local_d8[43] = *(uint8_t *)&local_88[11];
    *(uint8_t *)&local_d8[42] = *(uint8_t *)&local_88[10];
    *(uint8_t *)&local_d8[41] = *(uint8_t *)&local_88[9];
    *(uint8_t *)&local_d8[40] = *(uint8_t *)&local_88[8];
    *(uint8_t *)&local_d8[39] = *(uint8_t *)&local_88[7];
    *(uint8_t *)&local_d8[38] = *(uint8_t *)&local_88[6];
    *(uint8_t *)&local_d8[37] = *(uint8_t *)&local_88[5];
    *(uint8_t *)&local_d8[36] = *(uint8_t *)&local_88[4];
    *(uint8_t *)&local_d8[35] = *(uint8_t *)&local_88[3];
    *(uint8_t *)&local_d8[34] = *(uint8_t *)&local_88[2];
    *(uint8_t *)&local_d8[33] = *(uint8_t *)&local_88[1];
    *(uint8_t *)&local_d8[32] = *(uint8_t *)local_88;
    *(uint8_t *)&local_d8[31] = 3;
    *(uint128_u *)local_d8 = 0;
    *(uint128_u *)&local_d8[15] = 0;
    sub_145604380(0x80022000005cbc, local_60, local_d8, v1);
    return;
}

void sub_145606860(uint64_t a1, void *a2, uint64_t a3)
{
    uint64_t r9;
    uint64_t v1, v5, v7, v9, v11, v13, v15, v17, v19, v21;
    uint32_t v2, v4, v6, v8, v10, v12, v14, v16, v18, v20, v22, v23;
    uint8_t v3;
    uint8_t local_b8[32];
    uint8_t local_98[64];

    v1 = 129;
    do {
        v2 = v1 - 64;
        if (v2 > 65) {
            v3 = 0;
        } else {
            v3 = *(uint8_t *)(a2 + v2);
        }
        *(uint8_t *)(local_b8 + (uint32_t)v1 + 32) = v3;
        v4 = v1 - 65;
        if (v4 > 65) {
            v5 = (r9 & 0xffffffffffffff00) | 0;
        } else {
            v5 = *(uint8_t *)(a2 + v4);
        }
        *(uint8_t *)(local_b8 + (uint32_t)(v1 - 1) + 32) = v5;
        v6 = v1 - 66;
        if (v6 > 65) {
            v7 = (v5 & 0xffffffffffffff00) | 0;
        } else {
            v7 = *(uint8_t *)(a2 + v6);
        }
        *(uint8_t *)(local_b8 + (uint32_t)(v1 - 2) + 32) = v7;
        v8 = v1 - 67;
        if (v8 > 65) {
            v9 = (v7 & 0xffffffffffffff00) | 0;
        } else {
            v9 = *(uint8_t *)(a2 + v8);
        }
        *(uint8_t *)(local_b8 + (uint32_t)(v1 - 3) + 32) = v9;
        v10 = v1 - 68;
        if (v10 > 65) {
            v11 = (v9 & 0xffffffffffffff00) | 0;
        } else {
            v11 = *(uint8_t *)(a2 + v10);
        }
        *(uint8_t *)(local_b8 + (uint32_t)(v1 - 4) + 32) = v11;
        v12 = v1 - 69;
        if (v12 > 65) {
            v13 = (v11 & 0xffffffffffffff00) | 0;
        } else {
            v13 = *(uint8_t *)(a2 + v12);
        }
        *(uint8_t *)(local_b8 + (uint32_t)(v1 - 5) + 32) = v13;
        v14 = v1 - 70;
        if (v14 > 65) {
            v15 = (v13 & 0xffffffffffffff00) | 0;
        } else {
            v15 = *(uint8_t *)(a2 + v14);
        }
        *(uint8_t *)(local_b8 + (uint32_t)(v1 - 6) + 32) = v15;
        v16 = v1 - 71;
        if (v16 > 65) {
            v17 = (v15 & 0xffffffffffffff00) | 0;
        } else {
            v17 = *(uint8_t *)(a2 + v16);
        }
        *(uint8_t *)(local_b8 + (uint32_t)(v1 - 7) + 32) = v17;
        v18 = v1 - 72;
        if (v18 > 65) {
            v19 = (v17 & 0xffffffffffffff00) | 0;
        } else {
            v19 = *(uint8_t *)(a2 + v18);
        }
        *(uint8_t *)(local_b8 + (uint32_t)(v1 - 8) + 32) = v19;
        v20 = v1 - 73;
        if (v20 > 65) {
            v21 = (v19 & 0xffffffffffffff00) | 0;
        } else {
            v21 = *(uint8_t *)(a2 + v20);
        }
        *(uint8_t *)(local_b8 + (uint32_t)(v1 - 9) + 32) = v21;
        v22 = v1 - 74;
        if (v22 > 65) {
            r9 = (v21 & 0xffffffffffffff00) | 0;
        } else {
            r9 = *(uint8_t *)(a2 + v22);
        }
        v23 = (uint32_t)v1 - 11;
        *(uint8_t *)(local_b8 + (uint32_t)(v1 - 10) + 32) = r9;
        v1 = v23;
    } while (v23 > 63);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(v256_u *)&local_98[31] = v256(0, 0, 0, 0);
    *(uint8_t *)&local_98[63] = 6;
    sub_145604380(0x100042000000b63, a1, local_98, a3);
    return;
}

void sub_1456069e0(uint64_t a1, uint64_t a2, uint64_t a3)
{
    uint16_t v1, v3, v5, v7, v9, v11, v13, v15, v17, v19, v21, v23, v25, v27, v29, v31, v33, v35, v37,
        v39, v41, v43, v45, v47, v49, v51, v53, v55, v57, v59, v61, v63, v65, v67, v69, v71, v73, v75,
        v77, v79, v81, v83, v85, v87, v89, v91;
    uint128_t v2, v4, v6, v8, v10, v12, v14, v16, v18, v20, v22, v24, v26, v28, v30, v32, v34, v36, v38,
        v40, v42, v44, v46, v48, v50, v52, v54, v56, v58, v60, v62, v64, v66, v68, v70, v72, v74, v76,
        v78, v80, v82, v84, v86, v88, v90, v92;
    int32_t v93, v102, v116, v122, v123;
    uint64_t v94, v95, v96, v97, v98, v99, v100, v101, v104, v105, v106, v107, v108, v109, v110, v111,
        v112, v113, v114, v115, v117, v118;
    uint32_t v103;
    uint8_t v119, v120, v121;
    uint8_t local_1008[28];
    uint8_t local_fe8[576];
    uint8_t local_da8[592];
    uint8_t local_b58[18];
    uint8_t local_b40[13];
    uint8_t local_b28[36];
    uint8_t local_b04[36];
    uint8_t local_ae0[36];
    uint8_t local_abc[36];
    uint8_t local_a98[5];
    uint8_t local_a80[24];
    uint8_t local_a68[24];
    uint8_t local_a50[24];
    uint8_t local_a38[24];
    uint8_t local_a20[24];
    uint8_t local_a08[24];
    uint8_t local_9f0[24];
    uint8_t local_9d8[24];
    uint8_t local_9c0[24];
    uint8_t local_9a8[24];
    uint8_t local_990[24];
    uint8_t local_978[24];
    uint8_t local_960[24];
    uint8_t local_948[24];
    uint8_t local_930[24];
    uint8_t local_918[24];
    uint8_t local_900[24];
    uint8_t local_8e8[32];
    uint8_t local_8c8[432];
    uint8_t local_718[24];
    uint8_t local_700[24];
    uint8_t local_6e8[24];
    uint8_t local_6d0[24];
    uint8_t local_6b8[24];
    uint8_t local_6a0[24];
    uint8_t local_688[80];
    uint8_t local_638[80];
    uint8_t local_5e8[288];
    uint8_t local_4c8[1152];

    __chkstk();
    *(uint64_u *)&local_da8[584] = a3;
    *(uint32_u *)local_b28 = 0x2060400;
    *(uint32_u *)&local_b28[4] = 0x6000404;
    *(uint32_u *)&local_b28[8] = 0x5030700;
    *(uint32_u *)&local_b28[12] = 0x1050303;
    *(uint32_u *)&local_b28[16] = 0x4040403;
    *(uint32_u *)&local_b28[20] = 0x6070507;
    *(uint32_u *)&local_b28[24] = 0x6000604;
    *(uint32_u *)&local_b28[28] = 0x2000000;
    *(uint32_u *)&local_b28[32] = 0x5020303;
    *(uint32_u *)local_b04 = 0x7010402;
    *(uint32_u *)&local_b04[4] = 0x3020104;
    *(uint32_u *)&local_b04[8] = 0x7020002;
    *(uint32_u *)&local_b04[12] = 0x1010503;
    *(uint32_u *)&local_b04[16] = 0x3070604;
    *(uint32_u *)&local_b04[20] = 0x6040104;
    *(uint32_u *)&local_b04[24] = 0x40605;
    *(uint32_u *)&local_b04[28] = 0x5050705;
    *(uint32_u *)&local_b04[32] = 0x5040703;
    *(uint32_u *)local_ae0 = 0x4060706;
    *(uint32_u *)&local_ae0[4] = 0x7010306;
    *(uint32_u *)&local_ae0[8] = 0x60402;
    *(uint32_u *)&local_ae0[12] = 0x3010005;
    *(uint32_u *)&local_ae0[16] = 0x3000305;
    *(uint32_u *)&local_ae0[20] = 0x5050600;
    *(uint32_u *)&local_ae0[24] = 0x3010400;
    *(uint32_u *)&local_ae0[28] = 0x3050401;
    *(uint32_u *)&local_ae0[32] = 0x2060000;
    *(uint32_u *)local_abc = 0x60403;
    *(uint32_u *)&local_abc[4] = 0x1070503;
    *(uint32_u *)&local_abc[8] = 0x1050506;
    *(uint32_u *)&local_abc[12] = 0x1000307;
    *(uint32_u *)&local_abc[16] = 0x3060202;
    *(uint32_u *)&local_abc[20] = 0x1050305;
    *(uint32_u *)&local_abc[24] = 514;
    *(uint32_u *)&local_abc[28] = 0x1000104;
    *(uint32_u *)&local_abc[32] = 0x1020007;
    sub_145605800(a1, local_8c8);
    v1 = *(uint16_u *)&local_8c8[16];
    *(uint128_u *)&local_fe8[414] = *(uint128_u *)local_8c8;
    v2 = *(uint128_u *)&local_8c8[18];
    *(uint16_u *)&local_fe8[430] = v1;
    v3 = *(uint16_u *)&local_8c8[34];
    *(uint128_u *)&local_fe8[396] = v2;
    v4 = *(uint128_u *)&local_8c8[36];
    *(uint16_u *)&local_fe8[412] = v3;
    v5 = *(uint16_u *)&local_8c8[52];
    *(uint128_u *)&local_fe8[378] = v4;
    v6 = *(uint128_u *)&local_8c8[54];
    *(uint16_u *)&local_fe8[394] = v5;
    v7 = *(uint16_u *)&local_8c8[70];
    *(uint128_u *)&local_fe8[360] = v6;
    v8 = *(uint128_u *)&local_8c8[72];
    *(uint16_u *)&local_fe8[376] = v7;
    v9 = *(uint16_u *)&local_8c8[88];
    *(uint128_u *)&local_fe8[342] = v8;
    v10 = *(uint128_u *)&local_8c8[90];
    *(uint16_u *)&local_fe8[358] = v9;
    v11 = *(uint16_u *)&local_8c8[106];
    *(uint128_u *)&local_fe8[324] = v10;
    v12 = *(uint128_u *)&local_8c8[108];
    *(uint16_u *)&local_fe8[340] = v11;
    v13 = *(uint16_u *)&local_8c8[124];
    *(uint128_u *)&local_fe8[306] = v12;
    v14 = *(uint128_u *)&local_8c8[126];
    *(uint16_u *)&local_fe8[322] = v13;
    v15 = *(uint16_u *)&local_8c8[142];
    *(uint128_u *)&local_fe8[288] = v14;
    v16 = *(uint128_u *)&local_8c8[144];
    *(uint16_u *)&local_fe8[304] = v15;
    v17 = *(uint16_u *)&local_8c8[160];
    *(uint128_u *)&local_fe8[270] = v16;
    v18 = *(uint128_u *)&local_8c8[162];
    *(uint16_u *)&local_fe8[286] = v17;
    v19 = *(uint16_u *)&local_8c8[178];
    *(uint128_u *)&local_fe8[252] = v18;
    v20 = *(uint128_u *)&local_8c8[180];
    *(uint16_u *)&local_fe8[268] = v19;
    *(uint16_u *)&local_fe8[250] = *(uint16_u *)&local_8c8[196];
    v21 = *(uint16_u *)&local_8c8[214];
    *(uint128_u *)&local_fe8[234] = v20;
    v22 = *(uint128_u *)&local_8c8[198];
    *(uint16_u *)&local_fe8[232] = v21;
    v23 = *(uint16_u *)&local_8c8[232];
    *(uint128_u *)&local_fe8[216] = v22;
    v24 = *(uint128_u *)&local_8c8[216];
    *(uint16_u *)&local_fe8[214] = v23;
    v25 = *(uint16_u *)&local_8c8[250];
    *(uint128_u *)&local_fe8[198] = v24;
    v26 = *(uint128_u *)&local_8c8[234];
    *(uint16_u *)&local_fe8[196] = v25;
    v27 = *(uint16_u *)&local_8c8[268];
    *(uint128_u *)&local_fe8[180] = v26;
    v28 = *(uint128_u *)&local_8c8[252];
    *(uint16_u *)&local_fe8[178] = v27;
    v29 = *(uint16_u *)&local_8c8[286];
    *(uint128_u *)&local_fe8[162] = v28;
    v30 = *(uint128_u *)&local_8c8[270];
    *(uint16_u *)&local_fe8[160] = v29;
    v31 = *(uint16_u *)&local_8c8[304];
    *(uint128_u *)&local_fe8[144] = v30;
    v32 = *(uint128_u *)&local_8c8[288];
    *(uint16_u *)&local_fe8[142] = v31;
    v33 = *(uint16_u *)&local_8c8[322];
    *(uint128_u *)&local_fe8[126] = v32;
    v34 = *(uint128_u *)&local_8c8[306];
    *(uint16_u *)&local_fe8[124] = v33;
    v35 = *(uint16_u *)&local_8c8[340];
    *(uint128_u *)&local_fe8[108] = v34;
    v36 = *(uint128_u *)&local_8c8[324];
    *(uint16_u *)&local_fe8[106] = v35;
    v37 = *(uint16_u *)&local_8c8[358];
    *(uint128_u *)&local_fe8[90] = v36;
    v38 = *(uint128_u *)&local_8c8[342];
    *(uint16_u *)&local_fe8[88] = v37;
    v39 = *(uint16_u *)&local_8c8[376];
    *(uint128_u *)&local_fe8[72] = v38;
    v40 = *(uint128_u *)&local_8c8[360];
    *(uint16_u *)&local_fe8[70] = v39;
    v41 = *(uint16_u *)&local_8c8[394];
    *(uint128_u *)&local_fe8[54] = v40;
    v42 = *(uint128_u *)&local_8c8[378];
    *(uint16_u *)&local_fe8[52] = v41;
    v43 = *(uint16_u *)&local_8c8[412];
    *(uint128_u *)&local_fe8[36] = v42;
    v44 = *(uint128_u *)&local_8c8[396];
    *(uint16_u *)&local_fe8[34] = v43;
    v45 = *(uint16_u *)&local_8c8[430];
    *(uint128_u *)&local_fe8[18] = v44;
    v46 = *(uint128_u *)&local_8c8[414];
    *(uint16_u *)&local_fe8[16] = v45;
    *(uint128_u *)local_fe8 = v46;
    sub_145605d80(a2, local_8c8);
    v47 = *(uint16_u *)&local_8c8[16];
    *(uint128_u *)&local_da8[414] = *(uint128_u *)local_8c8;
    v48 = *(uint128_u *)&local_8c8[18];
    *(uint16_u *)&local_da8[430] = v47;
    v49 = *(uint16_u *)&local_8c8[34];
    *(uint128_u *)&local_da8[396] = v48;
    v50 = *(uint128_u *)&local_8c8[36];
    *(uint16_u *)&local_da8[412] = v49;
    v51 = *(uint16_u *)&local_8c8[52];
    *(uint128_u *)&local_da8[378] = v50;
    v52 = *(uint128_u *)&local_8c8[54];
    *(uint16_u *)&local_da8[394] = v51;
    v53 = *(uint16_u *)&local_8c8[70];
    *(uint128_u *)&local_da8[360] = v52;
    v54 = *(uint128_u *)&local_8c8[72];
    *(uint16_u *)&local_da8[376] = v53;
    v55 = *(uint16_u *)&local_8c8[88];
    *(uint128_u *)&local_da8[342] = v54;
    v56 = *(uint128_u *)&local_8c8[90];
    *(uint16_u *)&local_da8[358] = v55;
    v57 = *(uint16_u *)&local_8c8[106];
    *(uint128_u *)&local_da8[324] = v56;
    v58 = *(uint128_u *)&local_8c8[108];
    *(uint16_u *)&local_da8[340] = v57;
    *(uint16_u *)&local_da8[322] = *(uint16_u *)&local_8c8[124];
    v59 = *(uint16_u *)&local_8c8[142];
    *(uint128_u *)&local_da8[306] = v58;
    v60 = *(uint128_u *)&local_8c8[126];
    *(uint16_u *)&local_da8[304] = v59;
    v61 = *(uint16_u *)&local_8c8[160];
    *(uint128_u *)&local_da8[288] = v60;
    v62 = *(uint128_u *)&local_8c8[144];
    *(uint16_u *)&local_da8[286] = v61;
    v63 = *(uint16_u *)&local_8c8[178];
    *(uint128_u *)&local_da8[270] = v62;
    v64 = *(uint128_u *)&local_8c8[162];
    *(uint16_u *)&local_da8[268] = v63;
    v65 = *(uint16_u *)&local_8c8[196];
    *(uint128_u *)&local_da8[252] = v64;
    v66 = *(uint128_u *)&local_8c8[180];
    *(uint16_u *)&local_da8[250] = v65;
    v67 = *(uint16_u *)&local_8c8[214];
    *(uint128_u *)&local_da8[234] = v66;
    v68 = *(uint128_u *)&local_8c8[198];
    *(uint16_u *)&local_da8[232] = v67;
    v69 = *(uint16_u *)&local_8c8[232];
    *(uint128_u *)&local_da8[216] = v68;
    v70 = *(uint128_u *)&local_8c8[216];
    *(uint16_u *)&local_da8[214] = v69;
    v71 = *(uint16_u *)&local_8c8[250];
    *(uint128_u *)&local_da8[198] = v70;
    v72 = *(uint128_u *)&local_8c8[234];
    *(uint16_u *)&local_da8[196] = v71;
    v73 = *(uint16_u *)&local_8c8[268];
    *(uint128_u *)&local_da8[180] = v72;
    v74 = *(uint128_u *)&local_8c8[252];
    *(uint16_u *)&local_da8[178] = v73;
    v75 = *(uint16_u *)&local_8c8[286];
    *(uint128_u *)&local_da8[162] = v74;
    v76 = *(uint128_u *)&local_8c8[270];
    *(uint16_u *)&local_da8[160] = v75;
    v77 = *(uint16_u *)&local_8c8[304];
    *(uint128_u *)&local_da8[144] = v76;
    v78 = *(uint128_u *)&local_8c8[288];
    *(uint16_u *)&local_da8[142] = v77;
    v79 = *(uint16_u *)&local_8c8[322];
    *(uint128_u *)&local_da8[126] = v78;
    v80 = *(uint128_u *)&local_8c8[306];
    *(uint16_u *)&local_da8[124] = v79;
    v81 = *(uint16_u *)&local_8c8[340];
    *(uint128_u *)&local_da8[108] = v80;
    v82 = *(uint128_u *)&local_8c8[324];
    *(uint16_u *)&local_da8[106] = v81;
    v83 = *(uint16_u *)&local_8c8[358];
    *(uint128_u *)&local_da8[90] = v82;
    v84 = *(uint128_u *)&local_8c8[342];
    *(uint16_u *)&local_da8[88] = v83;
    v85 = *(uint16_u *)&local_8c8[376];
    *(uint128_u *)&local_da8[72] = v84;
    v86 = *(uint128_u *)&local_8c8[360];
    *(uint16_u *)&local_da8[70] = v85;
    v87 = *(uint16_u *)&local_8c8[394];
    *(uint128_u *)&local_da8[54] = v86;
    v88 = *(uint128_u *)&local_8c8[378];
    *(uint16_u *)&local_da8[52] = v87;
    v89 = *(uint16_u *)&local_8c8[412];
    *(uint128_u *)&local_da8[36] = v88;
    v90 = *(uint128_u *)&local_8c8[396];
    *(uint16_u *)&local_da8[34] = v89;
    v91 = *(uint16_u *)&local_8c8[430];
    *(uint128_u *)&local_da8[18] = v90;
    v92 = *(uint128_u *)&local_8c8[414];
    *(uint16_u *)&local_da8[16] = v91;
    *(uint128_u *)local_da8 = v92;
    *(uint32_u *)&local_fe8[432] = 0x3020405;
    *(uint32_u *)&local_fe8[436] = 0x4060407;
    *(uint32_u *)&local_fe8[440] = 0x7040705;
    *(uint32_u *)&local_fe8[444] = 0x3000005;
    *(uint32_u *)&local_fe8[448] = 0x1010706;
    *(uint32_u *)&local_da8[432] = 0x7070307;
    *(uint32_u *)&local_da8[436] = 0x2000401;
    *(uint32_u *)&local_da8[440] = 0x1060103;
    *(uint32_u *)&local_da8[444] = 0x40503;
    *(uint32_u *)&local_1008[24] = 0;
    *(uint32_u *)&local_da8[448] = 0x3050301;
    *(uint32_u *)&local_fe8[452] = 0x6070607;
    *(uint32_u *)&local_fe8[456] = 0x6060600;
    *(uint32_u *)&local_fe8[460] = 0x50501;
    *(uint32_u *)&local_fe8[464] = 0x30306;
    *(uint32_u *)&local_da8[452] = 0x2010307;
    *(uint32_u *)&local_da8[456] = 0x60306;
    *(uint32_u *)&local_da8[460] = 0x4040102;
    *(uint32_u *)&local_da8[464] = 0x30501;
    *(uint32_u *)&local_fe8[468] = 0x60103;
    *(uint32_u *)&local_fe8[472] = 0x1010507;
    *(uint32_u *)&local_fe8[476] = 0x6020106;
    *(uint32_u *)&local_fe8[480] = 0x1040100;
    *(uint32_u *)&local_fe8[484] = 0x5050707;
    *(uint32_u *)&local_da8[468] = 0x2060003;
    *(uint32_u *)&local_da8[472] = 0x50006;
    *(uint32_u *)&local_da8[476] = 0x7000705;
    *(uint32_u *)&local_da8[480] = 0x4040204;
    *(uint32_u *)&local_da8[484] = 0x4050507;
    *(uint32_u *)&local_fe8[488] = 0x4020102;
    *(uint32_u *)&local_fe8[492] = 0x30400;
    *(uint32_u *)&local_fe8[496] = 0x2040406;
    *(uint32_u *)&local_fe8[500] = 0x4020403;
    *(uint32_u *)&local_da8[488] = 0x3000706;
    *(uint32_u *)&local_da8[492] = 0x2040007;
    *(uint32_u *)&local_da8[496] = 0x5030301;
    *(uint32_u *)&local_da8[500] = 0x3060407;
    *(uint32_u *)&local_fe8[504] = 0x4000602;
    *(uint32_u *)&local_fe8[508] = 0x30001;
    *(uint32_u *)&local_fe8[512] = 0x7040102;
    *(uint32_u *)&local_fe8[516] = 0x7040503;
    *(uint32_u *)&local_fe8[520] = 0x3010507;
    *(uint32_u *)&local_da8[504] = 0x5070703;
    *(uint32_u *)&local_da8[508] = 0x2070303;
    *(uint32_u *)&local_da8[512] = 0x4060507;
    *(uint32_u *)&local_da8[516] = 0x5040406;
    *(uint32_u *)&local_da8[520] = 0x3010005;
    *(uint32_u *)&local_fe8[524] = 0x1070207;
    *(uint32_u *)&local_fe8[528] = 0x3030602;
    *(uint32_u *)&local_fe8[532] = 0x50007;
    *(uint32_u *)&local_fe8[536] = 0x1070402;
    *(uint32_u *)&local_da8[524] = 0x6020303;
    *(uint32_u *)&local_da8[528] = 0x6050001;
    *(uint32_u *)&local_da8[532] = 0x6020204;
    *(uint32_u *)&local_da8[536] = 0x2000102;
    *(uint32_u *)&local_fe8[540] = 0x4020106;
    *(uint32_u *)&local_fe8[544] = 0x1010005;
    *(uint32_u *)&local_fe8[548] = 0x3010706;
    *(uint32_u *)&local_fe8[552] = 0x5060301;
    *(uint32_u *)&local_fe8[556] = 0x3050304;
    *(uint32_u *)&local_da8[540] = 0x6040501;
    *(uint32_u *)&local_da8[544] = 0x3050704;
    *(uint32_u *)&local_da8[548] = 0x6070105;
    *(uint32_u *)&local_da8[552] = 0x5060506;
    *(uint32_u *)&local_da8[556] = 0x4050304;
    *(uint32_u *)&local_fe8[560] = 0x10600;
    *(uint32_u *)&local_fe8[564] = 0x7030302;
    *(uint32_u *)&local_fe8[568] = 0x3000107;
    *(uint32_u *)&local_fe8[572] = 0x2010705;
    *(uint32_u *)&local_da8[560] = 0x1060004;
    *(uint32_u *)&local_da8[564] = 0x4030707;
    *(uint32_u *)&local_da8[568] = 0x6060701;
    *(uint32_u *)&local_da8[572] = 0x6010505;
    v93 = 0;
    do {
        v94 = (uint32_t)(v93 << 1);
        v95 = 0;
        do {
            v96 = v95 * 18;
            v97 = (int64_t)(int32_t)(v95 + (v94 << 3)) * 18;
            v98 = (uint64_t)local_4c8 + v96;
            v99 = (uint64_t)local_fe8 + v97;
            sub_145604380(0x120000001c1, v99, v99, v98);
            v100 = (uint64_t)local_da8 + v97;
            v101 = (uint64_t)local_8c8 + v96;
            sub_145604380(0x120000015bf, v100, v100, v101);
            sub_145604380(0x12000001998, v98, v101, local_b58);
            sub_145604380(0x12000005145, local_b58, local_b58, local_960);
            sub_145604380(0x12000001aaa, local_960, v101, local_5e8 + v96);
            v102 = (uint32_t)v95 + 1;
            v95 = (uint32_t)v102;
        } while (v102 < 16);
        v103 = 16;
        v104 = 16;
        do {
            v105 = v103;
            v106 = (v105 - 2) * 18;
            v107 = (uint64_t)local_4c8 + v106;
            sub_145604580(0x24009002401ae6, v107, v107, local_9a8);
            sub_145604380(0x12000005688, v107, v107, local_b58);
            *(uint8_t *)&local_1008[17] = *(uint8_t *)&local_b58[10];
            *(uint8_t *)&local_1008[16] = *(uint8_t *)&local_b58[9];
            *(uint8_t *)&local_1008[15] = *(uint8_t *)&local_b58[8];
            *(uint8_t *)&local_1008[14] = *(uint8_t *)&local_b58[7];
            *(uint8_t *)&local_1008[13] = *(uint8_t *)&local_b58[6];
            *(uint8_t *)&local_1008[12] = *(uint8_t *)&local_b58[5];
            *(uint8_t *)&local_1008[11] = *(uint8_t *)&local_b58[4];
            *(uint8_t *)&local_1008[10] = *(uint8_t *)&local_b58[3];
            *(uint8_t *)&local_1008[9] = *(uint8_t *)&local_b58[2];
            *(uint8_t *)&local_1008[8] = *(uint8_t *)&local_b58[1];
            *(uint8_t *)&local_1008[7] = *(uint8_t *)local_b58;
            *(uint16_u *)&local_1008[5] = 1536;
            *(uint32_u *)local_1008 = 0;
            *(uint8_t *)&local_1008[4] = 0;
            sub_145604380(0x120000016d6, local_1008, local_1008, local_9f0);
            sub_145604380(0x12000006407, local_9f0, local_9a8, local_9d8);
            sub_145604580(0x28008002800b47, v107, v107, local_9f0);
            sub_145604380(0x12000004819, v107, v107, local_b58);
            *(uint8_t *)&local_1008[17] = *(uint8_t *)&local_b58[11];
            *(uint8_t *)&local_1008[16] = *(uint8_t *)&local_b58[10];
            *(uint8_t *)&local_1008[15] = *(uint8_t *)&local_b58[9];
            *(uint8_t *)&local_1008[14] = *(uint8_t *)&local_b58[8];
            *(uint8_t *)&local_1008[13] = *(uint8_t *)&local_b58[7];
            *(uint8_t *)&local_1008[12] = *(uint8_t *)&local_b58[6];
            *(uint8_t *)&local_1008[11] = *(uint8_t *)&local_b58[5];
            *(uint8_t *)&local_1008[10] = *(uint8_t *)&local_b58[4];
            *(uint8_t *)&local_1008[9] = *(uint8_t *)&local_b58[3];
            *(uint8_t *)&local_1008[8] = *(uint8_t *)&local_b58[2];
            *(uint8_t *)&local_1008[7] = *(uint8_t *)&local_b58[1];
            *(uint8_t *)&local_1008[6] = *(uint8_t *)local_b58;
            *(uint32_u *)&local_1008[2] = 0x6000000;
            *(uint16_u *)local_1008 = 0;
            sub_145604380(0x12000004e32, local_1008, local_1008, local_9a8);
            sub_145604380(0x12000004734, local_9a8, local_9f0, local_9c0);
            sub_145604580(0x1400d001404a53, v107, v107, local_a20);
            sub_145604380(0x1200000443e, local_9d8, local_9c0, local_a08);
            sub_145604380(0x120000047bf, local_a20, local_a08, local_6d0);
            v108 = (v104 - 15) * 18;
            v109 = (uint64_t)local_4c8 + v108;
            *(uint64_u *)&local_da8[576] = v108;
            sub_145604580(0x1000e0010019ce, v109, v109, local_a20);
            sub_145604380(0x120000034d8, v109, v109, local_b58);
            *(uint8_t *)&local_1008[17] = *(uint8_t *)&local_b58[5];
            *(uint8_t *)&local_1008[16] = *(uint8_t *)&local_b58[4];
            *(uint8_t *)&local_1008[15] = *(uint8_t *)&local_b58[3];
            *(uint8_t *)&local_1008[14] = *(uint8_t *)&local_b58[2];
            *(uint8_t *)&local_1008[13] = *(uint8_t *)&local_b58[1];
            *(uint8_t *)&local_1008[12] = *(uint8_t *)local_b58;
            *(uint32_u *)&local_1008[8] = 0x3000000;
            *(uint64_u *)local_1008 = 0;
            sub_145604380(0x1200000517b, local_1008, local_1008, local_a08);
            sub_145604380(0x120000019bc, local_a08, local_a20, local_9c0);
            sub_145604580(0x24009002405e60, v109, v109, local_a20);
            *(uint8_t *)&local_1008[17] = *(uint8_t *)(v109 + 10);
            *(uint8_t *)&local_1008[16] = *(uint8_t *)(v109 + 9);
            *(uint8_t *)&local_1008[15] = *(uint8_t *)(v109 + 8);
            *(uint8_t *)&local_1008[14] = *(uint8_t *)(v109 + 7);
            *(uint8_t *)&local_1008[13] = *(uint8_t *)(v109 + 6);
            *(uint8_t *)&local_1008[12] = *(uint8_t *)(v109 + 5);
            *(uint8_t *)&local_1008[11] = *(uint8_t *)(v109 + 4);
            *(uint8_t *)&local_1008[10] = *(uint8_t *)(v109 + 3);
            *(uint8_t *)&local_1008[9] = *(uint8_t *)(v109 + 2);
            *(uint8_t *)&local_1008[8] = *(uint8_t *)(v109 + 1);
            *(uint8_t *)&local_1008[7] = *(uint8_t *)v109;
            *(uint16_u *)&local_1008[5] = 768;
            *(uint32_u *)local_1008 = 0;
            *(uint8_t *)&local_1008[4] = 0;
            sub_145604380(0x12000001e2e, local_1008, local_1008, local_a08);
            sub_145604380(0x12000002624, local_a08, local_a20, local_9d8);
            sub_145604580(0x80100008018f5, v109, v109, local_9a8);
            sub_145604380(0x12000006793, local_9c0, local_9d8, local_9f0);
            sub_145604380(0x1200000255a, local_9a8, local_9f0, local_8e8);
            sub_145604380(0x12000003ee8, local_6d0, local_8e8, local_a38);
            v110 = (v105 - 16) * 18;
            sub_145604380(0x120000021d0, local_a38, local_4c8 + v110, local_a50);
            v111 = (uint64_t)local_4c8 + v104 * 18;
            v112 = (v105 - 7) * 18;
            sub_145604380(0x120000056b2, local_a50, local_4c8 + v112, v111);
            if (v103 > 17) {
                if (__builtin_expect(!!(v103 > 22), 0)) {
                    v113 = 0x1200000351e;
                } else {
                    sub_145604380(0x1200000351e, v111, local_5e8 + v112, v111);
                    v113 = 0x1200000351e;
                }
            } else {
                v114 = (uint64_t)local_8c8 + v106;
                sub_145604580(0x240090024045a4, v114, v114, local_a50);
                sub_145604380(0x120000043c8, v114, v114, local_b58);
                *(uint8_t *)&local_1008[17] = *(uint8_t *)&local_b58[10];
                *(uint8_t *)&local_1008[16] = *(uint8_t *)&local_b58[9];
                *(uint8_t *)&local_1008[15] = *(uint8_t *)&local_b58[8];
                *(uint8_t *)&local_1008[14] = *(uint8_t *)&local_b58[7];
                *(uint8_t *)&local_1008[13] = *(uint8_t *)&local_b58[6];
                *(uint8_t *)&local_1008[12] = *(uint8_t *)&local_b58[5];
                *(uint8_t *)&local_1008[11] = *(uint8_t *)&local_b58[4];
                *(uint8_t *)&local_1008[10] = *(uint8_t *)&local_b58[3];
                *(uint8_t *)&local_1008[9] = *(uint8_t *)&local_b58[2];
                *(uint8_t *)&local_1008[8] = *(uint8_t *)&local_b58[1];
                *(uint8_t *)&local_1008[7] = *(uint8_t *)local_b58;
                *(uint16_u *)&local_1008[5] = 768;
                *(uint32_u *)local_1008 = 0;
                *(uint8_t *)&local_1008[4] = 0;
                sub_145604380(0x120000064e9, local_1008, local_1008, local_a38);
                sub_145604380(0x12000002bd0, local_a38, local_a50, local_a08);
                sub_145604580(0x28008002803304, v114, v114, local_a50);
                sub_145604380(0x12000003239, v114, v114, local_b58);
                *(uint8_t *)&local_1008[17] = *(uint8_t *)&local_b58[11];
                *(uint8_t *)&local_1008[16] = *(uint8_t *)&local_b58[10];
                *(uint8_t *)&local_1008[15] = *(uint8_t *)&local_b58[9];
                *(uint8_t *)&local_1008[14] = *(uint8_t *)&local_b58[8];
                *(uint8_t *)&local_1008[13] = *(uint8_t *)&local_b58[7];
                *(uint8_t *)&local_1008[12] = *(uint8_t *)&local_b58[6];
                *(uint8_t *)&local_1008[11] = *(uint8_t *)&local_b58[5];
                *(uint8_t *)&local_1008[10] = *(uint8_t *)&local_b58[4];
                *(uint8_t *)&local_1008[9] = *(uint8_t *)&local_b58[3];
                *(uint8_t *)&local_1008[8] = *(uint8_t *)&local_b58[2];
                *(uint8_t *)&local_1008[7] = *(uint8_t *)&local_b58[1];
                *(uint8_t *)&local_1008[6] = *(uint8_t *)local_b58;
                *(uint32_u *)&local_1008[2] = 0x3000000;
                *(uint16_u *)local_1008 = 0;
                sub_145604380(0x1200000302e, local_1008, local_1008, local_a38);
                sub_145604380(0x12000000b23, local_a38, local_a50, local_a20);
                sub_145604580(0x1400d0014060bf, v114, v114, local_9c0);
                sub_145604380(0x1200000164c, local_a08, local_a20, local_9d8);
                sub_145604380(0x120000027ec, local_9c0, local_9d8, local_6b8);
                sub_145604380(0x1200000033a, local_6d0, local_6b8, local_6e8);
                sub_145604380(0x1200000219a, local_6e8, local_6e8, local_a80);
                sub_145604380(0x120000024d0, v111, local_6b8, local_9f0);
                sub_145604380(0x12000005a94, local_9f0, local_a80, v111);
                sub_145604380(0x1200000351e, v111, local_5e8 + v112, v111);
                v113 = 0x1200000351e;
            }
            if (v103 > 30) {
                if (v103 > 31) goto continue_14560801f;
            } else {
                v115 = (uint64_t)local_8c8 + *(uint64_u *)&local_da8[576];
                sub_145604580(0x1000e001001bdf, v115, v115, local_a80);
                sub_145604380(0x120000051f9, v115, v115, local_b58);
                *(uint8_t *)&local_1008[17] = *(uint8_t *)&local_b58[5];
                *(uint8_t *)&local_1008[16] = *(uint8_t *)&local_b58[4];
                *(uint8_t *)&local_1008[15] = *(uint8_t *)&local_b58[3];
                *(uint8_t *)&local_1008[14] = *(uint8_t *)&local_b58[2];
                *(uint8_t *)&local_1008[13] = *(uint8_t *)&local_b58[1];
                *(uint8_t *)&local_1008[12] = *(uint8_t *)local_b58;
                *(uint32_u *)&local_1008[8] = 0x5000000;
                *(uint64_u *)local_1008 = 0;
                sub_145604380(0x12000003ab3, local_1008, local_1008, local_a50);
                sub_145604380(0x12000003866, local_a50, local_a80, local_a20);
                sub_145604580(0x24009002401fb9, v115, v115, local_a80);
                *(uint8_t *)&local_1008[17] = *(uint8_t *)(v115 + 10);
                *(uint8_t *)&local_1008[16] = *(uint8_t *)(v115 + 9);
                *(uint8_t *)&local_1008[15] = *(uint8_t *)(v115 + 8);
                *(uint8_t *)&local_1008[14] = *(uint8_t *)(v115 + 7);
                *(uint8_t *)&local_1008[13] = *(uint8_t *)(v115 + 6);
                *(uint8_t *)&local_1008[12] = *(uint8_t *)(v115 + 5);
                *(uint8_t *)&local_1008[11] = *(uint8_t *)(v115 + 4);
                *(uint8_t *)&local_1008[10] = *(uint8_t *)(v115 + 3);
                *(uint8_t *)&local_1008[9] = *(uint8_t *)(v115 + 2);
                *(uint8_t *)&local_1008[8] = *(uint8_t *)(v115 + 1);
                *(uint8_t *)&local_1008[7] = *(uint8_t *)v115;
                *(uint16_u *)&local_1008[5] = 768;
                *(uint32_u *)local_1008 = 0;
                *(uint8_t *)&local_1008[4] = 0;
                sub_145604380(0x12000005a70, local_1008, local_1008, local_a50);
                sub_145604380(0x12000005d10, local_a50, local_a80, local_a38);
                sub_145604580(0x8010000805d40, v115, v115, local_9d8);
                sub_145604380(0x120000011c1, local_a20, local_a38, local_a08);
                sub_145604380(0x120000047f5, local_9d8, local_a08, local_960);
                sub_145604380(0x12000003e8c, local_8e8, local_960, local_900);
                sub_145604380(0x120000003e0, local_900, local_900, local_a68);
                sub_145604380(0x12000005f6a, v111, local_960, local_9c0);
                sub_145604380(0x12000004f2f, local_9c0, local_a68, v111);
            }
            sub_145604380(v113, v111, local_5e8 + v110, v111);
        continue_14560801f:
            v116 = v103 + 1;
            v103 = v116;
            v104 = v104 + 1;
        } while ((int32_t)v103 < 64);
        sub_145604380(0x120000004e6, local_b28, local_b28, local_b40);
        sub_145604380(0x12000002464, &local_b28[18], &local_b28[18], local_990);
        sub_145604380(0x12000004758, local_b04, local_b04, local_978);
        sub_145604380(0x1200000456e, &local_b04[18], &local_b04[18], local_700);
        sub_145604380(0x120000068b9, local_ae0, local_ae0, local_a98);
        sub_145604380(0x12000004e56, &local_ae0[18], &local_ae0[18], local_930);
        sub_145604380(0x1200000356c, local_abc, local_abc, local_948);
        sub_145604380(0x12000005e2a, &local_abc[18], &local_abc[18], local_718);
        v117 = 0;
        do {
            sub_145604580(0xc00f000c0007f, local_a98, local_a98, local_a68);
            *(uint8_t *)&local_b58[17] = *(uint8_t *)&local_a98[4];
            *(uint8_t *)&local_b58[16] = *(uint8_t *)&local_a98[3];
            *(uint8_t *)&local_b58[15] = *(uint8_t *)&local_a98[2];
            *(uint8_t *)&local_b58[14] = *(uint8_t *)&local_a98[1];
            *(uint8_t *)&local_b58[13] = *(uint8_t *)local_a98;
            *(uint64_u *)local_b58 = 0;
            *(uint32_u *)&local_b58[8] = 0;
            *(uint8_t *)&local_b58[12] = 3;
            sub_145604380(0x1200000350c, local_b58, local_b58, local_a80);
            sub_145604380(0x12000000fa8, local_a80, local_a68, local_a38);
            sub_145604580(0x1800c00180235b, local_a98, local_a98, local_a68);
            sub_145604380(0x12000000da4, local_a98, local_a98, local_b58);
            *(uint8_t *)&local_1008[17] = *(uint8_t *)&local_b58[7];
            *(uint8_t *)&local_1008[16] = *(uint8_t *)&local_b58[6];
            *(uint8_t *)&local_1008[15] = *(uint8_t *)&local_b58[5];
            *(uint8_t *)&local_1008[14] = *(uint8_t *)&local_b58[4];
            *(uint8_t *)&local_1008[13] = *(uint8_t *)&local_b58[3];
            *(uint8_t *)&local_1008[12] = *(uint8_t *)&local_b58[2];
            *(uint8_t *)&local_1008[11] = *(uint8_t *)&local_b58[1];
            *(uint8_t *)&local_1008[10] = *(uint8_t *)local_b58;
            *(uint32_u *)&local_1008[6] = 0x6000000;
            *(uint32_u *)local_1008 = 0;
            *(uint16_u *)&local_1008[4] = 0;
            sub_145604380(0x12000003fac, local_1008, local_1008, local_a80);
            sub_145604380(0x12000001a86, local_a80, local_a68, local_a50);
            sub_145604580(0x340050034045e3, local_a98, local_a98, local_a68);
            sub_145604380(0x120000000fa, local_a98, local_a98, local_b58);
            *(uint8_t *)&local_1008[17] = *(uint8_t *)&local_b58[14];
            *(uint8_t *)&local_1008[16] = *(uint8_t *)&local_b58[13];
            *(uint8_t *)&local_1008[15] = *(uint8_t *)&local_b58[12];
            *(uint8_t *)&local_1008[14] = *(uint8_t *)&local_b58[11];
            *(uint8_t *)&local_1008[13] = *(uint8_t *)&local_b58[10];
            *(uint8_t *)&local_1008[12] = *(uint8_t *)&local_b58[9];
            *(uint8_t *)&local_1008[11] = *(uint8_t *)&local_b58[8];
            *(uint8_t *)&local_1008[10] = *(uint8_t *)&local_b58[7];
            *(uint8_t *)&local_1008[9] = *(uint8_t *)&local_b58[6];
            *(uint8_t *)&local_1008[8] = *(uint8_t *)&local_b58[5];
            *(uint8_t *)&local_1008[7] = *(uint8_t *)&local_b58[4];
            *(uint8_t *)&local_1008[6] = *(uint8_t *)&local_b58[3];
            *(uint8_t *)&local_1008[5] = *(uint8_t *)&local_b58[2];
            *(uint8_t *)&local_1008[4] = *(uint8_t *)&local_b58[1];
            *(uint8_t *)&local_1008[3] = *(uint8_t *)local_b58;
            *(uint16_u *)&local_1008[1] = 768;
            *(uint8_t *)local_1008 = 0;
            sub_145604380(0x12000005c14, local_1008, local_1008, local_a80);
            sub_145604380(0x12000004b4c, local_a80, local_a68, local_a08);
            sub_145604380(0x120000039d9, local_a38, local_a50, local_a20);
            sub_145604380(0x12000005a3a, local_a08, local_a20, local_9d8);
            sub_145604380(0x12000003878, local_a98, local_930, local_a50);
            sub_145604380(0x1200000521d, &g_145f43ea8, local_a98, local_a68);
            sub_145604380(0x12000001bf5, local_a68, local_948, local_a80);
            sub_145604380(0x120000046b8, local_a50, local_a80, local_9a8);
            sub_145604380(0x12000001682, local_718, local_9d8, local_9f0);
            v118 = v117 * 18;
            sub_145604380(0x12000003b4c, g_145fbcbc0 + v118, local_4c8 + v118, local_9c0);
            sub_145604380(0x12000004807, local_9f0, local_9c0, local_960);
            sub_145604380(0x1200000226e, local_960, local_9a8, local_918);
            if ((uint32_t)v117 <= 15) {
                sub_145604380(0x12000001abc, local_918, local_5e8 + v118, local_918);
            }
            sub_145604580(0x4011000403285, local_b40, local_b40, local_a68);
            v119 = *(uint8_t *)&local_b40[2];
            v120 = *(uint8_t *)&local_b40[1];
            v121 = *(uint8_t *)local_b40;
            *(uint8_t *)&local_b58[17] = v119;
            *(uint64_u *)local_b58 = 0;
            *(uint32_u *)&local_b58[8] = 0;
            *(uint16_u *)&local_b58[12] = 0;
            *(uint8_t *)&local_b58[16] = v120;
            *(uint8_t *)&local_b58[15] = v121;
            *(uint8_t *)&local_b58[14] = 2;
            sub_145604380(0x120000068ef, local_b58, local_b58, local_a80);
            sub_145604380(0x1200000674b, local_a80, local_a68, local_a38);
            sub_145604580(0x1c00b001c013a2, local_b40, local_b40, local_a68);
            sub_145604380(0x1200000651f, local_b40, local_b40, local_b58);
            *(uint8_t *)&local_1008[17] = *(uint8_t *)&local_b58[8];
            *(uint8_t *)&local_1008[16] = *(uint8_t *)&local_b58[7];
            *(uint8_t *)&local_1008[15] = *(uint8_t *)&local_b58[6];
            *(uint8_t *)&local_1008[14] = *(uint8_t *)&local_b58[5];
            *(uint8_t *)&local_1008[13] = *(uint8_t *)&local_b58[4];
            *(uint8_t *)&local_1008[12] = *(uint8_t *)&local_b58[3];
            *(uint8_t *)&local_1008[11] = *(uint8_t *)&local_b58[2];
            *(uint8_t *)&local_1008[10] = *(uint8_t *)&local_b58[1];
            *(uint8_t *)&local_1008[9] = *(uint8_t *)local_b58;
            *(uint16_u *)&local_1008[7] = 768;
            *(uint32_u *)local_1008 = 0;
            *(uint16_u *)&local_1008[4] = 0;
            *(uint8_t *)&local_1008[6] = 0;
            sub_145604380(0x1200000407c, local_1008, local_1008, local_a80);
            sub_145604380(0x120000065b0, local_a80, local_a68, local_a50);
            sub_145604580(0x2c007002c038d2, local_b40, local_b40, local_a68);
            *(uint8_t *)&local_1008[17] = *(uint8_t *)&local_b40[12];
            *(uint8_t *)&local_1008[16] = *(uint8_t *)&local_b40[11];
            *(uint8_t *)&local_1008[15] = *(uint8_t *)&local_b40[10];
            *(uint8_t *)&local_1008[14] = *(uint8_t *)&local_b40[9];
            *(uint8_t *)&local_1008[13] = *(uint8_t *)&local_b40[8];
            *(uint8_t *)&local_1008[12] = *(uint8_t *)&local_b40[7];
            *(uint8_t *)&local_1008[11] = *(uint8_t *)&local_b40[6];
            *(uint8_t *)&local_1008[10] = *(uint8_t *)&local_b40[5];
            *(uint8_t *)&local_1008[9] = *(uint8_t *)&local_b40[4];
            *(uint8_t *)&local_1008[8] = *(uint8_t *)&local_b40[3];
            *(uint8_t *)&local_1008[7] = v119;
            *(uint8_t *)&local_1008[6] = v120;
            *(uint8_t *)&local_1008[5] = v121;
            *(uint16_u *)&local_1008[3] = 1536;
            *(uint16_u *)local_1008 = 0;
            *(uint8_t *)&local_1008[2] = 0;
            sub_145604380(0x12000002e4f, local_1008, local_1008, local_a80);
            sub_145604380(0x120000068a7, local_a80, local_a68, local_a08);
            sub_145604380(0x12000005913, local_a38, local_a50, local_a20);
            sub_145604380(0x12000004b5e, local_a08, local_a20, local_8e8);
            sub_145604380(0x1200000455c, local_b40, local_990, local_a80);
            sub_145604380(0x1200000696d, local_b40, local_978, local_a68);
            sub_145604380(0x1200000128b, local_990, local_978, local_a38);
            sub_145604380(0x1200000006d, local_a80, local_a68, local_a50);
            sub_145604380(0x120000010de, local_a38, local_a50, local_900);
            sub_145604380(0x12000002d71, local_8e8, local_900, local_6a0);
            sub_145604380(0x12000006697, local_948, local_948, local_718);
            sub_145604380(0x12000000459, local_930, local_930, local_948);
            sub_145604380(0x12000002292, local_a98, local_a98, local_930);
            sub_145604380(0x120000034c6, local_700, local_918, local_a98);
            sub_145604380(0x12000003298, local_978, local_978, local_700);
            sub_145604380(0x12000001fa7, local_990, local_990, local_978);
            sub_145604380(0x12000001bcd, local_b40, local_b40, local_990);
            sub_145604380(0x1200000287e, local_918, local_6a0, local_b40);
            v122 = (uint32_t)v117 + 1;
            v117 = (uint32_t)v122;
        } while (v122 < 64);
        sub_145604380(0x120000035c0, local_b28, local_b40, local_b28);
        sub_145604380(0x120000049f0, &local_b28[18], local_990, &local_b28[18]);
        sub_145604380(0x120000059bf, local_b04, local_978, local_b04);
        sub_145604380(0x12000000acf, &local_b04[18], local_700, &local_b04[18]);
        sub_145604380(0x12000003e38, local_ae0, local_a98, local_ae0);
        sub_145604380(0x12000001467, &local_ae0[18], local_930, &local_ae0[18]);
        sub_145604380(0x12000004b82, local_abc, local_948, local_abc);
        sub_145604380(0x12000000447, &local_abc[18], local_718, &local_abc[18]);
        v123 = *(uint32_u *)&local_1008[24] + 1;
        *(uint32_u *)&local_1008[24] = v123;
        v93 = v123;
    } while (v93 < 2);
    sub_145606300(&local_abc[18], local_abc, &local_ae0[18], local_ae0, local_638);
    sub_1456065b0(&local_b04[18], local_b04, &local_b28[18], local_b28, local_688);
    sub_145606860(local_638, local_688, *(uint64_u *)&local_da8[584]);
    return;
}

void sub_145608ce0(uint64_t a1, uint64_t a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31;
    uint8_t local_188[130];
    uint8_t local_f8[6];
    uint8_t local_e8[6];
    uint8_t local_e2[6];
    uint8_t local_dc[6];
    uint8_t local_d6[6];
    uint8_t local_d0[6];
    uint8_t local_ca[6];
    uint8_t local_c4[6];
    uint8_t local_be[6];
    uint8_t local_b8[6];
    uint8_t local_b2[6];
    uint8_t local_ac[6];
    uint8_t local_a6[6];
    uint8_t local_a0[6];
    uint8_t local_9a[6];
    uint8_t local_94[6];
    uint8_t local_8e[6];
    uint8_t local_88[6];
    uint8_t local_82[6];
    uint8_t local_7c[6];
    uint8_t local_76[6];
    uint8_t local_70[6];
    uint8_t local_6a[6];
    uint8_t local_64[6];
    uint8_t local_5e[6];
    uint8_t local_58[6];
    uint8_t local_52[6];
    uint8_t local_4c[6];
    uint8_t local_46[6];
    uint8_t local_40[6];
    uint8_t local_3a[6];
    uint8_t local_34[6];

    sub_145604380(0x6000005e7b, a1, a1, local_f8);
    v1 = a1 + 6;
    sub_145604380(0x6000003530, v1, v1, local_e8);
    v2 = a1 + 12;
    sub_145604380(0x6000003530, v2, v2, local_e2);
    v3 = a1 + 18;
    sub_145604380(0x6000003530, v3, v3, local_dc);
    v4 = a1 + 24;
    sub_145604380(0x6000003530, v4, v4, local_d6);
    v5 = a1 + 30;
    sub_145604380(0x6000003530, v5, v5, local_d0);
    v6 = a1 + 36;
    sub_145604380(0x6000003530, v6, v6, local_ca);
    v7 = a1 + 42;
    sub_145604380(0x6000003530, v7, v7, local_c4);
    v8 = a1 + 48;
    sub_145604380(0x6000003530, v8, v8, local_be);
    v9 = a1 + 54;
    sub_145604380(0x6000003530, v9, v9, local_b8);
    v10 = a1 + 60;
    sub_145604380(0x6000003530, v10, v10, local_b2);
    v11 = a1 + 66;
    sub_145604380(0x6000003530, v11, v11, local_ac);
    v12 = a1 + 72;
    sub_145604380(0x6000003530, v12, v12, local_a6);
    v13 = a1 + 78;
    sub_145604380(0x6000003530, v13, v13, local_a0);
    v14 = a1 + 84;
    sub_145604380(0x6000003530, v14, v14, local_9a);
    v15 = a1 + 90;
    sub_145604380(0x6000003530, v15, v15, local_94);
    v16 = a1 + 96;
    sub_145604380(0x6000003530, v16, v16, local_8e);
    v17 = a1 + 102;
    sub_145604380(0x6000003530, v17, v17, local_88);
    v18 = a1 + 108;
    sub_145604380(0x6000003530, v18, v18, local_82);
    v19 = a1 + 114;
    sub_145604380(0x6000003530, v19, v19, local_7c);
    v20 = a1 + 120;
    sub_145604380(0x6000003530, v20, v20, local_76);
    v21 = a1 + 126;
    sub_145604380(0x6000003530, v21, v21, local_70);
    v22 = a1 + 132;
    sub_145604380(0x6000003530, v22, v22, local_6a);
    v23 = a1 + 138;
    sub_145604380(0x6000003530, v23, v23, local_64);
    v24 = a1 + 144;
    sub_145604380(0x6000003530, v24, v24, local_5e);
    v25 = a1 + 150;
    sub_145604380(0x6000003530, v25, v25, local_58);
    v26 = a1 + 156;
    sub_145604380(0x6000003530, v26, v26, local_52);
    v27 = a1 + 162;
    sub_145604380(0x6000003530, v27, v27, local_4c);
    v28 = a1 + 168;
    sub_145604380(0x6000003530, v28, v28, local_46);
    v29 = a1 + 174;
    sub_145604380(0x6000003530, v29, v29, local_40);
    v30 = a1 + 180;
    sub_145604380(0x6000003530, v30, v30, local_3a);
    v31 = a1 + 186;
    sub_145604380(0x6000003530, v31, v31, local_34);
    *(uint32_u *)local_188 = *(uint32_u *)local_f8;
    *(uint16_u *)&local_188[4] = *(uint16_u *)&local_f8[4];
    *(uint32_u *)&local_188[6] = *(uint32_u *)&local_e8[2];
    *(uint32_u *)&local_188[10] = *(uint32_u *)&local_e2[2];
    *(uint32_u *)&local_188[14] = *(uint32_u *)&local_dc[2];
    *(uint32_u *)&local_188[18] = *(uint32_u *)&local_d6[2];
    *(uint32_u *)&local_188[22] = *(uint32_u *)&local_d0[2];
    *(uint32_u *)&local_188[26] = *(uint32_u *)&local_ca[2];
    *(uint32_u *)&local_188[30] = *(uint32_u *)&local_c4[2];
    *(uint32_u *)&local_188[34] = *(uint32_u *)&local_be[2];
    *(uint32_u *)&local_188[38] = *(uint32_u *)&local_b8[2];
    *(uint32_u *)&local_188[42] = *(uint32_u *)&local_b2[2];
    *(uint32_u *)&local_188[46] = *(uint32_u *)&local_ac[2];
    *(uint32_u *)&local_188[50] = *(uint32_u *)&local_a6[2];
    *(uint32_u *)&local_188[54] = *(uint32_u *)&local_a0[2];
    *(uint32_u *)&local_188[58] = *(uint32_u *)&local_9a[2];
    *(uint32_u *)&local_188[62] = *(uint32_u *)&local_94[2];
    *(uint32_u *)&local_188[66] = *(uint32_u *)&local_8e[2];
    *(uint32_u *)&local_188[70] = *(uint32_u *)&local_88[2];
    *(uint32_u *)&local_188[74] = *(uint32_u *)&local_82[2];
    *(uint32_u *)&local_188[78] = *(uint32_u *)&local_7c[2];
    *(uint32_u *)&local_188[82] = *(uint32_u *)&local_76[2];
    *(uint32_u *)&local_188[86] = *(uint32_u *)&local_70[2];
    *(uint32_u *)&local_188[90] = *(uint32_u *)&local_6a[2];
    *(uint32_u *)&local_188[94] = *(uint32_u *)&local_64[2];
    *(uint32_u *)&local_188[98] = *(uint32_u *)&local_5e[2];
    *(uint32_u *)&local_188[102] = *(uint32_u *)&local_58[2];
    *(uint32_u *)&local_188[106] = *(uint32_u *)&local_52[2];
    *(uint32_u *)&local_188[110] = *(uint32_u *)&local_4c[2];
    *(uint32_u *)&local_188[114] = *(uint32_u *)&local_46[2];
    *(uint32_u *)&local_188[118] = *(uint32_u *)&local_40[2];
    *(uint32_u *)&local_188[122] = *(uint32_u *)&local_3a[2];
    *(uint32_u *)&local_188[126] = *(uint32_u *)&local_34[2];
    sub_145604380(0x8200000634f, local_188, local_188, a2);
    return;
}

void sub_1456090c0(uint64_t a1, uint64_t a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31;
    uint8_t local_188[130];
    uint8_t local_f8[6];
    uint8_t local_e8[6];
    uint8_t local_e2[6];
    uint8_t local_dc[6];
    uint8_t local_d6[6];
    uint8_t local_d0[6];
    uint8_t local_ca[6];
    uint8_t local_c4[6];
    uint8_t local_be[6];
    uint8_t local_b8[6];
    uint8_t local_b2[6];
    uint8_t local_ac[6];
    uint8_t local_a6[6];
    uint8_t local_a0[6];
    uint8_t local_9a[6];
    uint8_t local_94[6];
    uint8_t local_8e[6];
    uint8_t local_88[6];
    uint8_t local_82[6];
    uint8_t local_7c[6];
    uint8_t local_76[6];
    uint8_t local_70[6];
    uint8_t local_6a[6];
    uint8_t local_64[6];
    uint8_t local_5e[6];
    uint8_t local_58[6];
    uint8_t local_52[6];
    uint8_t local_4c[6];
    uint8_t local_46[6];
    uint8_t local_40[6];
    uint8_t local_3a[6];
    uint8_t local_34[6];

    sub_145604380(0x6000006955, a1, a1, local_f8);
    v1 = a1 + 6;
    sub_145604380(0x600000384e, v1, v1, local_e8);
    v2 = a1 + 12;
    sub_145604380(0x600000384e, v2, v2, local_e2);
    v3 = a1 + 18;
    sub_145604380(0x600000384e, v3, v3, local_dc);
    v4 = a1 + 24;
    sub_145604380(0x600000384e, v4, v4, local_d6);
    v5 = a1 + 30;
    sub_145604380(0x600000384e, v5, v5, local_d0);
    v6 = a1 + 36;
    sub_145604380(0x600000384e, v6, v6, local_ca);
    v7 = a1 + 42;
    sub_145604380(0x600000384e, v7, v7, local_c4);
    v8 = a1 + 48;
    sub_145604380(0x600000384e, v8, v8, local_be);
    v9 = a1 + 54;
    sub_145604380(0x600000384e, v9, v9, local_b8);
    v10 = a1 + 60;
    sub_145604380(0x600000384e, v10, v10, local_b2);
    v11 = a1 + 66;
    sub_145604380(0x600000384e, v11, v11, local_ac);
    v12 = a1 + 72;
    sub_145604380(0x600000384e, v12, v12, local_a6);
    v13 = a1 + 78;
    sub_145604380(0x600000384e, v13, v13, local_a0);
    v14 = a1 + 84;
    sub_145604380(0x600000384e, v14, v14, local_9a);
    v15 = a1 + 90;
    sub_145604380(0x600000384e, v15, v15, local_94);
    v16 = a1 + 96;
    sub_145604380(0x600000384e, v16, v16, local_8e);
    v17 = a1 + 102;
    sub_145604380(0x600000384e, v17, v17, local_88);
    v18 = a1 + 108;
    sub_145604380(0x600000384e, v18, v18, local_82);
    v19 = a1 + 114;
    sub_145604380(0x600000384e, v19, v19, local_7c);
    v20 = a1 + 120;
    sub_145604380(0x600000384e, v20, v20, local_76);
    v21 = a1 + 126;
    sub_145604380(0x600000384e, v21, v21, local_70);
    v22 = a1 + 132;
    sub_145604380(0x600000384e, v22, v22, local_6a);
    v23 = a1 + 138;
    sub_145604380(0x600000384e, v23, v23, local_64);
    v24 = a1 + 144;
    sub_145604380(0x600000384e, v24, v24, local_5e);
    v25 = a1 + 150;
    sub_145604380(0x600000384e, v25, v25, local_58);
    v26 = a1 + 156;
    sub_145604380(0x600000384e, v26, v26, local_52);
    v27 = a1 + 162;
    sub_145604380(0x600000384e, v27, v27, local_4c);
    v28 = a1 + 168;
    sub_145604380(0x600000384e, v28, v28, local_46);
    v29 = a1 + 174;
    sub_145604380(0x600000384e, v29, v29, local_40);
    v30 = a1 + 180;
    sub_145604380(0x600000384e, v30, v30, local_3a);
    v31 = a1 + 186;
    sub_145604380(0x600000384e, v31, v31, local_34);
    *(uint32_u *)local_188 = *(uint32_u *)local_f8;
    *(uint16_u *)&local_188[4] = *(uint16_u *)&local_f8[4];
    *(uint32_u *)&local_188[6] = *(uint32_u *)&local_e8[2];
    *(uint32_u *)&local_188[10] = *(uint32_u *)&local_e2[2];
    *(uint32_u *)&local_188[14] = *(uint32_u *)&local_dc[2];
    *(uint32_u *)&local_188[18] = *(uint32_u *)&local_d6[2];
    *(uint32_u *)&local_188[22] = *(uint32_u *)&local_d0[2];
    *(uint32_u *)&local_188[26] = *(uint32_u *)&local_ca[2];
    *(uint32_u *)&local_188[30] = *(uint32_u *)&local_c4[2];
    *(uint32_u *)&local_188[34] = *(uint32_u *)&local_be[2];
    *(uint32_u *)&local_188[38] = *(uint32_u *)&local_b8[2];
    *(uint32_u *)&local_188[42] = *(uint32_u *)&local_b2[2];
    *(uint32_u *)&local_188[46] = *(uint32_u *)&local_ac[2];
    *(uint32_u *)&local_188[50] = *(uint32_u *)&local_a6[2];
    *(uint32_u *)&local_188[54] = *(uint32_u *)&local_a0[2];
    *(uint32_u *)&local_188[58] = *(uint32_u *)&local_9a[2];
    *(uint32_u *)&local_188[62] = *(uint32_u *)&local_94[2];
    *(uint32_u *)&local_188[66] = *(uint32_u *)&local_8e[2];
    *(uint32_u *)&local_188[70] = *(uint32_u *)&local_88[2];
    *(uint32_u *)&local_188[74] = *(uint32_u *)&local_82[2];
    *(uint32_u *)&local_188[78] = *(uint32_u *)&local_7c[2];
    *(uint32_u *)&local_188[82] = *(uint32_u *)&local_76[2];
    *(uint32_u *)&local_188[86] = *(uint32_u *)&local_70[2];
    *(uint32_u *)&local_188[90] = *(uint32_u *)&local_6a[2];
    *(uint32_u *)&local_188[94] = *(uint32_u *)&local_64[2];
    *(uint32_u *)&local_188[98] = *(uint32_u *)&local_5e[2];
    *(uint32_u *)&local_188[102] = *(uint32_u *)&local_58[2];
    *(uint32_u *)&local_188[106] = *(uint32_u *)&local_52[2];
    *(uint32_u *)&local_188[110] = *(uint32_u *)&local_4c[2];
    *(uint32_u *)&local_188[114] = *(uint32_u *)&local_46[2];
    *(uint32_u *)&local_188[118] = *(uint32_u *)&local_40[2];
    *(uint32_u *)&local_188[122] = *(uint32_u *)&local_3a[2];
    *(uint32_u *)&local_188[126] = *(uint32_u *)&local_34[2];
    sub_145604380(0x820000017fb, local_188, local_188, a2);
    return;
}

void sub_1456094a0(void *a1, void *a2)
{
    uint32_t v1, v6;
    uint64_t v2, v5, v7, v8, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v23, v24, v25, v26, v27,
        v28, v29, v30;
    void *v3;
    int32_t v4, v10;
    uint8_t v20, v21, v22;
    uint64_t local_748;
    uint8_t local_740[18];
    uint8_t local_728[18];
    uint8_t local_710[18];
    uint8_t local_6f8[13];
    uint8_t local_6e0[24];
    uint8_t local_6c8[24];
    uint8_t local_6b0[24];
    uint8_t local_698[24];
    uint8_t local_680[24];
    uint8_t local_668[24];
    uint8_t local_650[24];
    uint8_t local_638[24];
    uint8_t local_620[24];
    uint8_t local_608[24];
    uint8_t local_5f0[24];
    uint8_t local_5d8[24];
    uint8_t local_5c0[24];
    uint8_t local_5a8[24];
    uint8_t local_590[24];
    uint8_t local_578[40];
    uint8_t local_550[40];
    uint8_t local_528[24];
    uint8_t local_510[24];
    uint8_t local_4f8[24];
    uint8_t local_4e0[24];
    uint8_t local_4c8[1152];

    local_748 = (uint64_t)a1;
    v1 = 0;
    v2 = 0;
    do {
        v3 = a2 + (uint64_t)v1 * 66;
        sub_145604380(0x22000000cb3, v3, v3, local_550);
        sub_145604580(0x220080067a5, v3, v3, local_578);
        sub_145604380(0x120000059fd, local_550, local_550, local_4c8 + (int64_t)(int32_t)(v2 + 3) * 18);
        sub_145604580(0x1200400527a, local_550, local_550, local_4c8 + (int64_t)(int32_t)(v2 + 2) * 18);
        sub_145604380(0x12000005901, local_578, local_578, local_4c8 + (int64_t)(int32_t)(v2 + 1) * 18);
        sub_145604580(0x120040032aa, local_578, local_578, local_4c8 + (int64_t)(int32_t)v2 * 18);
        v4 = v1 + 1;
        v1 = v4;
        v2 = (uint32_t)v2 + 4;
    } while ((int32_t)v1 < 4);
    v5 = local_748;
    v6 = 16;
    do {
        v7 = v6;
        v8 = (uint64_t)local_4c8 + (v7 - 2) * 18;
        sub_145604580(0x24009002403b5e, v8, v8, local_6b0);
        sub_145604380(0x12000002313, v8, v8, local_728);
        *(uint8_t *)&local_740[17] = *(uint8_t *)&local_728[10];
        *(uint8_t *)&local_740[16] = *(uint8_t *)&local_728[9];
        *(uint8_t *)&local_740[15] = *(uint8_t *)&local_728[8];
        *(uint8_t *)&local_740[14] = *(uint8_t *)&local_728[7];
        *(uint8_t *)&local_740[13] = *(uint8_t *)&local_728[6];
        *(uint8_t *)&local_740[12] = *(uint8_t *)&local_728[5];
        *(uint8_t *)&local_740[11] = *(uint8_t *)&local_728[4];
        *(uint8_t *)&local_740[10] = *(uint8_t *)&local_728[3];
        *(uint8_t *)&local_740[9] = *(uint8_t *)&local_728[2];
        *(uint8_t *)&local_740[8] = *(uint8_t *)&local_728[1];
        *(uint8_t *)&local_740[7] = *(uint8_t *)local_728;
        *(uint16_u *)&local_740[5] = 768;
        *(uint32_u *)local_740 = 0;
        *(uint8_t *)&local_740[4] = 0;
        sub_145604380(0x120000014d2, local_740, local_740, local_6e0);
        sub_145604380(0x12000002d5f, local_6e0, local_6b0, local_680);
        sub_145604580(0x28008002804861, v8, v8, local_6b0);
        sub_145604380(0x1200000214c, v8, v8, local_728);
        *(uint8_t *)&local_740[17] = *(uint8_t *)&local_728[11];
        *(uint8_t *)&local_740[16] = *(uint8_t *)&local_728[10];
        *(uint8_t *)&local_740[15] = *(uint8_t *)&local_728[9];
        *(uint8_t *)&local_740[14] = *(uint8_t *)&local_728[8];
        *(uint8_t *)&local_740[13] = *(uint8_t *)&local_728[7];
        *(uint8_t *)&local_740[12] = *(uint8_t *)&local_728[6];
        *(uint8_t *)&local_740[11] = *(uint8_t *)&local_728[5];
        *(uint8_t *)&local_740[10] = *(uint8_t *)&local_728[4];
        *(uint8_t *)&local_740[9] = *(uint8_t *)&local_728[3];
        *(uint8_t *)&local_740[8] = *(uint8_t *)&local_728[2];
        *(uint8_t *)&local_740[7] = *(uint8_t *)&local_728[1];
        *(uint8_t *)&local_740[6] = *(uint8_t *)local_728;
        *(uint32_u *)&local_740[2] = 0x4000000;
        *(uint16_u *)local_740 = 0;
        sub_145604380(0x12000004d3e, local_740, local_740, local_6e0);
        sub_145604380(0x120000067f9, local_6e0, local_6b0, local_620);
        sub_145604580(0x1400d001401cf6, v8, v8, local_6c8);
        sub_145604380(0x1200000648f, local_680, local_620, local_698);
        sub_145604380(0x12000005760, local_6c8, local_698, local_638);
        sub_145604380(0x12000005169, local_638, local_4c8 + (v7 - 7) * 18, local_608);
        v9 = (uint64_t)local_4c8 + (v7 - 15) * 18;
        sub_145604580(0x1000e0010020ac, v9, v9, local_6b0);
        sub_145604380(0x12000000540, v9, v9, local_728);
        *(uint8_t *)&local_740[17] = *(uint8_t *)&local_728[5];
        *(uint8_t *)&local_740[16] = *(uint8_t *)&local_728[4];
        *(uint8_t *)&local_740[15] = *(uint8_t *)&local_728[3];
        *(uint8_t *)&local_740[14] = *(uint8_t *)&local_728[2];
        *(uint8_t *)&local_740[13] = *(uint8_t *)&local_728[1];
        *(uint8_t *)&local_740[12] = *(uint8_t *)local_728;
        *(uint32_u *)&local_740[8] = 0x3000000;
        *(uint64_u *)local_740 = 0;
        sub_145604380(0x120000068cb, local_740, local_740, local_6e0);
        sub_145604380(0x12000000000, local_6e0, local_6b0, local_680);
        sub_145604580(0x2400900240010c, v9, v9, local_6b0);
        *(uint8_t *)&local_740[17] = *(uint8_t *)(v9 + 10);
        *(uint8_t *)&local_740[16] = *(uint8_t *)(v9 + 9);
        *(uint8_t *)&local_740[15] = *(uint8_t *)(v9 + 8);
        *(uint8_t *)&local_740[14] = *(uint8_t *)(v9 + 7);
        *(uint8_t *)&local_740[13] = *(uint8_t *)(v9 + 6);
        *(uint8_t *)&local_740[12] = *(uint8_t *)(v9 + 5);
        *(uint8_t *)&local_740[11] = *(uint8_t *)(v9 + 4);
        *(uint8_t *)&local_740[10] = *(uint8_t *)(v9 + 3);
        *(uint8_t *)&local_740[9] = *(uint8_t *)(v9 + 2);
        *(uint8_t *)&local_740[8] = *(uint8_t *)(v9 + 1);
        *(uint8_t *)&local_740[7] = *(uint8_t *)v9;
        *(uint16_u *)&local_740[5] = 1536;
        *(uint32_u *)local_740 = 0;
        *(uint8_t *)&local_740[4] = 0;
        sub_145604380(0x12000002e98, local_740, local_740, local_6e0);
        sub_145604380(0x12000000e9e, local_6e0, local_6b0, local_620);
        sub_145604580(0x80100008032f0, v9, v9, local_6c8);
        sub_145604380(0x1200000312d, local_680, local_620, local_698);
        sub_145604380(0x12000001f38, local_6c8, local_698, local_710);
        sub_145604380(0x12000001a32, local_710, local_4c8 + (v7 - 16) * 18, local_6f8);
        sub_145604380(0x12000000f14, local_608, local_6f8, local_4c8 + v7 * 18);
        v10 = v6 + 1;
        v6 = v10;
    } while ((int32_t)v6 < 64);
    sub_145604380(0x120000034b4, v5, v5, local_6f8);
    v11 = v5 + 18;
    sub_145604380(0x120000018bf, v11, v11, local_638);
    v12 = v5 + 36;
    sub_145604380(0x1200000129d, v12, v12, local_6c8);
    v13 = v5 + 54;
    sub_145604380(0x1200000355a, v13, v13, local_620);
    v14 = v5 + 72;
    sub_145604380(0x12000005e3c, v14, v14, local_740);
    v15 = v5 + 90;
    sub_145604380(0x1200000484f, v15, v15, local_698);
    v16 = v5 + 108;
    sub_145604380(0x12000006213, v16, v16, local_680);
    v17 = v5 + 126;
    sub_145604380(0x1200000256c, v17, v17, local_6e0);
    v18 = 0;
    do {
        sub_145604580(0xc00f000c042e7, local_740, local_740, local_608);
        *(uint8_t *)&local_728[17] = *(uint8_t *)&local_740[4];
        *(uint8_t *)&local_728[16] = *(uint8_t *)&local_740[3];
        *(uint8_t *)&local_728[15] = *(uint8_t *)&local_740[2];
        *(uint8_t *)&local_728[14] = *(uint8_t *)&local_740[1];
        *(uint8_t *)&local_728[13] = *(uint8_t *)local_740;
        *(uint64_u *)local_728 = 0;
        *(uint32_u *)&local_728[8] = 0;
        *(uint8_t *)&local_728[12] = 4;
        sub_145604380(0x12000005f58, local_728, local_728, local_710);
        sub_145604380(0x1200000580e, local_710, local_608, local_510);
        sub_145604580(0x1800c001803bc3, local_740, local_740, local_608);
        sub_145604380(0x120000057c6, local_740, local_740, local_728);
        *(uint8_t *)&local_710[17] = *(uint8_t *)&local_728[7];
        *(uint8_t *)&local_710[16] = *(uint8_t *)&local_728[6];
        *(uint8_t *)&local_710[15] = *(uint8_t *)&local_728[5];
        *(uint8_t *)&local_710[14] = *(uint8_t *)&local_728[4];
        *(uint8_t *)&local_710[13] = *(uint8_t *)&local_728[3];
        *(uint8_t *)&local_710[12] = *(uint8_t *)&local_728[2];
        *(uint8_t *)&local_710[11] = *(uint8_t *)&local_728[1];
        *(uint8_t *)&local_710[10] = *(uint8_t *)local_728;
        *(uint32_u *)local_710 = 0;
        *(uint32_u *)&local_710[6] = 0x3000000;
        *(uint16_u *)&local_710[4] = 0;
        sub_145604380(0x12000000f02, local_710, local_710, local_5a8);
        sub_145604380(0x12000004ee7, local_5a8, local_608, local_528);
        sub_145604580(0x34005003400404, local_740, local_740, local_5a8);
        sub_145604380(0x120000058cb, local_740, local_740, local_728);
        *(uint8_t *)&local_710[17] = *(uint8_t *)&local_728[14];
        *(uint8_t *)&local_710[16] = *(uint8_t *)&local_728[13];
        *(uint8_t *)&local_710[15] = *(uint8_t *)&local_728[12];
        *(uint8_t *)&local_710[14] = *(uint8_t *)&local_728[11];
        *(uint8_t *)&local_710[13] = *(uint8_t *)&local_728[10];
        *(uint8_t *)&local_710[12] = *(uint8_t *)&local_728[9];
        *(uint8_t *)&local_710[11] = *(uint8_t *)&local_728[8];
        *(uint8_t *)&local_710[10] = *(uint8_t *)&local_728[7];
        *(uint8_t *)&local_710[9] = *(uint8_t *)&local_728[6];
        *(uint8_t *)&local_710[8] = *(uint8_t *)&local_728[5];
        *(uint8_t *)&local_710[7] = *(uint8_t *)&local_728[4];
        *(uint8_t *)&local_710[6] = *(uint8_t *)&local_728[3];
        *(uint8_t *)&local_710[5] = *(uint8_t *)&local_728[2];
        *(uint8_t *)&local_710[4] = *(uint8_t *)&local_728[1];
        *(uint8_t *)&local_710[3] = *(uint8_t *)local_728;
        *(uint16_u *)&local_710[1] = 1536;
        *(uint8_t *)local_710 = 0;
        sub_145604380(0x12000001e9a, local_710, local_710, local_608);
        sub_145604380(0x12000002728, local_608, local_5a8, local_590);
        sub_145604380(0x12000005366, local_510, local_528, local_4f8);
        sub_145604380(0x1200000140f, local_590, local_4f8, local_5c0);
        sub_145604380(0x1200000383c, local_6e0, local_5c0, local_5d8);
        v19 = v18 * 18;
        sub_145604380(0x12000004362, g_145f43f50 + v19, local_4c8 + v19, local_5f0);
        sub_145604380(0x120000062d5, local_5d8, local_5f0, local_650);
        sub_145604380(0x120000023a7, local_740, local_698, local_5c0);
        sub_145604380(0x120000007ef, &g_145f43df0, local_740, local_5d8);
        sub_145604380(0x12000003b36, local_5d8, local_680, local_5f0);
        sub_145604380(0x12000001421, local_5c0, local_5f0, local_668);
        sub_145604380(0x12000000094, local_650, local_668, local_6b0);
        sub_145604580(0x40110004060ac, local_6f8, local_6f8, local_650);
        v20 = *(uint8_t *)&local_6f8[2];
        v21 = *(uint8_t *)&local_6f8[1];
        v22 = *(uint8_t *)local_6f8;
        *(uint8_t *)&local_728[17] = v20;
        *(uint64_u *)local_728 = 0;
        *(uint32_u *)&local_728[8] = 0;
        *(uint16_u *)&local_728[12] = 0;
        *(uint8_t *)&local_728[16] = v21;
        *(uint8_t *)&local_728[15] = v22;
        *(uint8_t *)&local_728[14] = 5;
        sub_145604380(0x12000005f22, local_728, local_728, local_668);
        sub_145604380(0x120000047d1, local_668, local_650, local_5f0);
        sub_145604580(0x1c00b001c05e93, local_6f8, local_6f8, local_650);
        sub_145604380(0x120000019f6, local_6f8, local_6f8, local_728);
        *(uint8_t *)&local_710[17] = *(uint8_t *)&local_728[8];
        *(uint8_t *)&local_710[16] = *(uint8_t *)&local_728[7];
        *(uint8_t *)&local_710[15] = *(uint8_t *)&local_728[6];
        *(uint8_t *)&local_710[14] = *(uint8_t *)&local_728[5];
        *(uint8_t *)&local_710[13] = *(uint8_t *)&local_728[4];
        *(uint8_t *)&local_710[12] = *(uint8_t *)&local_728[3];
        *(uint8_t *)&local_710[11] = *(uint8_t *)&local_728[2];
        *(uint8_t *)&local_710[10] = *(uint8_t *)&local_728[1];
        *(uint8_t *)&local_710[9] = *(uint8_t *)local_728;
        *(uint16_u *)&local_710[7] = 1536;
        *(uint32_u *)local_710 = 0;
        *(uint16_u *)&local_710[4] = 0;
        *(uint8_t *)&local_710[6] = 0;
        sub_145604380(0x120000057fc, local_710, local_710, local_668);
        sub_145604380(0x1200000108a, local_668, local_650, local_5d8);
        sub_145604580(0x2c007002c00d87, local_6f8, local_6f8, local_650);
        *(uint8_t *)&local_710[17] = *(uint8_t *)&local_6f8[12];
        *(uint8_t *)&local_710[16] = *(uint8_t *)&local_6f8[11];
        *(uint8_t *)&local_710[15] = *(uint8_t *)&local_6f8[10];
        *(uint8_t *)&local_710[14] = *(uint8_t *)&local_6f8[9];
        *(uint8_t *)&local_710[13] = *(uint8_t *)&local_6f8[8];
        *(uint8_t *)&local_710[12] = *(uint8_t *)&local_6f8[7];
        *(uint8_t *)&local_710[11] = *(uint8_t *)&local_6f8[6];
        *(uint8_t *)&local_710[10] = *(uint8_t *)&local_6f8[5];
        *(uint8_t *)&local_710[9] = *(uint8_t *)&local_6f8[4];
        *(uint8_t *)&local_710[8] = *(uint8_t *)&local_6f8[3];
        *(uint8_t *)&local_710[7] = v20;
        *(uint8_t *)&local_710[6] = v21;
        *(uint8_t *)&local_710[5] = v22;
        *(uint16_u *)&local_710[3] = 1536;
        *(uint16_u *)local_710 = 0;
        *(uint8_t *)&local_710[2] = 0;
        sub_145604380(0x1200000508d, local_710, local_710, local_668);
        sub_145604380(0x12000003f66, local_668, local_650, local_590);
        sub_145604380(0x1200000134e, local_5f0, local_5d8, local_5c0);
        sub_145604380(0x12000003608, local_590, local_5c0, local_578);
        sub_145604380(0x1200000213a, local_6f8, local_638, local_668);
        sub_145604380(0x1200000389c, local_6f8, local_6c8, local_650);
        sub_145604380(0x1200000518d, local_638, local_6c8, local_5f0);
        sub_145604380(0x12000002b88, local_668, local_650, local_5d8);
        sub_145604380(0x12000002890, local_5f0, local_5d8, local_4e0);
        sub_145604380(0x12000003e14, local_578, local_4e0, local_550);
        sub_145604380(0x12000005bde, local_680, local_680, local_6e0);
        sub_145604380(0x1200000320f, local_698, local_698, local_680);
        sub_145604380(0x1200000021b, local_740, local_740, local_698);
        sub_145604380(0x120000055a3, local_620, local_6b0, local_740);
        sub_145604380(0x12000002536, local_6c8, local_6c8, local_620);
        sub_145604380(0x120000066e1, local_638, local_638, local_6c8);
        sub_145604380(0x12000005b58, local_6f8, local_6f8, local_638);
        sub_145604380(0x12000004bc8, local_6b0, local_550, local_6f8);
        v18 = v18 + 1;
    } while (v18 != 64);
    v23 = local_748;
    sub_145604380(0x12000002fb6, v23, local_6f8, v23);
    v24 = v23 + 18;
    sub_145604380(0x12000002ece, v24, local_638, v24);
    v25 = v23 + 36;
    sub_145604380(0x12000002d01, v25, local_6c8, v25);
    v26 = v23 + 54;
    sub_145604380(0x120000048b3, v26, local_620, v26);
    v27 = v23 + 72;
    sub_145604380(0x120000008b9, v27, local_740, v27);
    v28 = v23 + 90;
    sub_145604380(0x12000005dee, v28, local_698, v28);
    v29 = v23 + 108;
    sub_145604380(0x1200000572a, v29, local_680, v29);
    v30 = v23 + 126;
    sub_145604380(0x120000008cb, v30, local_6e0, v30);
    return;
}

void sub_14560a4b0(uint64_t a1, uint32_t a2, struct s_14560a4b0_2 *a3)
{
    uint32_t v1, v2, v3, v4, v9, v13, v14, v15, v16;
    void *v5;
    uint64_t v6, v7, v8, v10;
    uint8_t v11, v12;
    uint8_t local_f8[32];
    uint8_t local_d8[80];
    uint32_t local_88;

    if (a2 == 0) {
        return;
    }
    v1 = a3->f0x0_32 & 0xf;
    v2 = 16 - v1;
    if (v2 != 16) {
        sub_145604380(0x42000005865, a1, a1, local_d8);
        if (v1 != 0) {
            v3 = 0;
            do {
                sub_145604580(0x1003e001004fb9, local_d8, local_d8, local_d8);
                v4 = v3 + 1;
                v3 = v4;
            } while (v3 < v1);
        }
        v5 = (void *)a3 + 8 + a3->f0x110_64 * 66;
        sub_145604380(0x42000004fff, v5, g_145f443d0 + (uint64_t)(15 - v1) * 66, &local_88);
        v6 = 0x42000002dd7;
        v7 = (uint64_t)&local_88;
        v8 = (uint64_t)local_d8;
    } else {
        v6 = 0x42000004930;
        v7 = a1;
        v8 = a1;
        v5 = (void *)a3 + (a3->f0x110_64 * 66 + 8);
    }
    sub_145604380(v6, v7, v8, v5);
    if (v2 > a2) {
        a3->f0x0_64 = a3->f0x0_64 + a2;
        return;
    }
    a3->f0x110_64 = a3->f0x110_64 + 1;
    if (a3->f0x110_64 == 4) {
        sub_1456094a0((void *)a3 + 280, (void *)a3 + 8);
        a3->f0x110_64 = 0;
    }
    if (a2 <= v2) {
        a3->f0x0_64 = a3->f0x0_64 + a2;
        return;
    }
    sub_145604380(0x42000006144, a1, a1, local_d8);
    v9 = 0;
    do {
        v10 = 65;
        v11 = __clobbered_rdx;
        v12 = __clobbered_r8;
        do {
            v13 = v10 - 4;
            if (v13 > 65) {
                v11 = 0;
            } else {
                v11 = *(uint8_t *)(local_f8 + v13 + 32);
            }
            *(uint8_t *)(local_f8 + (uint32_t)v10 + 112) = v11;
            v14 = v10 - 5;
            if (v14 > 65) {
                v12 = 0;
            } else {
                v12 = *(uint8_t *)(local_f8 + v14 + 32);
            }
            v15 = (uint32_t)v10 - 2;
            *(uint8_t *)(local_f8 + (uint32_t)(v10 - 1) + 112) = v12;
            v10 = v15;
        } while (v15 > 3);
        local_88 = 0x6000000;
        sub_145604380(0x42000003901, &local_88, &local_88, local_d8);
        v16 = v9 + 1;
        v9 = v16;
    } while (v9 < v2);
    sub_145604380(0x420000000b8, local_d8, local_d8, (void *)a3 + (a3->f0x110_64 * 66 + 8));
    a3->f0x0_64 = a3->f0x0_64 + a2;
    return;
}

void sub_14560a710(void *a1, uint64_t a2, struct s_14560a4b0_2 *a3)
{
    uint32_t v1, v4;
    uint64_t v2, v3, v5, v6, v7, v10, v11;
    uint8_t v8, v9, v12, v13, v14, v15;
    uint8_t local_268[32];
    uint8_t local_248[16];
    uint8_t local_238[96];
    uint8_t local_1d8[96];
    uint8_t local_178[16];
    uint8_t local_168[64];
    uint8_t local_128[80];
    uint8_t local_d8[80];
    uint8_t local_88[80];

    if (a2 == 0) {
        return;
    }
    for (;;) {
        v1 = a2 < 16 ? (uint32_t)a2 : 16;
        v2 = 16 - v1;
        if (v1 != 16) {
            memset(local_248, 0, v2);
        }
        if (v1 != 0) {
            v3 = 0;
            do {
                v4 = (uint32_t)v3 + 1;
                *(uint8_t *)(local_268 + (15 - (uint32_t)v3) + 32) = *(uint8_t *)(a1 + v3);
                v3 = v4;
            } while (v4 < v1);
        }
        v5 = 0;
        v6 = 0;
        do {
            v6 = v6 + 6;
            v7 = (uint64_t)*(uint8_t *)(local_268 + v5 + 32) * 3;
            v8 = *(uint8_t *)(g_145fbb980 + v7);
            v9 = *(uint8_t *)(g_145fbbc80 + v7);
            v10 = (uint64_t)local_268 + v6;
            *(uint8_t *)(v10 + 42) = v8 & 7;
            v11 = (uint64_t)local_168 + v6;
            *(uint8_t *)(v11 - 118) = v9 & 7;
            *(uint8_t *)(v10 + 43) = v8 >> 3;
            v12 = *(uint8_t *)(g_145fbb981 + v7);
            *(uint8_t *)(v11 - 117) = v9 >> 3;
            v13 = *(uint8_t *)(g_145fbbc81 + v7);
            *(uint8_t *)(v10 + 44) = v12 & 7;
            *(uint8_t *)(v11 - 116) = v13 & 7;
            *(uint8_t *)(v10 + 45) = v12 >> 3;
            v14 = *(uint8_t *)(g_145fbb982 + v7);
            *(uint8_t *)(v11 - 115) = v13 >> 3;
            v15 = *(uint8_t *)(g_145fbbc82 + v7);
            *(uint8_t *)(v10 + 46) = v14 & 7;
            *(uint8_t *)(v11 - 114) = v15 & 7;
            *(uint8_t *)(v10 + 47) = v14 >> 3;
            *(uint8_t *)(v11 - 113) = v15 >> 3;
            v5 = v5 + 1;
        } while (v5 != 16);
        sub_1456046b0(local_238, local_128);
        sub_1456048c0(local_1d8, local_178);
        sub_145604380(0x4200000017f, local_128, local_178, local_d8);
        sub_145604460(0xc03f000c048c5, local_d8, local_88);
        sub_14560a4b0(local_88, v1, a3);
        if (a2 != v1) {
            a2 = a2 - v1;
            a1 = a1 + v1;
        } else {
            break;
        }
    }
    return;
}

void sub_14560a930(void *a1, uint64_t a2, struct s_14560a930_2 *a3)
{
    uint64_t v1, v2, v3, v12, v13, v14, v15, v16;
    void *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11;
    uint8_t local_58[40];

    if (a3->f0x1a8_8 != 0) {
        if (a2 == 0) {
            return;
        }
        v1 = a2;
    } else {
        v2 = (uint32_t)-(uint64_t)a3->f0x0_32 & 0x3f;
        v3 = v2 < a2 ? v2 : a2;
        sub_14560a710(a1, v3, a3);
        v1 = a2 - v3;
        if (a2 == v3) {
            return;
        }
        v4 = (void *)a3 + 280;
        a3->f0x1a8_8 = 1;
        a1 = a1 + v3;
        sub_145604580(0x400120000027ca, v4, v4, local_58);
        sub_145604ad0(local_58, (void *)a3 + 504);
        v5 = (void *)a3 + 298;
        sub_145604580(0x400120000034ea, v5, v5, local_58);
        sub_145604ad0(local_58, (void *)a3 + 508);
        v6 = (void *)a3 + 316;
        sub_145604580(0x40012000000127, v6, v6, local_58);
        sub_145604ad0(local_58, (void *)a3 + 512);
        v7 = (void *)a3 + 334;
        sub_145604580(0x40012000002b42, v7, v7, local_58);
        sub_145604ad0(local_58, (void *)a3 + 516);
        v8 = (void *)a3 + 352;
        sub_145604580(0x4001200000361a, v8, v8, local_58);
        sub_145604ad0(local_58, (void *)a3 + 520);
        v9 = (void *)a3 + 370;
        sub_145604580(0x40012000005d54, v9, v9, local_58);
        sub_145604ad0(local_58, (void *)a3 + 524);
        v10 = (void *)a3 + 388;
        sub_145604580(0x40012000003ce2, v10, v10, local_58);
        sub_145604ad0(local_58, (void *)a3 + 528);
        v11 = (void *)a3 + 406;
        sub_145604580(0x40012000006024, v11, v11, local_58);
        sub_145604ad0(local_58, (void *)a3 + 532);
    }
    for (;;) {
        v12 = 64 - a3->f0x1f0_64;
        v13 = v12 > v1 ? v1 : v12;
        if (v13 != 0) {
            v14 = 0;
            do {
                *(uint8_t *)((void *)a3 + a3->f0x1f0_64 + v14 + 425) = *(uint8_t *)(a1 + v14);
                v14 = v14 + 1;
            } while (v14 < v13);
        }
        v15 = v1 - v13;
        v16 = a3->f0x1f0_64 + v13;
        a1 = a1 + v13;
        a3->f0x1f0_64 = v16;
        if (v16 == 64) {
            sub_145600780((void *)a3 + 504, (void *)a3 + 425);
            a3->f0x0_64 = a3->f0x0_64 + a3->f0x1f0_64;
            a3->f0x1f0_64 = 0;
        }
        if (v1 == v13) {
            return;
        }
        v1 = v15;
    }
}

void sub_14560abb0(void *a1, struct s_14560abb0_1 *a2)
{
    uint64_t v1, v3, v4, v5, v6, v7, v8, v9, v11, v12, v14, v18, v19, v20, v21, v22, v26, v27, v28, v32,
        v33, v34, v38, v39, v40, v45, v50, v51, v54, v59, v60, v62, v66, v68, v72, v74, v78, v80, v85,
        v90, v93, v98, v99, v101, v105, v107, v111, v113, v117, v119, v124, v129, v132, v137, v138, v140,
        v144, v146, v150, v152, v156, v158, v163, v168, v171, v176, v177, v179, v183, v185, v189, v191,
        v195, v197, v202, v207, v210, v215, v216, v218, v222, v224, v228, v230, v234, v236, v241, v246,
        v249, v254, v255, v257, v261, v263, v267, v269, v273, v275, v280, v285, v288, v293, v294, v296,
        v300, v302, v306, v308, v312, v314, v319, v324, v327, v332, v333, v335, v339, v341, v345, v347,
        v351, v353, v358, v362, v364, v365, v366, v369, v370, v371, v373;
    void *v2, *v10, *v13, *v49, *v53, *v89, *v92, *v128, *v131, *v167, *v170, *v206, *v209, *v245, *v248,
        *v284, *v287, *v323, *v326, *v363, *v367, *v372;
    uint8_t v15, v16, v17, v23, v24, v25, v29, v30, v31, v35, v36, v37, v41, v42, v43, v44, v46, v47,
        v52, v55, v56, v57, v58, v61, v63, v64, v65, v67, v69, v70, v71, v73, v75, v76, v77, v79, v81,
        v82, v83, v84, v86, v87, v91, v94, v95, v96, v97, v100, v102, v103, v104, v106, v108, v109, v110,
        v112, v114, v115, v116, v118, v120, v121, v122, v123, v125, v126, v130, v133, v134, v135, v136,
        v139, v141, v142, v143, v145, v147, v148, v149, v151, v153, v154, v155, v157, v159, v160, v161,
        v162, v164, v165, v169, v172, v173, v174, v175, v178, v180, v181, v182, v184, v186, v187, v188,
        v190, v192, v193, v194, v196, v198, v199, v200, v201, v203, v204, v208, v211, v212, v213, v214,
        v217, v219, v220, v221, v223, v225, v226, v227, v229, v231, v232, v233, v235, v237, v238, v239,
        v240, v242, v243, v247, v250, v251, v252, v253, v256, v258, v259, v260, v262, v264, v265, v266,
        v268, v270, v271, v272, v274, v276, v277, v278, v279, v281, v282, v286, v289, v290, v291, v292,
        v295, v297, v298, v299, v301, v303, v304, v305, v307, v309, v310, v311, v313, v315, v316, v317,
        v318, v320, v321, v325, v328, v329, v330, v331, v334, v336, v337, v338, v340, v342, v343, v344,
        v346, v348, v349, v350, v352, v354, v355, v356, v357, v359, v360;
    uint32_t v48, v88, v127, v166, v205, v244, v283, v322, v361, v368, v374, v375, v376;

    v1 = *(uint8_t *)a1;
    a2->f0x0_64 = 0;
    a2->f0x0_64 = v1;
    v2 = (void *)a2 + 8;
    v3 = ((uint64_t)*(uint8_t *)(a1 + 1) << 8) | v1;
    a2->f0x0_64 = v3;
    v4 = ((uint64_t)*(uint8_t *)(a1 + 2) << 16) | v3;
    a2->f0x0_64 = v4;
    v5 = ((uint64_t)*(uint8_t *)(a1 + 3) << 24) | v4;
    a2->f0x0_64 = v5;
    v6 = ((uint64_t)*(uint8_t *)(a1 + 4) << 32) | v5;
    a2->f0x0_64 = v6;
    v7 = ((uint64_t)*(uint8_t *)(a1 + 5) << 40) | v6;
    a2->f0x0_64 = v7;
    v8 = ((uint64_t)*(uint8_t *)(a1 + 6) << 48) | v7;
    a2->f0x0_64 = v8;
    a2->f0x0_64 = ((uint64_t)*(uint8_t *)(a1 + 7) << 56) | v8;
    v9 = 0;
    v10 = a1 + 8;
    do {
        v11 = v9 * 66 + (uint64_t)v2;
        v12 = 0;
        v3 = (v3 & 0xffffffffffffff00) | 0;
        v13 = v10;
        do {
            v14 = (uint32_t)v12 + v11;
            if ((uint8_t)v3 != 0) {
                if ((uint8_t)v3 != 8) {
                    v15 = lshr8(*(uint8_t *)v13, (uint8_t)v3 & 0x1f) & 7;
                    if ((uint32_t)(uint8_t)v3 + 3 > 8) {
                        v16 = (uint8_t)v3 - 5;
                        *(uint8_t *)v14 = v15;
                        v13 = v13 + 1;
                        v17 = v15 ^ shl8((shl8(1, v16 & 0x1f) - 1) & *(uint8_t *)v13, (8 - (uint8_t)v3) & 0x1f);
                        v18 = (v3 & 0xffffffffffffff00) | v16;
                    } else {
                        v17 = v15;
                        v18 = (v3 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v3 + 3);
                    }
                    *(uint8_t *)v14 = v17;
                    v19 = (uint32_t)(v12 + 1);
                    if ((uint8_t)v18 != 0) {
                        if ((uint8_t)v18 != 8) goto L_b6;
                        v13 = v13 + 1;
                    }
                    *(uint8_t *)(v19 + v11) = *(uint8_t *)v13 & 7;
                    v20 = (uint32_t)(v12 + 2);
                    v21 = (v18 & 0xffffffffffffff00) | 3;
                    goto L_b13;
                }
                v13 = v13 + 1;
            }
            *(uint8_t *)v14 = *(uint8_t *)v13 & 7;
            v19 = (uint32_t)(v12 + 1);
            v18 = (v3 & 0xffffffffffffff00) | 3;
        L_b6:
            v22 = (uint32_t)v19;
            v23 = lshr8(*(uint8_t *)v13, (uint8_t)v18 & 0x1f) & 7;
            if ((uint32_t)(uint8_t)v18 + 3 > 8) {
                v24 = (uint8_t)v18 - 5;
                *(uint8_t *)(v22 + v11) = v23;
                v13 = v13 + 1;
                v25 = v23 ^ shl8((shl8(1, v24 & 0x1f) - 1) & *(uint8_t *)v13, (8 - (uint8_t)v18) & 0x1f);
                v21 = (v18 & 0xffffffffffffff00) | v24;
            } else {
                v25 = v23;
                v21 = (v18 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v18 + 3);
            }
            *(uint8_t *)(v22 + v11) = v25;
            v20 = (uint32_t)(v12 + 2);
            if ((uint8_t)v21 != 0) {
                if ((uint8_t)v21 != 8) goto L_b13;
                v13 = v13 + 1;
            }
            *(uint8_t *)(v20 + v11) = *(uint8_t *)v13 & 7;
            v26 = (uint32_t)(v12 + 3);
            v27 = (v21 & 0xffffffffffffff00) | 3;
            goto L_b20;
        L_b13:
            v28 = (uint32_t)v20;
            v29 = lshr8(*(uint8_t *)v13, (uint8_t)v21 & 0x1f) & 7;
            if ((uint32_t)(uint8_t)v21 + 3 > 8) {
                v30 = (uint8_t)v21 - 5;
                *(uint8_t *)(v28 + v11) = v29;
                v13 = v13 + 1;
                v31 = v29 ^ shl8((shl8(1, v30 & 0x1f) - 1) & *(uint8_t *)v13, (8 - (uint8_t)v21) & 0x1f);
                v27 = (v21 & 0xffffffffffffff00) | v30;
            } else {
                v31 = v29;
                v27 = (v21 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v21 + 3);
            }
            *(uint8_t *)(v28 + v11) = v31;
            v26 = (uint32_t)(v12 + 3);
            if ((uint8_t)v27 != 0) {
                if ((uint8_t)v27 != 8) goto L_b20;
                v13 = v13 + 1;
            }
            *(uint8_t *)(v26 + v11) = *(uint8_t *)v13 & 7;
            v32 = (uint32_t)(v12 + 4);
            v33 = (v27 & 0xffffffffffffff00) | 3;
            goto L_b27;
        L_b20:
            v34 = (uint32_t)v26;
            v35 = lshr8(*(uint8_t *)v13, (uint8_t)v27 & 0x1f) & 7;
            if ((uint32_t)(uint8_t)v27 + 3 > 8) {
                v36 = (uint8_t)v27 - 5;
                *(uint8_t *)(v34 + v11) = v35;
                v13 = v13 + 1;
                v37 = v35 ^ shl8((shl8(1, v36 & 0x1f) - 1) & *(uint8_t *)v13, (8 - (uint8_t)v27) & 0x1f);
                v33 = (v27 & 0xffffffffffffff00) | v36;
            } else {
                v37 = v35;
                v33 = (v27 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v27 + 3);
            }
            *(uint8_t *)(v34 + v11) = v37;
            v32 = (uint32_t)(v12 + 4);
            if ((uint8_t)v33 != 0) {
                if ((uint8_t)v33 != 8) goto L_b27;
                v13 = v13 + 1;
            }
            *(uint8_t *)(v32 + v11) = *(uint8_t *)v13 & 7;
            v38 = (uint32_t)(v12 + 5);
            v39 = (v33 & 0xffffffffffffff00) | 3;
            goto L_b34;
        L_b27:
            v40 = (uint32_t)v32;
            v41 = lshr8(*(uint8_t *)v13, (uint8_t)v33 & 0x1f) & 7;
            if ((uint32_t)(uint8_t)v33 + 3 > 8) {
                v42 = (uint8_t)v33 - 5;
                *(uint8_t *)(v40 + v11) = v41;
                v13 = v13 + 1;
                v43 = v41 ^ shl8((shl8(1, v42 & 0x1f) - 1) & *(uint8_t *)v13, (8 - (uint8_t)v33) & 0x1f);
                v39 = (v33 & 0xffffffffffffff00) | v42;
            } else {
                v43 = v41;
                v39 = (v33 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v33 + 3);
            }
            *(uint8_t *)(v40 + v11) = v43;
            v38 = (uint32_t)(v12 + 5);
            if ((uint8_t)v39 != 0) {
                if ((uint8_t)v39 != 8) goto L_b34;
                v13 = v13 + 1;
            }
            v44 = *(uint8_t *)v13 & 7;
            v45 = v38 + v11;
            v3 = (v39 & 0xffffffffffffff00) | 3;
            goto continue_b44;
        L_b34:
            v45 = (uint32_t)v38 + v11;
            v46 = lshr8(*(uint8_t *)v13, (uint8_t)v39 & 0x1f) & 7;
            if (__builtin_expect(!!((uint32_t)(uint8_t)v39 + 3 > 8), 0)) {
                v47 = (uint8_t)v39 - 5;
                *(uint8_t *)v45 = v46;
                v13 = v13 + 1;
                v44 = v46 ^ shl8((shl8(1, v47 & 0x1f) - 1) & *(uint8_t *)v13, (8 - (uint8_t)v39) & 0x1f);
                v3 = (v39 & 0xffffffffffffff00) | v47;
            } else {
                v44 = v46;
                v3 = (v39 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v39 + 3);
            }
        continue_b44:
            v48 = (uint32_t)v12 + 6;
            *(uint8_t *)v45 = v44;
            v12 = v48;
        } while (v48 < 66);
        v10 = v13 + 1;
        v9 = v9 + 1;
    } while (v9 != 4);
    v49 = (void *)a2 + 280;
    v50 = ((((((((((uint64_t)*(uint8_t *)(v13 + 8) << 8) | *(uint8_t *)(v13 + 7)) << 8) | *(uint8_t *)(v13 + 6)) << 8) | *(uint8_t *)(v13 + 5)) << 8) | *(uint8_t *)(v13 + 4)) << 8) | *(uint8_t *)(v13 + 3);
    a2->f0x110_64 = (((v50 << 8) | *(uint8_t *)(v13 + 2)) << 8) | *(uint8_t *)v10;
    v51 = 0;
    v52 = 0;
    v53 = v13 + 9;
    do {
        v54 = (uint32_t)v51 + (uint64_t)v49;
        if (__builtin_expect(!!(v52 != 0), 1)) {
            if (__builtin_expect(!!(v52 != 8), 1)) {
                v55 = lshr8(*(uint8_t *)v53, v52 & 0x1f) & 7;
                if ((uint32_t)v52 + 3 > 8) {
                    v56 = v52 - 5;
                    *(uint8_t *)v54 = v55;
                    v53 = v53 + 1;
                    v57 = v55 ^ shl8((shl8(1, v56 & 0x1f) - 1) & *(uint8_t *)v53, (8 - v52) & 0x1f);
                    v58 = v56;
                } else {
                    v57 = v55;
                    v58 = v52 + 3;
                }
                *(uint8_t *)v54 = v57;
                v59 = (uint32_t)(v51 + 1);
                if (v58 != 0) {
                    if (v58 != 8) goto L_b51;
                    v53 = v53 + 1;
                }
                *(uint8_t *)(v49 + v59) = *(uint8_t *)v53 & 7;
                v60 = (uint32_t)(v51 + 2);
                v61 = 3;
                goto L_b58;
            }
            v53 = v53 + 1;
        }
        *(uint8_t *)v54 = *(uint8_t *)v53 & 7;
        v59 = (uint32_t)(v51 + 1);
        v58 = 3;
    L_b51:
        v62 = (uint32_t)v59;
        v63 = lshr8(*(uint8_t *)v53, v58 & 0x1f) & 7;
        if ((uint32_t)v58 + 3 > 8) {
            v64 = v58 - 5;
            *(uint8_t *)(v49 + v62) = v63;
            v53 = v53 + 1;
            v65 = v63 ^ shl8((shl8(1, v64 & 0x1f) - 1) & *(uint8_t *)v53, (8 - v58) & 0x1f);
            v61 = v64;
        } else {
            v65 = v63;
            v61 = v58 + 3;
        }
        *(uint8_t *)(v49 + v62) = v65;
        v60 = (uint32_t)(v51 + 2);
        if (v61 != 0) {
            if (v61 != 8) goto L_b58;
            v53 = v53 + 1;
        }
        *(uint8_t *)(v49 + v60) = *(uint8_t *)v53 & 7;
        v66 = (uint32_t)(v51 + 3);
        v67 = 3;
        goto L_b65;
    L_b58:
        v68 = (uint32_t)v60;
        v69 = lshr8(*(uint8_t *)v53, v61 & 0x1f) & 7;
        if ((uint32_t)v61 + 3 > 8) {
            v70 = v61 - 5;
            *(uint8_t *)(v49 + v68) = v69;
            v53 = v53 + 1;
            v71 = v69 ^ shl8((shl8(1, v70 & 0x1f) - 1) & *(uint8_t *)v53, (8 - v61) & 0x1f);
            v67 = v70;
        } else {
            v71 = v69;
            v67 = v61 + 3;
        }
        *(uint8_t *)(v49 + v68) = v71;
        v66 = (uint32_t)(v51 + 3);
        if (v67 != 0) {
            if (v67 != 8) goto L_b65;
            v53 = v53 + 1;
        }
        *(uint8_t *)(v49 + v66) = *(uint8_t *)v53 & 7;
        v72 = (uint32_t)(v51 + 4);
        v73 = 3;
        goto L_b72;
    L_b65:
        v74 = (uint32_t)v66;
        v75 = lshr8(*(uint8_t *)v53, v67 & 0x1f) & 7;
        if ((uint32_t)v67 + 3 > 8) {
            v76 = v67 - 5;
            *(uint8_t *)(v49 + v74) = v75;
            v53 = v53 + 1;
            v77 = v75 ^ shl8((shl8(1, v76 & 0x1f) - 1) & *(uint8_t *)v53, (8 - v67) & 0x1f);
            v73 = v76;
        } else {
            v77 = v75;
            v73 = v67 + 3;
        }
        *(uint8_t *)(v49 + v74) = v77;
        v72 = (uint32_t)(v51 + 4);
        if (v73 != 0) {
            if (v73 != 8) goto L_b72;
            v53 = v53 + 1;
        }
        *(uint8_t *)(v49 + v72) = *(uint8_t *)v53 & 7;
        v78 = (uint32_t)(v51 + 5);
        v79 = 3;
        goto L_b79;
    L_b72:
        v80 = (uint32_t)v72;
        v81 = lshr8(*(uint8_t *)v53, v73 & 0x1f) & 7;
        if ((uint32_t)v73 + 3 > 8) {
            v82 = v73 - 5;
            *(uint8_t *)(v49 + v80) = v81;
            v53 = v53 + 1;
            v83 = v81 ^ shl8((shl8(1, v82 & 0x1f) - 1) & *(uint8_t *)v53, (8 - v73) & 0x1f);
            v79 = v82;
        } else {
            v83 = v81;
            v79 = v73 + 3;
        }
        *(uint8_t *)(v49 + v80) = v83;
        v78 = (uint32_t)(v51 + 5);
        if (v79 != 0) {
            if (v79 != 8) goto L_b79;
            v53 = v53 + 1;
        }
        v84 = *(uint8_t *)v53 & 7;
        v85 = v78 + (uint64_t)v49;
        v52 = 3;
        goto continue_b89;
    L_b79:
        v85 = (uint32_t)v78 + (uint64_t)v49;
        v86 = lshr8(*(uint8_t *)v53, v79 & 0x1f) & 7;
        if ((uint32_t)v79 + 3 > 8) {
            v87 = v79 - 5;
            *(uint8_t *)v85 = v86;
            v53 = v53 + 1;
            v84 = v86 ^ shl8((shl8(1, v87 & 0x1f) - 1) & *(uint8_t *)v53, (8 - v79) & 0x1f);
            v52 = v87;
        } else {
            v84 = v86;
            v52 = v79 + 3;
        }
    continue_b89:
        v88 = (uint32_t)v51 + 6;
        *(uint8_t *)v85 = v84;
        v51 = v88;
    } while (v88 < 18);
    v89 = (void *)a2 + 298;
    v90 = 0;
    v91 = 0;
    v92 = v53 + 1;
    do {
        v93 = (uint32_t)v90 + (uint64_t)v89;
        if (v91 != 0) {
            if (__builtin_expect(!!(v91 != 8), 1)) {
                v94 = lshr8(*(uint8_t *)v92, v91 & 0x1f) & 7;
                if ((uint32_t)v91 + 3 > 8) {
                    v95 = v91 - 5;
                    *(uint8_t *)v93 = v94;
                    v92 = v92 + 1;
                    v96 = v94 ^ shl8((shl8(1, v95 & 0x1f) - 1) & *(uint8_t *)v92, (8 - v91) & 0x1f);
                    v97 = v95;
                } else {
                    v96 = v94;
                    v97 = v91 + 3;
                }
                *(uint8_t *)v93 = v96;
                v98 = (uint32_t)(v90 + 1);
                if (v97 != 0) {
                    if (v97 != 8) goto L_b95;
                    v92 = v92 + 1;
                }
                *(uint8_t *)(v89 + v98) = *(uint8_t *)v92 & 7;
                v99 = (uint32_t)(v90 + 2);
                v100 = 3;
                goto L_b102;
            }
            v92 = v92 + 1;
        }
        *(uint8_t *)v93 = *(uint8_t *)v92 & 7;
        v98 = (uint32_t)(v90 + 1);
        v97 = 3;
    L_b95:
        v101 = (uint32_t)v98;
        v102 = lshr8(*(uint8_t *)v92, v97 & 0x1f) & 7;
        if ((uint32_t)v97 + 3 > 8) {
            v103 = v97 - 5;
            *(uint8_t *)(v89 + v101) = v102;
            v92 = v92 + 1;
            v104 = v102 ^ shl8((shl8(1, v103 & 0x1f) - 1) & *(uint8_t *)v92, (8 - v97) & 0x1f);
            v100 = v103;
        } else {
            v104 = v102;
            v100 = v97 + 3;
        }
        *(uint8_t *)(v89 + v101) = v104;
        v99 = (uint32_t)(v90 + 2);
        if (v100 != 0) {
            if (v100 != 8) goto L_b102;
            v92 = v92 + 1;
        }
        *(uint8_t *)(v89 + v99) = *(uint8_t *)v92 & 7;
        v105 = (uint32_t)(v90 + 3);
        v106 = 3;
        goto L_b109;
    L_b102:
        v107 = (uint32_t)v99;
        v108 = lshr8(*(uint8_t *)v92, v100 & 0x1f) & 7;
        if ((uint32_t)v100 + 3 > 8) {
            v109 = v100 - 5;
            *(uint8_t *)(v89 + v107) = v108;
            v92 = v92 + 1;
            v110 = v108 ^ shl8((shl8(1, v109 & 0x1f) - 1) & *(uint8_t *)v92, (8 - v100) & 0x1f);
            v106 = v109;
        } else {
            v110 = v108;
            v106 = v100 + 3;
        }
        *(uint8_t *)(v89 + v107) = v110;
        v105 = (uint32_t)(v90 + 3);
        if (v106 != 0) {
            if (v106 != 8) goto L_b109;
            v92 = v92 + 1;
        }
        *(uint8_t *)(v89 + v105) = *(uint8_t *)v92 & 7;
        v111 = (uint32_t)(v90 + 4);
        v112 = 3;
        goto L_b116;
    L_b109:
        v113 = (uint32_t)v105;
        v114 = lshr8(*(uint8_t *)v92, v106 & 0x1f) & 7;
        if ((uint32_t)v106 + 3 > 8) {
            v115 = v106 - 5;
            *(uint8_t *)(v89 + v113) = v114;
            v92 = v92 + 1;
            v116 = v114 ^ shl8((shl8(1, v115 & 0x1f) - 1) & *(uint8_t *)v92, (8 - v106) & 0x1f);
            v112 = v115;
        } else {
            v116 = v114;
            v112 = v106 + 3;
        }
        *(uint8_t *)(v89 + v113) = v116;
        v111 = (uint32_t)(v90 + 4);
        if (v112 != 0) {
            if (v112 != 8) goto L_b116;
            v92 = v92 + 1;
        }
        *(uint8_t *)(v89 + v111) = *(uint8_t *)v92 & 7;
        v117 = (uint32_t)(v90 + 5);
        v118 = 3;
        goto L_b123;
    L_b116:
        v119 = (uint32_t)v111;
        v120 = lshr8(*(uint8_t *)v92, v112 & 0x1f) & 7;
        if ((uint32_t)v112 + 3 > 8) {
            v121 = v112 - 5;
            *(uint8_t *)(v89 + v119) = v120;
            v92 = v92 + 1;
            v122 = v120 ^ shl8((shl8(1, v121 & 0x1f) - 1) & *(uint8_t *)v92, (8 - v112) & 0x1f);
            v118 = v121;
        } else {
            v122 = v120;
            v118 = v112 + 3;
        }
        *(uint8_t *)(v89 + v119) = v122;
        v117 = (uint32_t)(v90 + 5);
        if (v118 != 0) {
            if (v118 != 8) goto L_b123;
            v92 = v92 + 1;
        }
        v123 = *(uint8_t *)v92 & 7;
        v124 = v117 + (uint64_t)v89;
        v91 = 3;
        goto continue_b133;
    L_b123:
        v124 = (uint32_t)v117 + (uint64_t)v89;
        v125 = lshr8(*(uint8_t *)v92, v118 & 0x1f) & 7;
        if ((uint32_t)v118 + 3 > 8) {
            v126 = v118 - 5;
            *(uint8_t *)v124 = v125;
            v92 = v92 + 1;
            v123 = v125 ^ shl8((shl8(1, v126 & 0x1f) - 1) & *(uint8_t *)v92, (8 - v118) & 0x1f);
            v91 = v126;
        } else {
            v123 = v125;
            v91 = v118 + 3;
        }
    continue_b133:
        v127 = (uint32_t)v90 + 6;
        *(uint8_t *)v124 = v123;
        v90 = v127;
    } while (v127 < 18);
    v128 = (void *)a2 + 316;
    v129 = 0;
    v130 = 0;
    v131 = v92 + 1;
    do {
        v132 = (uint32_t)v129 + (uint64_t)v128;
        if (v130 != 0) {
            if (__builtin_expect(!!(v130 != 8), 1)) {
                v133 = lshr8(*(uint8_t *)v131, v130 & 0x1f) & 7;
                if ((uint32_t)v130 + 3 > 8) {
                    v134 = v130 - 5;
                    *(uint8_t *)v132 = v133;
                    v131 = v131 + 1;
                    v135 = v133 ^ shl8((shl8(1, v134 & 0x1f) - 1) & *(uint8_t *)v131, (8 - v130) & 0x1f);
                    v136 = v134;
                } else {
                    v135 = v133;
                    v136 = v130 + 3;
                }
                *(uint8_t *)v132 = v135;
                v137 = (uint32_t)(v129 + 1);
                if (v136 != 0) {
                    if (v136 != 8) goto L_b139;
                    v131 = v131 + 1;
                }
                *(uint8_t *)(v128 + v137) = *(uint8_t *)v131 & 7;
                v138 = (uint32_t)(v129 + 2);
                v139 = 3;
                goto L_b146;
            }
            v131 = v131 + 1;
        }
        *(uint8_t *)v132 = *(uint8_t *)v131 & 7;
        v137 = (uint32_t)(v129 + 1);
        v136 = 3;
    L_b139:
        v140 = (uint32_t)v137;
        v141 = lshr8(*(uint8_t *)v131, v136 & 0x1f) & 7;
        if ((uint32_t)v136 + 3 > 8) {
            v142 = v136 - 5;
            *(uint8_t *)(v128 + v140) = v141;
            v131 = v131 + 1;
            v143 = v141 ^ shl8((shl8(1, v142 & 0x1f) - 1) & *(uint8_t *)v131, (8 - v136) & 0x1f);
            v139 = v142;
        } else {
            v143 = v141;
            v139 = v136 + 3;
        }
        *(uint8_t *)(v128 + v140) = v143;
        v138 = (uint32_t)(v129 + 2);
        if (v139 != 0) {
            if (v139 != 8) goto L_b146;
            v131 = v131 + 1;
        }
        *(uint8_t *)(v128 + v138) = *(uint8_t *)v131 & 7;
        v144 = (uint32_t)(v129 + 3);
        v145 = 3;
        goto L_b153;
    L_b146:
        v146 = (uint32_t)v138;
        v147 = lshr8(*(uint8_t *)v131, v139 & 0x1f) & 7;
        if ((uint32_t)v139 + 3 > 8) {
            v148 = v139 - 5;
            *(uint8_t *)(v128 + v146) = v147;
            v131 = v131 + 1;
            v149 = v147 ^ shl8((shl8(1, v148 & 0x1f) - 1) & *(uint8_t *)v131, (8 - v139) & 0x1f);
            v145 = v148;
        } else {
            v149 = v147;
            v145 = v139 + 3;
        }
        *(uint8_t *)(v128 + v146) = v149;
        v144 = (uint32_t)(v129 + 3);
        if (v145 != 0) {
            if (v145 != 8) goto L_b153;
            v131 = v131 + 1;
        }
        *(uint8_t *)(v128 + v144) = *(uint8_t *)v131 & 7;
        v150 = (uint32_t)(v129 + 4);
        v151 = 3;
        goto L_b160;
    L_b153:
        v152 = (uint32_t)v144;
        v153 = lshr8(*(uint8_t *)v131, v145 & 0x1f) & 7;
        if ((uint32_t)v145 + 3 > 8) {
            v154 = v145 - 5;
            *(uint8_t *)(v128 + v152) = v153;
            v131 = v131 + 1;
            v155 = v153 ^ shl8((shl8(1, v154 & 0x1f) - 1) & *(uint8_t *)v131, (8 - v145) & 0x1f);
            v151 = v154;
        } else {
            v155 = v153;
            v151 = v145 + 3;
        }
        *(uint8_t *)(v128 + v152) = v155;
        v150 = (uint32_t)(v129 + 4);
        if (v151 != 0) {
            if (v151 != 8) goto L_b160;
            v131 = v131 + 1;
        }
        *(uint8_t *)(v128 + v150) = *(uint8_t *)v131 & 7;
        v156 = (uint32_t)(v129 + 5);
        v157 = 3;
        goto L_b167;
    L_b160:
        v158 = (uint32_t)v150;
        v159 = lshr8(*(uint8_t *)v131, v151 & 0x1f) & 7;
        if ((uint32_t)v151 + 3 > 8) {
            v160 = v151 - 5;
            *(uint8_t *)(v128 + v158) = v159;
            v131 = v131 + 1;
            v161 = v159 ^ shl8((shl8(1, v160 & 0x1f) - 1) & *(uint8_t *)v131, (8 - v151) & 0x1f);
            v157 = v160;
        } else {
            v161 = v159;
            v157 = v151 + 3;
        }
        *(uint8_t *)(v128 + v158) = v161;
        v156 = (uint32_t)(v129 + 5);
        if (v157 != 0) {
            if (v157 != 8) goto L_b167;
            v131 = v131 + 1;
        }
        v162 = *(uint8_t *)v131 & 7;
        v163 = v156 + (uint64_t)v128;
        v130 = 3;
        goto continue_b177;
    L_b167:
        v163 = (uint32_t)v156 + (uint64_t)v128;
        v164 = lshr8(*(uint8_t *)v131, v157 & 0x1f) & 7;
        if ((uint32_t)v157 + 3 > 8) {
            v165 = v157 - 5;
            *(uint8_t *)v163 = v164;
            v131 = v131 + 1;
            v162 = v164 ^ shl8((shl8(1, v165 & 0x1f) - 1) & *(uint8_t *)v131, (8 - v157) & 0x1f);
            v130 = v165;
        } else {
            v162 = v164;
            v130 = v157 + 3;
        }
    continue_b177:
        v166 = (uint32_t)v129 + 6;
        *(uint8_t *)v163 = v162;
        v129 = v166;
    } while (v166 < 18);
    v167 = (void *)a2 + 334;
    v168 = 0;
    v169 = 0;
    v170 = v131 + 1;
    do {
        v171 = (uint32_t)v168 + (uint64_t)v167;
        if (v169 != 0) {
            if (__builtin_expect(!!(v169 != 8), 1)) {
                v172 = lshr8(*(uint8_t *)v170, v169 & 0x1f) & 7;
                if ((uint32_t)v169 + 3 > 8) {
                    v173 = v169 - 5;
                    *(uint8_t *)v171 = v172;
                    v170 = v170 + 1;
                    v174 = v172 ^ shl8((shl8(1, v173 & 0x1f) - 1) & *(uint8_t *)v170, (8 - v169) & 0x1f);
                    v175 = v173;
                } else {
                    v174 = v172;
                    v175 = v169 + 3;
                }
                *(uint8_t *)v171 = v174;
                v176 = (uint32_t)(v168 + 1);
                if (v175 != 0) {
                    if (v175 != 8) goto L_b183;
                    v170 = v170 + 1;
                }
                *(uint8_t *)(v167 + v176) = *(uint8_t *)v170 & 7;
                v177 = (uint32_t)(v168 + 2);
                v178 = 3;
                goto L_b190;
            }
            v170 = v170 + 1;
        }
        *(uint8_t *)v171 = *(uint8_t *)v170 & 7;
        v176 = (uint32_t)(v168 + 1);
        v175 = 3;
    L_b183:
        v179 = (uint32_t)v176;
        v180 = lshr8(*(uint8_t *)v170, v175 & 0x1f) & 7;
        if ((uint32_t)v175 + 3 > 8) {
            v181 = v175 - 5;
            *(uint8_t *)(v167 + v179) = v180;
            v170 = v170 + 1;
            v182 = v180 ^ shl8((shl8(1, v181 & 0x1f) - 1) & *(uint8_t *)v170, (8 - v175) & 0x1f);
            v178 = v181;
        } else {
            v182 = v180;
            v178 = v175 + 3;
        }
        *(uint8_t *)(v167 + v179) = v182;
        v177 = (uint32_t)(v168 + 2);
        if (v178 != 0) {
            if (v178 != 8) goto L_b190;
            v170 = v170 + 1;
        }
        *(uint8_t *)(v167 + v177) = *(uint8_t *)v170 & 7;
        v183 = (uint32_t)(v168 + 3);
        v184 = 3;
        goto L_b197;
    L_b190:
        v185 = (uint32_t)v177;
        v186 = lshr8(*(uint8_t *)v170, v178 & 0x1f) & 7;
        if ((uint32_t)v178 + 3 > 8) {
            v187 = v178 - 5;
            *(uint8_t *)(v167 + v185) = v186;
            v170 = v170 + 1;
            v188 = v186 ^ shl8((shl8(1, v187 & 0x1f) - 1) & *(uint8_t *)v170, (8 - v178) & 0x1f);
            v184 = v187;
        } else {
            v188 = v186;
            v184 = v178 + 3;
        }
        *(uint8_t *)(v167 + v185) = v188;
        v183 = (uint32_t)(v168 + 3);
        if (v184 != 0) {
            if (v184 != 8) goto L_b197;
            v170 = v170 + 1;
        }
        *(uint8_t *)(v167 + v183) = *(uint8_t *)v170 & 7;
        v189 = (uint32_t)(v168 + 4);
        v190 = 3;
        goto L_b204;
    L_b197:
        v191 = (uint32_t)v183;
        v192 = lshr8(*(uint8_t *)v170, v184 & 0x1f) & 7;
        if ((uint32_t)v184 + 3 > 8) {
            v193 = v184 - 5;
            *(uint8_t *)(v167 + v191) = v192;
            v170 = v170 + 1;
            v194 = v192 ^ shl8((shl8(1, v193 & 0x1f) - 1) & *(uint8_t *)v170, (8 - v184) & 0x1f);
            v190 = v193;
        } else {
            v194 = v192;
            v190 = v184 + 3;
        }
        *(uint8_t *)(v167 + v191) = v194;
        v189 = (uint32_t)(v168 + 4);
        if (v190 != 0) {
            if (v190 != 8) goto L_b204;
            v170 = v170 + 1;
        }
        *(uint8_t *)(v167 + v189) = *(uint8_t *)v170 & 7;
        v195 = (uint32_t)(v168 + 5);
        v196 = 3;
        goto L_b211;
    L_b204:
        v197 = (uint32_t)v189;
        v198 = lshr8(*(uint8_t *)v170, v190 & 0x1f) & 7;
        if ((uint32_t)v190 + 3 > 8) {
            v199 = v190 - 5;
            *(uint8_t *)(v167 + v197) = v198;
            v170 = v170 + 1;
            v200 = v198 ^ shl8((shl8(1, v199 & 0x1f) - 1) & *(uint8_t *)v170, (8 - v190) & 0x1f);
            v196 = v199;
        } else {
            v200 = v198;
            v196 = v190 + 3;
        }
        *(uint8_t *)(v167 + v197) = v200;
        v195 = (uint32_t)(v168 + 5);
        if (v196 != 0) {
            if (v196 != 8) goto L_b211;
            v170 = v170 + 1;
        }
        v201 = *(uint8_t *)v170 & 7;
        v202 = v195 + (uint64_t)v167;
        v169 = 3;
        goto continue_b221;
    L_b211:
        v202 = (uint32_t)v195 + (uint64_t)v167;
        v203 = lshr8(*(uint8_t *)v170, v196 & 0x1f) & 7;
        if ((uint32_t)v196 + 3 > 8) {
            v204 = v196 - 5;
            *(uint8_t *)v202 = v203;
            v170 = v170 + 1;
            v201 = v203 ^ shl8((shl8(1, v204 & 0x1f) - 1) & *(uint8_t *)v170, (8 - v196) & 0x1f);
            v169 = v204;
        } else {
            v201 = v203;
            v169 = v196 + 3;
        }
    continue_b221:
        v205 = (uint32_t)v168 + 6;
        *(uint8_t *)v202 = v201;
        v168 = v205;
    } while (v205 < 18);
    v206 = (void *)a2 + 352;
    v207 = 0;
    v208 = 0;
    v209 = v170 + 1;
    do {
        v210 = (uint32_t)v207 + (uint64_t)v206;
        if (v208 != 0) {
            if (__builtin_expect(!!(v208 != 8), 1)) {
                v211 = lshr8(*(uint8_t *)v209, v208 & 0x1f) & 7;
                if ((uint32_t)v208 + 3 > 8) {
                    v212 = v208 - 5;
                    *(uint8_t *)v210 = v211;
                    v209 = v209 + 1;
                    v213 = v211 ^ shl8((shl8(1, v212 & 0x1f) - 1) & *(uint8_t *)v209, (8 - v208) & 0x1f);
                    v214 = v212;
                } else {
                    v213 = v211;
                    v214 = v208 + 3;
                }
                *(uint8_t *)v210 = v213;
                v215 = (uint32_t)(v207 + 1);
                if (v214 != 0) {
                    if (v214 != 8) goto L_b227;
                    v209 = v209 + 1;
                }
                *(uint8_t *)(v206 + v215) = *(uint8_t *)v209 & 7;
                v216 = (uint32_t)(v207 + 2);
                v217 = 3;
                goto L_b234;
            }
            v209 = v209 + 1;
        }
        *(uint8_t *)v210 = *(uint8_t *)v209 & 7;
        v215 = (uint32_t)(v207 + 1);
        v214 = 3;
    L_b227:
        v218 = (uint32_t)v215;
        v219 = lshr8(*(uint8_t *)v209, v214 & 0x1f) & 7;
        if ((uint32_t)v214 + 3 > 8) {
            v220 = v214 - 5;
            *(uint8_t *)(v206 + v218) = v219;
            v209 = v209 + 1;
            v221 = v219 ^ shl8((shl8(1, v220 & 0x1f) - 1) & *(uint8_t *)v209, (8 - v214) & 0x1f);
            v217 = v220;
        } else {
            v221 = v219;
            v217 = v214 + 3;
        }
        *(uint8_t *)(v206 + v218) = v221;
        v216 = (uint32_t)(v207 + 2);
        if (v217 != 0) {
            if (v217 != 8) goto L_b234;
            v209 = v209 + 1;
        }
        *(uint8_t *)(v206 + v216) = *(uint8_t *)v209 & 7;
        v222 = (uint32_t)(v207 + 3);
        v223 = 3;
        goto L_b241;
    L_b234:
        v224 = (uint32_t)v216;
        v225 = lshr8(*(uint8_t *)v209, v217 & 0x1f) & 7;
        if ((uint32_t)v217 + 3 > 8) {
            v226 = v217 - 5;
            *(uint8_t *)(v206 + v224) = v225;
            v209 = v209 + 1;
            v227 = v225 ^ shl8((shl8(1, v226 & 0x1f) - 1) & *(uint8_t *)v209, (8 - v217) & 0x1f);
            v223 = v226;
        } else {
            v227 = v225;
            v223 = v217 + 3;
        }
        *(uint8_t *)(v206 + v224) = v227;
        v222 = (uint32_t)(v207 + 3);
        if (v223 != 0) {
            if (v223 != 8) goto L_b241;
            v209 = v209 + 1;
        }
        *(uint8_t *)(v206 + v222) = *(uint8_t *)v209 & 7;
        v228 = (uint32_t)(v207 + 4);
        v229 = 3;
        goto L_b248;
    L_b241:
        v230 = (uint32_t)v222;
        v231 = lshr8(*(uint8_t *)v209, v223 & 0x1f) & 7;
        if ((uint32_t)v223 + 3 > 8) {
            v232 = v223 - 5;
            *(uint8_t *)(v206 + v230) = v231;
            v209 = v209 + 1;
            v233 = v231 ^ shl8((shl8(1, v232 & 0x1f) - 1) & *(uint8_t *)v209, (8 - v223) & 0x1f);
            v229 = v232;
        } else {
            v233 = v231;
            v229 = v223 + 3;
        }
        *(uint8_t *)(v206 + v230) = v233;
        v228 = (uint32_t)(v207 + 4);
        if (v229 != 0) {
            if (v229 != 8) goto L_b248;
            v209 = v209 + 1;
        }
        *(uint8_t *)(v206 + v228) = *(uint8_t *)v209 & 7;
        v234 = (uint32_t)(v207 + 5);
        v235 = 3;
        goto L_b255;
    L_b248:
        v236 = (uint32_t)v228;
        v237 = lshr8(*(uint8_t *)v209, v229 & 0x1f) & 7;
        if ((uint32_t)v229 + 3 > 8) {
            v238 = v229 - 5;
            *(uint8_t *)(v206 + v236) = v237;
            v209 = v209 + 1;
            v239 = v237 ^ shl8((shl8(1, v238 & 0x1f) - 1) & *(uint8_t *)v209, (8 - v229) & 0x1f);
            v235 = v238;
        } else {
            v239 = v237;
            v235 = v229 + 3;
        }
        *(uint8_t *)(v206 + v236) = v239;
        v234 = (uint32_t)(v207 + 5);
        if (v235 != 0) {
            if (v235 != 8) goto L_b255;
            v209 = v209 + 1;
        }
        v240 = *(uint8_t *)v209 & 7;
        v241 = v234 + (uint64_t)v206;
        v208 = 3;
        goto continue_b265;
    L_b255:
        v241 = (uint32_t)v234 + (uint64_t)v206;
        v242 = lshr8(*(uint8_t *)v209, v235 & 0x1f) & 7;
        if ((uint32_t)v235 + 3 > 8) {
            v243 = v235 - 5;
            *(uint8_t *)v241 = v242;
            v209 = v209 + 1;
            v240 = v242 ^ shl8((shl8(1, v243 & 0x1f) - 1) & *(uint8_t *)v209, (8 - v235) & 0x1f);
            v208 = v243;
        } else {
            v240 = v242;
            v208 = v235 + 3;
        }
    continue_b265:
        v244 = (uint32_t)v207 + 6;
        *(uint8_t *)v241 = v240;
        v207 = v244;
    } while (v244 < 18);
    v245 = (void *)a2 + 370;
    v246 = 0;
    v247 = 0;
    v248 = v209 + 1;
    do {
        v249 = (uint32_t)v246 + (uint64_t)v245;
        if (v247 != 0) {
            if (__builtin_expect(!!(v247 != 8), 1)) {
                v250 = lshr8(*(uint8_t *)v248, v247 & 0x1f) & 7;
                if ((uint32_t)v247 + 3 > 8) {
                    v251 = v247 - 5;
                    *(uint8_t *)v249 = v250;
                    v248 = v248 + 1;
                    v252 = v250 ^ shl8((shl8(1, v251 & 0x1f) - 1) & *(uint8_t *)v248, (8 - v247) & 0x1f);
                    v253 = v251;
                } else {
                    v252 = v250;
                    v253 = v247 + 3;
                }
                *(uint8_t *)v249 = v252;
                v254 = (uint32_t)(v246 + 1);
                if (v253 != 0) {
                    if (v253 != 8) goto L_b271;
                    v248 = v248 + 1;
                }
                *(uint8_t *)(v245 + v254) = *(uint8_t *)v248 & 7;
                v255 = (uint32_t)(v246 + 2);
                v256 = 3;
                goto L_b278;
            }
            v248 = v248 + 1;
        }
        *(uint8_t *)v249 = *(uint8_t *)v248 & 7;
        v254 = (uint32_t)(v246 + 1);
        v253 = 3;
    L_b271:
        v257 = (uint32_t)v254;
        v258 = lshr8(*(uint8_t *)v248, v253 & 0x1f) & 7;
        if ((uint32_t)v253 + 3 > 8) {
            v259 = v253 - 5;
            *(uint8_t *)(v245 + v257) = v258;
            v248 = v248 + 1;
            v260 = v258 ^ shl8((shl8(1, v259 & 0x1f) - 1) & *(uint8_t *)v248, (8 - v253) & 0x1f);
            v256 = v259;
        } else {
            v260 = v258;
            v256 = v253 + 3;
        }
        *(uint8_t *)(v245 + v257) = v260;
        v255 = (uint32_t)(v246 + 2);
        if (v256 != 0) {
            if (v256 != 8) goto L_b278;
            v248 = v248 + 1;
        }
        *(uint8_t *)(v245 + v255) = *(uint8_t *)v248 & 7;
        v261 = (uint32_t)(v246 + 3);
        v262 = 3;
        goto L_b285;
    L_b278:
        v263 = (uint32_t)v255;
        v264 = lshr8(*(uint8_t *)v248, v256 & 0x1f) & 7;
        if ((uint32_t)v256 + 3 > 8) {
            v265 = v256 - 5;
            *(uint8_t *)(v245 + v263) = v264;
            v248 = v248 + 1;
            v266 = v264 ^ shl8((shl8(1, v265 & 0x1f) - 1) & *(uint8_t *)v248, (8 - v256) & 0x1f);
            v262 = v265;
        } else {
            v266 = v264;
            v262 = v256 + 3;
        }
        *(uint8_t *)(v245 + v263) = v266;
        v261 = (uint32_t)(v246 + 3);
        if (v262 != 0) {
            if (v262 != 8) goto L_b285;
            v248 = v248 + 1;
        }
        *(uint8_t *)(v245 + v261) = *(uint8_t *)v248 & 7;
        v267 = (uint32_t)(v246 + 4);
        v268 = 3;
        goto L_b292;
    L_b285:
        v269 = (uint32_t)v261;
        v270 = lshr8(*(uint8_t *)v248, v262 & 0x1f) & 7;
        if ((uint32_t)v262 + 3 > 8) {
            v271 = v262 - 5;
            *(uint8_t *)(v245 + v269) = v270;
            v248 = v248 + 1;
            v272 = v270 ^ shl8((shl8(1, v271 & 0x1f) - 1) & *(uint8_t *)v248, (8 - v262) & 0x1f);
            v268 = v271;
        } else {
            v272 = v270;
            v268 = v262 + 3;
        }
        *(uint8_t *)(v245 + v269) = v272;
        v267 = (uint32_t)(v246 + 4);
        if (v268 != 0) {
            if (v268 != 8) goto L_b292;
            v248 = v248 + 1;
        }
        *(uint8_t *)(v245 + v267) = *(uint8_t *)v248 & 7;
        v273 = (uint32_t)(v246 + 5);
        v274 = 3;
        goto L_b299;
    L_b292:
        v275 = (uint32_t)v267;
        v276 = lshr8(*(uint8_t *)v248, v268 & 0x1f) & 7;
        if ((uint32_t)v268 + 3 > 8) {
            v277 = v268 - 5;
            *(uint8_t *)(v245 + v275) = v276;
            v248 = v248 + 1;
            v278 = v276 ^ shl8((shl8(1, v277 & 0x1f) - 1) & *(uint8_t *)v248, (8 - v268) & 0x1f);
            v274 = v277;
        } else {
            v278 = v276;
            v274 = v268 + 3;
        }
        *(uint8_t *)(v245 + v275) = v278;
        v273 = (uint32_t)(v246 + 5);
        if (v274 != 0) {
            if (v274 != 8) goto L_b299;
            v248 = v248 + 1;
        }
        v279 = *(uint8_t *)v248 & 7;
        v280 = v273 + (uint64_t)v245;
        v247 = 3;
        goto continue_b309;
    L_b299:
        v280 = (uint32_t)v273 + (uint64_t)v245;
        v281 = lshr8(*(uint8_t *)v248, v274 & 0x1f) & 7;
        if ((uint32_t)v274 + 3 > 8) {
            v282 = v274 - 5;
            *(uint8_t *)v280 = v281;
            v248 = v248 + 1;
            v279 = v281 ^ shl8((shl8(1, v282 & 0x1f) - 1) & *(uint8_t *)v248, (8 - v274) & 0x1f);
            v247 = v282;
        } else {
            v279 = v281;
            v247 = v274 + 3;
        }
    continue_b309:
        v283 = (uint32_t)v246 + 6;
        *(uint8_t *)v280 = v279;
        v246 = v283;
    } while (v283 < 18);
    v284 = (void *)a2 + 388;
    v285 = 0;
    v286 = 0;
    v287 = v248 + 1;
    do {
        v288 = (uint32_t)v285 + (uint64_t)v284;
        if (v286 != 0) {
            if (__builtin_expect(!!(v286 != 8), 1)) {
                v289 = lshr8(*(uint8_t *)v287, v286 & 0x1f) & 7;
                if ((uint32_t)v286 + 3 > 8) {
                    v290 = v286 - 5;
                    *(uint8_t *)v288 = v289;
                    v287 = v287 + 1;
                    v291 = v289 ^ shl8((shl8(1, v290 & 0x1f) - 1) & *(uint8_t *)v287, (8 - v286) & 0x1f);
                    v292 = v290;
                } else {
                    v291 = v289;
                    v292 = v286 + 3;
                }
                *(uint8_t *)v288 = v291;
                v293 = (uint32_t)(v285 + 1);
                if (v292 != 0) {
                    if (v292 != 8) goto L_b315;
                    v287 = v287 + 1;
                }
                *(uint8_t *)(v284 + v293) = *(uint8_t *)v287 & 7;
                v294 = (uint32_t)(v285 + 2);
                v295 = 3;
                goto L_b322;
            }
            v287 = v287 + 1;
        }
        *(uint8_t *)v288 = *(uint8_t *)v287 & 7;
        v293 = (uint32_t)(v285 + 1);
        v292 = 3;
    L_b315:
        v296 = (uint32_t)v293;
        v297 = lshr8(*(uint8_t *)v287, v292 & 0x1f) & 7;
        if ((uint32_t)v292 + 3 > 8) {
            v298 = v292 - 5;
            *(uint8_t *)(v284 + v296) = v297;
            v287 = v287 + 1;
            v299 = v297 ^ shl8((shl8(1, v298 & 0x1f) - 1) & *(uint8_t *)v287, (8 - v292) & 0x1f);
            v295 = v298;
        } else {
            v299 = v297;
            v295 = v292 + 3;
        }
        *(uint8_t *)(v284 + v296) = v299;
        v294 = (uint32_t)(v285 + 2);
        if (v295 != 0) {
            if (v295 != 8) goto L_b322;
            v287 = v287 + 1;
        }
        *(uint8_t *)(v284 + v294) = *(uint8_t *)v287 & 7;
        v300 = (uint32_t)(v285 + 3);
        v301 = 3;
        goto L_b329;
    L_b322:
        v302 = (uint32_t)v294;
        v303 = lshr8(*(uint8_t *)v287, v295 & 0x1f) & 7;
        if ((uint32_t)v295 + 3 > 8) {
            v304 = v295 - 5;
            *(uint8_t *)(v284 + v302) = v303;
            v287 = v287 + 1;
            v305 = v303 ^ shl8((shl8(1, v304 & 0x1f) - 1) & *(uint8_t *)v287, (8 - v295) & 0x1f);
            v301 = v304;
        } else {
            v305 = v303;
            v301 = v295 + 3;
        }
        *(uint8_t *)(v284 + v302) = v305;
        v300 = (uint32_t)(v285 + 3);
        if (v301 != 0) {
            if (v301 != 8) goto L_b329;
            v287 = v287 + 1;
        }
        *(uint8_t *)(v284 + v300) = *(uint8_t *)v287 & 7;
        v306 = (uint32_t)(v285 + 4);
        v307 = 3;
        goto L_b336;
    L_b329:
        v308 = (uint32_t)v300;
        v309 = lshr8(*(uint8_t *)v287, v301 & 0x1f) & 7;
        if ((uint32_t)v301 + 3 > 8) {
            v310 = v301 - 5;
            *(uint8_t *)(v284 + v308) = v309;
            v287 = v287 + 1;
            v311 = v309 ^ shl8((shl8(1, v310 & 0x1f) - 1) & *(uint8_t *)v287, (8 - v301) & 0x1f);
            v307 = v310;
        } else {
            v311 = v309;
            v307 = v301 + 3;
        }
        *(uint8_t *)(v284 + v308) = v311;
        v306 = (uint32_t)(v285 + 4);
        if (v307 != 0) {
            if (v307 != 8) goto L_b336;
            v287 = v287 + 1;
        }
        *(uint8_t *)(v284 + v306) = *(uint8_t *)v287 & 7;
        v312 = (uint32_t)(v285 + 5);
        v313 = 3;
        goto L_b343;
    L_b336:
        v314 = (uint32_t)v306;
        v315 = lshr8(*(uint8_t *)v287, v307 & 0x1f) & 7;
        if ((uint32_t)v307 + 3 > 8) {
            v316 = v307 - 5;
            *(uint8_t *)(v284 + v314) = v315;
            v287 = v287 + 1;
            v317 = v315 ^ shl8((shl8(1, v316 & 0x1f) - 1) & *(uint8_t *)v287, (8 - v307) & 0x1f);
            v313 = v316;
        } else {
            v317 = v315;
            v313 = v307 + 3;
        }
        *(uint8_t *)(v284 + v314) = v317;
        v312 = (uint32_t)(v285 + 5);
        if (v313 != 0) {
            if (v313 != 8) goto L_b343;
            v287 = v287 + 1;
        }
        v318 = *(uint8_t *)v287 & 7;
        v319 = v312 + (uint64_t)v284;
        v286 = 3;
        goto continue_b353;
    L_b343:
        v319 = (uint32_t)v312 + (uint64_t)v284;
        v320 = lshr8(*(uint8_t *)v287, v313 & 0x1f) & 7;
        if ((uint32_t)v313 + 3 > 8) {
            v321 = v313 - 5;
            *(uint8_t *)v319 = v320;
            v287 = v287 + 1;
            v318 = v320 ^ shl8((shl8(1, v321 & 0x1f) - 1) & *(uint8_t *)v287, (8 - v313) & 0x1f);
            v286 = v321;
        } else {
            v318 = v320;
            v286 = v313 + 3;
        }
    continue_b353:
        v322 = (uint32_t)v285 + 6;
        *(uint8_t *)v319 = v318;
        v285 = v322;
    } while (v322 < 18);
    v323 = (void *)a2 + 406;
    v324 = 0;
    v325 = 0;
    v326 = v287 + 1;
    do {
        v327 = (uint32_t)v324 + (uint64_t)v323;
        if (v325 != 0) {
            if (v325 != 8) {
                v328 = lshr8(*(uint8_t *)v326, v325 & 0x1f) & 7;
                if ((uint32_t)v325 + 3 > 8) {
                    v329 = v325 - 5;
                    *(uint8_t *)v327 = v328;
                    v326 = v326 + 1;
                    v330 = v328 ^ shl8((shl8(1, v329 & 0x1f) - 1) & *(uint8_t *)v326, (8 - v325) & 0x1f);
                    v331 = v329;
                } else {
                    v330 = v328;
                    v331 = v325 + 3;
                }
                *(uint8_t *)v327 = v330;
                v332 = (uint32_t)(v324 + 1);
                if (__builtin_expect(!!(v331 != 0), 1)) {
                    if (v331 != 8) goto L_b359;
                    v326 = v326 + 1;
                }
                *(uint8_t *)(v323 + v332) = *(uint8_t *)v326 & 7;
                v333 = (uint32_t)(v324 + 2);
                v334 = 3;
                goto L_b366;
            }
            v326 = v326 + 1;
        }
        *(uint8_t *)v327 = *(uint8_t *)v326 & 7;
        v332 = (uint32_t)(v324 + 1);
        v331 = 3;
    L_b359:
        v335 = (uint32_t)v332;
        v336 = lshr8(*(uint8_t *)v326, v331 & 0x1f) & 7;
        if ((uint32_t)v331 + 3 > 8) {
            v337 = v331 - 5;
            *(uint8_t *)(v323 + v335) = v336;
            v326 = v326 + 1;
            v338 = v336 ^ shl8((shl8(1, v337 & 0x1f) - 1) & *(uint8_t *)v326, (8 - v331) & 0x1f);
            v334 = v337;
        } else {
            v338 = v336;
            v334 = v331 + 3;
        }
        *(uint8_t *)(v323 + v335) = v338;
        v333 = (uint32_t)(v324 + 2);
        if (v334 != 0) {
            if (v334 != 8) goto L_b366;
            v326 = v326 + 1;
        }
        *(uint8_t *)(v323 + v333) = *(uint8_t *)v326 & 7;
        v339 = (uint32_t)(v324 + 3);
        v340 = 3;
        goto L_b373;
    L_b366:
        v341 = (uint32_t)v333;
        v342 = lshr8(*(uint8_t *)v326, v334 & 0x1f) & 7;
        if ((uint32_t)v334 + 3 > 8) {
            v343 = v334 - 5;
            *(uint8_t *)(v323 + v341) = v342;
            v326 = v326 + 1;
            v344 = v342 ^ shl8((shl8(1, v343 & 0x1f) - 1) & *(uint8_t *)v326, (8 - v334) & 0x1f);
            v340 = v343;
        } else {
            v344 = v342;
            v340 = v334 + 3;
        }
        *(uint8_t *)(v323 + v341) = v344;
        v339 = (uint32_t)(v324 + 3);
        if (v340 != 0) {
            if (v340 != 8) goto L_b373;
            v326 = v326 + 1;
        }
        *(uint8_t *)(v323 + v339) = *(uint8_t *)v326 & 7;
        v345 = (uint32_t)(v324 + 4);
        v346 = 3;
        goto L_b380;
    L_b373:
        v347 = (uint32_t)v339;
        v348 = lshr8(*(uint8_t *)v326, v340 & 0x1f) & 7;
        if ((uint32_t)v340 + 3 > 8) {
            v349 = v340 - 5;
            *(uint8_t *)(v323 + v347) = v348;
            v326 = v326 + 1;
            v350 = v348 ^ shl8((shl8(1, v349 & 0x1f) - 1) & *(uint8_t *)v326, (8 - v340) & 0x1f);
            v346 = v349;
        } else {
            v350 = v348;
            v346 = v340 + 3;
        }
        *(uint8_t *)(v323 + v347) = v350;
        v345 = (uint32_t)(v324 + 4);
        if (v346 != 0) {
            if (v346 != 8) goto L_b380;
            v326 = v326 + 1;
        }
        *(uint8_t *)(v323 + v345) = *(uint8_t *)v326 & 7;
        v351 = (uint32_t)(v324 + 5);
        v352 = 3;
        goto L_b387;
    L_b380:
        v353 = (uint32_t)v345;
        v354 = lshr8(*(uint8_t *)v326, v346 & 0x1f) & 7;
        if ((uint32_t)v346 + 3 > 8) {
            v355 = v346 - 5;
            *(uint8_t *)(v323 + v353) = v354;
            v326 = v326 + 1;
            v356 = v354 ^ shl8((shl8(1, v355 & 0x1f) - 1) & *(uint8_t *)v326, (8 - v346) & 0x1f);
            v352 = v355;
        } else {
            v356 = v354;
            v352 = v346 + 3;
        }
        *(uint8_t *)(v323 + v353) = v356;
        v351 = (uint32_t)(v324 + 5);
        if (v352 != 0) {
            if (v352 != 8) goto L_b387;
            v326 = v326 + 1;
        }
        v357 = *(uint8_t *)v326 & 7;
        v358 = v351 + (uint64_t)v323;
        v325 = 3;
        goto continue_b397;
    L_b387:
        v358 = (uint32_t)v351 + (uint64_t)v323;
        v359 = lshr8(*(uint8_t *)v326, v352 & 0x1f) & 7;
        if ((uint32_t)v352 + 3 > 8) {
            v360 = v352 - 5;
            *(uint8_t *)v358 = v359;
            v326 = v326 + 1;
            v357 = v359 ^ shl8((shl8(1, v360 & 0x1f) - 1) & *(uint8_t *)v326, (8 - v352) & 0x1f);
            v325 = v360;
        } else {
            v357 = v359;
            v325 = v352 + 3;
        }
    continue_b397:
        v361 = (uint32_t)v324 + 6;
        *(uint8_t *)v358 = v357;
        v324 = v361;
    } while (v361 < 18);
    a2->f0x1a8_8 = *(uint8_t *)(v326 + 1) == 1;
    v362 = 0;
    v363 = v326 + 2;
    for (;;) {
        v364 = (uint32_t)v362 + (uint64_t)a2 + 425;
        *(uint8_t *)v364 = 0;
        *(uint8_t *)v364 = *(uint8_t *)v363;
        v365 = (uint32_t)(v362 + 1) + (uint64_t)a2 + 425;
        *(uint8_t *)v365 = 0;
        *(uint8_t *)v365 = *(uint8_t *)(v363 + 1);
        v366 = (uint32_t)(v362 + 2) + (uint64_t)a2 + 425;
        *(uint8_t *)v366 = 0;
        v367 = v363 + 4;
        *(uint8_t *)v366 = *(uint8_t *)(v363 + 2);
        v368 = (uint32_t)v362 + 4;
        v369 = (uint32_t)(v362 + 3) + (uint64_t)a2 + 425;
        *(uint8_t *)v369 = 0;
        *(uint8_t *)v369 = *(uint8_t *)(v363 + 3);
        if (v368 < 64) {
            v362 = v368;
            v363 = v367;
        } else {
            break;
        }
    }
    v370 = ((((((((((uint64_t)*(uint8_t *)(v363 + 11) << 8) | *(uint8_t *)(v363 + 10)) << 8) | *(uint8_t *)(v363 + 9)) << 8) | *(uint8_t *)(v363 + 8)) << 8) | *(uint8_t *)(v363 + 7)) << 8) | *(uint8_t *)(v363 + 6);
    a2->f0x1f0_64 = (((v370 << 8) | *(uint8_t *)(v363 + 5)) << 8) | *(uint8_t *)v367;
    v371 = 0;
    v372 = v363 + 12;
    do {
        v373 = (uint64_t)a2 + (v371 << 2) + 504;
        *(uint32_u *)v373 = 0;
        v374 = *(uint8_t *)v372;
        *(uint32_u *)v373 = v374;
        v375 = ((uint32_t)*(uint8_t *)(v372 + 1) << 8) | v374;
        *(uint32_u *)v373 = v375;
        v376 = ((uint32_t)*(uint8_t *)(v372 + 2) << 16) | v375;
        *(uint32_u *)v373 = v376;
        *(uint32_u *)v373 = ((uint32_t)*(uint8_t *)(v372 + 3) << 24) | v376;
        v371 = v371 + 1;
        v372 = v372 + 4;
    } while (v371 != 8);
    return;
}

void sub_14560c920(void *a1)
{
    uint8_t local_e8[40];
    uint8_t local_c0[40];
    uint8_t local_98[40];
    uint8_t local_70[40];

    sub_145604c40(a1 + 504, local_c0, local_e8);
    sub_145604380(0x22000001d89, local_c0, local_e8, local_98);
    sub_145604460(0xc01f000c00012, local_98, local_e8);
    sub_145604380(0x12000002d83, local_e8, local_e8, a1 + 280);
    sub_145604c40(a1 + 508, local_c0, local_98);
    sub_145604380(0x22000001d89, local_c0, local_98, local_70);
    sub_145604460(0xc01f000c00012, local_70, local_e8);
    sub_145604380(0x120000058ef, local_e8, local_e8, a1 + 298);
    sub_145604c40(a1 + 512, local_98, local_70);
    sub_145604380(0x22000001d89, local_98, local_70, local_c0);
    sub_145604460(0xc01f000c00012, local_c0, local_e8);
    sub_145604380(0x120000057d8, local_e8, local_e8, a1 + 316);
    sub_145604c40(a1 + 516, local_98, local_70);
    sub_145604380(0x22000001d89, local_98, local_70, local_c0);
    sub_145604460(0xc01f000c00012, local_c0, local_e8);
    sub_145604380(0x12000002716, local_e8, local_e8, a1 + 334);
    sub_145604c40(a1 + 520, local_98, local_70);
    sub_145604380(0x22000001d89, local_98, local_70, local_c0);
    sub_145604460(0xc01f000c00012, local_c0, local_e8);
    sub_145604380(0x120000062a7, local_e8, local_e8, a1 + 352);
    sub_145604c40(a1 + 524, local_98, local_70);
    sub_145604380(0x22000001d89, local_98, local_70, local_c0);
    sub_145604460(0xc01f000c00012, local_c0, local_e8);
    sub_145604380(0x120000067e7, local_e8, local_e8, a1 + 370);
    sub_145604c40(a1 + 528, local_98, local_70);
    sub_145604380(0x22000001d89, local_98, local_70, local_c0);
    sub_145604460(0xc01f000c00012, local_c0, local_e8);
    sub_145604380(0x1200000052e, local_e8, local_e8, a1 + 388);
    sub_145604c40(a1 + 532, local_98, local_70);
    sub_145604380(0x22000001d89, local_98, local_70, local_c0);
    sub_145604460(0xc01f000c00012, local_c0, local_e8);
    sub_145604380(0x12000002170, local_e8, local_e8, a1 + 406);
    return;
}

void sub_14560cc30(struct s_14560cc30_0 *a1)
{
    uint32_t v1, v2;
    void *v3, *v4, *v8;
    int64_t v5, v6, v7;
    uint8_t local_118[80];
    uint8_t local_c8[80];
    uint8_t local_78[80];

    v1 = a1->f0x0_32 & 0xf;
    v2 = 16 - v1;
    v3 = (void *)a1 + 8;
    v4 = v3 + a1->f0x110_64 * 66;
    if (v2 != 16) {
        v5 = (uint64_t)(15 - v1) * 66;
        sub_145604380(0x4200000187d, v4, v5 + 0x145f443d0, local_118);
        sub_145604380(0x42000000ffc, local_118, v5 + 0x145f447b0, v4);
    } else {
        sub_145604380(0x420000006c9, &g_145f43e10, &g_145f43e10, v4);
    }
    v6 = a1->f0x110_64;
    if (v6 < 3 || v2 <= 8) {
        v7 = v6 + 1;
        a1->f0x110_64 = v7;
        if (v6 != 3) {
            if (v7 > 3) goto L_14560cd94;
        } else {
            sub_1456094a0((void *)a1 + 280, v3);
            a1->f0x110_64 = 0;
            v7 = 0;
        }
        do {
            sub_145604380(0x42000003ff2, &g_145f43e60, &g_145f43e60, v3 + v7 * 66);
            v7 = a1->f0x110_64 + 1;
            a1->f0x110_64 = v7;
        } while (v7 < 4);
    }
L_14560cd94:
    a1->f0x0_64 = a1->f0x0_64 << 3;
    sub_145604eb0(a1, local_c8, local_118);
    sub_145604380(0x42000006604, local_c8, local_118, local_78);
    sub_145604460(0xc03f000c02caa, local_78, local_c8);
    v8 = (void *)a1 + 206;
    sub_145604380(0x4200000130c, local_c8, v8, v8);
    sub_1456094a0((void *)a1 + 280, v3);
    return;
}

void sub_14560ce40(void *a1, uint32_t a2, uint64_t a3)
{
    uint64_t v1;
    uint8_t v2, v3, v6, v8, v10, v12;
    int32_t v4, v5, v7, v9, v11, v13, v14;
    uint8_t local_168[64];
    uint8_t local_128[16];
    uint8_t local_98[128];

    sub_145605610(a1 + 108, a1 + 90, a1 + 72, a1 + 54, a1 + 36, a1 + 18, a1, local_98);
    if (a2 != 28) {
        v1 = 129;
        v2 = __clobbered_rdx;
        v3 = __clobbered_r8;
        do {
            v4 = v1 - 16;
            if (v4 > 113) {
                v2 = 0;
            } else {
                v2 = *(uint8_t *)(local_168 + v4 + 208);
            }
            *(uint8_t *)(local_168 + (uint32_t)v1 + 64) = v2;
            v5 = v1 - 17;
            if (v5 > 113) {
                v6 = 0;
            } else {
                v6 = *(uint8_t *)(local_168 + v5 + 208);
            }
            *(uint8_t *)(local_168 + (uint32_t)(v1 - 1) + 64) = v6;
            v7 = v1 - 18;
            if (v7 > 113) {
                v8 = 0;
            } else {
                v8 = *(uint8_t *)(local_168 + v7 + 208);
            }
            *(uint8_t *)(local_168 + (uint32_t)(v1 - 2) + 64) = v8;
            v9 = v1 - 19;
            if (v9 > 113) {
                v10 = 0;
            } else {
                v10 = *(uint8_t *)(local_168 + v9 + 208);
            }
            *(uint8_t *)(local_168 + (uint32_t)(v1 - 3) + 64) = v10;
            v11 = v1 - 20;
            if (v11 > 113) {
                v12 = 0;
            } else {
                v12 = *(uint8_t *)(local_168 + v11 + 208);
            }
            *(uint8_t *)(local_168 + (uint32_t)(v1 - 4) + 64) = v12;
            v13 = v1 - 21;
            if (v13 > 113) {
                v3 = 0;
            } else {
                v3 = *(uint8_t *)(local_168 + v13 + 208);
            }
            v14 = (uint32_t)v1 - 6;
            *(uint8_t *)(local_168 + (uint32_t)(v1 - 5) + 64) = v3;
            v1 = v14;
        } while (v14 > 15);
        *(uint32_u *)&local_128[12] = 0x4000000;
        *(uint64_u *)local_128 = 0;
        *(uint32_u *)&local_128[8] = 0;
        sub_145604380(0x1c001200000509f, a1 + 126, local_128, a3);
    } else {
        sub_145604580(0x4007200000034c, local_98, local_98, a3);
    }
    return;
}

void sub_14560cff0(uint64_t a1, uint64_t a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;
    uint8_t local_e8[66];
    uint8_t local_98[6];
    uint8_t local_88[6];
    uint8_t local_82[6];
    uint8_t local_7c[6];
    uint8_t local_76[6];
    uint8_t local_70[6];
    uint8_t local_6a[6];
    uint8_t local_64[6];
    uint8_t local_5e[6];
    uint8_t local_58[6];
    uint8_t local_52[6];
    uint8_t local_4c[6];
    uint8_t local_46[6];
    uint8_t local_40[6];
    uint8_t local_3a[6];
    uint8_t local_34[6];

    sub_145604380(0x600000326d, a1, a1, local_98);
    v1 = a1 + 6;
    sub_145604380(0x6000003088, v1, v1, local_88);
    v2 = a1 + 12;
    sub_145604380(0x6000003088, v2, v2, local_82);
    v3 = a1 + 18;
    sub_145604380(0x6000003088, v3, v3, local_7c);
    v4 = a1 + 24;
    sub_145604380(0x6000003088, v4, v4, local_76);
    v5 = a1 + 30;
    sub_145604380(0x6000003088, v5, v5, local_70);
    v6 = a1 + 36;
    sub_145604380(0x6000003088, v6, v6, local_6a);
    v7 = a1 + 42;
    sub_145604380(0x6000003088, v7, v7, local_64);
    v8 = a1 + 48;
    sub_145604380(0x6000003088, v8, v8, local_5e);
    v9 = a1 + 54;
    sub_145604380(0x6000003088, v9, v9, local_58);
    v10 = a1 + 60;
    sub_145604380(0x6000003088, v10, v10, local_52);
    v11 = a1 + 66;
    sub_145604380(0x6000003088, v11, v11, local_4c);
    v12 = a1 + 72;
    sub_145604380(0x6000003088, v12, v12, local_46);
    v13 = a1 + 78;
    sub_145604380(0x6000003088, v13, v13, local_40);
    v14 = a1 + 84;
    sub_145604380(0x6000003088, v14, v14, local_3a);
    v15 = a1 + 90;
    sub_145604380(0x6000003088, v15, v15, local_34);
    *(uint32_u *)local_e8 = *(uint32_u *)local_98;
    *(uint16_u *)&local_e8[4] = *(uint16_u *)&local_98[4];
    *(uint32_u *)&local_e8[6] = *(uint32_u *)&local_88[2];
    *(uint32_u *)&local_e8[10] = *(uint32_u *)&local_82[2];
    *(uint32_u *)&local_e8[14] = *(uint32_u *)&local_7c[2];
    *(uint32_u *)&local_e8[18] = *(uint32_u *)&local_76[2];
    *(uint32_u *)&local_e8[22] = *(uint32_u *)&local_70[2];
    *(uint32_u *)&local_e8[26] = *(uint32_u *)&local_6a[2];
    *(uint32_u *)&local_e8[30] = *(uint32_u *)&local_64[2];
    *(uint32_u *)&local_e8[34] = *(uint32_u *)&local_5e[2];
    *(uint32_u *)&local_e8[38] = *(uint32_u *)&local_58[2];
    *(uint32_u *)&local_e8[42] = *(uint32_u *)&local_52[2];
    *(uint32_u *)&local_e8[46] = *(uint32_u *)&local_4c[2];
    *(uint32_u *)&local_e8[50] = *(uint32_u *)&local_46[2];
    *(uint32_u *)&local_e8[54] = *(uint32_u *)&local_40[2];
    *(uint32_u *)&local_e8[58] = *(uint32_u *)&local_3a[2];
    *(uint32_u *)&local_e8[62] = *(uint32_u *)&local_34[2];
    sub_145604380(0x420000056c4, local_e8, local_e8, a2);
    return;
}

void sub_14560d200(uint64_t a1, uint64_t a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;
    uint8_t local_e8[66];
    uint8_t local_98[6];
    uint8_t local_88[6];
    uint8_t local_82[6];
    uint8_t local_7c[6];
    uint8_t local_76[6];
    uint8_t local_70[6];
    uint8_t local_6a[6];
    uint8_t local_64[6];
    uint8_t local_5e[6];
    uint8_t local_58[6];
    uint8_t local_52[6];
    uint8_t local_4c[6];
    uint8_t local_46[6];
    uint8_t local_40[6];
    uint8_t local_3a[6];
    uint8_t local_34[6];

    sub_145604380(0x600000476a, a1, a1, local_98);
    v1 = a1 + 6;
    sub_145604380(0x6000001c0d, v1, v1, local_88);
    v2 = a1 + 12;
    sub_145604380(0x6000001c0d, v2, v2, local_82);
    v3 = a1 + 18;
    sub_145604380(0x6000001c0d, v3, v3, local_7c);
    v4 = a1 + 24;
    sub_145604380(0x6000001c0d, v4, v4, local_76);
    v5 = a1 + 30;
    sub_145604380(0x6000001c0d, v5, v5, local_70);
    v6 = a1 + 36;
    sub_145604380(0x6000001c0d, v6, v6, local_6a);
    v7 = a1 + 42;
    sub_145604380(0x6000001c0d, v7, v7, local_64);
    v8 = a1 + 48;
    sub_145604380(0x6000001c0d, v8, v8, local_5e);
    v9 = a1 + 54;
    sub_145604380(0x6000001c0d, v9, v9, local_58);
    v10 = a1 + 60;
    sub_145604380(0x6000001c0d, v10, v10, local_52);
    v11 = a1 + 66;
    sub_145604380(0x6000001c0d, v11, v11, local_4c);
    v12 = a1 + 72;
    sub_145604380(0x6000001c0d, v12, v12, local_46);
    v13 = a1 + 78;
    sub_145604380(0x6000001c0d, v13, v13, local_40);
    v14 = a1 + 84;
    sub_145604380(0x6000001c0d, v14, v14, local_3a);
    v15 = a1 + 90;
    sub_145604380(0x6000001c0d, v15, v15, local_34);
    *(uint32_u *)local_e8 = *(uint32_u *)local_98;
    *(uint16_u *)&local_e8[4] = *(uint16_u *)&local_98[4];
    *(uint32_u *)&local_e8[6] = *(uint32_u *)&local_88[2];
    *(uint32_u *)&local_e8[10] = *(uint32_u *)&local_82[2];
    *(uint32_u *)&local_e8[14] = *(uint32_u *)&local_7c[2];
    *(uint32_u *)&local_e8[18] = *(uint32_u *)&local_76[2];
    *(uint32_u *)&local_e8[22] = *(uint32_u *)&local_70[2];
    *(uint32_u *)&local_e8[26] = *(uint32_u *)&local_6a[2];
    *(uint32_u *)&local_e8[30] = *(uint32_u *)&local_64[2];
    *(uint32_u *)&local_e8[34] = *(uint32_u *)&local_5e[2];
    *(uint32_u *)&local_e8[38] = *(uint32_u *)&local_58[2];
    *(uint32_u *)&local_e8[42] = *(uint32_u *)&local_52[2];
    *(uint32_u *)&local_e8[46] = *(uint32_u *)&local_4c[2];
    *(uint32_u *)&local_e8[50] = *(uint32_u *)&local_46[2];
    *(uint32_u *)&local_e8[54] = *(uint32_u *)&local_40[2];
    *(uint32_u *)&local_e8[58] = *(uint32_u *)&local_3a[2];
    *(uint32_u *)&local_e8[62] = *(uint32_u *)&local_34[2];
    sub_145604380(0x42000005612, local_e8, local_e8, a2);
    return;
}

void sub_14560d410(uint64_t a1, void *a2)
{
    int32_t v1, v3, v5, v7, v8;
    uint64_t v2;
    uint8_t v4, v6;
    uint8_t local_78[4];
    uint8_t local_74[4];
    uint8_t local_70[24];
    uint8_t local_58[24];

    sub_145604380(0x12000004624, a1, a1, local_58);
    sub_145604460(0xc00f000c047aa, local_58, local_70);
    *(uint32_u *)a2 = 0;
    v1 = 32;
    v2 = 0;
    v3 = 0;
    do {
        sub_145604380(0x4000003b48, local_70, local_70, local_78);
        if (v1 >= 5) {
            sub_145604580(0x80100008066bb, local_70, local_70, local_70);
        }
        sub_145604380(0x40000060e8, local_78, local_78, local_74);
        v4 = *(uint8_t *)(g_145fbddd0 + (((uint32_t)*(uint8_t *)&local_74[3] << 3) ^ (uint64_t)*(uint8_t *)&local_74[2]));
        v5 = ((uint8_t)v2 & 1) != 0 ? (uint32_t)(v4 >> 4) : (uint32_t)(v4 & 0xf);
        if (v1 > 3) {
            v6 = v5;
            v1 = v1 - 4;
        } else {
            v6 = (shl8(1, (uint8_t)v1 & 0x1f) - 1) & (uint8_t)v5;
            v1 = 0;
        }
        v7 = ((uint32_t)v6 << ((uint8_t)(v2 << 2) & 0x1f)) | v3;
        v8 = (uint32_t)v2 + 1;
        *(uint32_u *)a2 = v7;
        v2 = v8;
        v3 = v7;
    } while (v8 < 8);
    return;
}

void sub_14560d580(void *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v4;
    uint64_t v2, v3, v5, v8;
    uint8_t v6, v7, v9, v10, v11, v12;
    uint8_t local_78[6];
    uint8_t local_72[12];
    uint8_t local_66[6];
    uint8_t local_60[6];
    uint8_t local_5a[6];
    uint8_t local_54[6];
    uint8_t local_4e[6];
    uint8_t local_48[6];
    uint8_t local_40[6];
    uint8_t local_3a[6];
    uint8_t local_34[6];
    uint8_t local_18[8];

    v1 = *(uint32_u *)a1;
    v2 = 0;
    v3 = 0;
    do {
        v4 = (uint32_t)v3 + 1;
        v5 = (uint64_t)(uint8_t)(v1 >> ((uint8_t)(v3 << 3) & 0x1f)) * 3;
        v6 = *(uint8_t *)(g_145fbde10 + v5);
        v7 = *(uint8_t *)(g_145fbe110 + v5);
        v8 = (uint64_t)local_18 + v2 * 6;
        *(uint8_t *)(v8 - 96) = v6 & 7;
        *(uint8_t *)(v8 - 72) = v7 & 7;
        *(uint8_t *)(v8 - 95) = v6 >> 3;
        v9 = *(uint8_t *)(g_145fbde11 + v5);
        *(uint8_t *)(v8 - 71) = v7 >> 3;
        v10 = *(uint8_t *)(g_145fbe111 + v5);
        *(uint8_t *)(v8 - 94) = v9 & 7;
        *(uint8_t *)(v8 - 70) = v10 & 7;
        *(uint8_t *)(v8 - 93) = v9 >> 3;
        v11 = *(uint8_t *)(g_145fbde12 + v5);
        *(uint8_t *)(v8 - 69) = v10 >> 3;
        v12 = *(uint8_t *)(g_145fbe112 + v5);
        *(uint8_t *)(v8 - 92) = v11 & 7;
        *(uint8_t *)(v8 - 68) = v12 & 7;
        *(uint8_t *)(v8 - 91) = v11 >> 3;
        *(uint8_t *)(v8 - 67) = v12 >> 3;
        v2 = v2 + 1;
        v3 = v4;
    } while (v4 < 4);
    sub_145604380(0x60000059f7, local_78, local_78, local_48);
    sub_145604380(0x6000005274, local_72, local_72, local_40);
    sub_145604380(0x6000005274, &local_72[6], &local_72[6], local_3a);
    sub_145604380(0x6000005274, local_66, local_66, local_34);
    *(uint32_u *)local_78 = *(uint32_u *)local_48;
    *(uint16_u *)&local_78[4] = *(uint16_u *)&local_48[4];
    *(uint32_u *)local_72 = *(uint32_u *)&local_40[2];
    *(uint32_u *)&local_72[4] = *(uint32_u *)&local_3a[2];
    *(uint32_u *)&local_72[8] = *(uint32_u *)&local_34[2];
    sub_145604580(0x40012000004770, local_78, local_78, a2);
    sub_145604380(0x6000002182, local_60, local_60, local_48);
    sub_145604380(0x6000001602, local_5a, local_5a, local_40);
    sub_145604380(0x6000001602, local_54, local_54, local_3a);
    sub_145604380(0x6000001602, local_4e, local_4e, local_34);
    *(uint32_u *)local_78 = *(uint32_u *)local_48;
    *(uint16_u *)&local_78[4] = *(uint16_u *)&local_48[4];
    *(uint32_u *)local_72 = *(uint32_u *)&local_40[2];
    *(uint32_u *)&local_72[4] = *(uint32_u *)&local_3a[2];
    *(uint32_u *)&local_72[8] = *(uint32_u *)&local_34[2];
    sub_145604580(0x40012000001eb0, local_78, local_78, a3);
    return;
}

void sub_14560d7f0(void *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v5, v8;
    uint32_t v4;
    uint8_t v6, v7, v9, v10, v11, v12;
    uint8_t local_b8[6];
    uint8_t local_b2[12];
    uint8_t local_a6[12];
    uint32_t local_9a;
    uint8_t local_94[6];
    uint8_t local_8e[6];
    uint8_t local_88[6];
    uint8_t local_82[6];
    uint8_t local_7c[6];
    uint8_t local_76[6];
    uint8_t local_70[6];
    uint8_t local_6a[6];
    uint8_t local_64[5];
    uint8_t local_5f[1];
    uint8_t local_5e[6];
    uint8_t local_58[6];
    uint8_t local_50[6];
    uint8_t local_4a[6];
    uint8_t local_44[6];
    uint8_t local_3e[6];
    uint8_t local_38[6];
    uint8_t local_32[6];
    uint8_t local_2c[6];

    v1 = *(uint64_u *)a1;
    v2 = 0;
    v3 = 0;
    do {
        v4 = (uint32_t)v3 + 1;
        v5 = (uint64_t)(uint8_t)(v1 >> ((uint8_t)(v3 << 3) & 0x3f)) * 3;
        v6 = *(uint8_t *)(g_145fbe410 + v5);
        v7 = *(uint8_t *)(g_145fbe710 + v5);
        v8 = (uint64_t)local_5f + v2 * 6;
        *(uint8_t *)(v8 - 89) = v6 & 7;
        *(uint8_t *)(v8 - 41) = v7 & 7;
        *(uint8_t *)(v8 - 88) = v6 >> 3;
        v9 = *(uint8_t *)(g_145fbe411 + v5);
        *(uint8_t *)(v8 - 40) = v7 >> 3;
        v10 = *(uint8_t *)(g_145fbe711 + v5);
        *(uint8_t *)(v8 - 87) = v9 & 7;
        *(uint8_t *)(v8 - 39) = v10 & 7;
        *(uint8_t *)(v8 - 86) = v9 >> 3;
        v11 = *(uint8_t *)(g_145fbe412 + v5);
        *(uint8_t *)(v8 - 38) = v10 >> 3;
        v12 = *(uint8_t *)(g_145fbe712 + v5);
        *(uint8_t *)(v8 - 85) = v11 & 7;
        *(uint8_t *)(v8 - 37) = v12 & 7;
        *(uint8_t *)(v8 - 84) = v11 >> 3;
        *(uint8_t *)(v8 - 36) = v12 >> 3;
        v2 = v2 + 1;
        v3 = v4;
    } while (v4 < 8);
    sub_145604380(0x60000007e9, local_b8, local_b8, local_58);
    sub_145604380(0x60000047a4, local_b2, local_b2, local_50);
    sub_145604380(0x60000047a4, &local_b2[6], &local_b2[6], local_4a);
    sub_145604380(0x60000047a4, local_a6, local_a6, local_44);
    sub_145604380(0x60000047a4, &local_a6[6], &local_a6[6], local_3e);
    sub_145604380(0x60000047a4, &local_9a, &local_9a, local_38);
    sub_145604380(0x60000047a4, local_94, local_94, local_32);
    sub_145604380(0x60000047a4, local_8e, local_8e, local_2c);
    *(uint32_u *)local_b8 = *(uint32_u *)local_58;
    *(uint16_u *)&local_b8[4] = *(uint16_u *)&local_58[4];
    *(uint32_u *)local_b2 = *(uint32_u *)&local_50[2];
    *(uint32_u *)&local_b2[4] = *(uint32_u *)&local_4a[2];
    *(uint32_u *)&local_b2[8] = *(uint32_u *)&local_44[2];
    *(uint32_u *)local_a6 = *(uint32_u *)&local_3e[2];
    *(uint32_u *)&local_a6[4] = *(uint32_u *)&local_38[2];
    *(uint32_u *)&local_a6[8] = *(uint32_u *)&local_32[2];
    local_9a = *(uint32_u *)&local_2c[2];
    sub_145604580(0x80022000002948, local_b8, local_b8, a2);
    sub_145604380(0x60000061a7, local_88, local_88, local_58);
    sub_145604380(0x6000000576, local_82, local_82, local_50);
    sub_145604380(0x6000000576, local_7c, local_7c, local_4a);
    sub_145604380(0x6000000576, local_76, local_76, local_44);
    sub_145604380(0x6000000576, local_70, local_70, local_3e);
    sub_145604380(0x6000000576, local_6a, local_6a, local_38);
    sub_145604380(0x6000000576, local_64, local_64, local_32);
    sub_145604380(0x6000000576, local_5e, local_5e, local_2c);
    *(uint32_u *)local_b8 = *(uint32_u *)local_58;
    *(uint16_u *)&local_b8[4] = *(uint16_u *)&local_58[4];
    *(uint32_u *)local_b2 = *(uint32_u *)&local_50[2];
    *(uint32_u *)&local_b2[8] = *(uint32_u *)&local_44[2];
    *(uint32_u *)&local_b2[4] = *(uint32_u *)&local_4a[2];
    *(uint32_u *)local_a6 = *(uint32_u *)&local_3e[2];
    *(uint32_u *)&local_a6[4] = *(uint32_u *)&local_38[2];
    *(uint32_u *)&local_a6[8] = *(uint32_u *)&local_32[2];
    local_9a = *(uint32_u *)&local_2c[2];
    sub_145604580(0x8002200000115b, local_b8, local_b8, a3);
    return;
}

void sub_14560db40(uint64_t a1, void *a2, uint64_t a3, void *a4, uint64_t a5)
{
    uint64_t v1;
    uint8_t local_d8[66];
    uint8_t local_88[34];
    uint8_t local_60[40];

    v1 = a5;
    *(uint8_t *)&local_88[33] = *(uint8_t *)(a2 + 17);
    *(uint8_t *)&local_88[32] = *(uint8_t *)(a2 + 16);
    *(uint8_t *)&local_88[31] = *(uint8_t *)(a2 + 15);
    *(uint8_t *)&local_88[30] = *(uint8_t *)(a2 + 14);
    *(uint8_t *)&local_88[29] = *(uint8_t *)(a2 + 13);
    *(uint8_t *)&local_88[28] = *(uint8_t *)(a2 + 12);
    *(uint8_t *)&local_88[27] = *(uint8_t *)(a2 + 11);
    *(uint8_t *)&local_88[26] = *(uint8_t *)(a2 + 10);
    *(uint8_t *)&local_88[25] = *(uint8_t *)(a2 + 9);
    *(uint8_t *)&local_88[24] = *(uint8_t *)(a2 + 8);
    *(uint8_t *)&local_88[23] = *(uint8_t *)(a2 + 7);
    *(uint8_t *)&local_88[22] = *(uint8_t *)(a2 + 6);
    *(uint8_t *)&local_88[21] = *(uint8_t *)(a2 + 5);
    *(uint8_t *)&local_88[20] = *(uint8_t *)(a2 + 4);
    *(uint8_t *)&local_88[19] = *(uint8_t *)(a2 + 3);
    *(uint8_t *)&local_88[18] = *(uint8_t *)(a2 + 2);
    *(uint8_t *)&local_88[17] = *(uint8_t *)(a2 + 1);
    *(uint8_t *)&local_88[16] = *(uint8_t *)a2;
    *(uint32_u *)&local_88[12] = 0x3000000;
    *(uint64_u *)local_88 = 0;
    *(uint32_u *)&local_88[8] = 0;
    sub_145604380(0x40012000000c5b, a1, local_88, local_60);
    *(uint8_t *)&local_d8[33] = *(uint8_t *)(a4 + 17);
    *(uint8_t *)&local_d8[32] = *(uint8_t *)(a4 + 16);
    *(uint8_t *)&local_d8[31] = *(uint8_t *)(a4 + 15);
    *(uint8_t *)&local_d8[30] = *(uint8_t *)(a4 + 14);
    *(uint8_t *)&local_d8[29] = *(uint8_t *)(a4 + 13);
    *(uint8_t *)&local_d8[28] = *(uint8_t *)(a4 + 12);
    *(uint8_t *)&local_d8[27] = *(uint8_t *)(a4 + 11);
    *(uint8_t *)&local_d8[26] = *(uint8_t *)(a4 + 10);
    *(uint8_t *)&local_d8[25] = *(uint8_t *)(a4 + 9);
    *(uint8_t *)&local_d8[24] = *(uint8_t *)(a4 + 8);
    *(uint8_t *)&local_d8[23] = *(uint8_t *)(a4 + 7);
    *(uint8_t *)&local_d8[22] = *(uint8_t *)(a4 + 6);
    *(uint8_t *)&local_d8[21] = *(uint8_t *)(a4 + 5);
    *(uint8_t *)&local_d8[20] = *(uint8_t *)(a4 + 4);
    *(uint8_t *)&local_d8[19] = *(uint8_t *)(a4 + 3);
    *(uint8_t *)&local_d8[18] = *(uint8_t *)(a4 + 2);
    *(uint8_t *)&local_d8[17] = *(uint8_t *)(a4 + 1);
    *(uint8_t *)&local_d8[16] = *(uint8_t *)a4;
    *(uint32_u *)&local_d8[12] = 0x5000000;
    *(uint64_u *)local_d8 = 0;
    *(uint32_u *)&local_d8[8] = 0;
    sub_145604380(0x40012000006419, a3, local_d8, local_88);
    *(uint8_t *)&local_d8[65] = *(uint8_t *)&local_88[33];
    *(uint8_t *)&local_d8[64] = *(uint8_t *)&local_88[32];
    *(uint8_t *)&local_d8[63] = *(uint8_t *)&local_88[31];
    *(uint8_t *)&local_d8[62] = *(uint8_t *)&local_88[30];
    *(uint8_t *)&local_d8[61] = *(uint8_t *)&local_88[29];
    *(uint8_t *)&local_d8[60] = *(uint8_t *)&local_88[28];
    *(uint8_t *)&local_d8[59] = *(uint8_t *)&local_88[27];
    *(uint8_t *)&local_d8[58] = *(uint8_t *)&local_88[26];
    *(uint8_t *)&local_d8[57] = *(uint8_t *)&local_88[25];
    *(uint8_t *)&local_d8[56] = *(uint8_t *)&local_88[24];
    *(uint8_t *)&local_d8[55] = *(uint8_t *)&local_88[23];
    *(uint8_t *)&local_d8[54] = *(uint8_t *)&local_88[22];
    *(uint8_t *)&local_d8[53] = *(uint8_t *)&local_88[21];
    *(uint8_t *)&local_d8[52] = *(uint8_t *)&local_88[20];
    *(uint8_t *)&local_d8[51] = *(uint8_t *)&local_88[19];
    *(uint8_t *)&local_d8[50] = *(uint8_t *)&local_88[18];
    *(uint8_t *)&local_d8[49] = *(uint8_t *)&local_88[17];
    *(uint8_t *)&local_d8[48] = *(uint8_t *)&local_88[16];
    *(uint8_t *)&local_d8[47] = *(uint8_t *)&local_88[15];
    *(uint8_t *)&local_d8[46] = *(uint8_t *)&local_88[14];
    *(uint8_t *)&local_d8[45] = *(uint8_t *)&local_88[13];
    *(uint8_t *)&local_d8[44] = *(uint8_t *)&local_88[12];
    *(uint8_t *)&local_d8[43] = *(uint8_t *)&local_88[11];
    *(uint8_t *)&local_d8[42] = *(uint8_t *)&local_88[10];
    *(uint8_t *)&local_d8[41] = *(uint8_t *)&local_88[9];
    *(uint8_t *)&local_d8[40] = *(uint8_t *)&local_88[8];
    *(uint8_t *)&local_d8[39] = *(uint8_t *)&local_88[7];
    *(uint8_t *)&local_d8[38] = *(uint8_t *)&local_88[6];
    *(uint8_t *)&local_d8[37] = *(uint8_t *)&local_88[5];
    *(uint8_t *)&local_d8[36] = *(uint8_t *)&local_88[4];
    *(uint8_t *)&local_d8[35] = *(uint8_t *)&local_88[3];
    *(uint8_t *)&local_d8[34] = *(uint8_t *)&local_88[2];
    *(uint8_t *)&local_d8[33] = *(uint8_t *)&local_88[1];
    *(uint8_t *)&local_d8[32] = *(uint8_t *)local_88;
    *(uint8_t *)&local_d8[31] = 6;
    *(uint128_u *)local_d8 = 0;
    *(uint128_u *)&local_d8[15] = 0;
    sub_145604380(0x80022000004374, local_60, local_d8, v1);
    return;
}

void sub_14560ddf0(uint64_t a1, void *a2, uint64_t a3)
{
    uint64_t r9;
    uint64_t v1, v5, v7, v9, v11, v13, v15, v17, v19;
    uint32_t v2, v4, v6, v8, v10, v12, v14, v16, v18, v20, v21;
    uint8_t v3;
    uint8_t local_a8[32];
    uint8_t local_88[64];

    v1 = 113;
    do {
        v2 = v1 - 64;
        if (v2 > 49) {
            v3 = 0;
        } else {
            v3 = *(uint8_t *)(a2 + v2);
        }
        *(uint8_t *)(local_a8 + (uint32_t)v1 + 32) = v3;
        v4 = v1 - 65;
        if (v4 > 49) {
            v5 = (r9 & 0xffffffffffffff00) | 0;
        } else {
            v5 = *(uint8_t *)(a2 + v4);
        }
        *(uint8_t *)(local_a8 + (uint32_t)(v1 - 1) + 32) = v5;
        v6 = v1 - 66;
        if (v6 > 49) {
            v7 = (v5 & 0xffffffffffffff00) | 0;
        } else {
            v7 = *(uint8_t *)(a2 + v6);
        }
        *(uint8_t *)(local_a8 + (uint32_t)(v1 - 2) + 32) = v7;
        v8 = v1 - 67;
        if (v8 > 49) {
            v9 = (v7 & 0xffffffffffffff00) | 0;
        } else {
            v9 = *(uint8_t *)(a2 + v8);
        }
        *(uint8_t *)(local_a8 + (uint32_t)(v1 - 3) + 32) = v9;
        v10 = v1 - 68;
        if (v10 > 49) {
            v11 = (v9 & 0xffffffffffffff00) | 0;
        } else {
            v11 = *(uint8_t *)(a2 + v10);
        }
        *(uint8_t *)(local_a8 + (uint32_t)(v1 - 4) + 32) = v11;
        v12 = v1 - 69;
        if (v12 > 49) {
            v13 = (v11 & 0xffffffffffffff00) | 0;
        } else {
            v13 = *(uint8_t *)(a2 + v12);
        }
        *(uint8_t *)(local_a8 + (uint32_t)(v1 - 5) + 32) = v13;
        v14 = v1 - 70;
        if (v14 > 49) {
            v15 = (v13 & 0xffffffffffffff00) | 0;
        } else {
            v15 = *(uint8_t *)(a2 + v14);
        }
        *(uint8_t *)(local_a8 + (uint32_t)(v1 - 6) + 32) = v15;
        v16 = v1 - 71;
        if (v16 > 49) {
            v17 = (v15 & 0xffffffffffffff00) | 0;
        } else {
            v17 = *(uint8_t *)(a2 + v16);
        }
        *(uint8_t *)(local_a8 + (uint32_t)(v1 - 7) + 32) = v17;
        v18 = v1 - 72;
        if (v18 > 49) {
            v19 = (v17 & 0xffffffffffffff00) | 0;
        } else {
            v19 = *(uint8_t *)(a2 + v18);
        }
        *(uint8_t *)(local_a8 + (uint32_t)(v1 - 8) + 32) = v19;
        v20 = v1 - 73;
        if (v20 > 49) {
            r9 = (v19 & 0xffffffffffffff00) | 0;
        } else {
            r9 = *(uint8_t *)(a2 + v20);
        }
        v21 = (uint32_t)v1 - 10;
        *(uint8_t *)(local_a8 + (uint32_t)(v1 - 9) + 32) = r9;
        v1 = v21;
    } while (v21 > 63);
    *(v256_u *)local_88 = v256(0, 0, 0, 0);
    *(v256_u *)&local_88[31] = v256(0, 0, 0, 0);
    *(uint8_t *)&local_88[63] = 5;
    sub_145604380(0xc00420000025b2, a1, local_88, a3);
    return;
}

void sub_14560df50(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v3;
    void *v2, *v4;
    uint8_t v5;
    uint8_t local_108[50];
    uint8_t local_d0[40];
    uint8_t local_a8[64];
    uint8_t local_68[80];

    v1 = a8;
    sub_14560db40(a1, a2, a3, a4, local_68);
    v2 = (void *)a6;
    v3 = a5;
    *(uint32_u *)&local_108[12] = 0x4000000;
    *(uint8_t *)&local_108[33] = *(uint8_t *)(v2 + 17);
    *(uint8_t *)&local_108[32] = *(uint8_t *)(v2 + 16);
    *(uint8_t *)&local_108[31] = *(uint8_t *)(v2 + 15);
    *(uint8_t *)&local_108[30] = *(uint8_t *)(v2 + 14);
    *(uint8_t *)&local_108[29] = *(uint8_t *)(v2 + 13);
    *(uint8_t *)&local_108[28] = *(uint8_t *)(v2 + 12);
    *(uint8_t *)&local_108[27] = *(uint8_t *)(v2 + 11);
    *(uint8_t *)&local_108[26] = *(uint8_t *)(v2 + 10);
    *(uint8_t *)&local_108[25] = *(uint8_t *)(v2 + 9);
    *(uint8_t *)&local_108[24] = *(uint8_t *)(v2 + 8);
    *(uint8_t *)&local_108[23] = *(uint8_t *)(v2 + 7);
    *(uint8_t *)&local_108[22] = *(uint8_t *)(v2 + 6);
    *(uint8_t *)&local_108[21] = *(uint8_t *)(v2 + 5);
    *(uint8_t *)&local_108[20] = *(uint8_t *)(v2 + 4);
    *(uint8_t *)&local_108[19] = *(uint8_t *)(v2 + 3);
    *(uint8_t *)&local_108[18] = *(uint8_t *)(v2 + 2);
    *(uint8_t *)&local_108[17] = *(uint8_t *)(v2 + 1);
    *(uint8_t *)&local_108[16] = *(uint8_t *)v2;
    *(uint64_u *)local_108 = 0;
    *(uint32_u *)&local_108[8] = 0;
    sub_145604380(0x40012000003f8a, v3, local_108, local_d0);
    v4 = (void *)a7;
    *(uint8_t *)&local_108[49] = *(uint8_t *)(v4 + 17);
    *(uint8_t *)&local_108[48] = *(uint8_t *)(v4 + 16);
    *(uint8_t *)&local_108[47] = *(uint8_t *)(v4 + 15);
    *(uint8_t *)&local_108[46] = *(uint8_t *)(v4 + 14);
    *(uint8_t *)&local_108[45] = *(uint8_t *)(v4 + 13);
    *(uint8_t *)&local_108[44] = *(uint8_t *)(v4 + 12);
    *(uint8_t *)&local_108[43] = *(uint8_t *)(v4 + 11);
    *(uint8_t *)&local_108[42] = *(uint8_t *)(v4 + 10);
    *(uint8_t *)&local_108[41] = *(uint8_t *)(v4 + 9);
    *(uint8_t *)&local_108[40] = *(uint8_t *)(v4 + 8);
    *(uint8_t *)&local_108[39] = *(uint8_t *)(v4 + 7);
    *(uint8_t *)&local_108[38] = *(uint8_t *)(v4 + 6);
    *(uint8_t *)&local_108[37] = *(uint8_t *)(v4 + 5);
    *(uint8_t *)&local_108[36] = *(uint8_t *)(v4 + 4);
    *(uint8_t *)&local_108[35] = *(uint8_t *)(v4 + 3);
    *(uint8_t *)&local_108[34] = *(uint8_t *)(v4 + 2);
    *(uint8_t *)&local_108[33] = *(uint8_t *)(v4 + 1);
    v5 = *(uint8_t *)v4;
    *(uint8_t *)&local_108[32] = v5;
    *(uint128_u *)local_108 = 0;
    *(uint8_t *)&local_108[31] = 3;
    *(uint128_u *)&local_108[15] = 0;
    sub_145604380(0x4002200000161a, local_d0, local_108, local_a8);
    sub_14560ddf0(local_68, local_a8, v1);
    return;
}

void sub_14560e140(uint64_t a1, uint64_t a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v45;
    uint16_t v46;
    uint8_t local_358[18];
    uint8_t local_346[18];
    uint8_t local_334[18];
    uint8_t local_322[18];
    uint8_t local_310[18];
    uint8_t local_2fe[18];
    uint8_t local_2ec[18];
    uint8_t local_2da[18];
    uint8_t local_2c8[18];
    uint8_t local_2b6[18];
    uint8_t local_2a4[18];
    uint8_t local_292[18];
    uint8_t local_280[18];
    uint8_t local_26e[18];
    uint8_t local_25c[18];
    uint8_t local_24a[18];
    uint8_t local_238[18];
    uint8_t local_226[18];
    uint8_t local_214[18];
    uint8_t local_202[18];
    uint8_t local_1f0[18];
    uint8_t local_1de[18];
    uint8_t local_1cc[18];
    uint8_t local_1ba[18];
    uint8_t local_1a8[386];

    sub_145604380(0x18200000298a, a1, a1, local_1a8);
    v1 = *(uint64_u *)&local_1a8[16];
    *(uint128_u *)local_358 = *(uint128_u *)local_1a8;
    v2 = *(uint64_u *)&local_1a8[24];
    *(uint16_u *)&local_358[16] = v1;
    *(uint64_u *)local_346 = v1;
    v3 = *(uint64_u *)&local_1a8[32];
    *(uint64_u *)&local_346[8] = v2;
    v4 = *(uint64_u *)&local_1a8[40];
    *(uint16_u *)&local_346[16] = v3;
    *(uint64_u *)local_334 = v3;
    v5 = *(uint64_u *)&local_1a8[48];
    *(uint64_u *)&local_334[8] = v4;
    v6 = *(uint64_u *)&local_1a8[56];
    *(uint16_u *)&local_334[16] = v5;
    *(uint64_u *)local_322 = v5;
    v7 = *(uint64_u *)&local_1a8[64];
    *(uint64_u *)&local_322[8] = v6;
    v8 = *(uint64_u *)&local_1a8[72];
    *(uint16_u *)&local_322[16] = v7;
    *(uint64_u *)local_310 = v7;
    v9 = *(uint64_u *)&local_1a8[80];
    *(uint64_u *)&local_310[8] = v8;
    v10 = *(uint64_u *)&local_1a8[88];
    *(uint16_u *)&local_310[16] = v9;
    *(uint64_u *)local_2fe = v9;
    v11 = *(uint64_u *)&local_1a8[96];
    *(uint64_u *)&local_2fe[8] = v10;
    v12 = *(uint64_u *)&local_1a8[104];
    *(uint16_u *)&local_2fe[16] = v11;
    *(uint64_u *)local_2ec = v11;
    v13 = *(uint64_u *)&local_1a8[112];
    *(uint64_u *)&local_2ec[8] = v12;
    v14 = *(uint64_u *)&local_1a8[120];
    *(uint16_u *)&local_2ec[16] = v13;
    *(uint64_u *)local_2da = v13;
    v15 = *(uint64_u *)&local_1a8[128];
    *(uint64_u *)&local_2da[8] = v14;
    v16 = *(uint64_u *)&local_1a8[136];
    *(uint16_u *)&local_2da[16] = v15;
    *(uint64_u *)local_2c8 = v15;
    v17 = *(uint64_u *)&local_1a8[144];
    *(uint64_u *)&local_2c8[8] = v16;
    v18 = *(uint64_u *)&local_1a8[152];
    *(uint16_u *)&local_2c8[16] = v17;
    *(uint64_u *)local_2b6 = v17;
    v19 = *(uint64_u *)&local_1a8[160];
    *(uint64_u *)&local_2b6[8] = v18;
    v20 = *(uint64_u *)&local_1a8[168];
    *(uint16_u *)&local_2b6[16] = v19;
    *(uint64_u *)local_2a4 = v19;
    v21 = *(uint64_u *)&local_1a8[176];
    *(uint64_u *)&local_2a4[8] = v20;
    v22 = *(uint64_u *)&local_1a8[184];
    *(uint16_u *)&local_2a4[16] = v21;
    *(uint64_u *)local_292 = v21;
    v23 = *(uint64_u *)&local_1a8[192];
    *(uint64_u *)&local_292[8] = v22;
    v24 = *(uint64_u *)&local_1a8[200];
    *(uint16_u *)&local_292[16] = v23;
    *(uint64_u *)local_280 = v23;
    v25 = *(uint64_u *)&local_1a8[208];
    *(uint64_u *)&local_280[8] = v24;
    v26 = *(uint64_u *)&local_1a8[216];
    *(uint16_u *)&local_280[16] = v25;
    *(uint64_u *)local_26e = v25;
    v27 = *(uint64_u *)&local_1a8[224];
    *(uint64_u *)&local_26e[8] = v26;
    v28 = *(uint64_u *)&local_1a8[232];
    *(uint16_u *)&local_26e[16] = v27;
    *(uint64_u *)local_25c = v27;
    v29 = *(uint64_u *)&local_1a8[240];
    *(uint64_u *)&local_25c[8] = v28;
    *(uint16_u *)&local_25c[16] = v29;
    *(uint64_u *)local_24a = v29;
    v30 = *(uint64_u *)&local_1a8[256];
    *(uint64_u *)&local_24a[8] = *(uint64_u *)&local_1a8[248];
    v31 = *(uint64_u *)&local_1a8[264];
    *(uint16_u *)&local_24a[16] = v30;
    *(uint64_u *)local_238 = v30;
    v32 = *(uint64_u *)&local_1a8[272];
    *(uint64_u *)&local_238[8] = v31;
    v33 = *(uint64_u *)&local_1a8[280];
    *(uint16_u *)&local_238[16] = v32;
    *(uint64_u *)local_226 = v32;
    v34 = *(uint64_u *)&local_1a8[288];
    *(uint64_u *)&local_226[8] = v33;
    v35 = *(uint64_u *)&local_1a8[296];
    *(uint16_u *)&local_226[16] = v34;
    *(uint64_u *)local_214 = v34;
    v36 = *(uint64_u *)&local_1a8[304];
    *(uint64_u *)&local_214[8] = v35;
    v37 = *(uint64_u *)&local_1a8[312];
    *(uint16_u *)&local_214[16] = v36;
    *(uint64_u *)local_202 = v36;
    v38 = *(uint64_u *)&local_1a8[320];
    *(uint64_u *)&local_202[8] = v37;
    v39 = *(uint64_u *)&local_1a8[328];
    *(uint16_u *)&local_202[16] = v38;
    *(uint64_u *)local_1f0 = v38;
    v40 = *(uint64_u *)&local_1a8[336];
    *(uint64_u *)&local_1f0[8] = v39;
    v41 = *(uint64_u *)&local_1a8[344];
    *(uint16_u *)&local_1f0[16] = v40;
    *(uint64_u *)local_1de = v40;
    v42 = *(uint64_u *)&local_1a8[352];
    *(uint64_u *)&local_1de[8] = v41;
    v43 = *(uint64_u *)&local_1a8[360];
    *(uint16_u *)&local_1de[16] = v42;
    *(uint64_u *)local_1cc = v42;
    v44 = *(uint64_u *)&local_1a8[368];
    *(uint64_u *)&local_1cc[8] = v43;
    v45 = *(uint64_u *)&local_1a8[376];
    *(uint16_u *)&local_1cc[16] = v44;
    *(uint64_u *)local_1ba = v44;
    v46 = *(uint16_u *)&local_1a8[384];
    *(uint16_u *)&local_1ba[16] = v46;
    *(uint64_u *)&local_1ba[8] = v45;
    sub_145604380(0x12000000801, local_358, local_358, a2);
    sub_145604380(0x12000000801, local_346, local_346, a2 + 18);
    sub_145604380(0x12000000801, local_334, local_334, a2 + 36);
    sub_145604380(0x12000000801, local_322, local_322, a2 + 54);
    sub_145604380(0x12000000801, local_310, local_310, a2 + 72);
    sub_145604380(0x12000000801, local_2fe, local_2fe, a2 + 90);
    sub_145604380(0x12000000801, local_2ec, local_2ec, a2 + 108);
    sub_145604380(0x12000000801, local_2da, local_2da, a2 + 126);
    sub_145604380(0x12000000801, local_2c8, local_2c8, a2 + 144);
    sub_145604380(0x12000000801, local_2b6, local_2b6, a2 + 162);
    sub_145604380(0x12000000801, local_2a4, local_2a4, a2 + 180);
    sub_145604380(0x12000000801, local_292, local_292, a2 + 198);
    sub_145604380(0x12000000801, local_280, local_280, a2 + 216);
    sub_145604380(0x12000000801, local_26e, local_26e, a2 + 234);
    sub_145604380(0x12000000801, local_25c, local_25c, a2 + 252);
    sub_145604380(0x12000000801, local_24a, local_24a, a2 + 270);
    sub_145604380(0x12000000801, local_238, local_238, a2 + 288);
    sub_145604380(0x12000000801, local_226, local_226, a2 + 306);
    sub_145604380(0x12000000801, local_214, local_214, a2 + 324);
    sub_145604380(0x12000000801, local_202, local_202, a2 + 342);
    sub_145604380(0x12000000801, local_1f0, local_1f0, a2 + 360);
    sub_145604380(0x12000000801, local_1de, local_1de, a2 + 378);
    sub_145604380(0x12000000801, local_1cc, local_1cc, a2 + 396);
    sub_145604380(0x12000000801, local_1ba, local_1ba, a2 + 414);
    return;
}

void sub_14560e6c0(uint64_t a1, uint64_t a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v45;
    uint16_t v46;
    uint8_t local_358[18];
    uint8_t local_346[18];
    uint8_t local_334[18];
    uint8_t local_322[18];
    uint8_t local_310[18];
    uint8_t local_2fe[18];
    uint8_t local_2ec[18];
    uint8_t local_2da[18];
    uint8_t local_2c8[18];
    uint8_t local_2b6[18];
    uint8_t local_2a4[18];
    uint8_t local_292[18];
    uint8_t local_280[18];
    uint8_t local_26e[18];
    uint8_t local_25c[18];
    uint8_t local_24a[18];
    uint8_t local_238[18];
    uint8_t local_226[18];
    uint8_t local_214[18];
    uint8_t local_202[18];
    uint8_t local_1f0[18];
    uint8_t local_1de[18];
    uint8_t local_1cc[18];
    uint8_t local_1ba[18];
    uint8_t local_1a8[386];

    sub_145604380(0x18200000094d, a1, a1, local_1a8);
    v1 = *(uint64_u *)&local_1a8[16];
    *(uint128_u *)local_358 = *(uint128_u *)local_1a8;
    v2 = *(uint64_u *)&local_1a8[24];
    *(uint16_u *)&local_358[16] = v1;
    *(uint64_u *)local_346 = v1;
    v3 = *(uint64_u *)&local_1a8[32];
    *(uint64_u *)&local_346[8] = v2;
    v4 = *(uint64_u *)&local_1a8[40];
    *(uint16_u *)&local_346[16] = v3;
    *(uint64_u *)local_334 = v3;
    v5 = *(uint64_u *)&local_1a8[48];
    *(uint64_u *)&local_334[8] = v4;
    v6 = *(uint64_u *)&local_1a8[56];
    *(uint16_u *)&local_334[16] = v5;
    *(uint64_u *)local_322 = v5;
    v7 = *(uint64_u *)&local_1a8[64];
    *(uint64_u *)&local_322[8] = v6;
    v8 = *(uint64_u *)&local_1a8[72];
    *(uint16_u *)&local_322[16] = v7;
    *(uint64_u *)local_310 = v7;
    v9 = *(uint64_u *)&local_1a8[80];
    *(uint64_u *)&local_310[8] = v8;
    v10 = *(uint64_u *)&local_1a8[88];
    *(uint16_u *)&local_310[16] = v9;
    *(uint64_u *)local_2fe = v9;
    v11 = *(uint64_u *)&local_1a8[96];
    *(uint64_u *)&local_2fe[8] = v10;
    v12 = *(uint64_u *)&local_1a8[104];
    *(uint16_u *)&local_2fe[16] = v11;
    *(uint64_u *)local_2ec = v11;
    v13 = *(uint64_u *)&local_1a8[112];
    *(uint64_u *)&local_2ec[8] = v12;
    v14 = *(uint64_u *)&local_1a8[120];
    *(uint16_u *)&local_2ec[16] = v13;
    *(uint64_u *)local_2da = v13;
    v15 = *(uint64_u *)&local_1a8[128];
    *(uint64_u *)&local_2da[8] = v14;
    v16 = *(uint64_u *)&local_1a8[136];
    *(uint16_u *)&local_2da[16] = v15;
    *(uint64_u *)local_2c8 = v15;
    v17 = *(uint64_u *)&local_1a8[144];
    *(uint64_u *)&local_2c8[8] = v16;
    v18 = *(uint64_u *)&local_1a8[152];
    *(uint16_u *)&local_2c8[16] = v17;
    *(uint64_u *)local_2b6 = v17;
    v19 = *(uint64_u *)&local_1a8[160];
    *(uint64_u *)&local_2b6[8] = v18;
    v20 = *(uint64_u *)&local_1a8[168];
    *(uint16_u *)&local_2b6[16] = v19;
    *(uint64_u *)local_2a4 = v19;
    v21 = *(uint64_u *)&local_1a8[176];
    *(uint64_u *)&local_2a4[8] = v20;
    v22 = *(uint64_u *)&local_1a8[184];
    *(uint16_u *)&local_2a4[16] = v21;
    *(uint64_u *)local_292 = v21;
    v23 = *(uint64_u *)&local_1a8[192];
    *(uint64_u *)&local_292[8] = v22;
    v24 = *(uint64_u *)&local_1a8[200];
    *(uint16_u *)&local_292[16] = v23;
    *(uint64_u *)local_280 = v23;
    v25 = *(uint64_u *)&local_1a8[208];
    *(uint64_u *)&local_280[8] = v24;
    v26 = *(uint64_u *)&local_1a8[216];
    *(uint16_u *)&local_280[16] = v25;
    *(uint64_u *)local_26e = v25;
    v27 = *(uint64_u *)&local_1a8[224];
    *(uint64_u *)&local_26e[8] = v26;
    v28 = *(uint64_u *)&local_1a8[232];
    *(uint16_u *)&local_26e[16] = v27;
    *(uint64_u *)local_25c = v27;
    v29 = *(uint64_u *)&local_1a8[240];
    *(uint64_u *)&local_25c[8] = v28;
    *(uint16_u *)&local_25c[16] = v29;
    *(uint64_u *)local_24a = v29;
    v30 = *(uint64_u *)&local_1a8[256];
    *(uint64_u *)&local_24a[8] = *(uint64_u *)&local_1a8[248];
    v31 = *(uint64_u *)&local_1a8[264];
    *(uint16_u *)&local_24a[16] = v30;
    *(uint64_u *)local_238 = v30;
    v32 = *(uint64_u *)&local_1a8[272];
    *(uint64_u *)&local_238[8] = v31;
    v33 = *(uint64_u *)&local_1a8[280];
    *(uint16_u *)&local_238[16] = v32;
    *(uint64_u *)local_226 = v32;
    v34 = *(uint64_u *)&local_1a8[288];
    *(uint64_u *)&local_226[8] = v33;
    v35 = *(uint64_u *)&local_1a8[296];
    *(uint16_u *)&local_226[16] = v34;
    *(uint64_u *)local_214 = v34;
    v36 = *(uint64_u *)&local_1a8[304];
    *(uint64_u *)&local_214[8] = v35;
    v37 = *(uint64_u *)&local_1a8[312];
    *(uint16_u *)&local_214[16] = v36;
    *(uint64_u *)local_202 = v36;
    v38 = *(uint64_u *)&local_1a8[320];
    *(uint64_u *)&local_202[8] = v37;
    v39 = *(uint64_u *)&local_1a8[328];
    *(uint16_u *)&local_202[16] = v38;
    *(uint64_u *)local_1f0 = v38;
    v40 = *(uint64_u *)&local_1a8[336];
    *(uint64_u *)&local_1f0[8] = v39;
    v41 = *(uint64_u *)&local_1a8[344];
    *(uint16_u *)&local_1f0[16] = v40;
    *(uint64_u *)local_1de = v40;
    v42 = *(uint64_u *)&local_1a8[352];
    *(uint64_u *)&local_1de[8] = v41;
    v43 = *(uint64_u *)&local_1a8[360];
    *(uint16_u *)&local_1de[16] = v42;
    *(uint64_u *)local_1cc = v42;
    v44 = *(uint64_u *)&local_1a8[368];
    *(uint64_u *)&local_1cc[8] = v43;
    v45 = *(uint64_u *)&local_1a8[376];
    *(uint16_u *)&local_1cc[16] = v44;
    *(uint64_u *)local_1ba = v44;
    v46 = *(uint16_u *)&local_1a8[384];
    *(uint16_u *)&local_1ba[16] = v46;
    *(uint64_u *)&local_1ba[8] = v45;
    sub_145604380(0x12000003f54, local_358, local_358, a2);
    sub_145604380(0x12000003f54, local_346, local_346, a2 + 18);
    sub_145604380(0x12000003f54, local_334, local_334, a2 + 36);
    sub_145604380(0x12000003f54, local_322, local_322, a2 + 54);
    sub_145604380(0x12000003f54, local_310, local_310, a2 + 72);
    sub_145604380(0x12000003f54, local_2fe, local_2fe, a2 + 90);
    sub_145604380(0x12000003f54, local_2ec, local_2ec, a2 + 108);
    sub_145604380(0x12000003f54, local_2da, local_2da, a2 + 126);
    sub_145604380(0x12000003f54, local_2c8, local_2c8, a2 + 144);
    sub_145604380(0x12000003f54, local_2b6, local_2b6, a2 + 162);
    sub_145604380(0x12000003f54, local_2a4, local_2a4, a2 + 180);
    sub_145604380(0x12000003f54, local_292, local_292, a2 + 198);
    sub_145604380(0x12000003f54, local_280, local_280, a2 + 216);
    sub_145604380(0x12000003f54, local_26e, local_26e, a2 + 234);
    sub_145604380(0x12000003f54, local_25c, local_25c, a2 + 252);
    sub_145604380(0x12000003f54, local_24a, local_24a, a2 + 270);
    sub_145604380(0x12000003f54, local_238, local_238, a2 + 288);
    sub_145604380(0x12000003f54, local_226, local_226, a2 + 306);
    sub_145604380(0x12000003f54, local_214, local_214, a2 + 324);
    sub_145604380(0x12000003f54, local_202, local_202, a2 + 342);
    sub_145604380(0x12000003f54, local_1f0, local_1f0, a2 + 360);
    sub_145604380(0x12000003f54, local_1de, local_1de, a2 + 378);
    sub_145604380(0x12000003f54, local_1cc, local_1cc, a2 + 396);
    sub_145604380(0x12000003f54, local_1ba, local_1ba, a2 + 414);
    return;
}

void sub_14560ec40(uint64_t a1, void *a2, uint64_t a3, void *a4, uint64_t a5)
{
    uint64_t v1;
    uint8_t local_d8[66];
    uint8_t local_88[34];
    uint8_t local_60[40];

    v1 = a5;
    *(uint8_t *)&local_88[33] = *(uint8_t *)(a2 + 17);
    *(uint8_t *)&local_88[32] = *(uint8_t *)(a2 + 16);
    *(uint8_t *)&local_88[31] = *(uint8_t *)(a2 + 15);
    *(uint8_t *)&local_88[30] = *(uint8_t *)(a2 + 14);
    *(uint8_t *)&local_88[29] = *(uint8_t *)(a2 + 13);
    *(uint8_t *)&local_88[28] = *(uint8_t *)(a2 + 12);
    *(uint8_t *)&local_88[27] = *(uint8_t *)(a2 + 11);
    *(uint8_t *)&local_88[26] = *(uint8_t *)(a2 + 10);
    *(uint8_t *)&local_88[25] = *(uint8_t *)(a2 + 9);
    *(uint8_t *)&local_88[24] = *(uint8_t *)(a2 + 8);
    *(uint8_t *)&local_88[23] = *(uint8_t *)(a2 + 7);
    *(uint8_t *)&local_88[22] = *(uint8_t *)(a2 + 6);
    *(uint8_t *)&local_88[21] = *(uint8_t *)(a2 + 5);
    *(uint8_t *)&local_88[20] = *(uint8_t *)(a2 + 4);
    *(uint8_t *)&local_88[19] = *(uint8_t *)(a2 + 3);
    *(uint8_t *)&local_88[18] = *(uint8_t *)(a2 + 2);
    *(uint8_t *)&local_88[17] = *(uint8_t *)(a2 + 1);
    *(uint8_t *)&local_88[16] = *(uint8_t *)a2;
    *(uint32_u *)&local_88[12] = 0x3000000;
    *(uint64_u *)local_88 = 0;
    *(uint32_u *)&local_88[8] = 0;
    sub_145604380(0x40012000001c4a, a1, local_88, local_60);
    *(uint8_t *)&local_d8[33] = *(uint8_t *)(a4 + 17);
    *(uint8_t *)&local_d8[32] = *(uint8_t *)(a4 + 16);
    *(uint8_t *)&local_d8[31] = *(uint8_t *)(a4 + 15);
    *(uint8_t *)&local_d8[30] = *(uint8_t *)(a4 + 14);
    *(uint8_t *)&local_d8[29] = *(uint8_t *)(a4 + 13);
    *(uint8_t *)&local_d8[28] = *(uint8_t *)(a4 + 12);
    *(uint8_t *)&local_d8[27] = *(uint8_t *)(a4 + 11);
    *(uint8_t *)&local_d8[26] = *(uint8_t *)(a4 + 10);
    *(uint8_t *)&local_d8[25] = *(uint8_t *)(a4 + 9);
    *(uint8_t *)&local_d8[24] = *(uint8_t *)(a4 + 8);
    *(uint8_t *)&local_d8[23] = *(uint8_t *)(a4 + 7);
    *(uint8_t *)&local_d8[22] = *(uint8_t *)(a4 + 6);
    *(uint8_t *)&local_d8[21] = *(uint8_t *)(a4 + 5);
    *(uint8_t *)&local_d8[20] = *(uint8_t *)(a4 + 4);
    *(uint8_t *)&local_d8[19] = *(uint8_t *)(a4 + 3);
    *(uint8_t *)&local_d8[18] = *(uint8_t *)(a4 + 2);
    *(uint8_t *)&local_d8[17] = *(uint8_t *)(a4 + 1);
    *(uint8_t *)&local_d8[16] = *(uint8_t *)a4;
    *(uint32_u *)&local_d8[12] = 0x6000000;
    *(uint64_u *)local_d8 = 0;
    *(uint32_u *)&local_d8[8] = 0;
    sub_145604380(0x40012000003fbe, a3, local_d8, local_88);
    *(uint8_t *)&local_d8[65] = *(uint8_t *)&local_88[33];
    *(uint8_t *)&local_d8[64] = *(uint8_t *)&local_88[32];
    *(uint8_t *)&local_d8[63] = *(uint8_t *)&local_88[31];
    *(uint8_t *)&local_d8[62] = *(uint8_t *)&local_88[30];
    *(uint8_t *)&local_d8[61] = *(uint8_t *)&local_88[29];
    *(uint8_t *)&local_d8[60] = *(uint8_t *)&local_88[28];
    *(uint8_t *)&local_d8[59] = *(uint8_t *)&local_88[27];
    *(uint8_t *)&local_d8[58] = *(uint8_t *)&local_88[26];
    *(uint8_t *)&local_d8[57] = *(uint8_t *)&local_88[25];
    *(uint8_t *)&local_d8[56] = *(uint8_t *)&local_88[24];
    *(uint8_t *)&local_d8[55] = *(uint8_t *)&local_88[23];
    *(uint8_t *)&local_d8[54] = *(uint8_t *)&local_88[22];
    *(uint8_t *)&local_d8[53] = *(uint8_t *)&local_88[21];
    *(uint8_t *)&local_d8[52] = *(uint8_t *)&local_88[20];
    *(uint8_t *)&local_d8[51] = *(uint8_t *)&local_88[19];
    *(uint8_t *)&local_d8[50] = *(uint8_t *)&local_88[18];
    *(uint8_t *)&local_d8[49] = *(uint8_t *)&local_88[17];
    *(uint8_t *)&local_d8[48] = *(uint8_t *)&local_88[16];
    *(uint8_t *)&local_d8[47] = *(uint8_t *)&local_88[15];
    *(uint8_t *)&local_d8[46] = *(uint8_t *)&local_88[14];
    *(uint8_t *)&local_d8[45] = *(uint8_t *)&local_88[13];
    *(uint8_t *)&local_d8[44] = *(uint8_t *)&local_88[12];
    *(uint8_t *)&local_d8[43] = *(uint8_t *)&local_88[11];
    *(uint8_t *)&local_d8[42] = *(uint8_t *)&local_88[10];
    *(uint8_t *)&local_d8[41] = *(uint8_t *)&local_88[9];
    *(uint8_t *)&local_d8[40] = *(uint8_t *)&local_88[8];
    *(uint8_t *)&local_d8[39] = *(uint8_t *)&local_88[7];
    *(uint8_t *)&local_d8[38] = *(uint8_t *)&local_88[6];
    *(uint8_t *)&local_d8[37] = *(uint8_t *)&local_88[5];
    *(uint8_t *)&local_d8[36] = *(uint8_t *)&local_88[4];
    *(uint8_t *)&local_d8[35] = *(uint8_t *)&local_88[3];
    *(uint8_t *)&local_d8[34] = *(uint8_t *)&local_88[2];
    *(uint8_t *)&local_d8[33] = *(uint8_t *)&local_88[1];
    *(uint8_t *)&local_d8[32] = *(uint8_t *)local_88;
    *(uint8_t *)&local_d8[31] = 5;
    *(uint128_u *)local_d8 = 0;
    *(uint128_u *)&local_d8[15] = 0;
    sub_145604380(0x80022000000d0f, local_60, local_d8, v1);
    return;
}

void sub_14560eef0(uint64_t a1, void *a2, uint64_t a3, void *a4, uint64_t a5)
{
    uint64_t v1;
    uint8_t local_d8[66];
    uint8_t local_88[34];
    uint8_t local_60[40];

    v1 = a5;
    *(uint8_t *)&local_88[33] = *(uint8_t *)(a2 + 17);
    *(uint8_t *)&local_88[32] = *(uint8_t *)(a2 + 16);
    *(uint8_t *)&local_88[31] = *(uint8_t *)(a2 + 15);
    *(uint8_t *)&local_88[30] = *(uint8_t *)(a2 + 14);
    *(uint8_t *)&local_88[29] = *(uint8_t *)(a2 + 13);
    *(uint8_t *)&local_88[28] = *(uint8_t *)(a2 + 12);
    *(uint8_t *)&local_88[27] = *(uint8_t *)(a2 + 11);
    *(uint8_t *)&local_88[26] = *(uint8_t *)(a2 + 10);
    *(uint8_t *)&local_88[25] = *(uint8_t *)(a2 + 9);
    *(uint8_t *)&local_88[24] = *(uint8_t *)(a2 + 8);
    *(uint8_t *)&local_88[23] = *(uint8_t *)(a2 + 7);
    *(uint8_t *)&local_88[22] = *(uint8_t *)(a2 + 6);
    *(uint8_t *)&local_88[21] = *(uint8_t *)(a2 + 5);
    *(uint8_t *)&local_88[20] = *(uint8_t *)(a2 + 4);
    *(uint8_t *)&local_88[19] = *(uint8_t *)(a2 + 3);
    *(uint8_t *)&local_88[18] = *(uint8_t *)(a2 + 2);
    *(uint8_t *)&local_88[17] = *(uint8_t *)(a2 + 1);
    *(uint8_t *)&local_88[16] = *(uint8_t *)a2;
    *(uint32_u *)&local_88[12] = 0x4000000;
    *(uint64_u *)local_88 = 0;
    *(uint32_u *)&local_88[8] = 0;
    sub_145604380(0x4001200000015d, a1, local_88, local_60);
    *(uint8_t *)&local_d8[33] = *(uint8_t *)(a4 + 17);
    *(uint8_t *)&local_d8[32] = *(uint8_t *)(a4 + 16);
    *(uint8_t *)&local_d8[31] = *(uint8_t *)(a4 + 15);
    *(uint8_t *)&local_d8[30] = *(uint8_t *)(a4 + 14);
    *(uint8_t *)&local_d8[29] = *(uint8_t *)(a4 + 13);
    *(uint8_t *)&local_d8[28] = *(uint8_t *)(a4 + 12);
    *(uint8_t *)&local_d8[27] = *(uint8_t *)(a4 + 11);
    *(uint8_t *)&local_d8[26] = *(uint8_t *)(a4 + 10);
    *(uint8_t *)&local_d8[25] = *(uint8_t *)(a4 + 9);
    *(uint8_t *)&local_d8[24] = *(uint8_t *)(a4 + 8);
    *(uint8_t *)&local_d8[23] = *(uint8_t *)(a4 + 7);
    *(uint8_t *)&local_d8[22] = *(uint8_t *)(a4 + 6);
    *(uint8_t *)&local_d8[21] = *(uint8_t *)(a4 + 5);
    *(uint8_t *)&local_d8[20] = *(uint8_t *)(a4 + 4);
    *(uint8_t *)&local_d8[19] = *(uint8_t *)(a4 + 3);
    *(uint8_t *)&local_d8[18] = *(uint8_t *)(a4 + 2);
    *(uint8_t *)&local_d8[17] = *(uint8_t *)(a4 + 1);
    *(uint8_t *)&local_d8[16] = *(uint8_t *)a4;
    *(uint32_u *)&local_d8[12] = 0x3000000;
    *(uint64_u *)local_d8 = 0;
    *(uint32_u *)&local_d8[8] = 0;
    sub_145604380(0x4001200000324b, a3, local_d8, local_88);
    *(uint8_t *)&local_d8[65] = *(uint8_t *)&local_88[33];
    *(uint8_t *)&local_d8[64] = *(uint8_t *)&local_88[32];
    *(uint8_t *)&local_d8[63] = *(uint8_t *)&local_88[31];
    *(uint8_t *)&local_d8[62] = *(uint8_t *)&local_88[30];
    *(uint8_t *)&local_d8[61] = *(uint8_t *)&local_88[29];
    *(uint8_t *)&local_d8[60] = *(uint8_t *)&local_88[28];
    *(uint8_t *)&local_d8[59] = *(uint8_t *)&local_88[27];
    *(uint8_t *)&local_d8[58] = *(uint8_t *)&local_88[26];
    *(uint8_t *)&local_d8[57] = *(uint8_t *)&local_88[25];
    *(uint8_t *)&local_d8[56] = *(uint8_t *)&local_88[24];
    *(uint8_t *)&local_d8[55] = *(uint8_t *)&local_88[23];
    *(uint8_t *)&local_d8[54] = *(uint8_t *)&local_88[22];
    *(uint8_t *)&local_d8[53] = *(uint8_t *)&local_88[21];
    *(uint8_t *)&local_d8[52] = *(uint8_t *)&local_88[20];
    *(uint8_t *)&local_d8[51] = *(uint8_t *)&local_88[19];
    *(uint8_t *)&local_d8[50] = *(uint8_t *)&local_88[18];
    *(uint8_t *)&local_d8[49] = *(uint8_t *)&local_88[17];
    *(uint8_t *)&local_d8[48] = *(uint8_t *)&local_88[16];
    *(uint8_t *)&local_d8[47] = *(uint8_t *)&local_88[15];
    *(uint8_t *)&local_d8[46] = *(uint8_t *)&local_88[14];
    *(uint8_t *)&local_d8[45] = *(uint8_t *)&local_88[13];
    *(uint8_t *)&local_d8[44] = *(uint8_t *)&local_88[12];
    *(uint8_t *)&local_d8[43] = *(uint8_t *)&local_88[11];
    *(uint8_t *)&local_d8[42] = *(uint8_t *)&local_88[10];
    *(uint8_t *)&local_d8[41] = *(uint8_t *)&local_88[9];
    *(uint8_t *)&local_d8[40] = *(uint8_t *)&local_88[8];
    *(uint8_t *)&local_d8[39] = *(uint8_t *)&local_88[7];
    *(uint8_t *)&local_d8[38] = *(uint8_t *)&local_88[6];
    *(uint8_t *)&local_d8[37] = *(uint8_t *)&local_88[5];
    *(uint8_t *)&local_d8[36] = *(uint8_t *)&local_88[4];
    *(uint8_t *)&local_d8[35] = *(uint8_t *)&local_88[3];
    *(uint8_t *)&local_d8[34] = *(uint8_t *)&local_88[2];
    *(uint8_t *)&local_d8[33] = *(uint8_t *)&local_88[1];
    *(uint8_t *)&local_d8[32] = *(uint8_t *)local_88;
    *(uint8_t *)&local_d8[31] = 3;
    *(uint128_u *)local_d8 = 0;
    *(uint128_u *)&local_d8[15] = 0;
    sub_145604380(0x800220000043fc, local_60, local_d8, v1);
    return;
}

void sub_14560f1a0(uint64_t a1, void *a2, uint64_t a3)
{
    uint64_t r9;
    uint64_t v1, v5, v7, v9, v11, v13, v15, v17, v19, v21;
    uint32_t v2, v4, v6, v8, v10, v12, v14, v16, v18, v20, v22, v23;
    uint8_t v3;
    uint8_t local_b8[32];
    uint8_t local_98[64];

    v1 = 129;
    do {
        v2 = v1 - 64;
        if (v2 > 65) {
            v3 = 0;
        } else {
            v3 = *(uint8_t *)(a2 + v2);
        }
        *(uint8_t *)(local_b8 + (uint32_t)v1 + 32) = v3;
        v4 = v1 - 65;
        if (v4 > 65) {
            v5 = (r9 & 0xffffffffffffff00) | 0;
        } else {
            v5 = *(uint8_t *)(a2 + v4);
        }
        *(uint8_t *)(local_b8 + (uint32_t)(v1 - 1) + 32) = v5;
        v6 = v1 - 66;
        if (v6 > 65) {
            v7 = (v5 & 0xffffffffffffff00) | 0;
        } else {
            v7 = *(uint8_t *)(a2 + v6);
        }
        *(uint8_t *)(local_b8 + (uint32_t)(v1 - 2) + 32) = v7;
        v8 = v1 - 67;
        if (v8 > 65) {
            v9 = (v7 & 0xffffffffffffff00) | 0;
        } else {
            v9 = *(uint8_t *)(a2 + v8);
        }
        *(uint8_t *)(local_b8 + (uint32_t)(v1 - 3) + 32) = v9;
        v10 = v1 - 68;
        if (v10 > 65) {
            v11 = (v9 & 0xffffffffffffff00) | 0;
        } else {
            v11 = *(uint8_t *)(a2 + v10);
        }
        *(uint8_t *)(local_b8 + (uint32_t)(v1 - 4) + 32) = v11;
        v12 = v1 - 69;
        if (v12 > 65) {
            v13 = (v11 & 0xffffffffffffff00) | 0;
        } else {
            v13 = *(uint8_t *)(a2 + v12);
        }
        *(uint8_t *)(local_b8 + (uint32_t)(v1 - 5) + 32) = v13;
        v14 = v1 - 70;
        if (v14 > 65) {
            v15 = (v13 & 0xffffffffffffff00) | 0;
        } else {
            v15 = *(uint8_t *)(a2 + v14);
        }
        *(uint8_t *)(local_b8 + (uint32_t)(v1 - 6) + 32) = v15;
        v16 = v1 - 71;
        if (v16 > 65) {
            v17 = (v15 & 0xffffffffffffff00) | 0;
        } else {
            v17 = *(uint8_t *)(a2 + v16);
        }
        *(uint8_t *)(local_b8 + (uint32_t)(v1 - 7) + 32) = v17;
        v18 = v1 - 72;
        if (v18 > 65) {
            v19 = (v17 & 0xffffffffffffff00) | 0;
        } else {
            v19 = *(uint8_t *)(a2 + v18);
        }
        *(uint8_t *)(local_b8 + (uint32_t)(v1 - 8) + 32) = v19;
        v20 = v1 - 73;
        if (v20 > 65) {
            v21 = (v19 & 0xffffffffffffff00) | 0;
        } else {
            v21 = *(uint8_t *)(a2 + v20);
        }
        *(uint8_t *)(local_b8 + (uint32_t)(v1 - 9) + 32) = v21;
        v22 = v1 - 74;
        if (v22 > 65) {
            r9 = (v21 & 0xffffffffffffff00) | 0;
        } else {
            r9 = *(uint8_t *)(a2 + v22);
        }
        v23 = (uint32_t)v1 - 11;
        *(uint8_t *)(local_b8 + (uint32_t)(v1 - 10) + 32) = r9;
        v1 = v23;
    } while (v23 > 63);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(v256_u *)&local_98[31] = v256(0, 0, 0, 0);
    *(uint8_t *)&local_98[63] = 4;
    sub_145604380(0x100042000002f22, a1, local_98, a3);
    return;
}

void sub_14560f320(uint64_t a1, uint64_t a2, uint64_t a3)
{
    uint16_t v1, v3, v5, v7, v9, v11, v13, v15, v17, v19, v21, v23, v25, v27, v29, v31, v33, v35, v37,
        v39, v41, v43, v45, v47, v49, v51, v53, v55, v57, v59, v61, v63, v65, v67, v69, v71, v73, v75,
        v77, v79, v81, v83, v85, v87, v89, v91;
    uint128_t v2, v4, v6, v8, v10, v12, v14, v16, v18, v20, v22, v24, v26, v28, v30, v32, v34, v36, v38,
        v40, v42, v44, v46, v48, v50, v52, v54, v56, v58, v60, v62, v64, v66, v68, v70, v72, v74, v76,
        v78, v80, v82, v84, v86, v88, v90, v92;
    int32_t v93, v102, v116, v122, v123;
    uint64_t v94, v95, v96, v97, v98, v99, v100, v101, v104, v105, v106, v107, v108, v109, v110, v111,
        v112, v113, v114, v115, v117, v118;
    uint32_t v103;
    uint8_t v119, v120, v121;
    uint8_t local_1008[28];
    uint8_t local_fe8[576];
    uint8_t local_da8[592];
    uint8_t local_b58[18];
    uint8_t local_b40[13];
    uint8_t local_b28[36];
    uint8_t local_b04[36];
    uint8_t local_ae0[36];
    uint8_t local_abc[36];
    uint8_t local_a98[5];
    uint8_t local_a80[24];
    uint8_t local_a68[24];
    uint8_t local_a50[24];
    uint8_t local_a38[24];
    uint8_t local_a20[24];
    uint8_t local_a08[24];
    uint8_t local_9f0[24];
    uint8_t local_9d8[24];
    uint8_t local_9c0[24];
    uint8_t local_9a8[24];
    uint8_t local_990[24];
    uint8_t local_978[24];
    uint8_t local_960[24];
    uint8_t local_948[24];
    uint8_t local_930[24];
    uint8_t local_918[24];
    uint8_t local_900[24];
    uint8_t local_8e8[32];
    uint8_t local_8c8[432];
    uint8_t local_718[24];
    uint8_t local_700[24];
    uint8_t local_6e8[24];
    uint8_t local_6d0[24];
    uint8_t local_6b8[24];
    uint8_t local_6a0[24];
    uint8_t local_688[80];
    uint8_t local_638[80];
    uint8_t local_5e8[288];
    uint8_t local_4c8[1152];

    __chkstk();
    *(uint64_u *)&local_da8[584] = a3;
    *(uint32_u *)local_b28 = 0x6030107;
    *(uint32_u *)&local_b28[4] = 0x1060002;
    *(uint32_u *)&local_b28[8] = 0x6000305;
    *(uint32_u *)&local_b28[12] = 0x6010202;
    *(uint32_u *)&local_b28[16] = 0x3060705;
    *(uint32_u *)&local_b28[20] = 0x2010604;
    *(uint32_u *)&local_b28[24] = 0x6020502;
    *(uint32_u *)&local_b28[28] = 0x20000;
    *(uint32_u *)&local_b28[32] = 0x70201;
    *(uint32_u *)local_b04 = 0x3070301;
    *(uint32_u *)&local_b04[4] = 0x4000300;
    *(uint32_u *)&local_b04[8] = 0x5020507;
    *(uint32_u *)&local_b04[12] = 0x50002;
    *(uint32_u *)&local_b04[16] = 0x3040707;
    *(uint32_u *)&local_b04[20] = 0x1000406;
    *(uint32_u *)&local_b04[24] = 0x5000300;
    *(uint32_u *)&local_b04[28] = 0x40507;
    *(uint32_u *)&local_b04[32] = 0x1050102;
    *(uint32_u *)local_ae0 = 0x4050003;
    *(uint32_u *)&local_ae0[4] = 0x6060003;
    *(uint32_u *)&local_ae0[8] = 0x3050101;
    *(uint32_u *)&local_ae0[12] = 0x4060401;
    *(uint32_u *)&local_ae0[16] = 0x1030703;
    *(uint32_u *)&local_ae0[20] = 0x7020202;
    *(uint32_u *)&local_ae0[24] = 0x1070706;
    *(uint32_u *)&local_ae0[28] = 0x2020101;
    *(uint32_u *)&local_ae0[32] = 0x4030206;
    *(uint32_u *)local_abc = 0x3070302;
    *(uint32_u *)&local_abc[4] = 0x6040707;
    *(uint32_u *)&local_abc[8] = 0x1050001;
    *(uint32_u *)&local_abc[12] = 0x20604;
    *(uint32_u *)&local_abc[16] = 0x2010500;
    *(uint32_u *)&local_abc[20] = 0x1000103;
    *(uint32_u *)&local_abc[24] = 0x7010003;
    *(uint32_u *)&local_abc[28] = 0x5020101;
    *(uint32_u *)&local_abc[32] = 0x7010504;
    sub_14560e140(a1, local_8c8);
    v1 = *(uint16_u *)&local_8c8[16];
    *(uint128_u *)&local_fe8[414] = *(uint128_u *)local_8c8;
    v2 = *(uint128_u *)&local_8c8[18];
    *(uint16_u *)&local_fe8[430] = v1;
    v3 = *(uint16_u *)&local_8c8[34];
    *(uint128_u *)&local_fe8[396] = v2;
    v4 = *(uint128_u *)&local_8c8[36];
    *(uint16_u *)&local_fe8[412] = v3;
    v5 = *(uint16_u *)&local_8c8[52];
    *(uint128_u *)&local_fe8[378] = v4;
    v6 = *(uint128_u *)&local_8c8[54];
    *(uint16_u *)&local_fe8[394] = v5;
    v7 = *(uint16_u *)&local_8c8[70];
    *(uint128_u *)&local_fe8[360] = v6;
    v8 = *(uint128_u *)&local_8c8[72];
    *(uint16_u *)&local_fe8[376] = v7;
    v9 = *(uint16_u *)&local_8c8[88];
    *(uint128_u *)&local_fe8[342] = v8;
    v10 = *(uint128_u *)&local_8c8[90];
    *(uint16_u *)&local_fe8[358] = v9;
    v11 = *(uint16_u *)&local_8c8[106];
    *(uint128_u *)&local_fe8[324] = v10;
    v12 = *(uint128_u *)&local_8c8[108];
    *(uint16_u *)&local_fe8[340] = v11;
    v13 = *(uint16_u *)&local_8c8[124];
    *(uint128_u *)&local_fe8[306] = v12;
    v14 = *(uint128_u *)&local_8c8[126];
    *(uint16_u *)&local_fe8[322] = v13;
    v15 = *(uint16_u *)&local_8c8[142];
    *(uint128_u *)&local_fe8[288] = v14;
    v16 = *(uint128_u *)&local_8c8[144];
    *(uint16_u *)&local_fe8[304] = v15;
    v17 = *(uint16_u *)&local_8c8[160];
    *(uint128_u *)&local_fe8[270] = v16;
    v18 = *(uint128_u *)&local_8c8[162];
    *(uint16_u *)&local_fe8[286] = v17;
    v19 = *(uint16_u *)&local_8c8[178];
    *(uint128_u *)&local_fe8[252] = v18;
    v20 = *(uint128_u *)&local_8c8[180];
    *(uint16_u *)&local_fe8[268] = v19;
    *(uint16_u *)&local_fe8[250] = *(uint16_u *)&local_8c8[196];
    v21 = *(uint16_u *)&local_8c8[214];
    *(uint128_u *)&local_fe8[234] = v20;
    v22 = *(uint128_u *)&local_8c8[198];
    *(uint16_u *)&local_fe8[232] = v21;
    v23 = *(uint16_u *)&local_8c8[232];
    *(uint128_u *)&local_fe8[216] = v22;
    v24 = *(uint128_u *)&local_8c8[216];
    *(uint16_u *)&local_fe8[214] = v23;
    v25 = *(uint16_u *)&local_8c8[250];
    *(uint128_u *)&local_fe8[198] = v24;
    v26 = *(uint128_u *)&local_8c8[234];
    *(uint16_u *)&local_fe8[196] = v25;
    v27 = *(uint16_u *)&local_8c8[268];
    *(uint128_u *)&local_fe8[180] = v26;
    v28 = *(uint128_u *)&local_8c8[252];
    *(uint16_u *)&local_fe8[178] = v27;
    v29 = *(uint16_u *)&local_8c8[286];
    *(uint128_u *)&local_fe8[162] = v28;
    v30 = *(uint128_u *)&local_8c8[270];
    *(uint16_u *)&local_fe8[160] = v29;
    v31 = *(uint16_u *)&local_8c8[304];
    *(uint128_u *)&local_fe8[144] = v30;
    v32 = *(uint128_u *)&local_8c8[288];
    *(uint16_u *)&local_fe8[142] = v31;
    v33 = *(uint16_u *)&local_8c8[322];
    *(uint128_u *)&local_fe8[126] = v32;
    v34 = *(uint128_u *)&local_8c8[306];
    *(uint16_u *)&local_fe8[124] = v33;
    v35 = *(uint16_u *)&local_8c8[340];
    *(uint128_u *)&local_fe8[108] = v34;
    v36 = *(uint128_u *)&local_8c8[324];
    *(uint16_u *)&local_fe8[106] = v35;
    v37 = *(uint16_u *)&local_8c8[358];
    *(uint128_u *)&local_fe8[90] = v36;
    v38 = *(uint128_u *)&local_8c8[342];
    *(uint16_u *)&local_fe8[88] = v37;
    v39 = *(uint16_u *)&local_8c8[376];
    *(uint128_u *)&local_fe8[72] = v38;
    v40 = *(uint128_u *)&local_8c8[360];
    *(uint16_u *)&local_fe8[70] = v39;
    v41 = *(uint16_u *)&local_8c8[394];
    *(uint128_u *)&local_fe8[54] = v40;
    v42 = *(uint128_u *)&local_8c8[378];
    *(uint16_u *)&local_fe8[52] = v41;
    v43 = *(uint16_u *)&local_8c8[412];
    *(uint128_u *)&local_fe8[36] = v42;
    v44 = *(uint128_u *)&local_8c8[396];
    *(uint16_u *)&local_fe8[34] = v43;
    v45 = *(uint16_u *)&local_8c8[430];
    *(uint128_u *)&local_fe8[18] = v44;
    v46 = *(uint128_u *)&local_8c8[414];
    *(uint16_u *)&local_fe8[16] = v45;
    *(uint128_u *)local_fe8 = v46;
    sub_14560e6c0(a2, local_8c8);
    v47 = *(uint16_u *)&local_8c8[16];
    *(uint128_u *)&local_da8[414] = *(uint128_u *)local_8c8;
    v48 = *(uint128_u *)&local_8c8[18];
    *(uint16_u *)&local_da8[430] = v47;
    v49 = *(uint16_u *)&local_8c8[34];
    *(uint128_u *)&local_da8[396] = v48;
    v50 = *(uint128_u *)&local_8c8[36];
    *(uint16_u *)&local_da8[412] = v49;
    v51 = *(uint16_u *)&local_8c8[52];
    *(uint128_u *)&local_da8[378] = v50;
    v52 = *(uint128_u *)&local_8c8[54];
    *(uint16_u *)&local_da8[394] = v51;
    v53 = *(uint16_u *)&local_8c8[70];
    *(uint128_u *)&local_da8[360] = v52;
    v54 = *(uint128_u *)&local_8c8[72];
    *(uint16_u *)&local_da8[376] = v53;
    v55 = *(uint16_u *)&local_8c8[88];
    *(uint128_u *)&local_da8[342] = v54;
    v56 = *(uint128_u *)&local_8c8[90];
    *(uint16_u *)&local_da8[358] = v55;
    v57 = *(uint16_u *)&local_8c8[106];
    *(uint128_u *)&local_da8[324] = v56;
    v58 = *(uint128_u *)&local_8c8[108];
    *(uint16_u *)&local_da8[340] = v57;
    *(uint16_u *)&local_da8[322] = *(uint16_u *)&local_8c8[124];
    v59 = *(uint16_u *)&local_8c8[142];
    *(uint128_u *)&local_da8[306] = v58;
    v60 = *(uint128_u *)&local_8c8[126];
    *(uint16_u *)&local_da8[304] = v59;
    v61 = *(uint16_u *)&local_8c8[160];
    *(uint128_u *)&local_da8[288] = v60;
    v62 = *(uint128_u *)&local_8c8[144];
    *(uint16_u *)&local_da8[286] = v61;
    v63 = *(uint16_u *)&local_8c8[178];
    *(uint128_u *)&local_da8[270] = v62;
    v64 = *(uint128_u *)&local_8c8[162];
    *(uint16_u *)&local_da8[268] = v63;
    v65 = *(uint16_u *)&local_8c8[196];
    *(uint128_u *)&local_da8[252] = v64;
    v66 = *(uint128_u *)&local_8c8[180];
    *(uint16_u *)&local_da8[250] = v65;
    v67 = *(uint16_u *)&local_8c8[214];
    *(uint128_u *)&local_da8[234] = v66;
    v68 = *(uint128_u *)&local_8c8[198];
    *(uint16_u *)&local_da8[232] = v67;
    v69 = *(uint16_u *)&local_8c8[232];
    *(uint128_u *)&local_da8[216] = v68;
    v70 = *(uint128_u *)&local_8c8[216];
    *(uint16_u *)&local_da8[214] = v69;
    v71 = *(uint16_u *)&local_8c8[250];
    *(uint128_u *)&local_da8[198] = v70;
    v72 = *(uint128_u *)&local_8c8[234];
    *(uint16_u *)&local_da8[196] = v71;
    v73 = *(uint16_u *)&local_8c8[268];
    *(uint128_u *)&local_da8[180] = v72;
    v74 = *(uint128_u *)&local_8c8[252];
    *(uint16_u *)&local_da8[178] = v73;
    v75 = *(uint16_u *)&local_8c8[286];
    *(uint128_u *)&local_da8[162] = v74;
    v76 = *(uint128_u *)&local_8c8[270];
    *(uint16_u *)&local_da8[160] = v75;
    v77 = *(uint16_u *)&local_8c8[304];
    *(uint128_u *)&local_da8[144] = v76;
    v78 = *(uint128_u *)&local_8c8[288];
    *(uint16_u *)&local_da8[142] = v77;
    v79 = *(uint16_u *)&local_8c8[322];
    *(uint128_u *)&local_da8[126] = v78;
    v80 = *(uint128_u *)&local_8c8[306];
    *(uint16_u *)&local_da8[124] = v79;
    v81 = *(uint16_u *)&local_8c8[340];
    *(uint128_u *)&local_da8[108] = v80;
    v82 = *(uint128_u *)&local_8c8[324];
    *(uint16_u *)&local_da8[106] = v81;
    v83 = *(uint16_u *)&local_8c8[358];
    *(uint128_u *)&local_da8[90] = v82;
    v84 = *(uint128_u *)&local_8c8[342];
    *(uint16_u *)&local_da8[88] = v83;
    v85 = *(uint16_u *)&local_8c8[376];
    *(uint128_u *)&local_da8[72] = v84;
    v86 = *(uint128_u *)&local_8c8[360];
    *(uint16_u *)&local_da8[70] = v85;
    v87 = *(uint16_u *)&local_8c8[394];
    *(uint128_u *)&local_da8[54] = v86;
    v88 = *(uint128_u *)&local_8c8[378];
    *(uint16_u *)&local_da8[52] = v87;
    v89 = *(uint16_u *)&local_8c8[412];
    *(uint128_u *)&local_da8[36] = v88;
    v90 = *(uint128_u *)&local_8c8[396];
    *(uint16_u *)&local_da8[34] = v89;
    v91 = *(uint16_u *)&local_8c8[430];
    *(uint128_u *)&local_da8[18] = v90;
    v92 = *(uint128_u *)&local_8c8[414];
    *(uint16_u *)&local_da8[16] = v91;
    *(uint128_u *)local_da8 = v92;
    *(uint32_u *)&local_fe8[432] = 0x4040403;
    *(uint32_u *)&local_fe8[436] = 0x3060705;
    *(uint32_u *)&local_fe8[440] = 0x20603;
    *(uint32_u *)&local_fe8[444] = 0x50600;
    *(uint32_u *)&local_fe8[448] = 0x3010607;
    *(uint32_u *)&local_da8[432] = 0x3010701;
    *(uint32_u *)&local_da8[436] = 0x2060607;
    *(uint32_u *)&local_da8[440] = 0x7050203;
    *(uint32_u *)&local_da8[444] = 0x6020205;
    *(uint32_u *)&local_1008[24] = 0;
    *(uint32_u *)&local_da8[448] = 0x5010107;
    *(uint32_u *)&local_fe8[452] = 0x5000003;
    *(uint32_u *)&local_fe8[456] = 0x3010705;
    *(uint32_u *)&local_fe8[460] = 0x2070100;
    *(uint32_u *)&local_fe8[464] = 0x5070300;
    *(uint32_u *)&local_da8[452] = 0x1050701;
    *(uint32_u *)&local_da8[456] = 0x10602;
    *(uint32_u *)&local_da8[460] = 0x2010705;
    *(uint32_u *)&local_da8[464] = 0x5070602;
    *(uint32_u *)&local_fe8[468] = 0x4040301;
    *(uint32_u *)&local_fe8[472] = 0x3050405;
    *(uint32_u *)&local_fe8[476] = 0x30107;
    *(uint32_u *)&local_fe8[480] = 0x5030104;
    *(uint32_u *)&local_fe8[484] = 0x6060601;
    *(uint32_u *)&local_da8[468] = 0x1020207;
    *(uint32_u *)&local_da8[472] = 0x6030002;
    *(uint32_u *)&local_da8[476] = 0x2030107;
    *(uint32_u *)&local_da8[480] = 0x1060105;
    *(uint32_u *)&local_da8[484] = 0x5050200;
    *(uint32_u *)&local_fe8[488] = 0x4020406;
    *(uint32_u *)&local_fe8[492] = 0x4060702;
    *(uint32_u *)&local_fe8[496] = 0x3010201;
    *(uint32_u *)&local_fe8[500] = 0x6030700;
    *(uint32_u *)&local_da8[488] = 0x5040602;
    *(uint32_u *)&local_da8[492] = 0x40102;
    *(uint32_u *)&local_da8[496] = 0x3020700;
    *(uint32_u *)&local_da8[500] = 0x6030402;
    *(uint32_u *)&local_fe8[504] = 0x5030203;
    *(uint32_u *)&local_fe8[508] = 0x4070707;
    *(uint32_u *)&local_fe8[512] = 0x6010002;
    *(uint32_u *)&local_fe8[516] = 0x3020600;
    *(uint32_u *)&local_fe8[520] = 0x5010501;
    *(uint32_u *)&local_da8[504] = 0x5030105;
    *(uint32_u *)&local_da8[508] = 517;
    *(uint32_u *)&local_da8[512] = 0x4020405;
    *(uint32_u *)&local_da8[516] = 0x6030606;
    *(uint32_u *)&local_da8[520] = 0x1040501;
    *(uint32_u *)&local_fe8[524] = 0x3020704;
    *(uint32_u *)&local_fe8[528] = 0x70704;
    *(uint32_u *)&local_fe8[532] = 0x6030701;
    *(uint32_u *)&local_fe8[536] = 0x3030705;
    *(uint32_u *)&local_da8[524] = 0x4060703;
    *(uint32_u *)&local_da8[528] = 0x3060102;
    *(uint32_u *)&local_da8[532] = 0x7040401;
    *(uint32_u *)&local_da8[536] = 0x50102;
    *(uint32_u *)&local_fe8[540] = 0x4010507;
    *(uint32_u *)&local_fe8[544] = 0x3040206;
    *(uint32_u *)&local_fe8[548] = 0x6070600;
    *(uint32_u *)&local_fe8[552] = 0x3050301;
    *(uint32_u *)&local_fe8[556] = 0x2060207;
    *(uint32_u *)&local_da8[540] = 0x1010203;
    *(uint32_u *)&local_da8[544] = 0x6020404;
    *(uint32_u *)&local_da8[548] = 0x70503;
    *(uint32_u *)&local_da8[552] = 0x2040405;
    *(uint32_u *)&local_da8[556] = 0x2030607;
    *(uint32_u *)&local_fe8[560] = 0x3040002;
    *(uint32_u *)&local_fe8[564] = 0x2020403;
    *(uint32_u *)&local_fe8[568] = 0x7010303;
    *(uint32_u *)&local_fe8[572] = 0x2030502;
    *(uint32_u *)&local_da8[560] = 0x1010506;
    *(uint32_u *)&local_da8[564] = 0x7070206;
    *(uint32_u *)&local_da8[568] = 0x7020203;
    *(uint32_u *)&local_da8[572] = 0x6030300;
    v93 = 0;
    do {
        v94 = (uint32_t)(v93 << 1);
        v95 = 0;
        do {
            v96 = v95 * 18;
            v97 = (int64_t)(int32_t)(v95 + (v94 << 3)) * 18;
            v98 = (uint64_t)local_4c8 + v96;
            v99 = (uint64_t)local_fe8 + v97;
            sub_145604380(0x1200000364e, v99, v99, v98);
            v100 = (uint64_t)local_da8 + v97;
            v101 = (uint64_t)local_8c8 + v96;
            sub_145604380(0x12000005925, v100, v100, v101);
            sub_145604380(0x12000005f34, v98, v101, local_b58);
            sub_145604380(0x1200000483d, local_b58, local_b58, local_960);
            sub_145604380(0x1200000695b, local_960, v101, local_5e8 + v96);
            v102 = (uint32_t)v95 + 1;
            v95 = (uint32_t)v102;
        } while (v102 < 16);
        v103 = 16;
        v104 = 16;
        do {
            v105 = v103;
            v106 = (v105 - 2) * 18;
            v107 = (uint64_t)local_4c8 + v106;
            sub_145604580(0x2400900240448b, v107, v107, local_9a8);
            sub_145604380(0x120000058b9, v107, v107, local_b58);
            *(uint8_t *)&local_1008[17] = *(uint8_t *)&local_b58[10];
            *(uint8_t *)&local_1008[16] = *(uint8_t *)&local_b58[9];
            *(uint8_t *)&local_1008[15] = *(uint8_t *)&local_b58[8];
            *(uint8_t *)&local_1008[14] = *(uint8_t *)&local_b58[7];
            *(uint8_t *)&local_1008[13] = *(uint8_t *)&local_b58[6];
            *(uint8_t *)&local_1008[12] = *(uint8_t *)&local_b58[5];
            *(uint8_t *)&local_1008[11] = *(uint8_t *)&local_b58[4];
            *(uint8_t *)&local_1008[10] = *(uint8_t *)&local_b58[3];
            *(uint8_t *)&local_1008[9] = *(uint8_t *)&local_b58[2];
            *(uint8_t *)&local_1008[8] = *(uint8_t *)&local_b58[1];
            *(uint8_t *)&local_1008[7] = *(uint8_t *)local_b58;
            *(uint16_u *)&local_1008[5] = 768;
            *(uint32_u *)local_1008 = 0;
            *(uint8_t *)&local_1008[4] = 0;
            sub_145604380(0x12000004f0b, local_1008, local_1008, local_9f0);
            sub_145604380(0x12000005e81, local_9f0, local_9a8, local_9d8);
            sub_145604580(0x280080028008dd, v107, v107, local_9f0);
            sub_145604380(0x12000003109, v107, v107, local_b58);
            *(uint8_t *)&local_1008[17] = *(uint8_t *)&local_b58[11];
            *(uint8_t *)&local_1008[16] = *(uint8_t *)&local_b58[10];
            *(uint8_t *)&local_1008[15] = *(uint8_t *)&local_b58[9];
            *(uint8_t *)&local_1008[14] = *(uint8_t *)&local_b58[8];
            *(uint8_t *)&local_1008[13] = *(uint8_t *)&local_b58[7];
            *(uint8_t *)&local_1008[12] = *(uint8_t *)&local_b58[6];
            *(uint8_t *)&local_1008[11] = *(uint8_t *)&local_b58[5];
            *(uint8_t *)&local_1008[10] = *(uint8_t *)&local_b58[4];
            *(uint8_t *)&local_1008[9] = *(uint8_t *)&local_b58[3];
            *(uint8_t *)&local_1008[8] = *(uint8_t *)&local_b58[2];
            *(uint8_t *)&local_1008[7] = *(uint8_t *)&local_b58[1];
            *(uint8_t *)&local_1008[6] = *(uint8_t *)local_b58;
            *(uint32_u *)&local_1008[2] = 0x6000000;
            *(uint16_u *)local_1008 = 0;
            sub_145604380(0x12000004aa0, local_1008, local_1008, local_9a8);
            sub_145604380(0x120000024be, local_9a8, local_9f0, local_9c0);
            sub_145604580(0x1400d0014010f0, v107, v107, local_a20);
            sub_145604380(0x12000004592, local_9d8, local_9c0, local_a08);
            sub_145604380(0x1200000482b, local_a20, local_a08, local_6d0);
            v108 = (v104 - 15) * 18;
            v109 = (uint64_t)local_4c8 + v108;
            *(uint64_u *)&local_da8[576] = v108;
            sub_145604580(0x1000e001000cf9, v109, v109, local_a20);
            sub_145604380(0x1200000631b, v109, v109, local_b58);
            *(uint8_t *)&local_1008[17] = *(uint8_t *)&local_b58[5];
            *(uint8_t *)&local_1008[16] = *(uint8_t *)&local_b58[4];
            *(uint8_t *)&local_1008[15] = *(uint8_t *)&local_b58[3];
            *(uint8_t *)&local_1008[14] = *(uint8_t *)&local_b58[2];
            *(uint8_t *)&local_1008[13] = *(uint8_t *)&local_b58[1];
            *(uint8_t *)&local_1008[12] = *(uint8_t *)local_b58;
            *(uint32_u *)&local_1008[8] = 0x2000000;
            *(uint64_u *)local_1008 = 0;
            sub_145604380(0x12000003d4a, local_1008, local_1008, local_a08);
            sub_145604380(0x12000005aec, local_a08, local_a20, local_9c0);
            sub_145604580(0x24009002404a38, v109, v109, local_a20);
            *(uint8_t *)&local_1008[17] = *(uint8_t *)(v109 + 10);
            *(uint8_t *)&local_1008[16] = *(uint8_t *)(v109 + 9);
            *(uint8_t *)&local_1008[15] = *(uint8_t *)(v109 + 8);
            *(uint8_t *)&local_1008[14] = *(uint8_t *)(v109 + 7);
            *(uint8_t *)&local_1008[13] = *(uint8_t *)(v109 + 6);
            *(uint8_t *)&local_1008[12] = *(uint8_t *)(v109 + 5);
            *(uint8_t *)&local_1008[11] = *(uint8_t *)(v109 + 4);
            *(uint8_t *)&local_1008[10] = *(uint8_t *)(v109 + 3);
            *(uint8_t *)&local_1008[9] = *(uint8_t *)(v109 + 2);
            *(uint8_t *)&local_1008[8] = *(uint8_t *)(v109 + 1);
            *(uint8_t *)&local_1008[7] = *(uint8_t *)v109;
            *(uint16_u *)&local_1008[5] = 1280;
            *(uint32_u *)local_1008 = 0;
            *(uint8_t *)&local_1008[4] = 0;
            sub_145604380(0x120000024ac, local_1008, local_1008, local_a08);
            sub_145604380(0x120000014f6, local_a08, local_a20, local_9d8);
            sub_145604580(0x8010000801b25, v109, v109, local_9a8);
            sub_145604380(0x120000019e4, local_9c0, local_9d8, local_9f0);
            sub_145604380(0x120000001e5, local_9a8, local_9f0, local_8e8);
            sub_145604380(0x1200000490a, local_6d0, local_8e8, local_a38);
            v110 = (v105 - 16) * 18;
            sub_145604380(0x12000001fd4, local_a38, local_4c8 + v110, local_a50);
            v111 = (uint64_t)local_4c8 + v104 * 18;
            v112 = (v105 - 7) * 18;
            sub_145604380(0x12000002cef, local_a50, local_4c8 + v112, v111);
            if (v103 > 17) {
                if (__builtin_expect(!!(v103 > 22), 0)) {
                    v113 = 0x1200000550c;
                } else {
                    sub_145604380(0x1200000550c, v111, local_5e8 + v112, v111);
                    v113 = 0x1200000550c;
                }
            } else {
                v114 = (uint64_t)local_8c8 + v106;
                sub_145604580(0x24009002403c46, v114, v114, local_a50);
                sub_145604380(0x120000043b6, v114, v114, local_b58);
                *(uint8_t *)&local_1008[17] = *(uint8_t *)&local_b58[10];
                *(uint8_t *)&local_1008[16] = *(uint8_t *)&local_b58[9];
                *(uint8_t *)&local_1008[15] = *(uint8_t *)&local_b58[8];
                *(uint8_t *)&local_1008[14] = *(uint8_t *)&local_b58[7];
                *(uint8_t *)&local_1008[13] = *(uint8_t *)&local_b58[6];
                *(uint8_t *)&local_1008[12] = *(uint8_t *)&local_b58[5];
                *(uint8_t *)&local_1008[11] = *(uint8_t *)&local_b58[4];
                *(uint8_t *)&local_1008[10] = *(uint8_t *)&local_b58[3];
                *(uint8_t *)&local_1008[9] = *(uint8_t *)&local_b58[2];
                *(uint8_t *)&local_1008[8] = *(uint8_t *)&local_b58[1];
                *(uint8_t *)&local_1008[7] = *(uint8_t *)local_b58;
                *(uint16_u *)&local_1008[5] = 512;
                *(uint32_u *)local_1008 = 0;
                *(uint8_t *)&local_1008[4] = 0;
                sub_145604380(0x12000005b34, local_1008, local_1008, local_a38);
                sub_145604380(0x12000000037, local_a38, local_a50, local_a08);
                sub_145604580(0x28008002802d2f, v114, v114, local_a50);
                sub_145604380(0x120000055de, v114, v114, local_b58);
                *(uint8_t *)&local_1008[17] = *(uint8_t *)&local_b58[11];
                *(uint8_t *)&local_1008[16] = *(uint8_t *)&local_b58[10];
                *(uint8_t *)&local_1008[15] = *(uint8_t *)&local_b58[9];
                *(uint8_t *)&local_1008[14] = *(uint8_t *)&local_b58[8];
                *(uint8_t *)&local_1008[13] = *(uint8_t *)&local_b58[7];
                *(uint8_t *)&local_1008[12] = *(uint8_t *)&local_b58[6];
                *(uint8_t *)&local_1008[11] = *(uint8_t *)&local_b58[5];
                *(uint8_t *)&local_1008[10] = *(uint8_t *)&local_b58[4];
                *(uint8_t *)&local_1008[9] = *(uint8_t *)&local_b58[3];
                *(uint8_t *)&local_1008[8] = *(uint8_t *)&local_b58[2];
                *(uint8_t *)&local_1008[7] = *(uint8_t *)&local_b58[1];
                *(uint8_t *)&local_1008[6] = *(uint8_t *)local_b58;
                *(uint32_u *)&local_1008[2] = 0x3000000;
                *(uint16_u *)local_1008 = 0;
                sub_145604380(0x12000006685, local_1008, local_1008, local_a38);
                sub_145604380(0x120000017c5, local_a38, local_a50, local_a20);
                sub_145604580(0x1400d0014014bb, v114, v114, local_9c0);
                sub_145604380(0x12000002c26, local_a08, local_a20, local_9d8);
                sub_145604380(0x12000005c02, local_9c0, local_9d8, local_6b8);
                sub_145604380(0x12000002c80, local_6d0, local_6b8, local_6e8);
                sub_145604380(0x120000021be, local_6e8, local_6e8, local_a80);
                sub_145604380(0x12000006883, v111, local_6b8, local_9f0);
                sub_145604380(0x1200000531e, local_9f0, local_a80, v111);
                sub_145604380(0x1200000550c, v111, local_5e8 + v112, v111);
                v113 = 0x1200000550c;
            }
            if (v103 > 30) {
                if (v103 > 31) goto continue_14561095f;
            } else {
                v115 = (uint64_t)local_8c8 + *(uint64_u *)&local_da8[576];
                sub_145604580(0x1000e001000eda, v115, v115, local_a80);
                sub_145604380(0x120000028a2, v115, v115, local_b58);
                *(uint8_t *)&local_1008[17] = *(uint8_t *)&local_b58[5];
                *(uint8_t *)&local_1008[16] = *(uint8_t *)&local_b58[4];
                *(uint8_t *)&local_1008[15] = *(uint8_t *)&local_b58[3];
                *(uint8_t *)&local_1008[14] = *(uint8_t *)&local_b58[2];
                *(uint8_t *)&local_1008[13] = *(uint8_t *)&local_b58[1];
                *(uint8_t *)&local_1008[12] = *(uint8_t *)local_b58;
                *(uint32_u *)&local_1008[8] = 0x3000000;
                *(uint64_u *)local_1008 = 0;
                sub_145604380(0x12000000209, local_1008, local_1008, local_a50);
                sub_145604380(0x12000002eaa, local_a50, local_a80, local_a20);
                sub_145604580(0x24009002404ecc, v115, v115, local_a80);
                *(uint8_t *)&local_1008[17] = *(uint8_t *)(v115 + 10);
                *(uint8_t *)&local_1008[16] = *(uint8_t *)(v115 + 9);
                *(uint8_t *)&local_1008[15] = *(uint8_t *)(v115 + 8);
                *(uint8_t *)&local_1008[14] = *(uint8_t *)(v115 + 7);
                *(uint8_t *)&local_1008[13] = *(uint8_t *)(v115 + 6);
                *(uint8_t *)&local_1008[12] = *(uint8_t *)(v115 + 5);
                *(uint8_t *)&local_1008[11] = *(uint8_t *)(v115 + 4);
                *(uint8_t *)&local_1008[10] = *(uint8_t *)(v115 + 3);
                *(uint8_t *)&local_1008[9] = *(uint8_t *)(v115 + 2);
                *(uint8_t *)&local_1008[8] = *(uint8_t *)(v115 + 1);
                *(uint8_t *)&local_1008[7] = *(uint8_t *)v115;
                *(uint16_u *)&local_1008[5] = 1280;
                *(uint32_u *)local_1008 = 0;
                *(uint8_t *)&local_1008[4] = 0;
                sub_145604380(0x12000005a4c, local_1008, local_1008, local_a50);
                sub_145604380(0x12000004580, local_a50, local_a80, local_a38);
                sub_145604580(0x8010000802d4b, v115, v115, local_9d8);
                sub_145604380(0x12000001c6c, local_a20, local_a38, local_a08);
                sub_145604380(0x12000003806, local_9d8, local_a08, local_960);
                sub_145604380(0x12000001066, local_8e8, local_960, local_900);
                sub_145604380(0x12000005a28, local_900, local_900, local_a68);
                sub_145604380(0x12000001608, v111, local_960, local_9c0);
                sub_145604380(0x12000003985, local_9c0, local_a68, v111);
            }
            sub_145604380(v113, v111, local_5e8 + v110, v111);
        continue_14561095f:
            v116 = v103 + 1;
            v103 = v116;
            v104 = v104 + 1;
        } while ((int32_t)v103 < 64);
        sub_145604380(0x12000002524, local_b28, local_b28, local_b40);
        sub_145604380(0x120000031eb, &local_b28[18], &local_b28[18], local_990);
        sub_145604380(0x1200000406a, local_b04, local_b04, local_978);
        sub_145604380(0x12000002488, &local_b04[18], &local_b04[18], local_700);
        sub_145604380(0x12000006673, local_ae0, local_ae0, local_a98);
        sub_145604380(0x12000005354, &local_ae0[18], &local_ae0[18], local_930);
        sub_145604380(0x12000003a0d, local_abc, local_abc, local_948);
        sub_145604380(0x12000002fa4, &local_abc[18], &local_abc[18], local_718);
        v117 = 0;
        do {
            sub_145604580(0xc00f000c0046b, local_a98, local_a98, local_a68);
            *(uint8_t *)&local_b58[17] = *(uint8_t *)&local_a98[4];
            *(uint8_t *)&local_b58[16] = *(uint8_t *)&local_a98[3];
            *(uint8_t *)&local_b58[15] = *(uint8_t *)&local_a98[2];
            *(uint8_t *)&local_b58[14] = *(uint8_t *)&local_a98[1];
            *(uint8_t *)&local_b58[13] = *(uint8_t *)local_a98;
            *(uint64_u *)local_b58 = 0;
            *(uint32_u *)&local_b58[8] = 0;
            *(uint8_t *)&local_b58[12] = 3;
            sub_145604380(0x12000003f0c, local_b58, local_b58, local_a80);
            sub_145604380(0x12000003df0, local_a80, local_a68, local_a38);
            sub_145604580(0x1800c0018005a0, local_a98, local_a98, local_a68);
            sub_145604380(0x120000061ad, local_a98, local_a98, local_b58);
            *(uint8_t *)&local_1008[17] = *(uint8_t *)&local_b58[7];
            *(uint8_t *)&local_1008[16] = *(uint8_t *)&local_b58[6];
            *(uint8_t *)&local_1008[15] = *(uint8_t *)&local_b58[5];
            *(uint8_t *)&local_1008[14] = *(uint8_t *)&local_b58[4];
            *(uint8_t *)&local_1008[13] = *(uint8_t *)&local_b58[3];
            *(uint8_t *)&local_1008[12] = *(uint8_t *)&local_b58[2];
            *(uint8_t *)&local_1008[11] = *(uint8_t *)&local_b58[1];
            *(uint8_t *)&local_1008[10] = *(uint8_t *)local_b58;
            *(uint32_u *)&local_1008[6] = 0x2000000;
            *(uint32_u *)local_1008 = 0;
            *(uint16_u *)&local_1008[4] = 0;
            sub_145604380(0x12000003548, local_1008, local_1008, local_a80);
            sub_145604380(0x1200000265c, local_a80, local_a68, local_a50);
            sub_145604580(0x340050034016e8, local_a98, local_a98, local_a68);
            sub_145604380(0x120000047e3, local_a98, local_a98, local_b58);
            *(uint8_t *)&local_1008[17] = *(uint8_t *)&local_b58[14];
            *(uint8_t *)&local_1008[16] = *(uint8_t *)&local_b58[13];
            *(uint8_t *)&local_1008[15] = *(uint8_t *)&local_b58[12];
            *(uint8_t *)&local_1008[14] = *(uint8_t *)&local_b58[11];
            *(uint8_t *)&local_1008[13] = *(uint8_t *)&local_b58[10];
            *(uint8_t *)&local_1008[12] = *(uint8_t *)&local_b58[9];
            *(uint8_t *)&local_1008[11] = *(uint8_t *)&local_b58[8];
            *(uint8_t *)&local_1008[10] = *(uint8_t *)&local_b58[7];
            *(uint8_t *)&local_1008[9] = *(uint8_t *)&local_b58[6];
            *(uint8_t *)&local_1008[8] = *(uint8_t *)&local_b58[5];
            *(uint8_t *)&local_1008[7] = *(uint8_t *)&local_b58[4];
            *(uint8_t *)&local_1008[6] = *(uint8_t *)&local_b58[3];
            *(uint8_t *)&local_1008[5] = *(uint8_t *)&local_b58[2];
            *(uint8_t *)&local_1008[4] = *(uint8_t *)&local_b58[1];
            *(uint8_t *)&local_1008[3] = *(uint8_t *)local_b58;
            *(uint16_u *)&local_1008[1] = 768;
            *(uint8_t *)local_1008 = 0;
            sub_145604380(0x120000042fc, local_1008, local_1008, local_a80);
            sub_145604380(0x120000004d4, local_a80, local_a68, local_a08);
            sub_145604380(0x12000005342, local_a38, local_a50, local_a20);
            sub_145604380(0x12000000c27, local_a08, local_a20, local_9d8);
            sub_145604380(0x12000003221, local_a98, local_930, local_a50);
            sub_145604380(0x12000005a5e, &g_145f44c48, local_a98, local_a68);
            sub_145604380(0x12000004a6a, local_a68, local_948, local_a80);
            sub_145604380(0x12000004228, local_a50, local_a80, local_9a8);
            sub_145604380(0x120000031fd, local_718, local_9d8, local_9f0);
            v118 = v117 * 18;
            sub_145604380(0x12000001d0d, g_145fbea10 + v118, local_4c8 + v118, local_9c0);
            sub_145604380(0x1200000275e, local_9f0, local_9c0, local_960);
            sub_145604380(0x1200000388a, local_960, local_9a8, local_918);
            if ((uint32_t)v117 <= 15) {
                sub_145604380(0x1200000266e, local_918, local_5e8 + v118, local_918);
            }
            sub_145604580(0x40110004022ee, local_b40, local_b40, local_a68);
            v119 = *(uint8_t *)&local_b40[2];
            v120 = *(uint8_t *)&local_b40[1];
            v121 = *(uint8_t *)local_b40;
            *(uint8_t *)&local_b58[17] = v119;
            *(uint64_u *)local_b58 = 0;
            *(uint32_u *)&local_b58[8] = 0;
            *(uint16_u *)&local_b58[12] = 0;
            *(uint8_t *)&local_b58[16] = v120;
            *(uint8_t *)&local_b58[15] = v121;
            *(uint8_t *)&local_b58[14] = 3;
            sub_145604380(0x120000063f5, local_b58, local_b58, local_a80);
            sub_145604380(0x12000000e8c, local_a80, local_a68, local_a38);
            sub_145604580(0x1c00b001c015d7, local_b40, local_b40, local_a68);
            sub_145604380(0x12000003151, local_b40, local_b40, local_b58);
            *(uint8_t *)&local_1008[17] = *(uint8_t *)&local_b58[8];
            *(uint8_t *)&local_1008[16] = *(uint8_t *)&local_b58[7];
            *(uint8_t *)&local_1008[15] = *(uint8_t *)&local_b58[6];
            *(uint8_t *)&local_1008[14] = *(uint8_t *)&local_b58[5];
            *(uint8_t *)&local_1008[13] = *(uint8_t *)&local_b58[4];
            *(uint8_t *)&local_1008[12] = *(uint8_t *)&local_b58[3];
            *(uint8_t *)&local_1008[11] = *(uint8_t *)&local_b58[2];
            *(uint8_t *)&local_1008[10] = *(uint8_t *)&local_b58[1];
            *(uint8_t *)&local_1008[9] = *(uint8_t *)local_b58;
            *(uint16_u *)&local_1008[7] = 1024;
            *(uint32_u *)local_1008 = 0;
            *(uint16_u *)&local_1008[4] = 0;
            *(uint8_t *)&local_1008[6] = 0;
            sub_145604380(0x12000001fe6, local_1008, local_1008, local_a80);
            sub_145604380(0x1200000204c, local_a80, local_a68, local_a50);
            sub_145604580(0x2c007002c01dab, local_b40, local_b40, local_a68);
            *(uint8_t *)&local_1008[17] = *(uint8_t *)&local_b40[12];
            *(uint8_t *)&local_1008[16] = *(uint8_t *)&local_b40[11];
            *(uint8_t *)&local_1008[15] = *(uint8_t *)&local_b40[10];
            *(uint8_t *)&local_1008[14] = *(uint8_t *)&local_b40[9];
            *(uint8_t *)&local_1008[13] = *(uint8_t *)&local_b40[8];
            *(uint8_t *)&local_1008[12] = *(uint8_t *)&local_b40[7];
            *(uint8_t *)&local_1008[11] = *(uint8_t *)&local_b40[6];
            *(uint8_t *)&local_1008[10] = *(uint8_t *)&local_b40[5];
            *(uint8_t *)&local_1008[9] = *(uint8_t *)&local_b40[4];
            *(uint8_t *)&local_1008[8] = *(uint8_t *)&local_b40[3];
            *(uint8_t *)&local_1008[7] = v119;
            *(uint8_t *)&local_1008[6] = v120;
            *(uint8_t *)&local_1008[5] = v121;
            *(uint16_u *)&local_1008[3] = 512;
            *(uint16_u *)local_1008 = 0;
            *(uint8_t *)&local_1008[2] = 0;
            sub_145604380(0x12000001ee4, local_1008, local_1008, local_a80);
            sub_145604380(0x120000011af, local_a80, local_a68, local_a08);
            sub_145604380(0x12000003ac5, local_a38, local_a50, local_a20);
            sub_145604380(0x12000000ef0, local_a08, local_a20, local_8e8);
            sub_145604380(0x1200000156b, local_b40, local_990, local_a80);
            sub_145604380(0x12000006895, local_b40, local_978, local_a68);
            sub_145604380(0x12000001ed2, local_990, local_978, local_a38);
            sub_145604380(0x12000002206, local_a80, local_a68, local_a50);
            sub_145604380(0x120000020c2, local_a38, local_a50, local_900);
            sub_145604380(0x12000005121, local_8e8, local_900, local_6a0);
            sub_145604380(0x120000064b3, local_948, local_948, local_718);
            sub_145604380(0x12000002794, local_930, local_930, local_948);
            sub_145604380(0x12000005133, local_a98, local_a98, local_930);
            sub_145604380(0x1200000249a, local_700, local_918, local_a98);
            sub_145604380(0x1200000215e, local_978, local_978, local_700);
            sub_145604380(0x12000000b35, local_990, local_990, local_978);
            sub_145604380(0x12000001050, local_b40, local_b40, local_990);
            sub_145604380(0x120000059d1, local_918, local_6a0, local_b40);
            v122 = (uint32_t)v117 + 1;
            v117 = (uint32_t)v122;
        } while (v122 < 64);
        sub_145604380(0x1200000520b, local_b28, local_b40, local_b28);
        sub_145604380(0x12000000ca1, &local_b28[18], local_990, &local_b28[18]);
        sub_145604380(0x12000005706, local_b04, local_978, local_b04);
        sub_145604380(0x120000008a7, &local_b04[18], local_700, &local_b04[18]);
        sub_145604380(0x120000012d6, local_ae0, local_a98, local_ae0);
        sub_145604380(0x1200000574e, &local_ae0[18], local_930, &local_ae0[18]);
        sub_145604380(0x12000002936, local_abc, local_948, local_abc);
        sub_145604380(0x1200000103e, &local_abc[18], local_718, &local_abc[18]);
        v123 = *(uint32_u *)&local_1008[24] + 1;
        *(uint32_u *)&local_1008[24] = v123;
        v93 = v123;
    } while (v93 < 2);
    sub_14560ec40(&local_abc[18], local_abc, &local_ae0[18], local_ae0, local_638);
    sub_14560eef0(&local_b04[18], local_b04, &local_b28[18], local_b28, local_688);
    sub_14560f1a0(local_638, local_688, *(uint64_u *)&local_da8[584]);
    return;
}

void sub_145611620(void *a1, void *a2)
{
    uint32_t v1, v6;
    uint64_t v2, v5, v7, v8, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v23, v24, v25, v26, v27,
        v28, v29, v30;
    void *v3;
    int32_t v4, v10;
    uint8_t v20, v21, v22;
    uint64_t local_748;
    uint8_t local_740[18];
    uint8_t local_728[18];
    uint8_t local_710[18];
    uint8_t local_6f8[13];
    uint8_t local_6e0[24];
    uint8_t local_6c8[24];
    uint8_t local_6b0[24];
    uint8_t local_698[24];
    uint8_t local_680[24];
    uint8_t local_668[24];
    uint8_t local_650[24];
    uint8_t local_638[24];
    uint8_t local_620[24];
    uint8_t local_608[24];
    uint8_t local_5f0[24];
    uint8_t local_5d8[24];
    uint8_t local_5c0[24];
    uint8_t local_5a8[24];
    uint8_t local_590[24];
    uint8_t local_578[40];
    uint8_t local_550[40];
    uint8_t local_528[24];
    uint8_t local_510[24];
    uint8_t local_4f8[24];
    uint8_t local_4e0[24];
    uint8_t local_4c8[1152];

    local_748 = (uint64_t)a1;
    v1 = 0;
    v2 = 0;
    do {
        v3 = a2 + (uint64_t)v1 * 66;
        sub_145604380(0x220000055f0, v3, v3, local_550);
        sub_145604580(0x22008002422, v3, v3, local_578);
        sub_145604380(0x12000005959, local_550, local_550, local_4c8 + (int64_t)(int32_t)(v2 + 3) * 18);
        sub_145604580(0x1200400680b, local_550, local_550, local_4c8 + (int64_t)(int32_t)(v2 + 2) * 18);
        sub_145604380(0x12000000049, local_578, local_578, local_4c8 + (int64_t)(int32_t)(v2 + 1) * 18);
        sub_145604580(0x12004001445, local_578, local_578, local_4c8 + (int64_t)(int32_t)v2 * 18);
        v4 = v1 + 1;
        v1 = v4;
        v2 = (uint32_t)v2 + 4;
    } while ((int32_t)v1 < 4);
    v5 = local_748;
    v6 = 16;
    do {
        v7 = v6;
        v8 = (uint64_t)local_4c8 + (v7 - 2) * 18;
        sub_145604580(0x24009002406658, v8, v8, local_6b0);
        sub_145604380(0x12000003cd0, v8, v8, local_728);
        *(uint8_t *)&local_740[17] = *(uint8_t *)&local_728[10];
        *(uint8_t *)&local_740[16] = *(uint8_t *)&local_728[9];
        *(uint8_t *)&local_740[15] = *(uint8_t *)&local_728[8];
        *(uint8_t *)&local_740[14] = *(uint8_t *)&local_728[7];
        *(uint8_t *)&local_740[13] = *(uint8_t *)&local_728[6];
        *(uint8_t *)&local_740[12] = *(uint8_t *)&local_728[5];
        *(uint8_t *)&local_740[11] = *(uint8_t *)&local_728[4];
        *(uint8_t *)&local_740[10] = *(uint8_t *)&local_728[3];
        *(uint8_t *)&local_740[9] = *(uint8_t *)&local_728[2];
        *(uint8_t *)&local_740[8] = *(uint8_t *)&local_728[1];
        *(uint8_t *)&local_740[7] = *(uint8_t *)local_728;
        *(uint16_u *)&local_740[5] = 1536;
        *(uint32_u *)local_740 = 0;
        *(uint8_t *)&local_740[4] = 0;
        sub_145604380(0x120000038c0, local_740, local_740, local_6e0);
        sub_145604380(0x12000004c44, local_6e0, local_6b0, local_680);
        sub_145604580(0x280080028062b9, v8, v8, local_6b0);
        sub_145604380(0x1200000240a, v8, v8, local_728);
        *(uint8_t *)&local_740[17] = *(uint8_t *)&local_728[11];
        *(uint8_t *)&local_740[16] = *(uint8_t *)&local_728[10];
        *(uint8_t *)&local_740[15] = *(uint8_t *)&local_728[9];
        *(uint8_t *)&local_740[14] = *(uint8_t *)&local_728[8];
        *(uint8_t *)&local_740[13] = *(uint8_t *)&local_728[7];
        *(uint8_t *)&local_740[12] = *(uint8_t *)&local_728[6];
        *(uint8_t *)&local_740[11] = *(uint8_t *)&local_728[5];
        *(uint8_t *)&local_740[10] = *(uint8_t *)&local_728[4];
        *(uint8_t *)&local_740[9] = *(uint8_t *)&local_728[3];
        *(uint8_t *)&local_740[8] = *(uint8_t *)&local_728[2];
        *(uint8_t *)&local_740[7] = *(uint8_t *)&local_728[1];
        *(uint8_t *)&local_740[6] = *(uint8_t *)local_728;
        *(uint32_u *)&local_740[2] = 0x6000000;
        *(uint16_u *)local_740 = 0;
        sub_145604380(0x12000003320, local_740, local_740, local_6e0);
        sub_145604380(0x12000005eee, local_6e0, local_6b0, local_620);
        sub_145604580(0x1400d0014055c7, v8, v8, local_6c8);
        sub_145604380(0x1200000609a, local_680, local_620, local_698);
        sub_145604380(0x1200000093b, local_6c8, local_698, local_638);
        sub_145604380(0x12000004034, local_638, local_4c8 + (v7 - 7) * 18, local_608);
        v9 = (uint64_t)local_4c8 + (v7 - 15) * 18;
        sub_145604580(0x1000e001003b8b, v9, v9, local_6b0);
        sub_145604380(0x1200000224a, v9, v9, local_728);
        *(uint8_t *)&local_740[17] = *(uint8_t *)&local_728[5];
        *(uint8_t *)&local_740[16] = *(uint8_t *)&local_728[4];
        *(uint8_t *)&local_740[15] = *(uint8_t *)&local_728[3];
        *(uint8_t *)&local_740[14] = *(uint8_t *)&local_728[2];
        *(uint8_t *)&local_740[13] = *(uint8_t *)&local_728[1];
        *(uint8_t *)&local_740[12] = *(uint8_t *)local_728;
        *(uint32_u *)&local_740[8] = 0x3000000;
        *(uint64_u *)local_740 = 0;
        sub_145604380(0x1200000171f, local_740, local_740, local_6e0);
        sub_145604380(0x12000002b76, local_6e0, local_6b0, local_680);
        sub_145604580(0x2400900240551e, v9, v9, local_6b0);
        *(uint8_t *)&local_740[17] = *(uint8_t *)(v9 + 10);
        *(uint8_t *)&local_740[16] = *(uint8_t *)(v9 + 9);
        *(uint8_t *)&local_740[15] = *(uint8_t *)(v9 + 8);
        *(uint8_t *)&local_740[14] = *(uint8_t *)(v9 + 7);
        *(uint8_t *)&local_740[13] = *(uint8_t *)(v9 + 6);
        *(uint8_t *)&local_740[12] = *(uint8_t *)(v9 + 5);
        *(uint8_t *)&local_740[11] = *(uint8_t *)(v9 + 4);
        *(uint8_t *)&local_740[10] = *(uint8_t *)(v9 + 3);
        *(uint8_t *)&local_740[9] = *(uint8_t *)(v9 + 2);
        *(uint8_t *)&local_740[8] = *(uint8_t *)(v9 + 1);
        *(uint8_t *)&local_740[7] = *(uint8_t *)v9;
        *(uint16_u *)&local_740[5] = 1536;
        *(uint32_u *)local_740 = 0;
        *(uint8_t *)&local_740[4] = 0;
        sub_145604380(0x12000003b12, local_740, local_740, local_6e0);
        sub_145604380(0x1200000209a, local_6e0, local_6b0, local_620);
        sub_145604580(0x8010000800149, v9, v9, local_6c8);
        sub_145604380(0x12000004722, local_680, local_620, local_698);
        sub_145604380(0x1200000301c, local_6c8, local_698, local_710);
        sub_145604380(0x12000000813, local_710, local_4c8 + (v7 - 16) * 18, local_6f8);
        sub_145604380(0x12000004972, local_608, local_6f8, local_4c8 + v7 * 18);
        v10 = v6 + 1;
        v6 = v10;
    } while ((int32_t)v6 < 64);
    sub_145604380(0x12000004a8e, v5, v5, local_6f8);
    v11 = v5 + 18;
    sub_145604380(0x12000004bb6, v11, v11, local_638);
    v12 = v5 + 36;
    sub_145604380(0x12000004bda, v12, v12, local_6c8);
    v13 = v5 + 54;
    sub_145604380(0x12000001c90, v13, v13, local_620);
    v14 = v5 + 72;
    sub_145604380(0x12000002548, v14, v14, local_740);
    v15 = v5 + 90;
    sub_145604380(0x12000006309, v15, v15, local_698);
    v16 = v5 + 108;
    sub_145604380(0x12000004ab2, v16, v16, local_680);
    v17 = v5 + 126;
    sub_145604380(0x1200000430e, v17, v17, local_6e0);
    v18 = 0;
    do {
        sub_145604580(0xc00f000c01a1d, local_740, local_740, local_608);
        *(uint8_t *)&local_728[17] = *(uint8_t *)&local_740[4];
        *(uint8_t *)&local_728[16] = *(uint8_t *)&local_740[3];
        *(uint8_t *)&local_728[15] = *(uint8_t *)&local_740[2];
        *(uint8_t *)&local_728[14] = *(uint8_t *)&local_740[1];
        *(uint8_t *)&local_728[13] = *(uint8_t *)local_740;
        *(uint64_u *)local_728 = 0;
        *(uint32_u *)&local_728[8] = 0;
        *(uint8_t *)&local_728[12] = 3;
        sub_145604380(0x120000030f7, local_728, local_728, local_710);
        sub_145604380(0x12000000ec8, local_710, local_608, local_510);
        sub_145604580(0x1800c00180569a, local_740, local_740, local_608);
        sub_145604380(0x12000004746, local_740, local_740, local_728);
        *(uint8_t *)&local_710[17] = *(uint8_t *)&local_728[7];
        *(uint8_t *)&local_710[16] = *(uint8_t *)&local_728[6];
        *(uint8_t *)&local_710[15] = *(uint8_t *)&local_728[5];
        *(uint8_t *)&local_710[14] = *(uint8_t *)&local_728[4];
        *(uint8_t *)&local_710[13] = *(uint8_t *)&local_728[3];
        *(uint8_t *)&local_710[12] = *(uint8_t *)&local_728[2];
        *(uint8_t *)&local_710[11] = *(uint8_t *)&local_728[1];
        *(uint8_t *)&local_710[10] = *(uint8_t *)local_728;
        *(uint32_u *)local_710 = 0;
        *(uint32_u *)&local_710[6] = 0x3000000;
        *(uint16_u *)&local_710[4] = 0;
        sub_145604380(0x12000001078, local_710, local_710, local_5a8);
        sub_145604380(0x12000004792, local_5a8, local_608, local_528);
        sub_145604580(0x340050034022bd, local_740, local_740, local_5a8);
        sub_145604380(0x12000005f46, local_740, local_740, local_728);
        *(uint8_t *)&local_710[17] = *(uint8_t *)&local_728[14];
        *(uint8_t *)&local_710[16] = *(uint8_t *)&local_728[13];
        *(uint8_t *)&local_710[15] = *(uint8_t *)&local_728[12];
        *(uint8_t *)&local_710[14] = *(uint8_t *)&local_728[11];
        *(uint8_t *)&local_710[13] = *(uint8_t *)&local_728[10];
        *(uint8_t *)&local_710[12] = *(uint8_t *)&local_728[9];
        *(uint8_t *)&local_710[11] = *(uint8_t *)&local_728[8];
        *(uint8_t *)&local_710[10] = *(uint8_t *)&local_728[7];
        *(uint8_t *)&local_710[9] = *(uint8_t *)&local_728[6];
        *(uint8_t *)&local_710[8] = *(uint8_t *)&local_728[5];
        *(uint8_t *)&local_710[7] = *(uint8_t *)&local_728[4];
        *(uint8_t *)&local_710[6] = *(uint8_t *)&local_728[3];
        *(uint8_t *)&local_710[5] = *(uint8_t *)&local_728[2];
        *(uint8_t *)&local_710[4] = *(uint8_t *)&local_728[1];
        *(uint8_t *)&local_710[3] = *(uint8_t *)local_728;
        *(uint16_u *)&local_710[1] = 1280;
        *(uint8_t *)local_710 = 0;
        sub_145604380(0x120000019aa, local_710, local_710, local_608);
        sub_145604380(0x12000005539, local_608, local_5a8, local_590);
        sub_145604380(0x120000004f8, local_510, local_528, local_4f8);
        sub_145604380(0x120000066a9, local_590, local_4f8, local_5c0);
        sub_145604380(0x12000003052, local_6e0, local_5c0, local_5d8);
        v19 = v18 * 18;
        sub_145604380(0x1200000573c, g_145f44c60 + v19, local_4c8 + v19, local_5f0);
        sub_145604380(0x12000003660, local_5d8, local_5f0, local_650);
        sub_145604380(0x120000060ec, local_740, local_698, local_5c0);
        sub_145604380(0x12000004216, &g_145f44b90, local_740, local_5d8);
        sub_145604380(0x120000046ca, local_5d8, local_680, local_5f0);
        sub_145604380(0x120000045bf, local_5c0, local_5f0, local_668);
        sub_145604380(0x1200000675d, local_650, local_668, local_6b0);
        sub_145604580(0x4011000405a0f, local_6f8, local_6f8, local_650);
        v20 = *(uint8_t *)&local_6f8[2];
        v21 = *(uint8_t *)&local_6f8[1];
        v22 = *(uint8_t *)local_6f8;
        *(uint8_t *)&local_728[17] = v20;
        *(uint64_u *)local_728 = 0;
        *(uint32_u *)&local_728[8] = 0;
        *(uint16_u *)&local_728[12] = 0;
        *(uint8_t *)&local_728[16] = v21;
        *(uint8_t *)&local_728[15] = v22;
        *(uint8_t *)&local_728[14] = 4;
        sub_145604380(0x12000000d51, local_728, local_728, local_668);
        sub_145604380(0x12000001924, local_668, local_650, local_5f0);
        sub_145604580(0x1c00b001c04450, local_6f8, local_6f8, local_650);
        sub_145604380(0x12000001bbb, local_6f8, local_6f8, local_728);
        *(uint8_t *)&local_710[17] = *(uint8_t *)&local_728[8];
        *(uint8_t *)&local_710[16] = *(uint8_t *)&local_728[7];
        *(uint8_t *)&local_710[15] = *(uint8_t *)&local_728[6];
        *(uint8_t *)&local_710[14] = *(uint8_t *)&local_728[5];
        *(uint8_t *)&local_710[13] = *(uint8_t *)&local_728[4];
        *(uint8_t *)&local_710[12] = *(uint8_t *)&local_728[3];
        *(uint8_t *)&local_710[11] = *(uint8_t *)&local_728[2];
        *(uint8_t *)&local_710[10] = *(uint8_t *)&local_728[1];
        *(uint8_t *)&local_710[9] = *(uint8_t *)local_728;
        *(uint16_u *)&local_710[7] = 1536;
        *(uint32_u *)local_710 = 0;
        *(uint16_u *)&local_710[4] = 0;
        *(uint8_t *)&local_710[6] = 0;
        sub_145604380(0x12000001149, local_710, local_710, local_668);
        sub_145604380(0x12000004f1d, local_668, local_650, local_5d8);
        sub_145604580(0x2c007002c023b9, local_6f8, local_6f8, local_650);
        *(uint8_t *)&local_710[17] = *(uint8_t *)&local_6f8[12];
        *(uint8_t *)&local_710[16] = *(uint8_t *)&local_6f8[11];
        *(uint8_t *)&local_710[15] = *(uint8_t *)&local_6f8[10];
        *(uint8_t *)&local_710[14] = *(uint8_t *)&local_6f8[9];
        *(uint8_t *)&local_710[13] = *(uint8_t *)&local_6f8[8];
        *(uint8_t *)&local_710[12] = *(uint8_t *)&local_6f8[7];
        *(uint8_t *)&local_710[11] = *(uint8_t *)&local_6f8[6];
        *(uint8_t *)&local_710[10] = *(uint8_t *)&local_6f8[5];
        *(uint8_t *)&local_710[9] = *(uint8_t *)&local_6f8[4];
        *(uint8_t *)&local_710[8] = *(uint8_t *)&local_6f8[3];
        *(uint8_t *)&local_710[7] = v20;
        *(uint8_t *)&local_710[6] = v21;
        *(uint8_t *)&local_710[5] = v22;
        *(uint16_u *)&local_710[3] = 768;
        *(uint16_u *)local_710 = 0;
        *(uint8_t *)&local_710[2] = 0;
        sub_145604380(0x1200000285a, local_710, local_710, local_668);
        sub_145604380(0x12000002ebc, local_668, local_650, local_590);
        sub_145604380(0x12000005bf0, local_5f0, local_5d8, local_5c0);
        sub_145604380(0x12000004058, local_590, local_5c0, local_578);
        sub_145604380(0x120000049c6, local_6f8, local_638, local_668);
        sub_145604380(0x1200000005b, local_6f8, local_6c8, local_650);
        sub_145604380(0x12000005e00, local_638, local_6c8, local_5f0);
        sub_145604380(0x12000000d63, local_668, local_650, local_5d8);
        sub_145604380(0x1200000051c, local_5f0, local_5d8, local_4e0);
        sub_145604380(0x12000003efa, local_578, local_4e0, local_550);
        sub_145604380(0x12000005e4e, local_680, local_680, local_6e0);
        sub_145604380(0x12000002680, local_698, local_698, local_680);
        sub_145604380(0x120000015f0, local_740, local_740, local_698);
        sub_145604380(0x120000017b3, local_620, local_6b0, local_740);
        sub_145604380(0x12000001670, local_6c8, local_6c8, local_620);
        sub_145604380(0x12000001e52, local_638, local_638, local_6c8);
        sub_145604380(0x120000063e3, local_6f8, local_6f8, local_638);
        sub_145604380(0x120000051b1, local_6b0, local_550, local_6f8);
        v18 = v18 + 1;
    } while (v18 != 64);
    v23 = local_748;
    sub_145604380(0x12000002088, v23, local_6f8, v23);
    v24 = v23 + 18;
    sub_145604380(0x120000022dc, v24, local_638, v24);
    v25 = v23 + 36;
    sub_145604380(0x12000004a14, v25, local_6c8, v25);
    v26 = v23 + 54;
    sub_145604380(0x12000002b64, v26, local_620, v26);
    v27 = v23 + 72;
    sub_145604380(0x120000021f4, v27, local_740, v27);
    v28 = v23 + 90;
    sub_145604380(0x120000018e3, v28, local_698, v28);
    v29 = v23 + 108;
    sub_145604380(0x12000006a13, v29, local_680, v29);
    v30 = v23 + 126;
    sub_145604380(0x12000002325, v30, local_6e0, v30);
    return;
}

void sub_145612630(uint64_t a1, uint32_t a2, struct s_145612630_2 *a3)
{
    uint32_t v1, v2, v3, v4, v9, v13, v14, v15, v16;
    void *v5;
    uint64_t v6, v7, v8, v10;
    uint8_t v11, v12;
    uint8_t local_f8[32];
    uint8_t local_d8[80];
    uint32_t local_88;

    if (a2 == 0) {
        return;
    }
    v1 = a3->f0x0_32 & 0xf;
    v2 = 16 - v1;
    if (v2 != 16) {
        sub_145604380(0x42000001360, a1, a1, local_d8);
        if (v1 != 0) {
            v3 = 0;
            do {
                sub_145604580(0x1003e001003d04, local_d8, local_d8, local_d8);
                v4 = v3 + 1;
                v3 = v4;
            } while (v3 < v1);
        }
        v5 = (void *)a3 + 8 + a3->f0x110_64 * 66;
        sub_145604380(0x420000065c2, v5, g_145f450e0 + (uint64_t)(15 - v1) * 66, &local_88);
        v6 = 0x42000003997;
        v7 = (uint64_t)&local_88;
        v8 = (uint64_t)local_d8;
    } else {
        v6 = 0x4200000597d;
        v7 = a1;
        v8 = a1;
        v5 = (void *)a3 + (a3->f0x110_64 * 66 + 8);
    }
    sub_145604380(v6, v7, v8, v5);
    if (v2 > a2) {
        a3->f0x0_64 = a3->f0x0_64 + a2;
        return;
    }
    a3->f0x110_64 = a3->f0x110_64 + 1;
    if (a3->f0x110_64 == 4) {
        sub_145611620((void *)a3 + 280, (void *)a3 + 8);
        a3->f0x110_64 = 0;
    }
    if (a2 <= v2) {
        a3->f0x0_64 = a3->f0x0_64 + a2;
        return;
    }
    sub_145604380(0x42000001ef6, a1, a1, local_d8);
    v9 = 0;
    do {
        v10 = 65;
        v11 = __clobbered_rdx;
        v12 = __clobbered_r8;
        do {
            v13 = v10 - 4;
            if (v13 > 65) {
                v11 = 0;
            } else {
                v11 = *(uint8_t *)(local_f8 + v13 + 32);
            }
            *(uint8_t *)(local_f8 + (uint32_t)v10 + 112) = v11;
            v14 = v10 - 5;
            if (v14 > 65) {
                v12 = 0;
            } else {
                v12 = *(uint8_t *)(local_f8 + v14 + 32);
            }
            v15 = (uint32_t)v10 - 2;
            *(uint8_t *)(local_f8 + (uint32_t)(v10 - 1) + 112) = v12;
            v10 = v15;
        } while (v15 > 3);
        local_88 = 0x3000000;
        sub_145604380(0x42000002fda, &local_88, &local_88, local_d8);
        v16 = v9 + 1;
        v9 = v16;
    } while (v9 < v2);
    sub_145604380(0x4200000357e, local_d8, local_d8, (void *)a3 + (a3->f0x110_64 * 66 + 8));
    a3->f0x0_64 = a3->f0x0_64 + a2;
    return;
}

void sub_145612890(void *a1, uint64_t a2, struct s_145612630_2 *a3)
{
    uint32_t v1, v4;
    uint64_t v2, v3, v5, v6, v7, v10, v11;
    uint8_t v8, v9, v12, v13, v14, v15;
    uint8_t local_268[32];
    uint8_t local_248[16];
    uint8_t local_238[96];
    uint8_t local_1d8[96];
    uint8_t local_178[16];
    uint8_t local_168[64];
    uint8_t local_128[80];
    uint8_t local_d8[80];
    uint8_t local_88[80];

    if (a2 == 0) {
        return;
    }
    for (;;) {
        v1 = a2 < 16 ? (uint32_t)a2 : 16;
        v2 = 16 - v1;
        if (v1 != 16) {
            memset(local_248, 0, v2);
        }
        if (v1 != 0) {
            v3 = 0;
            do {
                v4 = (uint32_t)v3 + 1;
                *(uint8_t *)(local_268 + (15 - (uint32_t)v3) + 32) = *(uint8_t *)(a1 + v3);
                v3 = v4;
            } while (v4 < v1);
        }
        v5 = 0;
        v6 = 0;
        do {
            v6 = v6 + 6;
            v7 = (uint64_t)*(uint8_t *)(local_268 + v5 + 32) * 3;
            v8 = *(uint8_t *)(g_145fbd7d0 + v7);
            v9 = *(uint8_t *)(g_145fbdad0 + v7);
            v10 = (uint64_t)local_268 + v6;
            *(uint8_t *)(v10 + 42) = v8 & 7;
            v11 = (uint64_t)local_168 + v6;
            *(uint8_t *)(v11 - 118) = v9 & 7;
            *(uint8_t *)(v10 + 43) = v8 >> 3;
            v12 = *(uint8_t *)(g_145fbd7d1 + v7);
            *(uint8_t *)(v11 - 117) = v9 >> 3;
            v13 = *(uint8_t *)(g_145fbdad1 + v7);
            *(uint8_t *)(v10 + 44) = v12 & 7;
            *(uint8_t *)(v11 - 116) = v13 & 7;
            *(uint8_t *)(v10 + 45) = v12 >> 3;
            v14 = *(uint8_t *)(g_145fbd7d2 + v7);
            *(uint8_t *)(v11 - 115) = v13 >> 3;
            v15 = *(uint8_t *)(g_145fbdad2 + v7);
            *(uint8_t *)(v10 + 46) = v14 & 7;
            *(uint8_t *)(v11 - 114) = v15 & 7;
            *(uint8_t *)(v10 + 47) = v14 >> 3;
            *(uint8_t *)(v11 - 113) = v15 >> 3;
            v5 = v5 + 1;
        } while (v5 != 16);
        sub_14560cff0(local_238, local_128);
        sub_14560d200(local_1d8, local_178);
        sub_145604380(0x4200000078f, local_128, local_178, local_d8);
        sub_145604460(0xc03f000c030a0, local_d8, local_88);
        sub_145612630(local_88, v1, a3);
        if (a2 != v1) {
            a2 = a2 - v1;
            a1 = a1 + v1;
        } else {
            break;
        }
    }
    return;
}

void sub_145612ab0(void *a1, uint64_t a2, struct s_145612ab0_2 *a3)
{
    uint64_t v1, v2, v3, v12, v13, v14, v15, v16;
    void *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11;
    uint8_t local_58[40];

    if (a3->f0x1a8_8 != 0) {
        if (a2 == 0) {
            return;
        }
        v1 = a2;
    } else {
        v2 = (uint32_t)-(uint64_t)a3->f0x0_32 & 0x3f;
        v3 = v2 < a2 ? v2 : a2;
        sub_145612890(a1, v3, a3);
        v1 = a2 - v3;
        if (a2 == v3) {
            return;
        }
        v4 = (void *)a3 + 280;
        a3->f0x1a8_8 = 1;
        a1 = a1 + v3;
        sub_145604580(0x40012000000c39, v4, v4, local_58);
        sub_14560d410(local_58, (void *)a3 + 504);
        v5 = (void *)a3 + 298;
        sub_145604580(0x40012000001215, v5, v5, local_58);
        sub_14560d410(local_58, (void *)a3 + 508);
        v6 = (void *)a3 + 316;
        sub_145604580(0x400120000043da, v6, v6, local_58);
        sub_14560d410(local_58, (void *)a3 + 512);
        v7 = (void *)a3 + 334;
        sub_145604580(0x40012000004b94, v7, v7, local_58);
        sub_14560d410(local_58, (void *)a3 + 516);
        v8 = (void *)a3 + 352;
        sub_145604580(0x40012000003ec6, v8, v8, local_58);
        sub_14560d410(local_58, (void *)a3 + 520);
        v9 = (void *)a3 + 370;
        sub_145604580(0x40012000005f00, v9, v9, local_58);
        sub_14560d410(local_58, (void *)a3 + 524);
        v10 = (void *)a3 + 388;
        sub_145604580(0x40012000002385, v10, v10, local_58);
        sub_14560d410(local_58, (void *)a3 + 528);
        v11 = (void *)a3 + 406;
        sub_145604580(0x400120000023e8, v11, v11, local_58);
        sub_14560d410(local_58, (void *)a3 + 532);
    }
    for (;;) {
        v12 = 64 - a3->f0x1f0_64;
        v13 = v12 > v1 ? v1 : v12;
        if (v13 != 0) {
            v14 = 0;
            do {
                *(uint8_t *)((void *)a3 + a3->f0x1f0_64 + v14 + 425) = *(uint8_t *)(a1 + v14);
                v14 = v14 + 1;
            } while (v14 < v13);
        }
        v15 = v1 - v13;
        v16 = a3->f0x1f0_64 + v13;
        a1 = a1 + v13;
        a3->f0x1f0_64 = v16;
        if (v16 == 64) {
            sub_145600780((void *)a3 + 504, (void *)a3 + 425);
            a3->f0x0_64 = a3->f0x0_64 + a3->f0x1f0_64;
            a3->f0x1f0_64 = 0;
        }
        if (v1 == v13) {
            return;
        }
        v1 = v15;
    }
}

void sub_145612d30(void *a1)
{
    uint8_t local_e8[40];
    uint8_t local_c0[40];
    uint8_t local_98[40];
    uint8_t local_70[40];

    sub_14560d580(a1 + 504, local_c0, local_e8);
    sub_145604380(0x22000002590, local_c0, local_e8, local_98);
    sub_145604460(0xc01f000c0684c, local_98, local_e8);
    sub_145604380(0x1200000311b, local_e8, local_e8, a1 + 280);
    sub_14560d580(a1 + 508, local_c0, local_98);
    sub_145604380(0x22000002590, local_c0, local_98, local_70);
    sub_145604460(0xc01f000c0684c, local_70, local_e8);
    sub_145604380(0x12000005ada, local_e8, local_e8, a1 + 298);
    sub_14560d580(a1 + 512, local_98, local_70);
    sub_145604380(0x22000002590, local_98, local_70, local_c0);
    sub_145604460(0xc01f000c0684c, local_c0, local_e8);
    sub_145604380(0x1200000165e, local_e8, local_e8, a1 + 316);
    sub_14560d580(a1 + 516, local_98, local_70);
    sub_145604380(0x22000002590, local_98, local_70, local_c0);
    sub_145604460(0xc01f000c0684c, local_c0, local_e8);
    sub_145604380(0x12000001c25, local_e8, local_e8, a1 + 334);
    sub_14560d580(a1 + 520, local_98, local_70);
    sub_145604380(0x22000002590, local_98, local_70, local_c0);
    sub_145604460(0xc01f000c0684c, local_c0, local_e8);
    sub_145604380(0x12000006781, local_e8, local_e8, a1 + 352);
    sub_14560d580(a1 + 524, local_98, local_70);
    sub_145604380(0x22000002590, local_98, local_70, local_c0);
    sub_145604460(0xc01f000c0684c, local_c0, local_e8);
    sub_145604380(0x120000045d1, local_e8, local_e8, a1 + 370);
    sub_14560d580(a1 + 528, local_98, local_70);
    sub_145604380(0x22000002590, local_98, local_70, local_c0);
    sub_145604460(0xc01f000c0684c, local_c0, local_e8);
    sub_145604380(0x1200000203a, local_e8, local_e8, a1 + 388);
    sub_14560d580(a1 + 532, local_98, local_70);
    sub_145604380(0x22000002590, local_98, local_70, local_c0);
    sub_145604460(0xc01f000c0684c, local_c0, local_e8);
    sub_145604380(0x1200000650d, local_e8, local_e8, a1 + 406);
    return;
}

void sub_145613040(struct s_145613040_0 *a1)
{
    uint32_t v1, v2;
    void *v3, *v4, *v8;
    int64_t v5, v6, v7;
    uint8_t local_118[80];
    uint8_t local_c8[80];
    uint8_t local_78[80];

    v1 = a1->f0x0_32 & 0xf;
    v2 = 16 - v1;
    v3 = (void *)a1 + 8;
    v4 = v3 + a1->f0x110_64 * 66;
    if (v2 != 16) {
        v5 = (uint64_t)(15 - v1) * 66;
        sub_145604380(0x42000004c68, v4, v5 + 0x145f450e0, local_118);
        sub_145604380(0x42000001a44, local_118, v5 + 0x145f454c0, v4);
    } else {
        sub_145604380(0x42000001237, &g_145f44bb0, &g_145f44bb0, v4);
    }
    v6 = a1->f0x110_64;
    if (v6 < 3 || v2 <= 8) {
        v7 = v6 + 1;
        a1->f0x110_64 = v7;
        if (v6 != 3) {
            if (v7 > 3) goto L_1456131a4;
        } else {
            sub_145611620((void *)a1 + 280, v3);
            a1->f0x110_64 = 0;
            v7 = 0;
        }
        do {
            sub_145604380(0x42000001f4a, &g_145f44c00, &g_145f44c00, v3 + v7 * 66);
            v7 = a1->f0x110_64 + 1;
            a1->f0x110_64 = v7;
        } while (v7 < 4);
    }
L_1456131a4:
    a1->f0x0_64 = a1->f0x0_64 << 3;
    sub_14560d7f0(a1, local_c8, local_118);
    sub_145604380(0x42000006ab5, local_c8, local_118, local_78);
    sub_145604460(0xc03f000c05820, local_78, local_c8);
    v8 = (void *)a1 + 206;
    sub_145604380(0x42000004e8a, local_c8, v8, v8);
    sub_145611620((void *)a1 + 280, v3);
    return;
}

void sub_145613250(void *a1, uint32_t a2, uint64_t a3)
{
    uint64_t v1;
    uint8_t v2, v3, v6, v8, v10, v12;
    int32_t v4, v5, v7, v9, v11, v13, v14;
    uint8_t local_168[64];
    uint8_t local_128[16];
    uint8_t local_98[128];

    sub_14560df50(a1 + 108, a1 + 90, a1 + 72, a1 + 54, a1 + 36, a1 + 18, a1, local_98);
    if (a2 != 28) {
        v1 = 129;
        v2 = __clobbered_rdx;
        v3 = __clobbered_r8;
        do {
            v4 = v1 - 16;
            if (v4 > 113) {
                v2 = 0;
            } else {
                v2 = *(uint8_t *)(local_168 + v4 + 208);
            }
            *(uint8_t *)(local_168 + (uint32_t)v1 + 64) = v2;
            v5 = v1 - 17;
            if (v5 > 113) {
                v6 = 0;
            } else {
                v6 = *(uint8_t *)(local_168 + v5 + 208);
            }
            *(uint8_t *)(local_168 + (uint32_t)(v1 - 1) + 64) = v6;
            v7 = v1 - 18;
            if (v7 > 113) {
                v8 = 0;
            } else {
                v8 = *(uint8_t *)(local_168 + v7 + 208);
            }
            *(uint8_t *)(local_168 + (uint32_t)(v1 - 2) + 64) = v8;
            v9 = v1 - 19;
            if (v9 > 113) {
                v10 = 0;
            } else {
                v10 = *(uint8_t *)(local_168 + v9 + 208);
            }
            *(uint8_t *)(local_168 + (uint32_t)(v1 - 3) + 64) = v10;
            v11 = v1 - 20;
            if (v11 > 113) {
                v12 = 0;
            } else {
                v12 = *(uint8_t *)(local_168 + v11 + 208);
            }
            *(uint8_t *)(local_168 + (uint32_t)(v1 - 4) + 64) = v12;
            v13 = v1 - 21;
            if (v13 > 113) {
                v3 = 0;
            } else {
                v3 = *(uint8_t *)(local_168 + v13 + 208);
            }
            v14 = (uint32_t)v1 - 6;
            *(uint8_t *)(local_168 + (uint32_t)(v1 - 5) + 64) = v3;
            v1 = v14;
        } while (v14 > 15);
        *(uint32_u *)&local_128[12] = 0x3000000;
        *(uint64_u *)local_128 = 0;
        *(uint32_u *)&local_128[8] = 0;
        sub_145604380(0x1c0012000000825, a1 + 126, local_128, a3);
    } else {
        sub_145604580(0x40072000004cbc, local_98, local_98, a3);
    }
    return;
}

void sub_145613400(struct s_145613400_0 *a1, void *a2, void *a3)
{
    uint64_t v1, v13, v14;
    uint8_t v2, v3, v9, v12;
    uint32_t v4, v5, v6, v7, v8, v11, v15;
    bool v10;
    uint8_t local_428[32];
    uint8_t local_408[4];
    uint8_t local_404[4];
    uint8_t local_3f8[128];
    uint8_t local_268[144];
    uint8_t local_1d8[400];

    if (a1->f0x1a8_8 != 0) {
        a1->f0x1a8_8 = 0;
        sub_145612d30(a1);
        sub_145612890((void *)a1 + 425, a1->f0x1f0_64, a1);
        a1->f0x1f0_64 = 0;
    }
    sub_145613040(a1);
    sub_145613250((void *)a1 + 280, 32, local_3f8);
    sub_145604380(0x82000004636, local_3f8, local_3f8, local_268);
    v1 = 385;
    v2 = __clobbered_rcx;
    v3 = __clobbered_r8;
    do {
        v4 = v1 - 128;
        if (v4 > 257) {
            v2 = 0;
        } else {
            v2 = *(uint8_t *)(a2 + v4);
        }
        *(uint8_t *)(local_428 + (uint32_t)v1 + 48) = v2;
        v5 = v1 - 129;
        if (v5 > 257) {
            v3 = 0;
        } else {
            v3 = *(uint8_t *)(a2 + v5);
        }
        v6 = (uint32_t)v1 - 2;
        *(uint8_t *)(local_428 + (uint32_t)(v1 - 1) + 48) = v3;
        v1 = v6;
    } while (v6 > 127);
    *(v256_u *)&local_3f8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3f8[95] = v256(0, 0, 0, 0);
    *(uint8_t *)&local_3f8[127] = 3;
    *(v256_u *)local_3f8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_3f8[32] = v256(0, 0, 0, 0);
    sub_145604380(0x40008200000408e, local_268, local_3f8, local_1d8);
    sub_14560f320(local_1d8, &g_145fbee90, local_268);
    sub_145604460(0xc07f000c044c5, local_268, local_3f8);
    *(v256_u *)a3 = v256(0, 0, 0, 0);
    v7 = 256;
    v8 = 0;
    do {
        sub_145604380(0x4000001d73, local_3f8, local_3f8, local_408);
        if (__builtin_expect(!!(v7 >= 5), 1)) {
            sub_145604580(0x8080000804d9c, local_3f8, local_3f8, local_3f8);
        }
        sub_145604380(0x4000001eac, local_408, local_408, local_404);
        v9 = *(uint8_t *)(g_145fbf020 + (((uint32_t)*(uint8_t *)&local_404[3] << 3) ^ (uint64_t)*(uint8_t *)&local_404[2]));
        v10 = (v8 & 1) != 0;
        v11 = v10 ? (uint32_t)(v9 >> 4) : (uint32_t)(v9 & 0xf);
        if (__builtin_expect(!!(v7 > 3), 0)) {
            v12 = v11;
            v7 = v7 - 4;
        } else {
            v12 = (shl8(1, (uint8_t)v7 & 0x1f) - 1) & (uint8_t)v11;
            v7 = 0;
        }
        v13 = (uint64_t)v8 >> 1;
        if (v10) {
            v14 = v13 + (uint64_t)a3;
            *(uint8_t *)v14 = *(uint8_t *)v14 ^ (v12 << 4);
        } else {
            *(uint8_t *)(a3 + v13) = v12;
        }
        v15 = v8 + 1;
        v8 = v15;
    } while (v8 < 64);
    return;
}
