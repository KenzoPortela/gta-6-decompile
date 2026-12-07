#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142852d90.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/peds/peds_140ba1e50.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"
#include "americas/src/sub_story/game/peds/peds_142852bc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t class_1462fbce0::sub_142852d90()
{
    struct class_1462f7e48 *v1;
    int32_t v2, v4, v12, v14, v25, v27, v28, v29, v35;
    uint64_t v3, v6, v7, v17, v20, v23, v24, v30, v31, v32, v33, v34, v37, v38;
    void *v5, *v8, *v9, *v10, *v11, *v13, *v15, *v16, *v18, *v19, *v21, *v22, *v26, *v36;
    bool v39;

    v1 = ((struct class_1462f7e48 *)(*(ptr_u *)&g_14a94b7a8));
    v2 = v1->f0x14c_32;
    if (this->f0x8_32 < v2) {
        v3 = sub_144d9c140(8, (uint64_t)v2 << 5);
        v4 = this->f0xc_32;
        if (v4 != 0) {
            v5 = (void *)this->f0x10_64;
            v6 = (uint64_t)v4 << 5;
            v7 = 0;
            do {
                v8 = (void *)(v3 + v7);
                if (v8 == NULL) goto continue_b8;
                v9 = ((char *)(v5)) + v7;
                *(uint64_u *)v8 = *(uint64_u *)v9;
                v10 = ((char *)(v8)) + 8;
                *(uint128_u *)v10 = 0;
                v11 = ((char *)(v9)) + 8;
                v12 = *(uint32_u *)v11;
                v13 = ((char *)(v9)) + 12;
                v14 = *(uint32_u *)v13;
                if (__builtin_expect(!!(v14 == 0 || v12 != 0), 1)) {
                    *(uint32_u *)v10 = v12;
                    *(uint32_u *)(((char *)(v8)) + 12) = v14;
                    *(uint32_u *)v13 = 0;
                } else {
                    v15 = (void *)sub_144d9c140(4, (uint64_t)v14 << 2);
                    v16 = ((char *)(v8)) + 16;
                    *(ptr_u *)v16 = v15;
                    if (v15 == NULL) {
                        __trap("bp");
                    }
                    *(uint32_u *)v10 = v14;
                    memcpy(v15, ((void *)(*(uint64_u *)(((char *)(v9)) + 16))), (uint64_t)*(uint32_u *)v13 << 2);
                    v17 = *(uint64_u *)v16;
                    *(uint64_u *)v10 = *(uint64_u *)v11;
                    *(uint64_u *)v11 = 0;
                    if (v17 != 0) {
                        sub_144d9c130(v17);
                    }
                }
                v18 = ((char *)(v8)) + 16;
                *(uint64_u *)v18 = 0;
                v19 = ((char *)(v9)) + 16;
                *(uint64_u *)v18 = *(uint64_u *)v19;
                *(uint64_u *)v19 = 0;
                *(uint32_u *)v11 = 0;
                *(uint64_u *)(((char *)(v8)) + 24) = *(uint64_u *)(((char *)(v9)) + 24);
            continue_b8:
                v7 = v7 + 32;
            } while (v6 != v7);
            v20 = 0;
            do {
                v21 = ((char *)(v5)) + v20;
                *(uint32_u *)(((char *)(v21)) + 12) = 0;
                v22 = ((char *)(v21)) + 16;
                v23 = *(uint64_u *)v22;
                if (v23 != 0) {
                    sub_144d9c130(v23);
                }
                *(uint32_u *)(((char *)(v21)) + 8) = 0;
                *(uint64_u *)v22 = 0;
                v20 = v20 + 32;
            } while (v6 != v20);
        }
        v24 = this->f0x10_64;
        if (v24 != 0) {
            sub_144d9c130(v24);
        }
        this->f0x10_64 = v3;
        this->f0x8_32 = v2;
        v1 = ((struct class_1462f7e48 *)(*(ptr_u *)&g_14a94b7a8));
    }
    *(uint128_u *)(((char *)((void *)this)) + 24) = *(uint128_u *)(((char *)((void *)v1)) + 380);
    this->f0x28_32 = v1->f0x18c_32;
    this->f0x2c_32 = v1->f0x194_32;
    this->f0x30_8 = v1->f0x190_8;
    this->f0x31_8 = v1->f0x191_8;
    v25 = v1->f0x148_32;
    v27 = v25 << 4;
    v26 = (void *)v1->f0x150_64;
    if (v27 == 0) {
        v28 = 0;
    } else {
        v28 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v26)) + (uint64_t)(v28 >> 4) * 5904 + (v28 & 0xf)))) break;
            v29 = v28 + 1;
            if (v27 == v29) {
                v28 = v27;
                break;
            }
            v28 = v29;
        }
    }
    v30 = (uint64_t)(v25 & 0xfffffff) * 5904;
    v31 = (uint64_t)(v28 >> 4) * 5904;
    v32 = v31 + (v28 & 0xf) * 368;
    if (v32 == v30) {
        return v31;
    }
    v33 = v30 + 16;
    v34 = v32 + 16;
    do {
        v35 = this->f0xc_32;
        v36 = (void *)this->f0x10_64;
        v37 = v34 + (uint64_t)v26;
        v38 = ((uint64_t)v35 << 5) + (uint64_t)v36;
        this->f0xc_32 = v35 + 1;
        if (v36 != NULL) {
            *(uint32_u *)v38 = *(uint32_u *)v37;
            *(uint128_u *)(v38 + 4) = 0;
            *(uint32_u *)(v38 + 20) = 0;
        }
        sub_1428530b0(((struct s_1428530b0_0 *)(v37 + 176)), ((struct s_140003fc0_0 *)(v38 + 8)));
        *(uint32_u *)(v38 + 24) = *(uint32_u *)(v37 + 332);
        *(uint32_u *)(v38 + 28) = *(uint32_u *)(v37 + 336);
        *(uint32_u *)(v38 + 4) = *(uint32_u *)(v37 + 328);
        if (v28 == v27) {
            v31 = v27;
            goto continue_b38;
        }
        v31 = v28 + 1;
        for (;;) {
            v39 = (uint32_t)v31 == v27;
            if ((uint32_t)v31 >= v27) {
                if (v39) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v26)) + (uint64_t)((uint32_t)v31 >> 4) * 5904 + ((uint32_t)v31 & 0xf)))) goto continue_b38;
            v31 = (uint32_t)v31 + 1;
        }
        v31 = v27;
    continue_b38:
        v34 = (uint64_t)((uint32_t)v31 >> 4) * 5904 + ((uint32_t)v31 & 0xf) * 368 + 16;
        v28 = v31;
    } while (v34 != v33);
    return v31;
}

