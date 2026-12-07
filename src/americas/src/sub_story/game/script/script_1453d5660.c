#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1453d5660.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/system/system_1407ca2b0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_145162950.h"
#include "americas/src/sub_story/game/script/script_1453d5b60.h"

void *sub_1453d5660(struct s_1453d5660_0 *a1, struct s_1453d5660_1 *a2, uint64_t a3, struct s_1453d5660_3 *a4, uint64_t a5, uint64_t a6)
{
    struct s_140004b40_0 *v1;
    struct s_1453d5660_32 *v2;
    void *v3, *v6, *v12, *v15, *v18, *v20, *v22, *v23, *v25, *v27, *v28, *v30, *v32, *v33, *v34, *v39,
        *v47, *v51, *v53, *v54, *v60, *v63, *v64, *v65, *v68, *v70;
    uint64_t v4, v13, v16, v19, v21, v40, v45, v46, v56, v62, v69, v75;
    uint16_t v5, v7, v9, v10, v11, v14, v17, v26, v31, v42, v44, v52, v57, v61;
    uint32_t v8, v24, v37, v49, v67, v71, v74;
    uint8_t v29, v38, v41, v50, v55;
    int8_t v35, v43, v58, v59, v66;
    int32_t v36, v48, v72, v73;
    uint64_t local_188;

    v1 = (struct s_140004b40_0 *)a6;
    v2 = (struct s_1453d5660_32 *)a5;
    if (v1 != NULL) {
        sub_140004b40(v1);
        a3 = (uint32_t)a3;
    }
    v3 = (void *)a2->f0x8_64;
    v4 = ((uint32_t)v2->f0x0_16 << 16) | ((uint64_t)v2->f0x2_16 << 48) | ((uint64_t)a4->f0x2_16 << 32) | a4->f0x0_16;
    v5 = a1->f0x20_16;
    for (;;) {
        if (v5 == 0xffff) {
            if (a1->f0x22_8 > 83) {
                v6 = NULL;
                break;
            }
            v6 = (void *)sub_1407ca2b0(a2, (uint32_t)a3);
            if (v6 != NULL) {
                sub_1453d5b60(v6);
                v7 = a4->f0x0_16;
                *(uint16_u *)(v6 + 40) = v7;
                *(uint16_u *)(v6 + 80) = v7;
                *(uint16_u *)(v6 + 44) = a4->f0x2_16;
                v8 = (*(uint32_u *)(v6 + 140) & 0xfffffffe) | a4->f0x4_8;
                *(uint16_u *)(v6 + 140) = v8;
                v9 = v2->f0x0_16;
                *(uint16_u *)(v6 + 42) = v9;
                *(uint16_u *)(v6 + 82) = v9;
                *(uint16_u *)(v6 + 46) = v2->f0x2_16;
                *(uint16_u *)(v6 + 140) = (v8 & 0xfffffffd) + ((uint64_t)v2->f0x4_8 << 1);
                v10 = ((uint32_t)(uint64_t)v6 - a2->f0x8_32) / a2->f0x14_32;
                local_188 = (uint64_t)&a1->f0x20_16;
                v11 = a1->f0x20_16;
                if (v11 == 0xffff) {
                    v12 = (void *)a1 + 32;
                    v13 = (uint64_t)&local_188;
                } else {
                    v14 = v11;
                    v13 = (uint64_t)&local_188;
                    for (;;) {
                        v15 = v3 + ((uint32_t)((uint64_t)v14 * 9) << 4);
                        v16 = *(uint64_u *)(v15 + 40);
                        if (v16 > v4) {
                            *(uint32_u *)(v13 + 8) = 0xffffffff;
                            v12 = v15 + 134;
                        } else {
                            if (v16 >= v4) goto L_b25;
                            *(uint32_u *)(v13 + 8) = 1;
                            v12 = v15 + 136;
                        }
                        v13 = v13 + 16;
                        *(ptr_u *)v13 = v12;
                        v17 = *(uint16_u *)v12;
                        if (v17 == 0xffff) break;
                        v14 = v17;
                    }
                }
                v18 = v3 + ((uint32_t)((uint64_t)v10 * 9) << 4);
                *(uint32_u *)(v18 + 134) = 0xffffffff;
                *(uint8_t *)(v18 + 138) = 0;
                *(uint16_u *)v12 = v10;
                while (v13 > (uint64_t)&local_188) {
                    v19 = v13 - 16;
                    v20 = *(ptr_u *)v19;
                    v21 = *(uint16_u *)v20;
                    v22 = v3 + ((uint32_t)(v21 * 9) << 4);
                    v23 = v22 + 138;
                    v24 = *(int8_t *)v23 + *(uint32_u *)(v13 - 8);
                    *(uint8_t *)v23 = v24;
                    if (v24 == 2) {
                        v25 = v22 + 136;
                        v26 = *(uint16_u *)v25;
                        v27 = v3 + ((uint32_t)((uint64_t)v26 * 9) << 4);
                        v28 = v27 + 138;
                        v29 = *(uint8_t *)v28;
                        if (v29 == 255) {
                            v30 = v27 + 134;
                            v31 = *(uint16_u *)v30;
                            v32 = v3 + ((uint32_t)((uint64_t)v31 * 9) << 4);
                            v33 = v32 + 136;
                            *(uint16_u *)v30 = *(uint16_u *)v33;
                            *(uint16_u *)v33 = v26;
                            v34 = v32 + 138;
                            v35 = *(uint8_t *)v34;
                            v36 = -(int32_t)v35;
                            v37 = v36 >> 31;
                            v38 = ~v37 & v36;
                            *(uint8_t *)v28 = v38;
                            *(uint8_t *)v34 = v38 + v35 + 1;
                            *(uint16_u *)v25 = v31;
                            v21 = *(uint16_u *)v20;
                            v39 = v3 + ((uint32_t)(v21 * 9) << 4);
                            v40 = *(uint16_u *)(v39 + 136);
                            v41 = *(uint8_t *)(v3 + ((uint32_t)(v40 * 9) << 4) + 138);
                            v42 = v21;
                            v43 = *(uint8_t *)(v39 + 138);
                            v44 = v40;
                        } else {
                            v40 = v26;
                            v41 = v29;
                            v42 = v21;
                            v43 = 2;
                            v44 = v26;
                        }
                        v45 = (uint32_t)(v40 * 9) << 4;
                        v46 = (uint64_t)v3 + v45 + 134;
                        v47 = v3 + ((uint32_t)(v21 * 9) << 4);
                        *(uint16_u *)(v47 + 136) = *(uint16_u *)v46;
                        *(uint16_u *)v46 = v42;
                        v48 = (int8_t)~(uint8_t)((int8_t)v41 < 1 ? 0 : (uint32_t)v41) + (int32_t)v43;
                        *(uint8_t *)(v47 + 138) = v48;
                        v49 = (v48 >> 31) & v48;
                        v50 = (uint8_t)v49 + v41 - 1;
                        v2 = (struct s_1453d5660_32 *)(uint64_t)v41;
                    } else {
                        if (v24 != -2) {
                            v50 = v24;
                            goto continue_b22;
                        }
                        v51 = v22 + 134;
                        v52 = *(uint16_u *)v51;
                        v53 = v3 + ((uint32_t)((uint64_t)v52 * 9) << 4);
                        v54 = v53 + 138;
                        v55 = *(uint8_t *)v54;
                        if (v55 != 1) {
                            v56 = v52;
                            v57 = v21;
                            v58 = 254;
                            v59 = v55;
                            v44 = v52;
                        } else {
                            v60 = v53 + 136;
                            v61 = *(uint16_u *)v60;
                            v62 = (uint32_t)((uint64_t)v61 * 9) << 4;
                            v63 = v3 + v62;
                            v64 = v63 + 134;
                            *(uint16_u *)v60 = *(uint16_u *)v64;
                            *(uint16_u *)v64 = v52;
                            v65 = v63 + 138;
                            v66 = *(uint8_t *)v65;
                            v67 = v66 < 1 ? 0 : (uint32_t)(uint8_t)v66;
                            *(uint8_t *)v54 = -(uint8_t)v67;
                            *(uint8_t *)v65 = ~(uint8_t)v67 + v66;
                            *(uint16_u *)v51 = v61;
                            v21 = *(uint16_u *)v20;
                            v68 = v3 + ((uint32_t)(v21 * 9) << 4);
                            v56 = *(uint16_u *)(v68 + 134);
                            v57 = v21;
                            v58 = *(uint8_t *)(v68 + 138);
                            v59 = *(uint8_t *)(v3 + ((uint32_t)(v56 * 9) << 4) + 138);
                            v44 = v56;
                        }
                        v45 = (uint32_t)(v56 * 9) << 4;
                        v69 = (uint64_t)v3 + v45 + 136;
                        v70 = v3 + ((uint32_t)(v21 * 9) << 4);
                        *(uint16_u *)(v70 + 134) = *(uint16_u *)v69;
                        *(uint16_u *)v69 = v57;
                        v71 = v59;
                        v72 = -v71;
                        v73 = (uint32_t)v58 + (uint64_t)(uint32_t)(~(v72 >> 31) & v72) + 1;
                        *(uint8_t *)(v70 + 138) = v73;
                        v74 = ~(v73 >> 31) & v73;
                        v50 = v59 + (uint8_t)v74 + 1;
                        v2 = (struct s_1453d5660_32 *)(uint64_t)v74;
                    }
                    *(uint8_t *)(v3 + v45 + 138) = v50;
                    *(uint16_u *)v20 = v44;
                continue_b22:
                    if (v50 == 0) break;
                    v13 = v19;
                }
            L_b25:
                *(uint64_u *)(v6 + 32) = a1->f0x0_64;
                a1->f0x0_64 = (uint64_t)v6;
                a1->f0x22_8 = a1->f0x22_8 + 1;
            }
            v1 = (struct s_140004b40_0 *)a6;
            break;
        }
        v6 = v3 + ((uint32_t)((uint64_t)v5 * 9) << 4);
        v75 = *(uint64_u *)(v6 + 40);
        if (v75 == v4) break;
        v5 = *(uint16_u *)(v6 + ((uint64_t)(v75 <= v4) << 1) + 134);
    }
    if (v1 != NULL) {
        sub_144d9dab0(v1);
    }
    return v6;
}
