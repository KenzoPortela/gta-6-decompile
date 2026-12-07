#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_141f8a230.h"
#include "americas/src/sub_story/game/task/ai_141026440.h"
#include "americas/src/sub_story/game/task/ai_141958c80.h"

void sub_141f8a230(struct class_1461fd4e0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v4, v5, v8, v9, v10, v11, v13, v14, v15, v17, v18, v20, v21, v24, v25, v26, v27,
        v28, v31, v32, v33, v35, v38, v40, v41, v44, v45, v46, v48, v49, v50;
    uint64_t v6, v12, v19, v29, v34, v36, v42, v43, v47;
    void *v7, *v16, *v23, *v30, *v37, *v39;
    bool v22;
    uint32_t local_38;
    uint32_t local_34;

    sub_141958f90(&local_34, a2);
    sub_141958fa0(a1->f0x70_32, a1->f0x78_64, &local_38, local_34);
    v1 = local_38 & 0x3fffff;
    if (v1 == 0x3fffff) {
        return;
    }
    v2 = a1->f0xe0_32;
    if (v2 != 0) {
        v3 = v2 - 1;
        v4 = ((v1 >> 16) ^ v1) * 0x85ebca6b;
        v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
        v6 = a1->f0xe8_64;
        v7 = (void *)(v6 + ((uint64_t)(((v5 >> 16) ^ v5) & v3) << 3));
        v8 = *(uint32_u *)v7 & 0x3fffff;
        v9 = v8;
        while (v9 != 0x3fffff) {
            if (v1 == v9) {
                ((void (*)(FD_ANYARGS))sub_141959040)((void *)a1 + 224, v7, 255);
                goto L_b6;
            }
            v7 = (void *)(v6 + ((uint64_t)((uint32_t)(((uint64_t)v7 - v6 + 8) >> 3) & v3) << 3));
            v10 = *(uint32_u *)v7 & 0x3fffff;
            v9 = v10;
        }
    }
L_b6:
    v11 = a1->f0xc0_32;
    if (v11 == 0) {
        return;
    }
    v12 = a1->f0xc8_64;
    v13 = v11 - 1;
    v14 = ((v1 >> 16) ^ v1) * 0x85ebca6b;
    v15 = ((v14 >> 13) ^ v14) * 0xc2b2ae35;
    v16 = (void *)(v12 + ((uint64_t)(((v15 >> 16) ^ v15) & v13) << 3));
    v17 = *(uint32_u *)v16 & 0x3fffff;
    if (v17 == 0x3fffff) {
        return;
    }
    v18 = v17;
    for (;;) {
        v19 = (uint64_t)v16 - v12;
        if (v1 == v18) break;
        v16 = (void *)(v12 + ((uint64_t)((uint32_t)((v19 + 8) >> 3) & v13) << 3));
        v20 = *(uint32_u *)v16 & 0x3fffff;
        if (v20 == 0x3fffff) {
            return;
        }
        v18 = v20;
    }
    v21 = v19 >> 3;
    for (;;) {
        v22 = v11 == v21;
        if (v22) break;
        v23 = (void *)(v12 + ((uint64_t)v21 << 3));
        if ((~*(uint32_u *)v23 & 0x3fffff) == 0) goto continue_141f8a54e;
        if (v22) break;
        v24 = *(uint32_u *)(v23 + 4) & 0x3fffff;
        if (v24 != 0x3fffff) {
            v25 = a1->f0xe0_32;
            if (v25 != 0) {
                v26 = v25 - 1;
                v27 = ((v24 >> 16) ^ v24) * 0x85ebca6b;
                v28 = ((v27 >> 13) ^ v27) * 0xc2b2ae35;
                v29 = a1->f0xe8_64;
                v30 = (void *)(v29 + ((uint64_t)(((v28 >> 16) ^ v28) & v26) << 3));
                v31 = *(uint32_u *)v30 & 0x3fffff;
                v32 = v31;
                while (v32 != 0x3fffff) {
                    if (v24 == v32) {
                        sub_141959040((void *)a1 + 224, v30);
                        goto L_b24;
                    }
                    v30 = (void *)(v29 + ((uint64_t)((uint32_t)(((uint64_t)v30 - v29 + 8) >> 3) & v26) << 3));
                    v33 = *(uint32_u *)v30 & 0x3fffff;
                    v32 = v33;
                }
            }
        }
        for (;;) {
        L_b24:
            v34 = v21;
            if ((~*(uint32_u *)(v12 + (v34 << 3)) & 0x3fffff) != 0) break;
            v35 = v21 + 1;
            if (v11 == v35) {
                v34 = v11;
                break;
            }
            v21 = v35;
        }
        v36 = a1->f0xc8_64;
        v37 = (void *)(v12 + (v34 << 3));
        v38 = a1->f0xc0_32;
        v39 = (void *)(v36 + ((uint64_t)((uint32_t)(((uint64_t)v37 - v36 + 8) >> 3) & (v38 - 1)) << 3));
        v40 = *(uint32_u *)v39 & 0x3fffff;
        v41 = v40;
        v42 = v38;
        while (v41 != 0x3fffff) {
            v43 = (uint32_t)v42;
            v44 = ((v41 >> 16) ^ v41) * 0x85ebca6b;
            v45 = ((v44 >> 13) ^ v44) * 0xc2b2ae35;
            v46 = v42 - 1;
            v47 = v36 + ((uint64_t)(((v45 >> 16) ^ v45) & v46) << 3);
            if ((uint32_t)(((uint64_t)v37 + (((uint64_t)v37 < v47 ? v43 : 0) << 3) - v47) >> 3) < (uint32_t)(((uint64_t)v39 + (((uint64_t)v39 >= v47 ? 0 : v43) << 3) - v47) >> 3)) {
                *(uint64_u *)v37 = *(uint64_u *)v39;
                v48 = a1->f0xc0_32;
                v36 = a1->f0xc8_64;
                v49 = v48 - 1;
                v42 = v48;
                v37 = v39;
            } else {
                v49 = v46;
            }
            v39 = (void *)(v36 + ((uint64_t)((uint32_t)(((uint64_t)v39 - v36 + 8) >> 3) & v49) << 3));
            v50 = *(uint32_u *)v39 & 0x3fffff;
            v41 = v50;
        }
        *(uint32_u *)v37 = 0x3fffff;
        a1->f0xc4_32 = a1->f0xc4_32 - 1;
        break;
    continue_141f8a54e:
        v21 = v21 + 1;
    }
    return;
}
