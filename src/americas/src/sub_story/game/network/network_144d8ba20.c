#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144d8ba20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/frontend/frontend_140b89e60.h"

int32_t sub_144d8ba20(struct s_144d8ba20_0 *a1, struct s_144d8ba20_1 *a2, void *a3, uint64_t a4, uint32_t a5)
{
    uint64_t v1, v3, v11, v13, v14, v16, v44, v48, v49, v53, v54, v55, v56, v60;
    void *v2, *v5, *v17, *v57, *v83;
    uint32_t v4, v12, v15, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32,
        v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v45, v46, v47, v50, v51, v52, v61, v62,
        v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81,
        v82, v84, v85, v86, v87;
    uint16_t v6, v8;
    int16_t v7, v9, v10;
    uint8_t v58, v59;
    uint8_t local_168[32];

    v1 = a1->f0x188_64;
    v2 = (void *)a2->f0x58_64;
    *(uint64_u *)&local_168[24] = a4;
    *(uint64_u *)&local_168[16] = v1;
    v3 = 0;
    v4 = 9;
    do {
        v5 = a3 + v3;
        v6 = *(uint16_u *)(v5 + 32);
        v7 = *(uint16_u *)(v5 + 16);
        v8 = *(uint16_u *)(v5 + 48);
        *(uint32_u *)&local_168[12] = v4;
        if ((uint16_t)(v6 | v7) != 0) {
            v9 = v6;
            v10 = v8;
        } else {
            if (__builtin_expect(!!(v8 != 0), 0)) {
                v10 = v8;
            } else {
                if (*(uint16_u *)(v5 + 64) == 0 && *(uint16_u *)(v5 + 80) == 0) {
                    if (*(uint16_u *)(v5 + 96) == 0 && *(uint16_u *)(v5 + 112) == 0) {
                        v11 = v3 << 1;
                        v12 = (*(int16_u *)v5 * *(uint32_u *)(v2 + v11)) << 2;
                        v13 = (uint64_t)local_168 + v11;
                        *(uint32_u *)(v13 + 32) = v12;
                        *(uint32_u *)(v13 + 64) = v12;
                        *(uint32_u *)(v13 + 96) = v12;
                        *(uint32_u *)(v13 + 128) = v12;
                        *(uint32_u *)(v13 + 160) = v12;
                        *(uint32_u *)(v13 + 192) = v12;
                        *(uint32_u *)(v13 + 224) = v12;
                        v14 = 224;
                        v15 = v12;
                        goto continue_b10;
                    }
                }
                v10 = 0;
            }
            v9 = 0;
        }
        v16 = v3 << 1;
        v17 = v2 + v16;
        v18 = v9 * *(uint32_u *)(v17 + 64);
        v19 = *(int16_u *)(v5 + 96) * *(uint32_u *)(v17 + 192);
        v20 = *(int16_u *)v5 * *(uint32_u *)v17;
        v21 = v10 * *(uint32_u *)(v17 + 96);
        v22 = v7 * *(uint32_u *)(v17 + 32);
        v23 = *(int16_u *)(v5 + 64) * *(uint32_u *)(v17 + 128);
        v24 = *(int16_u *)(v5 + 80) * *(uint32_u *)(v17 + 160);
        v25 = (v19 + v18) * 4433;
        v26 = v19 * 0xffffc4df + v25;
        v27 = v18 * 6270 + v25;
        v28 = *(int16_u *)(v5 + 112) * *(uint32_u *)(v17 + 224);
        v29 = v22 + v24;
        v30 = (v23 + v20) << 13;
        v31 = (v20 - v23) << 13;
        v32 = v21 + v28;
        v33 = (v29 + v32) * 9633;
        v34 = v32 * 0xffffc13b + v33;
        v35 = v29 * 0xfffff384 + v33;
        v36 = (v21 + v24) * 0xffffadfd;
        v37 = (v22 + v28) * 0xffffe333;
        v38 = v21 * 0x6254 + v36 + v34;
        v39 = v24 * 0x41b3 + v36 + v35;
        v40 = v28 * 2446 + v37 + v34;
        v41 = v30 + 1024 + v27;
        v43 = v22 * 0x300b + v37 + v35;
        v42 = v30 - v27;
        v44 = (uint64_t)local_168 + v16;
        *(uint32_u *)(v44 + 32) = (int32_t)(v41 + v43) >> 11;
        *(uint32_u *)(v44 + 256) = (int32_t)(v41 - v43) >> 11;
        v45 = v31 + 1024 + v26;
        v46 = v31 - v26;
        *(uint32_u *)(v44 + 64) = (int32_t)(v45 + v38) >> 11;
        *(uint32_u *)(v44 + 224) = (int32_t)(v45 - v38) >> 11;
        *(uint32_u *)(v44 + 96) = (int32_t)(v46 + (uint64_t)v39 + 1024) >> 11;
        *(uint32_u *)(v44 + 192) = (int32_t)(v46 + 1024 - v39) >> 11;
        *(uint32_u *)(v44 + 128) = (int32_t)(v42 + (uint64_t)v40 + 1024) >> 11;
        v14 = 128;
        v4 = *(uint32_u *)&local_168[12];
        v15 = (int32_t)(v42 + 1024 - v40) >> 11;
    continue_b10:
        v47 = v4 - 1;
        *(uint32_u *)(local_168 + v14 + 32 + (v3 << 1)) = v15;
        v3 = v3 + 2;
        v4 = v47;
    } while (v4 > 1);
    v48 = 7;
    do {
        v49 = (uint64_t)local_168 + (v48 << 2);
        v50 = *(uint32_u *)(v49 + 12);
        v51 = *(uint32_u *)(v49 + 8);
        v52 = *(uint32_u *)(v49 + 16);
        v53 = *(uint64_u *)(*(uint64_u *)&local_168[24] + v48 - 7) + a5;
        if ((v50 | v51) != 0) {
            v54 = v50;
            v55 = v52;
        } else if (v52 != 0) {
            v54 = 0;
            v55 = v52;
        } else if (*(uint32_u *)(v49 + 20) != 0 || *(uint32_u *)(v49 + 24) != 0 || *(uint32_u *)(v49 + 28) != 0) {
            v54 = 0;
            v55 = 0;
        } else {
            if (*(uint32_u *)(v49 + 32) == 0) {
                v56 = ((*(uint32_u *)(v49 + 4) + 16) >> 5) & 0x3ff;
                v57 = *(ptr_u *)&local_168[16];
                v58 = *(uint8_t *)(v57 + v56 + 128);
                *(uint32_u *)v53 = v_shuffle8x16((uint128_t)v58, (uint128_t)v58, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                *(uint8_t *)(v53 + 4) = v58;
                *(uint8_t *)(v53 + 5) = v58;
                *(uint8_t *)(v53 + 6) = v58;
                v59 = v58;
                v60 = 7;
                goto continue_b20;
            }
            v54 = 0;
            v55 = 0;
        }
        v61 = *(uint32_u *)(v49 + 28);
        v62 = *(uint32_u *)(v49 + 4);
        v63 = *(uint32_u *)(v49 + 32);
        v64 = *(uint32_u *)(v49 + 20);
        v65 = (uint32_t)(v61 + v54) * 4433;
        v66 = *(uint32_u *)(v49 + 24);
        v67 = v61 * 0xffffc4df + v65;
        v68 = (uint32_t)v54 * 6270 + v65;
        v71 = (v62 - v64) << 13;
        v69 = v55 + v63;
        v70 = (v64 + v62) << 13;
        v72 = v66 + v51;
        v73 = (v69 + v72) * 9633;
        v74 = v69 * 0xffffc13b + v73;
        v75 = v72 * 0xfffff384 + v73;
        v76 = (uint32_t)(v55 + v66) * 0xffffadfd;
        v77 = (v63 + v51) * 0xffffe333;
        v79 = v66 * 0x41b3 + v76 + v75;
        v78 = (uint32_t)v55 * 0x6254 + v76 + v74;
        v80 = v63 * 2446 + v77 + v74;
        v81 = v70 - v68;
        v82 = v70 + 0x20000 + v68;
        v83 = *(ptr_u *)&local_168[16];
        v84 = v51 * 0x300b + v77 + v75;
        v85 = v71 + 0x20000 + v67;
        v86 = v71 - v67;
        *(uint8_t *)v53 = *(uint8_t *)(v83 + (((v82 + v84) >> 18) & 0x3ff) + 128);
        *(uint8_t *)(v53 + 7) = *(uint8_t *)(v83 + (((v82 - v84) >> 18) & 0x3ff) + 128);
        *(uint8_t *)(v53 + 1) = *(uint8_t *)(v83 + (((v85 + v78) >> 18) & 0x3ff) + 128);
        *(uint8_t *)(v53 + 6) = *(uint8_t *)(v83 + (((v85 - v78) >> 18) & 0x3ff) + 128);
        *(uint8_t *)(v53 + 2) = *(uint8_t *)(v83 + (((uint32_t)(v86 + (uint64_t)v79 + 0x20000) >> 18) & 0x3ff) + 128);
        v87 = v81 + 0x20000 - v80;
        *(uint8_t *)(v53 + 5) = *(uint8_t *)(v83 + (((v86 + 0x20000 - v79) >> 18) & 0x3ff) + 128);
        *(uint8_t *)(v53 + 3) = *(uint8_t *)(v83 + (((uint32_t)(v81 + (uint64_t)v80 + 0x20000) >> 18) & 0x3ff) + 128);
        v56 = (v87 >> 18) & 0x3ff;
        v59 = *(uint8_t *)(v83 + v56 + 128);
        v60 = 4;
    continue_b20:
        *(uint8_t *)(v53 + v60) = v59;
        v48 = v48 + 8;
    } while (v48 != 71);
    return v56;
}
