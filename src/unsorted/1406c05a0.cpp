#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1406c05a0.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/1403c9020.h"
#include "unsorted/1406c0200.h"
#include "unsorted/1423c3de0.h"
#include "unsorted/144d9a260.h"

void class_14667fa28::vf1()
{
    uint64_t rbx;
    uint8_t v1;
    struct s_1406c05a0_32 *v2, *v12;
    int32_t v3, v7, v8;
    uint32_t v4, v19, v21;
    void *v5, *v9, *v15, *v17;
    uint64_t v6, v11, v13, v16, v20, v24;
    int64_t v10;
    uint16_t v14;
    struct s_1406c05a0_33 *v18;
    struct s_1406c05a0_34 *v22, *v23;

    v1 = this->f0x6c_8;
    v2 = (struct s_1406c05a0_32 *)((rbx & 0xffffffffffffff00) | v1);
    if ((v1 & 4) == 0) {
        this->f0x10_32 = this->f0x10_32 + 1;
        v3 = this->f0x50_32;
        if (v3 < 1) {
            v4 = v3;
        } else {
            v5 = (void *)this->f0x48_64;
            v6 = 0;
            for (;;) {
                v2 = ((struct s_1406c05a0_32 *)(*(ptr_u *)(((char *)(v5)) + (v6 << 3))));
                if (v2 != NULL) break;
                v6 = v6 + 1;
                if ((uint64_t)v3 == v6) {
                    v4 = v3;
                    goto L_b13;
                }
            }
            do {
                sub_1423c7d70(((struct s_1423c7d70_0 *)(v2->f0x8_64)));
                v7 = this->f0x50_32;
                v2 = (struct s_1406c05a0_32 *)v2->f0x10_64;
                if (v2 != NULL) continue;
                v8 = v6 + 1;
                if (v8 >= v7) continue;
                v9 = (void *)this->f0x48_64;
                v10 = (int64_t)v8 + 1;
                for (;;) {
                    v2 = ((struct s_1406c05a0_32 *)(*(ptr_u *)(((char *)(v9)) + (v10 << 3) - 8)));
                    if (v2 != NULL) break;
                    if (v10 < v7) {
                        v10 = v10 + 1;
                    } else {
                        break;
                    }
                }
                v6 = v10 - 1;
            } while (v2 != NULL);
            v4 = v7;
        }
    L_b13:
        this->f0x10_32 = this->f0x10_32 - 1;
        if (v4 != 0) {
            v11 = 0;
            do {
                v12 = ((struct s_1406c05a0_32 *)(*(ptr_u *)(this->f0x48_64 + (v11 << 3))));
                if (v12 == NULL) goto continue_b16;
                do {
                    v2 = (struct s_1406c05a0_32 *)v12->f0x10_64;
                    sub_144d9c130(((uint64_t)(v12)));
                    v12 = v2;
                } while (v12 != NULL);
                v4 = this->f0x50_32;
            continue_b16:
                v11 = v11 + 1;
            } while (v11 < v4);
        }
        v13 = this->f0x48_64;
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
        this->f0x48_64 = 0;
        this->f0x58_32 = 0;
        this->f0x50_32 = 0;
        sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 56)));
        v2 = (struct s_1406c05a0_32 *)(((uint64_t)v2 & 0xffffffffffffff00) | this->f0x6c_8);
    }
    v14 = this->f0x7a_16;
    v15 = (void *)this->f0x70_64;
    if (v14 != 0) {
        v16 = 0;
        for (;;) {
            v17 = ((char *)(v15)) + v16;
            v18 = ((struct s_14023db00_34 *)(*(ptr_u *)v17));
            if (v18 != NULL && (v18->f0x6c_8 & 4) == 0) {
                if (*(uint8_t *)(((char *)(v17)) + 12) != 1) {
                    __trap("bp");
                }
                VCALL(v18, 0)(v18, 1);
                *(uint64_u *)v17 = 0;
            }
            v16 = v16 + 16;
            if ((uint32_t)v14 << 4 == v16) break;
        }
    }
    if (v15 != NULL) {
        sub_144d9c130(((uint64_t)(v15)));
    }
    this->f0x70_64 = 0;
    this->f0x78_32 = 0;
    if (((uint8_t)(uint64_t)v2 & 4) != 0) {
        return;
    }
    v19 = this->f0x88_32;
    if (v19 != 0) {
        v20 = 0;
        v21 = v19;
        do {
            v22 = ((struct s_1406c05a0_34 *)(*(ptr_u *)(this->f0x80_64 + (v20 << 3))));
            if (v22 == NULL) goto continue_b40;
            do {
                v23 = (struct s_1406c05a0_34 *)v22->f0x8_64;
                sub_144d9c130(((uint64_t)(v22)));
                v22 = v23;
            } while (v22 != NULL);
            v21 = this->f0x88_32;
        continue_b40:
            v20 = v20 + 1;
        } while (v20 < v21);
    }
    v24 = this->f0x80_64;
    if (v24 != 0) {
        sub_144d9c130(v24);
    }
    this->f0x80_64 = 0;
    this->f0x90_32 = 0;
    this->f0x88_32 = 0;
    return;
}
