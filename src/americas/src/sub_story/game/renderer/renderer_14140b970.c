#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14140b970.h"
#include "americas/src/sub_story/game/audio/audio_140076c60.h"
#include "americas/src/sub_story/game/renderer/renderer_14140bdb0.h"

void sub_14140b970(void *a1, struct s_14140b970_1 *a2)
{
    struct s_14140b970_32 *v1;
    void *v2, *v13, *v16, *v18, *v21, *v22, *v24, *v26, *v27, *v29, *v31, *v32, *v33, *v38, *v44, *v45,
        *v46, *v51, *v53, *v54, *v60, *v62, *v63, *v64, *v67, *v70, *v71, *v73;
    uint32_t v3, v23, v36, v48, v69;
    uint16_t v4, v7, v8, v12, v15, v25, v30, v41, v43, v52, v58, v61;
    uint64_t v5, v9, v10, v11, v14, v17, v19, v20, v39, v57, v68;
    struct s_14140b970_33 *v6;
    uint8_t v28, v37, v40, v49, v50, v55, v66, v75;
    int8_t v34, v42, v56, v59, v65;
    int32_t v35, v47, v72, v74;
    uint8_t local_19e[22];
    uint64_t local_188;

    v1 = *(ptr_u *)&g_14a95dee0;
    *(ptr_u *)&local_19e[6] = a1;
    v2 = (void *)v1->f0x138_64;
    *(uint16_u *)local_19e = 0xffff;
    v3 = a2->f0x4_32;
    *(uint32_u *)&local_19e[2] = v3;
    if (v3 == 0) {
        v4 = 0xffff;
    } else {
        *(ptr_u *)&local_19e[14] = a2;
        v5 = 0;
        do {
            v6 = *(ptr_u *)(a2->f0x8_64 + (v5 << 3));
            v7 = ((uint32_t)(uint64_t)v6 - v1->f0x138_32) / v1->f0x144_32;
            v8 = *(uint16_u *)local_19e;
            v9 = v6->f0x28_64;
            local_188 = (uint64_t)local_19e;
            if (v8 == 0xffff) {
                v10 = (uint64_t)local_19e;
                v11 = (uint64_t)&local_188;
            } else {
                v12 = v8;
                v11 = (uint64_t)&local_188;
                do {
                    v13 = v2 + ((uint32_t)((uint64_t)v12 * 9) << 4);
                    v14 = *(uint64_u *)(v13 + 40);
                    if (v14 > v9) {
                        *(uint32_u *)(v11 + 8) = 0xffffffff;
                        v10 = (uint64_t)v13 + 134;
                    } else {
                        if (v14 >= v9) {
                            sub_14140bdb0(*(uint64_u *)&local_19e[6], v6, 0);
                            *(uint32_u *)&local_19e[2] = a2->f0x4_32;
                            goto continue_b24;
                        }
                        *(uint32_u *)(v11 + 8) = 1;
                        v10 = (uint64_t)v13 + 136;
                    }
                    v11 = v11 + 16;
                    *(uint64_u *)v11 = v10;
                    v15 = *(uint16_u *)v10;
                    v12 = v15;
                } while (v12 != 0xffff);
            }
            v16 = v2 + ((uint32_t)((uint64_t)v7 * 9) << 4);
            *(uint32_u *)(v16 + 134) = 0xffffffff;
            *(uint8_t *)(v16 + 138) = 0;
            *(uint16_u *)v10 = v7;
            while (v11 > (uint64_t)&local_188) {
                v17 = v11 - 16;
                v18 = *(ptr_u *)v17;
                v19 = *(uint16_u *)v18;
                v20 = (uint32_t)(v19 * 9) << 4;
                v21 = v2 + v20;
                v22 = v21 + 138;
                v23 = *(int8_t *)v22 + *(uint32_u *)(v11 - 8);
                *(uint8_t *)v22 = v23;
                if (v23 == 2) {
                    v24 = v21 + 136;
                    v25 = *(uint16_u *)v24;
                    v26 = v2 + ((uint32_t)((uint64_t)v25 * 9) << 4);
                    v27 = v26 + 138;
                    v28 = *(uint8_t *)v27;
                    if (v28 == 255) {
                        v29 = v26 + 134;
                        v30 = *(uint16_u *)v29;
                        v31 = v2 + ((uint32_t)((uint64_t)v30 * 9) << 4);
                        v32 = v31 + 136;
                        *(uint16_u *)v29 = *(uint16_u *)v32;
                        *(uint16_u *)v32 = v25;
                        v33 = v31 + 138;
                        v34 = *(uint8_t *)v33;
                        v35 = -(int32_t)v34;
                        v36 = v35 >> 31;
                        v37 = ~v36 & v35;
                        *(uint8_t *)v27 = v37;
                        *(uint8_t *)v33 = v37 + v34 + 1;
                        *(uint16_u *)v24 = v30;
                        v19 = *(uint16_u *)v18;
                        v38 = v2 + ((uint32_t)(v19 * 9) << 4);
                        v39 = *(uint16_u *)(v38 + 136);
                        v40 = *(uint8_t *)(v2 + ((uint32_t)(v39 * 9) << 4) + 138);
                        v41 = v19;
                        v42 = *(uint8_t *)(v38 + 138);
                        v43 = v39;
                    } else {
                        v39 = v25;
                        v40 = v28;
                        v41 = v19;
                        v42 = 2;
                        v43 = v25;
                    }
                    v44 = v2 + ((uint32_t)(v39 * 9) << 4);
                    v45 = v44 + 134;
                    v46 = v2 + ((uint32_t)(v19 * 9) << 4);
                    *(uint16_u *)(v46 + 136) = *(uint16_u *)v45;
                    *(uint16_u *)v45 = v41;
                    a2 = *(ptr_u *)&local_19e[14];
                    v47 = (int8_t)~(uint8_t)((int8_t)v40 < 1 ? 0 : (uint32_t)v40) + (int32_t)v42;
                    *(uint8_t *)(v46 + 138) = v47;
                    v48 = (v47 >> 31) & v47;
                    v49 = (uint8_t)v48 + v40 - 1;
                    *(uint8_t *)(v44 + 138) = v49;
                    v50 = v49;
                } else {
                    if (v23 != -2) {
                        v50 = v23;
                        goto continue_b13;
                    }
                    v51 = v21 + 134;
                    v52 = *(uint16_u *)v51;
                    v53 = v2 + ((uint32_t)((uint64_t)v52 * 9) << 4);
                    v54 = v53 + 138;
                    v55 = *(uint8_t *)v54;
                    v56 = v55;
                    if (v55 != 1) {
                        v57 = v52;
                        v58 = v19;
                        v59 = 254;
                        v43 = v52;
                    } else {
                        v60 = v53 + 136;
                        v61 = *(uint16_u *)v60;
                        v62 = v2 + ((uint32_t)((uint64_t)v61 * 9) << 4);
                        v63 = v62 + 134;
                        *(uint16_u *)v60 = *(uint16_u *)v63;
                        *(uint16_u *)v63 = v52;
                        v64 = v62 + 138;
                        v65 = *(uint8_t *)v64;
                        v66 = v65 < 1 ? 0 : (uint32_t)(uint8_t)v65;
                        *(uint8_t *)v54 = -v66;
                        *(uint8_t *)v64 = ~v66 + v65;
                        *(uint16_u *)v51 = v61;
                        v19 = *(uint16_u *)v18;
                        v67 = v2 + ((uint32_t)(v19 * 9) << 4);
                        v57 = *(uint16_u *)(v67 + 134);
                        v68 = (uint32_t)(v57 * 9) << 4;
                        v56 = *(uint8_t *)(v2 + v68 + 138);
                        v58 = v19;
                        v59 = *(uint8_t *)(v67 + 138);
                        v43 = v57;
                    }
                    v69 = v56;
                    v70 = v2 + ((uint32_t)(v57 * 9) << 4);
                    v71 = v70 + 136;
                    v72 = -v69;
                    v73 = v2 + ((uint32_t)(v19 * 9) << 4);
                    *(uint16_u *)(v73 + 134) = *(uint16_u *)v71;
                    *(uint16_u *)v71 = v58;
                    v74 = (uint32_t)v59 + (uint64_t)(uint32_t)(~(v72 >> 31) & v72) + 1;
                    *(uint8_t *)(v73 + 138) = v74;
                    v75 = v56 + (uint8_t)(~(v74 >> 31) & v74) + 1;
                    *(uint8_t *)(v70 + 138) = v75;
                    v50 = v75;
                }
                *(uint16_u *)v18 = v43;
            continue_b13:
                if (v50 == 0) break;
                v11 = v17;
            }
        continue_b24:
            v5 = v5 + 1;
        } while (v5 < *(uint32_u *)&local_19e[2]);
        v4 = *(uint16_u *)local_19e;
    }
    *(uint16_u *)(*(uint64_u *)&local_19e[6] + 32) = v4;
    return;
}
