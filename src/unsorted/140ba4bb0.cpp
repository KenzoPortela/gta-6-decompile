#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140ba4bb0.h"
#include "unsorted/140007980.h"
#include "unsorted/14003bf10.h"
#include "unsorted/14004c030.h"
#include "unsorted/14005c700.h"
#include "unsorted/140ba4f50.h"
#include "unsorted/1423cb290.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9eda0.h"
#include "unsorted/144da2360.h"
#include "unsorted/144feae90.h"
#include "unsorted/1452a0090.h"
#include "unsorted/1456f42f0.h"

void class_1461ced80::vf7(uint32_t a2)
{
    struct s_140ba4bb0_32 *v1;
    uint32_t v2, v3, v6, v7, v9, v14, v16, v17, v20, v22;
    struct s_140ba4bb0_33 *v4;
    struct s_1423cb350_2 *v5;
    void *v8, *v12, *v13, *v18, *v24, *v25;
    uint64_t v10, v11, v19, v23;
    struct s_140ba4bb0_34 *v15;
    struct s_140ba4bb0_35 *v21;
    uint8_t local_50[16];

    if (this->f0x2a0_8 == 0) {
        *(uint64_u *)local_50 = *(uint64_u *)(((char *)(sub_144d9eda0())) + 0x169a0);
        *(uint64_u *)&local_50[8] = 0x40000;
        sub_140ba4f50(((char *)((void *)this)) + 672, local_50);
    }
    v1 = (struct s_140ba4bb0_32 *)sub_144da24a0(this, a2);
    v2 = v1->f0x24_32;
    v3 = v1->f0x28_32;
    v4 = (struct s_140ba4bb0_33 *)v1->f0x0_64;
    v5 = (struct s_1423cb350_2 *)v4->f0x28_64;
    v1->f0x24_32 = (v2 & 0xffff7fff) | ((uint32_t)((v4->f0xa0_8 & 0xfe) == 2) << 15);
    if ((v2 & 0xc00) != 1024) {
        sub_1423cb290(this, a2, ((struct s_1400778c0_32 *)(v1)), v5, ((uint64_t)(v4)));
    } else {
        if (!((v3 >> 11) & 1)) {
            v6 = this->f0x284_32;
            if (v6 == this->f0x280_32) {
                v7 = (v6 > 1 ? v6 >> 1 : 1) + v6;
                v8 = (void *)sub_144d9c140(8, (uint64_t)v7 << 4);
                v9 = this->f0x284_32;
                if (v9 != 0) {
                    memcpy(v8, ((void *)(this->f0x288_64)), (uint64_t)v9 << 4);
                }
                v10 = this->f0x288_64;
                if (v10 != 0) {
                    sub_144d9c130(v10);
                }
                this->f0x288_64 = (uint64_t)v8;
                this->f0x280_32 = v7;
                v11 = this->f0x284_32;
            } else {
                v11 = v6;
                v8 = (void *)this->f0x288_64;
            }
            this->f0x284_32 = v11 + 1;
            v12 = ((char *)(v8)) + ((uint64_t)(uint32_t)v11 << 4);
            *(uint32_u *)v12 = a2;
            *(ptr_u *)(((char *)(v12)) + 8) = v5;
        }
        v13 = (void *)v1->f0x10_64;
        v14 = v1->f0x20_32;
        v15 = (struct s_140ba4bb0_34 *)sub_144feb2b0(v13, (uint8_t)v14);
        if (v15 != NULL) {
            v15->f0x24_8 = v15->f0x24_8 + 1;
            v13 = (void *)v1->f0x10_64;
            v16 = v1->f0x20_32;
        } else {
            v16 = v14;
        }
        sub_1452a0090(v13, v16, ((struct s_140163e40_32 *)(local_50)));
        v17 = *(uint32_u *)&local_50[8];
        if (v17 != 0) {
            v18 = *(ptr_u *)local_50;
            v19 = 0;
            do {
                v20 = *(uint32_u *)(((char *)(v18)) + v19);
                if ((~v20 & 0x3fffff) == 0) goto continue_140ba4cbd;
                v21 = (struct s_140ba4bb0_35 *)sub_144da24a0(this, v20);
                if (v21 != NULL) {
                    v21->f0x24_8 = v21->f0x24_8 + 1;
                }
            continue_140ba4cbd:
                v19 = v19 + 4;
            } while ((uint64_t)v17 << 2 != v19);
        }
        sub_140ba4e10(this, a2, v1);
        if ((v3 & 0x2ada0) != 0) {
            return;
        }
    }
    v22 = this->f0x294_32;
    if (v22 == this->f0x290_32) {
        sub_1456f42f0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 656)), (v22 > 1 ? v22 >> 1 : 1) + v22);
        v23 = this->f0x294_32;
    } else {
        v23 = v22;
    }
    v24 = (void *)this->f0x298_64;
    this->f0x294_32 = v23 + 1;
    v25 = ((char *)(v24)) + ((uint64_t)(uint32_t)v23 << 4);
    *(uint32_u *)v25 = a2;
    *(ptr_u *)(((char *)(v25)) + 8) = v5;
    return;
}

void sub_140ba4e10(struct class_1461ced80 *a1, uint32_t a2, struct s_140ba4e10_2 *a3)
{
    struct s_140ba4e10_32 *v1;
    uint64_t v2, v3, v4, v6, v12, v14;
    bool v5;
    void *v7, *v8, *v11, *v13;
    uint32_t v9;
    uint16_t v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1475287e0));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = v1->f0x20_64;
        v5 = v2 == v4;
        v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000) : v4;
        if (v2 == v4) {
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v6 = v1->f0x28_64 + v3;
            *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
            v7 = (void *)v1->f0x0_64;
            if (v7 == NULL) break;
            v8 = ((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            v9 = (a3->f0x24_32 >> 17) & 3;
            *(uint32_u *)v8 = a2;
            *(uint32_u *)(((char *)(v8)) + 4) = v9;
            *(ptr_u *)(a3->f0x0_64 + 24) = v8;
            v10 = a1->f0xc0_16;
            v11 = (void *)a1->f0xb8_64;
            if (v10 == a1->f0xc2_16) {
                v12 = (uint64_t)v10 << 3;
                v13 = (void *)sub_144d9c140(8, v12 + 128);
                memcpy(v13, v11, v12);
                if (v11 != NULL) {
                    sub_144d9c130(((uint64_t)(v11)));
                }
                a1->f0xc2_16 = v10 + 16;
                a1->f0xb8_64 = (uint64_t)v13;
                v14 = a1->f0xc0_16;
                v11 = v13;
            } else {
                v14 = v10;
            }
            a1->f0xc0_16 = v14 + 1;
            *(ptr_u *)(((char *)(v11)) + ((uint64_t)(uint16_t)v14 << 3)) = v8;
            return;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}
