#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144d8bee0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"

void *sub_144d8bee0(struct s_144d8bee0_0 *a1, struct s_144d8bee0_1 *a2, void *a3, uint64_t a4, uint32_t a5)
{
    void *v1, *v2, *v6, *v18;
    uint32_t v3, v5, v13, v16, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33,
        v34, v35, v36, v37, v38, v39, v40, v41, v42, v44, v45, v48, v49, v50, v58, v59, v60, v61, v62,
        v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80;
    uint64_t v4, v12, v14, v15, v17, v43, v46, v47, v51, v52, v53, v54, v57;
    uint16_t v7, v9;
    int16_t v8, v10, v11;
    uint8_t v55, v56;
    uint8_t local_158[16];

    *(uint64_u *)&local_158[8] = a4;
    v1 = (void *)a1->f0x188_64;
    v2 = (void *)a2->f0x58_64;
    v3 = a5;
    v4 = 0;
    v5 = 9;
    do {
        v6 = a3 + v4;
        v7 = *(uint16_u *)(v6 + 32);
        v8 = *(uint16_u *)(v6 + 16);
        v9 = *(uint16_u *)(v6 + 48);
        if ((uint16_t)(v7 | v8) != 0) {
            v10 = v7;
            v11 = v9;
        } else {
            if (__builtin_expect(!!(v9 != 0), 0)) {
                v11 = v9;
            } else {
                if (*(uint16_u *)(v6 + 64) == 0) {
                    if (*(uint16_u *)(v6 + 80) == 0 && *(uint16_u *)(v6 + 96) == 0) {
                        if (*(uint16_u *)(v6 + 112) == 0) {
                            v12 = v4 << 1;
                            v13 = *(int16_u *)v6 * *(uint32_u *)(v2 + v12);
                            v14 = (uint64_t)local_158 + v12;
                            *(uint32_u *)(v14 + 16) = v13;
                            *(uint32_u *)(v14 + 48) = v13;
                            *(uint32_u *)(v14 + 80) = v13;
                            *(uint32_u *)(v14 + 112) = v13;
                            *(uint32_u *)(v14 + 144) = v13;
                            *(uint32_u *)(v14 + 176) = v13;
                            *(uint32_u *)(v14 + 208) = v13;
                            v15 = 224;
                            v16 = v13;
                            goto continue_b10;
                        }
                    }
                }
                v11 = 0;
            }
            v10 = 0;
        }
        v17 = v4 << 1;
        v18 = v2 + v17;
        v19 = v10 * *(uint32_u *)(v18 + 64);
        v20 = *(int16_u *)(v6 + 96) * *(uint32_u *)(v18 + 192);
        v21 = *(int16_u *)v6 * *(uint32_u *)v18;
        v22 = *(int16_u *)(v6 + 64) * *(uint32_u *)(v18 + 128);
        v23 = v8 * *(uint32_u *)(v18 + 32);
        v24 = v20 + v19;
        v25 = v22 + v21;
        v26 = v21 - v22;
        v27 = v24 + v25;
        v28 = v25 - v24;
        v29 = ((int32_t)((v19 - v20) * 362) >> 8) - v24;
        v30 = *(int16_u *)(v6 + 80) * *(uint32_u *)(v18 + 160);
        v31 = v29 + v26;
        v32 = v26 - v29;
        v33 = v11 * *(uint32_u *)(v18 + 96);
        v34 = *(int16_u *)(v6 + 112) * *(uint32_u *)(v18 + 224);
        v36 = v30 - v33;
        v35 = v30 + v33;
        v37 = v34 + v23;
        v38 = v23 - v34;
        v39 = v37 + v35;
        v40 = (int32_t)((v38 + v36) * 473) >> 8;
        v41 = ((int32_t)(v36 * 0xfffffd63) >> 8) - v39 + v40;
        v42 = ((int32_t)((v37 - v35) * 362) >> 8) - v41;
        v43 = (uint64_t)local_158 + v17;
        *(uint32_u *)(v43 + 16) = v39 + v27;
        *(uint32_u *)(v43 + 240) = v27 - v39;
        v44 = ((int32_t)(v38 * 277) >> 8) - v40 + v42;
        *(uint32_u *)(v43 + 48) = v41 + v31;
        *(uint32_u *)(v43 + 208) = v31 - v41;
        *(uint32_u *)(v43 + 80) = v42 + v32;
        *(uint32_u *)(v43 + 176) = v32 - v42;
        *(uint32_u *)(v43 + 144) = v44 + v28;
        v15 = 96;
        v16 = v28 - v44;
    continue_b10:
        v45 = v5 - 1;
        *(uint32_u *)(local_158 + v15 + 16 + (v4 << 1)) = v16;
        v4 = v4 + 2;
        v5 = v45;
    } while (v5 > 1);
    v46 = 7;
    do {
        v47 = (uint64_t)local_158 + (v46 << 2);
        v48 = *(uint32_u *)(v47 - 4);
        v49 = *(uint32_u *)(v47 - 8);
        v50 = *(uint32_u *)v47;
        v51 = *(uint64_u *)(*(uint64_u *)&local_158[8] + v46 - 7) + v3;
        if ((v48 | v49) != 0) {
            v52 = v48;
            v53 = v50;
        } else if (v50 != 0) {
            v52 = 0;
            v53 = v50;
        } else if (*(uint32_u *)(v47 + 4) != 0 || *(uint32_u *)(v47 + 8) != 0 || *(uint32_u *)(v47 + 12) != 0) {
            v52 = 0;
            v53 = 0;
        } else {
            if (*(uint32_u *)(v47 + 16) == 0) {
                v54 = (*(uint32_u *)(v47 - 12) >> 5) & 0x3ff;
                v55 = *(uint8_t *)(v1 + v54 + 128);
                *(uint32_u *)v51 = v_shuffle8x16((uint128_t)v55, (uint128_t)v55, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                *(uint8_t *)(v51 + 4) = v55;
                *(uint8_t *)(v51 + 5) = v55;
                *(uint8_t *)(v51 + 6) = v55;
                v56 = v55;
                v57 = 7;
                goto continue_b20;
            }
            v52 = 0;
            v53 = 0;
        }
        v58 = *(uint32_u *)(v47 - 12);
        v59 = *(uint32_u *)(v47 + 4);
        v60 = v59 + v58;
        v61 = v58 - v59;
        v62 = *(uint32_u *)(v47 + 12);
        v63 = v62 + v52;
        v64 = v63 + v60;
        v65 = v60 - v63;
        v66 = ((int32_t)(((uint32_t)v52 - v62) * 362) >> 8) - v63;
        v67 = v66 + v61;
        v68 = v61 - v66;
        v69 = *(uint32_u *)(v47 + 8);
        v71 = v69 - (uint32_t)v53;
        v70 = v53 + v69;
        v72 = *(uint32_u *)(v47 + 16);
        v74 = v49 - v72;
        v73 = v72 + v49;
        v75 = v73 + v70;
        v76 = (int32_t)((v74 + v71) * 473) >> 8;
        v77 = ((int32_t)(v71 * 0xfffffd63) >> 8) - v75 + v76;
        v78 = ((int32_t)((v73 - v70) * 362) >> 8) - v77;
        v79 = ((int32_t)(v74 * 277) >> 8) - v76 + v78;
        *(uint8_t *)v51 = *(uint8_t *)(v1 + (((v75 + v64) >> 5) & 0x3ff) + 128);
        *(uint8_t *)(v51 + 7) = *(uint8_t *)(v1 + (((v64 - v75) >> 5) & 0x3ff) + 128);
        *(uint8_t *)(v51 + 1) = *(uint8_t *)(v1 + (((v77 + v67) >> 5) & 0x3ff) + 128);
        *(uint8_t *)(v51 + 6) = *(uint8_t *)(v1 + (((v67 - v77) >> 5) & 0x3ff) + 128);
        *(uint8_t *)(v51 + 2) = *(uint8_t *)(v1 + (((v78 + v68) >> 5) & 0x3ff) + 128);
        v80 = v65 - v79;
        *(uint8_t *)(v51 + 5) = *(uint8_t *)(v1 + (((v68 - v78) >> 5) & 0x3ff) + 128);
        *(uint8_t *)(v51 + 4) = *(uint8_t *)(v1 + (((v79 + v65) >> 5) & 0x3ff) + 128);
        v56 = *(uint8_t *)(v1 + ((v80 >> 5) & 0x3ff) + 128);
        v57 = 3;
    continue_b20:
        *(uint8_t *)(v51 + v57) = v56;
        v46 = v46 + 8;
    } while (v46 != 71);
    return v1;
}
