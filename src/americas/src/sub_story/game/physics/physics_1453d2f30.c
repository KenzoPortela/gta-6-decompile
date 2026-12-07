#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1453d2f30.h"

void sub_1453d2f30(struct s_1453d2f30_0 *a1, struct s_1453d2f30_1 *a2)
{
    void *v1, *v9;
    uint32_t v2, v4;
    uint16_t v3, v5, v7, v8, v10;
    uint64_t v6;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x14_32;
    v4 = (uint64_t)a2 - (uint64_t)v1;
    v3 = a1->f0x18_16;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        v5 = (v4 >> 4) * 0xffff8e39;
        a1->f0x18_16 = v5;
        a1->f0x1a_16 = v5;
        a2->f0x4c_32 = 0;
    } else {
        v6 = (uint64_t)v1 + ((uint32_t)((uint64_t)v3 * 9) << 4) + 76;
        v7 = (v4 >> 4) * 0xffff8e39;
        v8 = *(uint16_u *)v6;
        a2->f0x4c_16 = v8;
        if (__builtin_expect(!!(v8 != 0), 0)) {
            v9 = v1 + ((uint32_t)((uint64_t)v8 * 9) << 4) + 78;
        } else {
            v9 = (void *)a1 + 24;
        }
        *(uint16_u *)v9 = v7;
        *(uint16_u *)v6 = v7;
        a2->f0x4e_16 = v3;
    }
    a1->f0x1c_16 = a1->f0x1c_16 + 1;
    v10 = v4 / v2;
    sub_1453d2fe0(v1, (void *)a1 + 30, v10, a2->f0x0_64); return;
}

