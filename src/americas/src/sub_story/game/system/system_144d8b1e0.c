#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144d8b1e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"

int32_t sub_144d8b1e0(struct s_144d8b1e0_0 *a1, struct s_144d8b1e0_1 *a2, void *a3, uint64_t a4, uint32_t a5)
{
    void *v1, *v2, *v5, *v17;
    uint64_t v3, v11, v13, v14, v16, v28, v29, v32, v33, v34, v38, v41, v44;
    uint32_t v4, v12, v15, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v30, v31, v35, v36, v37,
        v39, v40, v45, v46, v47, v48, v49, v50, v51, v52;
    uint16_t v6, v8;
    int16_t v7, v9, v10;
    uint8_t v42, v43;
    uint8_t local_d8[16];

    *(uint64_u *)&local_d8[8] = a4;
    v1 = (void *)a1->f0x188_64;
    v2 = (void *)a2->f0x58_64;
    v3 = 0;
    v4 = 9;
    do {
        if ((uint32_t)v3 == 8) goto continue_144d8b350;
        v5 = a3 + v3;
        v6 = *(uint16_u *)(v5 + 32);
        v7 = *(uint16_u *)(v5 + 16);
        v8 = *(uint16_u *)(v5 + 48);
        if ((uint16_t)(v6 | v7) != 0) {
            v9 = v8;
            v10 = v6;
        } else {
            if (v8 != 0) {
                v9 = v8;
            } else {
                if (*(uint16_u *)(v5 + 80) == 0) {
                    if (*(uint16_u *)(v5 + 96) == 0 && *(uint16_u *)(v5 + 112) == 0) {
                        v11 = v3 << 1;
                        v12 = (*(int16_u *)v5 * *(uint32_u *)(v2 + v11)) << 2;
                        v13 = (uint64_t)local_d8 + v11;
                        *(uint32_u *)(v13 + 16) = v12;
                        *(uint32_u *)(v13 + 48) = v12;
                        *(uint32_u *)(v13 + 80) = v12;
                        v14 = 96;
                        v15 = v12;
                        *(uint32_u *)(local_d8 + v14 + 16 + (v3 << 1)) = v15;
                        goto continue_144d8b350;
                    }
                }
                v9 = 0;
            }
            v10 = 0;
        }
        v16 = v3 << 1;
        v17 = v2 + v16;
        v18 = *(int16_u *)(v5 + 80) * *(uint32_u *)(v17 + 160);
        v19 = *(int16_u *)(v5 + 112) * *(uint32_u *)(v17 + 224);
        v20 = v7 * *(uint32_u *)(v17 + 32);
        v21 = v9 * *(uint32_u *)(v17 + 96);
        v22 = (*(int16_u *)v5 * *(uint32_u *)v17) << 14;
        v23 = *(int16_u *)(v5 + 96) * *(uint32_u *)(v17 + 192) * 0xffffe782 + v10 * *(uint32_u *)(v17 + 64) * 0x3b21;
        v24 = v22 - v23;
        v25 = v20 * 8697 + (v18 * 0x2e75 + v19 * 0xfffff93e) + v21 * 0xffffba79;
        v26 = v22 + 2048 + v23;
        v27 = v20 * 0x5203 + (v18 * 0xffffecc2 + v19 * 0xffffefb0) + v21 * 7373;
        v28 = (uint64_t)local_d8 + v16;
        *(uint32_u *)(v28 + 16) = (int32_t)(v26 + v27) >> 12;
        *(uint32_u *)(v28 + 112) = (int32_t)(v26 - v27) >> 12;
        *(uint32_u *)(v28 + 48) = (int32_t)(v24 + (uint64_t)v25 + 2048) >> 12;
        v29 = 64;
        v30 = (int32_t)(v24 + 2048 - v25) >> 12;
        *(uint32_u *)(local_d8 + v29 + 16 + (v3 << 1)) = v30;
    continue_144d8b350:
        v31 = v4 - 1;
        v3 = v3 + 2;
        v4 = v31;
    } while (v4 > 1);
    v32 = a5;
    v33 = 7;
    do {
        v34 = (uint64_t)local_d8 + (v33 << 2);
        v35 = *(uint32_u *)(v34 - 4);
        v36 = *(uint32_u *)(v34 - 8);
        v37 = *(uint32_u *)v34;
        v38 = *(uint64_u *)(*(uint64_u *)&local_d8[8] + v33 - 7) + v32;
        if ((v35 | v36) != 0) {
            v39 = v35;
            v40 = v37;
        } else if (v37 != 0) {
            v39 = 0;
            v40 = v37;
        } else if (*(uint32_u *)(v34 + 8) != 0 || *(uint32_u *)(v34 + 12) != 0) {
            v39 = 0;
            v40 = 0;
        } else {
            if (*(uint32_u *)(v34 + 16) == 0) {
                v41 = ((*(uint32_u *)(v34 - 12) + 16) >> 5) & 0x3ff;
                v42 = *(uint8_t *)(v1 + v41 + 128);
                *(uint8_t *)v38 = v42;
                *(uint8_t *)(v38 + 1) = v42;
                *(uint8_t *)(v38 + 2) = v42;
                v43 = v42;
                v44 = 3;
                goto continue_b20;
            }
            v39 = 0;
            v40 = 0;
        }
        v45 = *(uint32_u *)(v34 + 8);
        v46 = *(uint32_u *)(v34 - 12) << 14;
        v47 = *(uint32_u *)(v34 + 12) * 0xffffe782 + v39 * 0x3b21;
        v48 = *(uint32_u *)(v34 + 16);
        v49 = v46 - v47;
        v50 = v36 * 8697 + v48 * 0xfffff93e + (v40 * 0xffffba79 + v45 * 0x2e75);
        v52 = v36 * 0x5203 + v48 * 0xffffefb0 + (v40 * 7373 + v45 * 0xffffecc2);
        v51 = v46 + 0x40000 + v47;
        *(uint8_t *)v38 = *(uint8_t *)(v1 + (((v51 + v52) >> 19) & 0x3ff) + 128);
        *(uint8_t *)(v38 + 3) = *(uint8_t *)(v1 + (((v51 - v52) >> 19) & 0x3ff) + 128);
        *(uint8_t *)(v38 + 1) = *(uint8_t *)(v1 + (((uint32_t)(v49 + (uint64_t)v50 + 0x40000) >> 19) & 0x3ff) + 128);
        v41 = ((v49 + 0x40000 - v50) >> 19) & 0x3ff;
        v43 = *(uint8_t *)(v1 + v41 + 128);
        v44 = 2;
    continue_b20:
        *(uint8_t *)(v38 + v44) = v43;
        v33 = v33 + 8;
    } while (v33 != 39);
    return v41;
}
