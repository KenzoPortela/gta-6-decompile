#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1411b13e0.h"
#include "unsorted/1401179a0.h"
#include "unsorted/140117a30.h"
#include "unsorted/14021ae50.h"
#include "unsorted/140a7b330.h"
#include "unsorted/140e0f680.h"
#include "unsorted/141c46c60.h"
#include "unsorted/141f74310.h"
#include "unsorted/144529550.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dd3140.h"
#include "unsorted/144e659e0.h"
#include "unsorted/144f86dc0.h"
#include "unsorted/144f86e10.h"

int8_t class_1461da2d0::vf22(struct s_1411b13e0_1 *a2)
{
    uint64_t v1, v3, v13, v19, v20, v24;
    struct s_1401179a0_0 *v2;
    uint128_t v4, v8, v11;
    struct s_1411b13e0_32 *v5, *v9;
    uint16_t v6, v17;
    double v7, v10, v12, v14, v18, v30;
    struct s_1411b13e0_33 *v15;
    uint32_t v16, v21, v22;
    void *v23, *v25, *v26, *v29, *v31;
    v256_t v27, v28;
    uint8_t local_318[32];
    uint32_t local_2f8;
    uint8_t local_1b0[280];

    v1 = a2->f0x10_64;
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_1401179a0_0 *)a2->f0x18_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = a2->f0x20_64;
    if (v3 == 0) {
        return 0;
    }
    this->f0xb8_64 = (uint64_t)v2;
    this->f0xb0_64 = v3;
    this->f0xa8_64 = v1;
    this->f0x88_64 = a2->f0x28_64;
    v4 = sub_1401179a0(v2);
    this->f0x3d0_64 = v4;
    v5 = (struct s_1411b13e0_32 *)this->f0xa8_64;
    v6 = v5->f0x14_16;
    v7 = (double)(int32_t)(uint32_t)v6 * 0.001;
    v8 = sub_140e0f910(v6, v4);
    if ((uint32_t)sub_144e66270(v5->f0x18_32) != 0) {
        sub_144dd3330(((void *)(*(uint32_u *)(this->f0xa8_64 + 24))), &local_2f8);
        sub_144f86e10(((struct s_140004c80_0 *)(((char *)((void *)this)) + 472)), local_2f8);
        this->f0x210_64 = v8;
        this->f0x218_f64 = v7;
        this->f0x220_8 = 0;
    }
    if ((uint32_t)sub_144e66270(*(uint32_u *)(this->f0xa8_64 + 112)) != 0) {
        sub_144dd3330(((void *)(*(uint32_u *)(this->f0xa8_64 + 112))), &local_2f8);
        sub_144f86e10(((struct s_140004c80_0 *)(((char *)((void *)this)) + 552)), local_2f8);
        this->f0x260_64 = v8;
        this->f0x268_f64 = v7;
        this->f0x270_8 = 0;
    }
    if ((uint32_t)sub_144e66270(*(uint32_u *)(this->f0xa8_64 + 140)) != 0) {
        sub_144dd3330(((void *)(*(uint32_u *)(this->f0xa8_64 + 140))), &local_2f8);
        sub_144f86e10(((struct s_140004c80_0 *)(((char *)((void *)this)) + 632)), local_2f8);
        this->f0x2b0_64 = v8;
        this->f0x2b8_f64 = v7;
        this->f0x2c0_8 = 0;
    }
    v9 = (struct s_1411b13e0_32 *)this->f0xa8_64;
    v10 = (double)(int32_t)(uint32_t)v9->f0x20_16 * 0.001;
    v11 = sub_140e0f8e0(v9->f0x1c_32, this->f0x3d0_64);
    if ((uint32_t)sub_144e66270(v9->f0x24_32) != 0) {
        sub_144dd3330(((void *)(*(uint32_u *)(this->f0xa8_64 + 36))), &local_2f8);
        sub_144f86e10(((struct s_140004c80_0 *)(((char *)((void *)this)) + 712)), local_2f8);
        this->f0x300_64 = v11;
        this->f0x308_f64 = v10;
        this->f0x310_8 = 0;
    }
    if ((uint32_t)sub_144e66270(*(uint32_u *)(this->f0xa8_64 + 216)) != 0) {
        sub_144dd3330(((void *)(*(uint32_u *)(this->f0xa8_64 + 216))), &local_2f8);
        sub_144f86e10(((struct s_140004c80_0 *)(((char *)((void *)this)) + 792)), local_2f8);
        this->f0x350_64 = v11;
        this->f0x358_f64 = v10;
        this->f0x360_8 = 0;
    }
    if ((uint32_t)sub_144e66270(*(uint32_u *)(this->f0xa8_64 + 244)) != 0) {
        sub_144dd3330(((void *)(*(uint32_u *)(this->f0xa8_64 + 244))), &local_2f8);
        sub_144f86e10(((struct s_140004c80_0 *)(((char *)((void *)this)) + 872)), local_2f8);
        this->f0x3a0_64 = v11;
        this->f0x3a8_f64 = v10;
        this->f0x3b0_8 = 0;
    }
    *(uint32_u *)&local_1b0[256] = 0;
    *(uint128_u *)&local_1b0[264] = 0;
    v12 = f64_max_x86(as_f64((uint64_t)v4), v10 + as_f64((uint64_t)v11));
    sub_144530b00(((struct s_140a7b340_32 *)(this->f0xa8_64)), ((struct s_144530b00_1 *)(local_1b0)));
    if (*(uint8_t *)(this->f0xa8_64 + 248) != 0) {
        v13 = 0;
        v14 = v12;
        do {
            v15 = ((struct s_14021ae50_0 *)(*(ptr_u *)(local_318 + (v13 << 3) + 360)));
            v16 = this->f0x3bc_32;
            v17 = v15->f0x8_16;
            v18 = f64_fma(0.001, (double)(int32_t)v15->f0x4_32, this->f0x3d0_f64);
            if (v16 != this->f0x3b8_32) {
                v19 = v16;
                v20 = this->f0x3c0_64;
            } else {
                v21 = (v16 < 2 ? 1 : v16 >> 1) + v16;
                v20 = sub_144d9c140(8, ((uint64_t)v21 << 4) + ((uint64_t)v21 << 6));
                v22 = this->f0x3bc_32;
                v23 = (void *)this->f0x3c0_64;
                if (v22 != 0) {
                    v24 = 0;
                    do {
                        v25 = (void *)(v20 + v24);
                        if (v25 != NULL) {
                            v26 = ((char *)(v23)) + v24;
                            v27 = *(v256_u *)v26;
                            v28 = *(v256_u *)(((char *)(v26)) + 32);
                            *(v256_u *)(((char *)(v25)) + 48) = *(v256_u *)(((char *)(v26)) + 48);
                            *(v256_u *)(((char *)(v25)) + 32) = v28;
                            *(v256_u *)v25 = v27;
                        }
                        v24 = v24 + 80;
                    } while (((uint64_t)v22 << 4) + ((uint64_t)v22 << 6) != v24);
                    v23 = (void *)this->f0x3c0_64;
                }
                if (v23 != NULL) {
                    sub_144d9c130(((uint64_t)(v23)));
                }
                this->f0x3c0_64 = v20;
                this->f0x3b8_32 = v21;
                v19 = this->f0x3bc_32;
            }
            this->f0x3bc_32 = v19 + 1;
            v29 = (void *)((uint64_t)(uint32_t)v19 * 80 + v20);
            if (v20 != 0) {
                sub_144f86dc0(((struct s_140004c80_0 *)(v29)));
                *(uint128_u *)(((char *)(v29)) + 56) = 0;
                *(uint8_t *)(((char *)(v29)) + 72) = 1;
            }
            v30 = 0.001 * (double)(int32_t)(uint32_t)v17;
            sub_144dd3330(((void *)(v15->f0x0_32)), &local_2f8);
            sub_144f86e10(((struct s_140004c80_0 *)(v29)), local_2f8);
            *(double_u *)(((char *)(v29)) + 56) = v18;
            *(double_u *)(((char *)(v29)) + 64) = v30;
            *(uint8_t *)(((char *)(v29)) + 72) = 0;
            v13 = v13 + 1;
            v12 = f64_max_x86(v14, v18 + v30);
            v14 = v12;
        } while (v13 < *(uint8_t *)(this->f0xa8_64 + 248));
    }
    this->f0x3c8_f64 = f64_max_x86(v12, as_f64((uint64_t)sub_141c46cf0(this)));
    sub_141f74310(this, ((struct s_141f74310_1 *)(&local_2f8)));
    v31 = (void *)this->f0xb0_64;
    VCALL(v31, 21)(v31, &local_2f8);
    return 1;
}