void sub_1428530b0(struct s_1428530b0_0 *a1, struct s_1428530b0_1 *a2)
{
    void *v1, *v3, *v7, *v9, *v11, *v13, *v15, *v17, *v19, *v21, *v23, *v25, *v27, *v29, *v31, *v33, *v35,
        *v37, *v39, *v41, *v43, *v45, *v47, *v49, *v51, *v53, *v55, *v57, *v59, *v61, *v63, *v65, *v67,
        *v69, *v71, *v73, *v75, *v77;
    uint32_t v2, v5, v6, v8, v10, v12, v14, v16, v18, v20, v22, v24, v26, v28, v30, v32, v34, v36, v38,
        v40, v42, v44, v46, v48, v50, v52, v54, v56, v58, v60, v62, v64, v66, v68, v70, v72, v74, v76;
    uint64_t v4;

    if (__builtin_expect(!!(a2->f0x0_32 > 36), 0)) {
        v1 = (void *)a2->f0x8_64;
    } else {
        v1 = (void *)sub_144d9c140(4, 148);
        v2 = a2->f0x4_32;
        if (__builtin_expect(!!(v2 != 0), 0)) {
            v3 = (void *)a2->f0x8_64;
            if (v2 != 1) {
                memcpy(v1, v3, (uint64_t)v2 << 2);
            } else {
                *(uint32_u *)v1 = *(uint32_u *)v3;
            }
        }
        v4 = a2->f0x8_64;
        if (__builtin_expect(!!(v4 != 0), 0)) {
            sub_144d9c130(v4);
        }
        a2->f0x8_64 = (uint64_t)v1;
        a2->f0x0_32 = 37;
    }
    v5 = a2->f0x4_32;
    a2->f0x4_32 = v5 + 1;
    *(uint32_u *)(((char *)(v1)) + ((uint64_t)v5 << 2)) = a1->f0x0_32;
    v7 = (void *)a2->f0x8_64;
    v6 = a2->f0x4_32;
    a2->f0x4_32 = v6 + 1;
    *(uint32_u *)(((char *)(v7)) + ((uint64_t)v6 << 2)) = a1->f0x4_32;
    v9 = (void *)a2->f0x8_64;
    v8 = a2->f0x4_32;
    a2->f0x4_32 = v8 + 1;
    *(uint32_u *)(((char *)(v9)) + ((uint64_t)v8 << 2)) = a1->f0x8_32;
    v11 = (void *)a2->f0x8_64;
    v10 = a2->f0x4_32;
    a2->f0x4_32 = v10 + 1;
    *(uint32_u *)(((char *)(v11)) + ((uint64_t)v10 << 2)) = a1->f0xc_32;
    v13 = (void *)a2->f0x8_64;
    v12 = a2->f0x4_32;
    a2->f0x4_32 = v12 + 1;
    *(uint32_u *)(((char *)(v13)) + ((uint64_t)v12 << 2)) = a1->f0x10_32;
    v15 = (void *)a2->f0x8_64;
    v14 = a2->f0x4_32;
    a2->f0x4_32 = v14 + 1;
    *(uint32_u *)(((char *)(v15)) + ((uint64_t)v14 << 2)) = a1->f0x14_32;
    v17 = (void *)a2->f0x8_64;
    v16 = a2->f0x4_32;
    a2->f0x4_32 = v16 + 1;
    *(uint32_u *)(((char *)(v17)) + ((uint64_t)v16 << 2)) = a1->f0x18_32;
    v19 = (void *)a2->f0x8_64;
    v18 = a2->f0x4_32;
    a2->f0x4_32 = v18 + 1;
    *(uint32_u *)(((char *)(v19)) + ((uint64_t)v18 << 2)) = a1->f0x1c_32;
    v21 = (void *)a2->f0x8_64;
    v20 = a2->f0x4_32;
    a2->f0x4_32 = v20 + 1;
    *(uint32_u *)(((char *)(v21)) + ((uint64_t)v20 << 2)) = a1->f0x20_32;
    v23 = (void *)a2->f0x8_64;
    v22 = a2->f0x4_32;
    a2->f0x4_32 = v22 + 1;
    *(uint32_u *)(((char *)(v23)) + ((uint64_t)v22 << 2)) = a1->f0x24_32;
    v25 = (void *)a2->f0x8_64;
    v24 = a2->f0x4_32;
    a2->f0x4_32 = v24 + 1;
    *(uint32_u *)(((char *)(v25)) + ((uint64_t)v24 << 2)) = a1->f0x28_32;
    v27 = (void *)a2->f0x8_64;
    v26 = a2->f0x4_32;
    a2->f0x4_32 = v26 + 1;
    *(uint32_u *)(((char *)(v27)) + ((uint64_t)v26 << 2)) = a1->f0x2c_32;
    v29 = (void *)a2->f0x8_64;
    v28 = a2->f0x4_32;
    a2->f0x4_32 = v28 + 1;
    *(uint32_u *)(((char *)(v29)) + ((uint64_t)v28 << 2)) = a1->f0x30_32;
    v31 = (void *)a2->f0x8_64;
    v30 = a2->f0x4_32;
    a2->f0x4_32 = v30 + 1;
    *(uint32_u *)(((char *)(v31)) + ((uint64_t)v30 << 2)) = a1->f0x34_32;
    v33 = (void *)a2->f0x8_64;
    v32 = a2->f0x4_32;
    a2->f0x4_32 = v32 + 1;
    *(uint32_u *)(((char *)(v33)) + ((uint64_t)v32 << 2)) = a1->f0x38_32;
    v35 = (void *)a2->f0x8_64;
    v34 = a2->f0x4_32;
    a2->f0x4_32 = v34 + 1;
    *(uint32_u *)(((char *)(v35)) + ((uint64_t)v34 << 2)) = a1->f0x3c_32;
    v37 = (void *)a2->f0x8_64;
    v36 = a2->f0x4_32;
    a2->f0x4_32 = v36 + 1;
    *(uint32_u *)(((char *)(v37)) + ((uint64_t)v36 << 2)) = a1->f0x40_32;
    v39 = (void *)a2->f0x8_64;
    v38 = a2->f0x4_32;
    a2->f0x4_32 = v38 + 1;
    *(uint32_u *)(((char *)(v39)) + ((uint64_t)v38 << 2)) = a1->f0x44_32;
    v41 = (void *)a2->f0x8_64;
    v40 = a2->f0x4_32;
    a2->f0x4_32 = v40 + 1;
    *(uint32_u *)(((char *)(v41)) + ((uint64_t)v40 << 2)) = a1->f0x48_32;
    v43 = (void *)a2->f0x8_64;
    v42 = a2->f0x4_32;
    a2->f0x4_32 = v42 + 1;
    *(uint32_u *)(((char *)(v43)) + ((uint64_t)v42 << 2)) = a1->f0x4c_32;
    v45 = (void *)a2->f0x8_64;
    v44 = a2->f0x4_32;
    a2->f0x4_32 = v44 + 1;
    *(uint32_u *)(((char *)(v45)) + ((uint64_t)v44 << 2)) = a1->f0x50_32;
    v47 = (void *)a2->f0x8_64;
    v46 = a2->f0x4_32;
    a2->f0x4_32 = v46 + 1;
    *(uint32_u *)(((char *)(v47)) + ((uint64_t)v46 << 2)) = a1->f0x54_32;
    v49 = (void *)a2->f0x8_64;
    v48 = a2->f0x4_32;
    a2->f0x4_32 = v48 + 1;
    *(uint32_u *)(((char *)(v49)) + ((uint64_t)v48 << 2)) = a1->f0x58_32;
    v51 = (void *)a2->f0x8_64;
    v50 = a2->f0x4_32;
    a2->f0x4_32 = v50 + 1;
    *(uint32_u *)(((char *)(v51)) + ((uint64_t)v50 << 2)) = a1->f0x5c_32;
    v53 = (void *)a2->f0x8_64;
    v52 = a2->f0x4_32;
    a2->f0x4_32 = v52 + 1;
    *(uint32_u *)(((char *)(v53)) + ((uint64_t)v52 << 2)) = a1->f0x60_32;
    v55 = (void *)a2->f0x8_64;
    v54 = a2->f0x4_32;
    a2->f0x4_32 = v54 + 1;
    *(uint32_u *)(((char *)(v55)) + ((uint64_t)v54 << 2)) = a1->f0x64_32;
    v57 = (void *)a2->f0x8_64;
    v56 = a2->f0x4_32;
    a2->f0x4_32 = v56 + 1;
    *(uint32_u *)(((char *)(v57)) + ((uint64_t)v56 << 2)) = a1->f0x68_32;
    v59 = (void *)a2->f0x8_64;
    v58 = a2->f0x4_32;
    a2->f0x4_32 = v58 + 1;
    *(uint32_u *)(((char *)(v59)) + ((uint64_t)v58 << 2)) = a1->f0x6c_32;
    v61 = (void *)a2->f0x8_64;
    v60 = a2->f0x4_32;
    a2->f0x4_32 = v60 + 1;
    *(uint32_u *)(((char *)(v61)) + ((uint64_t)v60 << 2)) = a1->f0x70_32;
    v63 = (void *)a2->f0x8_64;
    v62 = a2->f0x4_32;
    a2->f0x4_32 = v62 + 1;
    *(uint32_u *)(((char *)(v63)) + ((uint64_t)v62 << 2)) = a1->f0x74_32;
    v65 = (void *)a2->f0x8_64;
    v64 = a2->f0x4_32;
    a2->f0x4_32 = v64 + 1;
    *(uint32_u *)(((char *)(v65)) + ((uint64_t)v64 << 2)) = a1->f0x78_32;
    v67 = (void *)a2->f0x8_64;
    v66 = a2->f0x4_32;
    a2->f0x4_32 = v66 + 1;
    *(uint32_u *)(((char *)(v67)) + ((uint64_t)v66 << 2)) = a1->f0x7c_32;
    v69 = (void *)a2->f0x8_64;
    v68 = a2->f0x4_32;
    a2->f0x4_32 = v68 + 1;
    *(uint32_u *)(((char *)(v69)) + ((uint64_t)v68 << 2)) = a1->f0x80_32;
    v71 = (void *)a2->f0x8_64;
    v70 = a2->f0x4_32;
    a2->f0x4_32 = v70 + 1;
    *(uint32_u *)(((char *)(v71)) + ((uint64_t)v70 << 2)) = a1->f0x84_32;
    v73 = (void *)a2->f0x8_64;
    v72 = a2->f0x4_32;
    a2->f0x4_32 = v72 + 1;
    *(uint32_u *)(((char *)(v73)) + ((uint64_t)v72 << 2)) = a1->f0x88_32;
    v75 = (void *)a2->f0x8_64;
    v74 = a2->f0x4_32;
    a2->f0x4_32 = v74 + 1;
    *(uint32_u *)(((char *)(v75)) + ((uint64_t)v74 << 2)) = a1->f0x8c_32;
    v77 = (void *)a2->f0x8_64;
    v76 = a2->f0x4_32;
    a2->f0x4_32 = v76 + 1;
    *(uint32_u *)(((char *)(v77)) + ((uint64_t)v76 << 2)) = a1->f0x90_32;
    return;
}
