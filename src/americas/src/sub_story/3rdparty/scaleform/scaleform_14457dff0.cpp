#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14457dff0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14457ddc0.h"

uint64_t class_146633740::vf7(void *a2, uint64_t a3, void *a4)
{
    void *v1, *v2, *v3, *v4, *v11, *v20, *v23, *v25, *v27, *v28, *v52, *v53, *v54, *v55;
    int32_t v5, v6, v7, v8, v9, v10, v16, v29, v30, v31, v32, v34, v35, v36, v37, v38, v39, v40, v44;
    uint32_t v12, v13, v14, v15, v17, v18, v19, v21, v22, v24, v41, v42, v43, v45, v46, v47, v48, v49,
        v50, v51, v56;
    uint64_t v26;
    struct s_14457dff0_33 *v33;
    uint8_t local_c8[12];
    uint32_t local_bc;
    uint8_t local_b8[48];
    uint8_t local_88[48];

    v1 = *(ptr_u *)a2;
    v2 = (void *)VCALL(v1, 37)(v1);
    v3 = (void *)VCALL(v2, 18)(v2);
    *(ptr_u *)local_b8 = v3;
    *(uint64_u *)&local_b8[8] = 0;
    *(uint64_u *)&local_b8[16] = a3;
    *(uint32_u *)&local_b8[24] = 0;
    *(uint128_u *)&local_b8[32] = 0;
    VCALL(v3, 1)(v3, local_b8);
    v4 = (void *)this->f0x8_64;
    VCALL(v4, 5)(v4, local_c8);
    if (__builtin_expect(!!(this->f0x8_64 == this->f0x10_64), 0)) {
        v5 = this->f0x24_32;
        v6 = *(uint32_u *)&local_c8[4];
        v7 = this->f0x1c_32;
        v8 = this->f0x20_32;
        v9 = *(uint32_u *)local_c8;
        v10 = this->f0x18_32;
        if (((v9 >= v10) & (v6 >= v7) & ((v5 | v8) > -1)) == 0) {
            v11 = (void *)(uint64_t)(uint32_t)v6;
            this->f0x40_64 = 0;
            return (uint64_t)v11;
        }
        v12 = (v9 < v8 ? v9 : v8) - (~(v10 >> 31) & v10);
        v13 = ((v6 < v5 ? v6 : v5) - (~(v7 >> 31) & v7)) * v12;
        v14 = 0xffffffff;
        do {
            v15 = v14 + 1;
            v14 = v15;
        } while (v13 > (uint32_t)1 << ((uint8_t)v14 & 0x1f));
        v16 = this->f0x30_32;
        if (this->f0x34_32 != 0) {
            v17 = *(uint32_u *)(g_146631160 + ((uint64_t)v15 << 2));
            v18 = 0;
            for (;;) {
                v19 = (-((uint32_t)v16 & 1) & v17) ^ (v16 >> 1);
                if (v19 > v13) {
                    v16 = v19;
                } else {
                    v20 = *(ptr_u *)local_b8;
                    v21 = v19 - 1;
                    v22 = v21 % v12;
                    VCALL(v20, 2)(v20, local_b8, v21 / v12);
                    v23 = *(ptr_u *)local_b8;
                    VCALL(v23, 3)(v23, local_b8, v22, this->f0x38_32);
                    v24 = v18 + 1;
                    if (v24 >= this->f0x34_32) {
                        v16 = v19;
                        break;
                    }
                    v16 = v19;
                    v18 = v24;
                }
            }
        }
        v11 = (void *)this->f0x40_64;
        if (v11 == NULL) {
            return (uint64_t)v11;
        }
        *(uint32_u *)v11 = v16;
        return (uint64_t)v11;
    }
    v26 = *(uint64_u *)a4;
    v25 = *(ptr_u *)a2;
    v27 = (void *)VCALL(v25, 37)(v25);
    v28 = (void *)VCALL(v27, 18)(v27);
    *(ptr_u *)local_88 = v28;
    *(uint64_u *)&local_88[8] = 0;
    *(uint64_u *)&local_88[16] = v26;
    *(uint32_u *)&local_88[24] = 0;
    *(uint128_u *)&local_88[32] = 0;
    VCALL(v28, 1)(v28, local_88);
    v29 = *(uint32_u *)local_c8 - (this->f0x28_32 << 1);
    if (__builtin_expect(!!(v29 < 1), 0)) {
        v11 = (void *)(uint64_t)(uint32_t)v29;
        this->f0x40_64 = 0;
        return (uint64_t)v11;
    }
    v30 = *(uint32_u *)&local_c8[4] - (this->f0x2c_32 << 1);
    if (v30 < 1) {
        v11 = (void *)(uint64_t)(uint32_t)v29;
        this->f0x40_64 = 0;
        return (uint64_t)v11;
    }
    v31 = this->f0x1c_32;
    v32 = this->f0x18_32;
    v33 = ((struct s_140005030_32 *)(*(ptr_u *)(*(uint64_u *)a4 + 16)));
    v34 = v33->f0x0_32;
    v35 = v33->f0x4_32;
    v36 = this->f0x24_32;
    v37 = this->f0x20_32;
    if (((v34 >= v32) & (v35 >= v31) & (v36 > -1) & (v37 > -1)) == 0) {
        v11 = (void *)(uint64_t)(uint32_t)v29;
        this->f0x40_64 = 0;
        return (uint64_t)v11;
    }
    v38 = (v36 < v35 ? v36 : v35) - (~(v31 >> 31) & v31);
    v39 = (v37 < v34 ? v37 : v34) - (~(v32 >> 31) & v32);
    v40 = v39 >= v29 ? v29 : v39;
    v41 = (v38 >= v30 ? v30 : v38) * v40;
    v42 = 0xffffffff;
    do {
        v43 = v42 + 1;
        v42 = v43;
    } while (v41 > (uint32_t)1 << ((uint8_t)v42 & 0x1f));
    v44 = this->f0x30_32;
    if (this->f0x34_32 != 0) {
        *(uint32_u *)&local_c8[8] = v40;
        v45 = *(uint32_u *)(g_146631160 + ((uint64_t)v43 << 2));
        v46 = v40;
        v47 = 0;
        for (;;) {
            v48 = (-((uint32_t)v44 & 1) & v45) ^ (v44 >> 1);
            if (v48 > v41) {
                v44 = v48;
            } else {
                v49 = v48 - 1;
                v50 = v49 / v46;
                v51 = v49 % v46;
                v52 = *(ptr_u *)local_88;
                VCALL(v52, 2)(v52, local_88, this->f0x1c_32 + v50);
                v53 = *(ptr_u *)local_88;
                VCALL(v53, 5)(v53, &local_bc, local_88, this->f0x18_32 + v51);
                v54 = *(ptr_u *)local_b8;
                VCALL(v54, 2)(v54, local_b8, v50 + this->f0x2c_32);
                v55 = *(ptr_u *)local_b8;
                v46 = *(uint32_u *)&local_c8[8];
                VCALL(v55, 3)(v55, local_b8, v51 + this->f0x28_32, local_bc);
                v56 = v47 + 1;
                if (v56 >= this->f0x34_32) {
                    v44 = v48;
                    break;
                }
                v44 = v48;
                v47 = v56;
            }
        }
    }
    v11 = (void *)this->f0x40_64;
    if (v11 == NULL) {
        return (uint64_t)v11;
    }
    *(uint32_u *)v11 = v44;
    return (uint64_t)v11;
}
