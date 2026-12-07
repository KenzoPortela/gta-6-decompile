#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14433d770.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e5d140.h"

uint64_t class_14638af30::vf2(struct s_140007b80_0 *a2)
{
    uint8_t v1, v2;
    uint16_t v3, v4, v35;
    struct s_14433d770_32 *v5, *v6, *v10, *v20, *v25, *v36, *v41;
    void *v7, *v12, *v15, *v27, *v30, *v43, *v46;
    uint64_t v8, v9, v11, v14, v17, v18, v19, v21, v22, v23, v24, v26, v29, v32, v33, v34, v37, v38, v39,
        v40, v42, v45, v48, v49, v50;
    uint32_t v13, v16, v28, v31, v44, v47;

    v1 = this->f0x50_8;
    v2 = v1;
    v3 = this->f0x60_16;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        if (v3 == 0) {
            v4 = 0;
            goto L_b10;
        }
        v5 = (struct s_14433d770_32 *)this->f0x58_64;
        v6 = (struct s_14433d770_32 *)(uint64_t)((uint32_t)v3 << 4);
        v7 = NULL;
        while (*(uint32_u *)(((char *)((void *)v5)) + (uint64_t)v7) != 0) {
            v7 = ((char *)(v7)) + 16;
            if (v6 == v7) {
                v2 = this->f0x50_8;
                v4 = this->f0x60_16;
                goto L_b10;
            }
        }
        v8 = v3;
    } else {
        if (v3 == 0) {
            v4 = 0;
            goto L_b10;
        }
        v5 = (struct s_14433d770_32 *)this->f0x58_64;
        v9 = v3;
        v10 = v5;
        do {
            v11 = v9 >> 1;
            v12 = ((char *)((void *)v10)) + (v11 << 4);
            v13 = *(uint32_u *)v12;
            v9 = v13 > -1 ? v11 : ~v11 + v9;
            v10 = (struct s_14433d770_32 *)(v13 < 0 ? (uint64_t)v12 + 16 : (uint64_t)v10);
        } while ((int64_t)v9 > 0);
        if ((uint64_t)v10 == ((uint32_t)v3 << 4) + (uint64_t)v5) {
            v2 = this->f0x50_8;
            v4 = this->f0x60_16;
            goto L_b10;
        }
        if (v10->f0x0_32 != 0) {
            v2 = this->f0x50_8;
            v4 = this->f0x60_16;
            goto L_b10;
        }
        v8 = v3;
    }
    do {
        v14 = v8 >> 1;
        v15 = ((char *)((void *)v5)) + (v14 << 4);
        v16 = *(uint32_u *)v15;
        v8 = v16 > -1 ? v14 : ~v14 + v8;
        v5 = (struct s_14433d770_32 *)(v16 < 0 ? (uint64_t)v15 + 16 : (uint64_t)v5);
    } while ((int64_t)v8 > 0);
    v17 = v5->f0x8_64;
    v18 = a2->f0x0_64;
    v19 = a2->f0x8_64;
    if (__builtin_expect(!!(v18 == 0), 0)) {
        ((fn_t)v19)(0, v17, v17, v8);
        v2 = this->f0x50_8;
        v4 = this->f0x60_16;
    } else {
        ((fn_t)v19)(v18, 0, v17, v8);
        v2 = this->f0x50_8;
        v4 = this->f0x60_16;
    }
L_b10:
    if (__builtin_expect(!!((v2 & 1) == 0), 0)) {
        if (v4 == 0) goto L_b19;
        v20 = (struct s_14433d770_32 *)this->f0x58_64;
        v21 = (uint32_t)v4 << 4;
        v22 = 0;
        while (*(uint32_u *)(((char *)((void *)v20)) + v22) != 1) {
            v22 = v22 + 16;
            if (v21 == v22) goto L_b19;
        }
        v23 = v4;
    } else {
        if (v4 == 0) goto L_b19;
        v20 = (struct s_14433d770_32 *)this->f0x58_64;
        v23 = v4;
        v24 = v23;
        v25 = v20;
        do {
            v26 = v24 >> 1;
            v27 = ((char *)((void *)v25)) + (v26 << 4);
            v28 = *(uint32_u *)v27;
            v24 = v28 > 0 ? v26 : ~v26 + v24;
            v25 = (struct s_14433d770_32 *)(v28 < 1 ? (uint64_t)v27 + 16 : (uint64_t)v25);
        } while ((int64_t)v24 > 0);
        if ((uint64_t)v25 == ((uint32_t)v4 << 4) + (uint64_t)v20 || v25->f0x0_32 != 1) goto L_b19;
    }
    do {
        v29 = v23 >> 1;
        v30 = ((char *)((void *)v20)) + (v29 << 4);
        v31 = *(uint32_u *)v30;
        v23 = v31 > 0 ? v29 : ~v29 + v23;
        v20 = (struct s_14433d770_32 *)(v31 < 1 ? (uint64_t)v30 + 16 : (uint64_t)v20);
    } while ((int64_t)v23 > 0);
    v32 = v20->f0x8_64;
    v33 = a2->f0x0_64;
    v34 = a2->f0x8_64;
    if (__builtin_expect(!!(v33 == 0), 0)) {
        ((fn_t)v34)(1, v32, v32, v23);
    } else {
        ((fn_t)v34)(v33, 1, v32, v23);
    }
L_b19:
    v35 = this->f0x60_16;
    if (__builtin_expect(!!(this->f0x50_8 == 0), 0)) {
        if (v35 == 0) {
            return v35;
        }
        v36 = (struct s_14433d770_32 *)this->f0x58_64;
        v37 = (uint32_t)v35 << 4;
        v38 = 0;
        while (*(uint32_u *)(((char *)((void *)v36)) + v38) != 2) {
            v38 = v38 + 16;
            if (v37 == v38) {
                return v35;
            }
        }
        v39 = v35;
    } else {
        if (v35 == 0) {
            return v35;
        }
        v36 = (struct s_14433d770_32 *)this->f0x58_64;
        v40 = v35;
        v41 = v36;
        do {
            v42 = v40 >> 1;
            v43 = ((char *)((void *)v41)) + (v42 << 4);
            v44 = *(uint32_u *)v43;
            v40 = v44 > 1 ? v42 : ~v42 + v40;
            v41 = (struct s_14433d770_32 *)(v44 < 2 ? (uint64_t)v43 + 16 : (uint64_t)v41);
        } while ((int64_t)v40 > 0);
        if ((uint64_t)v41 == ((uint32_t)v35 << 4) + (uint64_t)v36 || v41->f0x0_32 != 2) {
            return v35;
        }
        v39 = v35;
    }
    do {
        v45 = v39 >> 1;
        v46 = ((char *)((void *)v36)) + (v45 << 4);
        v47 = *(uint32_u *)v46;
        v39 = v47 > 1 ? v45 : ~v45 + v39;
        v36 = (struct s_14433d770_32 *)(v47 < 2 ? (uint64_t)v46 + 16 : (uint64_t)v36);
    } while ((int64_t)v39 > 0);
    v48 = v36->f0x8_64;
    v49 = a2->f0x0_64;
    v50 = a2->f0x8_64;
    if (__builtin_expect(!!(v49 == 0), 1)) {
        return ((fn_t)v50)(2, v48, v48, v39);
    }
    return ((fn_t)v50)(v49, 2, v48, v39);
}
