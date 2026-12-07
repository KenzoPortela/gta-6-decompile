#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145c07b10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cebc0.h"
#include "americas/src/sub_story/game/network/network_141dfa5e0.h"

void sub_145c07b10(struct s_145c07b10_0 *a1, struct s_145c07b10_1 *a2, struct s_145c07b10_2 *a3)
{
    uint64_t v1;
    uint16_t v2, v3, v4, v6, v7, v8, v10, v14, v16, v18, v21, v24, v25, v27, v28, v29, v32, v35, v37,
        v38, v41, v44, v45, v48, v51, v52, v53, v56, v57, v58, v59, v61, v62, v63, v65;
    uint64_t v5, v9, v11, v12, v17, v19, v20, v22, v26, v31, v33, v39, v47, v49, v54, v60, v64;
    void *v13, *v15, *v23, *v30, *v34, *v36, *v40, *v42, *v43, *v46, *v50, *v55;

    v1 = (int64_t)((uint64_t)a3 - (uint64_t)a1) >> 3;
    if (__builtin_expect(!!(v1 < 41), 0)) {
        v2 = a2->f0x2_16;
        v3 = a2->f0x0_16;
        v4 = a1->f0x0_16;
        if ((uint8_t)(v3 == v4 ? (uint32_t)(v2 < a1->f0x2_16) : (uint32_t)(v3 < v4)) == 1) {
            v5 = a2->f0x0_64;
            a2->f0x0_64 = a1->f0x0_64;
            a1->f0x0_64 = v5;
            v6 = a2->f0x2_16;
        } else {
            v6 = v2;
        }
        v7 = a3->f0x0_16;
        v8 = a2->f0x0_16;
        if ((uint8_t)(v7 == v8 ? (uint32_t)(a3->f0x2_16 < v6) : (uint32_t)(v7 < v8)) == 1) {
            v9 = a3->f0x0_64;
            a3->f0x0_64 = a2->f0x0_64;
            a2->f0x0_64 = v9;
            v10 = a1->f0x0_16;
            if ((uint8_t)(v10 == (uint16_t)v9 ? (uint32_t)(a1->f0x2_16 > (uint16_t)(v9 >> 16)) : (uint32_t)(v10 > (uint16_t)v9)) == 1) {
                a2->f0x0_64 = a1->f0x0_64;
                a1->f0x0_64 = v9;
            }
        }
    } else {
        v11 = v1 + 1;
        v12 = v11 & 0xfffffffffffffff8;
        v13 = (void *)a1 + v12;
        v14 = *(uint16_u *)v13;
        v15 = v13 + 2;
        v16 = *(uint16_u *)v15;
        v17 = v11 >> 3;
        v18 = a1->f0x0_16;
        v19 = v17 << 1;
        if ((uint8_t)(v14 == v18 ? (uint32_t)(v16 < a1->f0x2_16) : (uint32_t)(v14 < v18)) == 1) {
            *(uint64_u *)v13 = a1->f0x0_64;
            v20 = *(uint64_u *)v13;
            a1->f0x0_64 = v20;
            v21 = *(uint16_u *)v15;
        } else {
            v21 = v16;
        }
        v22 = v17 << 4;
        v23 = (void *)a1 + v22;
        v24 = *(uint16_u *)v23;
        v25 = *(uint16_u *)v13;
        if ((uint8_t)(v24 == v25 ? (uint32_t)(*(uint16_u *)(v23 + 2) < v21) : (uint32_t)(v24 < v25)) == 1) {
            *(uint64_u *)v23 = *(uint64_u *)v13;
            v26 = *(uint64_u *)v23;
            *(uint64_u *)v13 = v26;
            v27 = a1->f0x0_16;
            if ((uint8_t)(v27 == (uint16_t)v26 ? (uint32_t)(a1->f0x2_16 > (uint16_t)(v26 >> 16)) : (uint32_t)(v27 > (uint16_t)v26)) == 1) {
                a1->f0x0_64 = v26;
                *(uint64_u *)v13 = a1->f0x0_64;
            }
        }
        v29 = a2->f0x0_16;
        v28 = a2->f0x2_16;
        v30 = (void *)a2 - v12;
        v31 = -v17;
        v32 = *(uint16_u *)v30;
        if ((uint8_t)(v29 == v32 ? (uint32_t)(v28 < *(uint16_u *)(v30 + 2)) : (uint32_t)(v29 < v32)) == 1) {
            v33 = a2->f0x0_64;
            v34 = (void *)a2 + (v31 << 3);
            *(uint64_u *)v34 = v33;
            a2->f0x0_64 = *(uint64_u *)v34;
            v35 = a2->f0x2_16;
        } else {
            v35 = v28;
        }
        v36 = (void *)a2 + v12;
        v37 = *(uint16_u *)v36;
        v38 = a2->f0x0_16;
        if ((uint8_t)(v37 == v38 ? (uint32_t)(*(uint16_u *)(v36 + 2) < v35) : (uint32_t)(v37 < v38)) == 1) {
            *(uint64_u *)v36 = a2->f0x0_64;
            v39 = *(uint64_u *)v36;
            a2->f0x0_64 = v39;
            v40 = (void *)a2 + (v31 << 3);
            v41 = *(uint16_u *)v40;
            if ((uint8_t)(v41 == (uint16_t)v39 ? (uint32_t)(*(uint16_u *)(v40 + 2) > (uint16_t)(v39 >> 16)) : (uint32_t)(v41 > (uint16_t)v39)) == 1) {
                *(uint64_u *)v40 = v39;
                a2->f0x0_64 = *(uint64_u *)v40;
            }
        }
        v42 = (void *)a3 + (v31 << 3);
        v43 = v42 + 2;
        v44 = *(uint16_u *)v43;
        v45 = *(uint16_u *)v42;
        v46 = (void *)a3 - v22;
        v47 = -v19;
        v48 = *(uint16_u *)v46;
        if ((uint8_t)(v45 != v48 ? (uint32_t)(v45 < v48) : (uint32_t)(v44 < *(uint16_u *)(v46 + 2))) == 1) {
            v49 = *(uint64_u *)v42;
            v50 = (void *)a3 + (v47 << 3);
            *(uint64_u *)v42 = *(uint64_u *)v50;
            *(uint64_u *)v50 = v49;
            v51 = *(uint16_u *)v43;
        } else {
            v51 = v44;
        }
        v52 = a3->f0x0_16;
        v53 = *(uint16_u *)v42;
        if ((uint8_t)(v52 != v53 ? (uint32_t)(v52 < v53) : (uint32_t)(a3->f0x2_16 < v51)) == 1) {
            a3->f0x0_64 = *(uint64_u *)v42;
            v54 = a3->f0x0_64;
            *(uint64_u *)v42 = v54;
            v55 = (void *)a3 + (v47 << 3);
            v56 = *(uint16_u *)v55;
            if ((uint8_t)(v56 == (uint16_t)v54 ? (uint32_t)(*(uint16_u *)(v55 + 2) > (uint16_t)(v54 >> 16)) : (uint32_t)(v56 > (uint16_t)v54)) == 1) {
                *(uint64_u *)v42 = *(uint64_u *)v55;
                *(uint64_u *)v55 = v54;
            }
        }
        v57 = a2->f0x2_16;
        v58 = a2->f0x0_16;
        v59 = *(uint16_u *)v13;
        if ((uint8_t)(v58 == v59 ? (uint32_t)(v57 < *(uint16_u *)v15) : (uint32_t)(v58 < v59)) == 1) {
            a2->f0x0_64 = *(uint64_u *)v13;
            v60 = a2->f0x0_64;
            *(uint64_u *)v13 = v60;
            v61 = a2->f0x2_16;
        } else {
            v61 = v57;
        }
        v62 = *(uint16_u *)v42;
        v63 = a2->f0x0_16;
        if ((uint8_t)(v62 == v63 ? (uint32_t)(*(uint16_u *)v43 < v61) : (uint32_t)(v62 < v63)) == 1) {
            v64 = *(uint64_u *)v42;
            *(uint64_u *)v42 = a2->f0x0_64;
            a2->f0x0_64 = v64;
            v65 = *(uint16_u *)v13;
            if ((uint8_t)(v65 == (uint16_t)v64 ? (uint32_t)(*(uint16_u *)v15 > (uint16_t)(v64 >> 16)) : (uint32_t)(v65 > (uint16_t)v64)) == 1) {
                a2->f0x0_64 = *(uint64_u *)v13;
                *(uint64_u *)v13 = v64;
            }
        }
    }
    return;
}