void sub_1453d2fe0(void *a1, void *a2, uint16_t a3, uint64_t a4)
{
    uint64_t rbp;
    uint16_t v1, v2, v6, v15, v20, v32, v33, v42, v47, v56;
    uint64_t v3, v5, v8, v10, v27, v29, v53, v55;
    void *v4, *v7, *v9, *v11, *v12, *v14, *v16, *v17, *v19, *v21, *v22, *v23, *v28, *v34, *v35, *v36,
        *v41, *v43, *v44, *v46, *v48, *v49, *v50, *v54, *v59, *v60, *v61;
    uint32_t v13, v26, v38, v52, v62, v65;
    int8_t v18, v30, v39, v40, v45, v66;
    uint8_t v24, v31, v51, v57, v58;
    int32_t v25, v37, v63, v64;
    uint64_t local_178;

    local_178 = (uint64_t)a2;
    v1 = *(uint16_u *)a2;
    v2 = v1;
    v3 = (uint64_t)&local_178;
    while (v2 != 0xffff) {
        v4 = a1 + ((uint32_t)((uint64_t)v2 * 9) << 4);
        v5 = *(uint64_u *)v4;
        if (__builtin_expect(!!(v5 > a4), 0)) {
            *(uint32_u *)(v3 + 8) = 0xffffffff;
            a2 = v4 + 88;
        } else {
            if (v5 >= a4) {
                return;
            }
            *(uint32_u *)(v3 + 8) = 1;
            a2 = v4 + 90;
        }
        v3 = v3 + 16;
        *(ptr_u *)v3 = a2;
        v6 = *(uint16_u *)a2;
        v2 = v6;
    }
    v7 = a1 + ((uint32_t)((uint64_t)a3 * 9) << 4);
    *(uint32_u *)(v7 + 88) = 0xffffffff;
    *(uint8_t *)(v7 + 94) = 0;
    *(uint16_u *)a2 = a3;
    for (;;) {
        if (v3 <= (uint64_t)&local_178) {
            return;
        }
        v8 = v3 - 16;
        v9 = *(ptr_u *)v8;
        v10 = *(uint16_u *)v9;
        v11 = a1 + ((uint32_t)(v10 * 9) << 4);
        v12 = v11 + 94;
        v13 = *(int8_t *)v12 + *(uint32_u *)(v3 - 8);
        *(uint8_t *)v12 = v13;
        if (!(v13 == 2)) {
            if (v13 != -2) {
                v40 = v13;
                goto continue_b12;
            }
            v41 = v11 + 88;
            v42 = *(uint16_u *)v41;
            v43 = a1 + ((uint32_t)((uint64_t)v42 * 9) << 4);
            v44 = v43 + 94;
            v45 = *(uint8_t *)v44;
            if (__builtin_expect(!!(v45 == 1), 1)) {
                v46 = v43 + 90;
                v47 = *(uint16_u *)v46;
                v48 = a1 + ((uint32_t)((uint64_t)v47 * 9) << 4);
                v49 = v48 + 88;
                *(uint16_u *)v49 = v42;
                *(uint16_u *)v46 = *(uint16_u *)v49;
                v50 = v48 + 94;
                v51 = *(uint8_t *)v50;
                v52 = v51 < 1 ? 0 : (uint32_t)(uint8_t)v51;
                *(uint8_t *)v44 = -(uint8_t)v52;
                *(uint8_t *)v50 = ~(uint8_t)v52 + v51;
                v10 = *(uint16_u *)v9;
                *(uint16_u *)v41 = v47;
                v53 = (uint32_t)(v10 * 9) << 4;
                v54 = a1 + v53;
                v55 = *(uint16_u *)(v54 + 88);
                v56 = v10;
                v57 = *(uint8_t *)(v54 + 94);
                v58 = *(uint8_t *)(a1 + ((uint32_t)(v55 * 9) << 4) + 94);
                v33 = v55;
            } else {
                v55 = v42;
                v56 = v10;
                v57 = 254;
                v58 = v45;
                v33 = v42;
            }
            v59 = a1 + ((uint32_t)(v55 * 9) << 4);
            v60 = v59 + 90;
            v61 = a1 + ((uint32_t)(v10 * 9) << 4);
            *(uint16_u *)(v61 + 88) = *(uint16_u *)v60;
            *(uint16_u *)v60 = v56;
            v62 = v58;
            v63 = -v62;
            v64 = (uint32_t)v57 + (uint64_t)(uint32_t)(~(v63 >> 31) & v63) + 1;
            *(uint8_t *)(v61 + 94) = v64;
            v65 = ~(v64 >> 31) & v64;
            v66 = v58 + (uint8_t)v65 + 1;
            *(uint8_t *)(v59 + 94) = v66;
            v40 = v66;
            rbp = v65;
        } else {
            v14 = v11 + 90;
            v15 = *(uint16_u *)v14;
            v16 = a1 + ((uint32_t)((uint64_t)v15 * 9) << 4);
            v17 = v16 + 94;
            v18 = *(uint8_t *)v17;
            if (v18 == 255) {
                v19 = v16 + 88;
                v20 = *(uint16_u *)v19;
                v21 = a1 + ((uint32_t)((uint64_t)v20 * 9) << 4);
                v22 = v21 + 90;
                *(uint16_u *)v19 = *(uint16_u *)v22;
                *(uint16_u *)v22 = v15;
                v23 = v21 + 94;
                v24 = *(uint8_t *)v23;
                v25 = -(int32_t)v24;
                v26 = ~(v25 >> 31) & v25;
                *(uint8_t *)v17 = v26;
                *(uint8_t *)v23 = (uint8_t)v26 + v24 + 1;
                *(uint16_u *)v14 = v20;
                v10 = *(uint16_u *)v9;
                v27 = (uint32_t)(v10 * 9) << 4;
                v28 = a1 + v27;
                v29 = *(uint16_u *)(v28 + 90);
                v30 = *(uint8_t *)(a1 + ((uint32_t)(v29 * 9) << 4) + 94);
                v31 = *(uint8_t *)(v28 + 94);
                v32 = v10;
                v33 = v29;
            } else {
                v29 = v15;
                v30 = v18;
                v31 = 2;
                v32 = v10;
                v33 = v15;
            }
            v34 = a1 + ((uint32_t)(v29 * 9) << 4);
            v35 = v34 + 88;
            v36 = a1 + ((uint32_t)(v10 * 9) << 4);
            *(uint16_u *)(v36 + 90) = *(uint16_u *)v35;
            *(uint16_u *)v35 = v32;
            v37 = (int8_t)~(uint8_t)((int8_t)v30 < 1 ? 0 : (uint32_t)v30) + (int32_t)v31;
            *(uint8_t *)(v36 + 94) = v37;
            v38 = (v37 >> 31) & v37;
            v39 = (uint8_t)v38 + v30 - 1;
            *(uint8_t *)(v34 + 94) = v39;
            v40 = v39;
            rbp = v30;
        }
        *(uint16_u *)v9 = v33;
    continue_b12:
        if (v40 == 0) {
            return;
        }
        v3 = v8;
    }
}
