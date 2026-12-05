#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1406c08f0.h"
#include "unsorted/1400bc0e0.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/1403c9020.h"
#include "unsorted/1406c0200.h"
#include "unsorted/1406c0780.h"
#include "unsorted/141f6dde0.h"
#include "unsorted/141f6de60.h"
#include "unsorted/1423c3de0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1453762f0.h"

struct class_1466801c8 *class_1466801c8::deleting_dtor(uint32_t a2)
{
    sub_1406c0920(this);
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}

void sub_1406c0920(struct s_1406c0920_0 *a1)
{
    uint16_t v1, v12, v13, v24;
    void *v2, *v4, *v14, *v16;
    uint64_t v3, v7, v11, v15, v19, v23;
    struct s_1406c0920_35 *v5;
    uint32_t v6, v8, v18, v20;
    struct s_1406c0920_32 *v9, *v10;
    struct s_1406c0920_33 *v17;
    struct s_1406c0920_34 *v21, *v22;

    ((struct class_1466801c8 *)((struct class_1466801c8 *)a1))->vf1();
    v1 = a1->f0xaa_16;
    v2 = (void *)a1->f0xa0_64;
    if (v1 != 0) {
        v3 = 0;
        for (;;) {
            v4 = ((char *)(v2)) + v3;
            v5 = ((struct class_14667fa28 *)(*(ptr_u *)v4));
            if (v5 != NULL && (v5->f0x6c_8 & 4) == 0) {
                if (*(uint8_t *)(((char *)(v4)) + 12) != 1) {
                    __trap("bp");
                }
                ((struct class_14667fa28 *)((struct class_14667fa28 *)v5))->dtor();
                sub_1400bc0e0(((uint64_t)(v5)));
                *(uint64_u *)v4 = 0;
            }
            v3 = v3 + 16;
            if ((uint32_t)v1 << 4 == v3) break;
        }
    }
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    a1->f0xa0_64 = 0;
    a1->f0xa8_32 = 0;
    v6 = a1->f0xb8_32;
    if (v6 != 0) {
        v7 = 0;
        v8 = v6;
        do {
            v9 = ((struct s_1406c0920_32 *)(*(ptr_u *)(a1->f0xb0_64 + (v7 << 3))));
            if (v9 == NULL) goto continue_b5;
            do {
                v10 = (struct s_1406c0920_32 *)v9->f0x8_64;
                sub_144d9c130(((uint64_t)(v9)));
                v9 = v10;
            } while (v9 != NULL);
            v8 = a1->f0xb8_32;
        continue_b5:
            v7 = v7 + 1;
        } while (v7 < v8);
    }
    v11 = a1->f0xb0_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    a1->f0xb0_64 = 0;
    a1->f0xc0_32 = 0;
    a1->f0xb8_32 = 0;
    v12 = a1->f0xaa_16;
    if (v12 != 0) {
        sub_141f6dde0(((void *)(a1->f0xa0_64)), v12);
    }
    v13 = a1->f0x7a_16;
    v14 = (void *)a1->f0x70_64;
    if (v13 != 0) {
        v15 = 0;
        do {
            v16 = ((char *)(v14)) + v15;
            v17 = ((struct s_14023db00_34 *)(*(ptr_u *)v16));
            if (v17 == NULL || (v17->f0x6c_8 & 4) != 0) goto continue_b15;
            if (*(uint8_t *)(((char *)(v16)) + 12) != 1) {
                __trap("bp");
            }
            VCALL(v17, 0)(v17, 1);
            *(uint64_u *)v16 = 0;
        continue_b15:
            v15 = v15 + 16;
        } while ((uint32_t)v13 << 4 != v15);
    }
    if (v14 != NULL) {
        sub_144d9c130(((uint64_t)(v14)));
    }
    a1->f0x70_64 = 0;
    a1->f0x78_32 = 0;
    v18 = a1->f0x88_32;
    if (v18 != 0) {
        v19 = 0;
        v20 = v18;
        do {
            v21 = ((struct s_1406c0920_34 *)(*(ptr_u *)(a1->f0x80_64 + (v19 << 3))));
            if (v21 == NULL) goto continue_b21;
            do {
                v22 = (struct s_1406c0920_34 *)v21->f0x8_64;
                sub_144d9c130(((uint64_t)(v21)));
                v21 = v22;
            } while (v21 != NULL);
            v20 = a1->f0x88_32;
        continue_b21:
            v19 = v19 + 1;
        } while (v19 < v20);
    }
    v23 = a1->f0x80_64;
    if (v23 != 0) {
        sub_144d9c130(v23);
    }
    a1->f0x80_64 = 0;
    a1->f0x90_32 = 0;
    a1->f0x88_32 = 0;
    v24 = a1->f0x7a_16;
    if (v24 != 0) {
        sub_141f6de60(((void *)(a1->f0x70_64)), v24);
    }
    ((struct class_14667fa38 *)((struct class_14667fa38 *)a1))->dtor(); return;
}

void class_1466801c8::vf1()
{
    uint64_t rbx;
    uint8_t v1, v25;
    struct s_1406c0b70_32 *v2, *v12;
    int32_t v3, v7, v8;
    uint32_t v4, v19, v21, v31, v33;
    void *v5, *v9, *v15, *v17, *v27, *v29;
    uint64_t v6, v11, v13, v16, v20, v24, v28, v32, v36;
    int64_t v10;
    uint16_t v14, v26;
    struct s_1406c0b70_33 *v18;
    struct s_1406c0b70_34 *v22, *v23;
    struct s_1406c0b70_36 *v30;
    struct s_1406c0b70_35 *v34, *v35;

    v1 = this->f0x6c_8;
    v2 = (struct s_1406c0b70_32 *)((rbx & 0xffffffffffffff00) | v1);
    if ((v1 & 4) == 0) {
        this->f0x10_32 = this->f0x10_32 + 1;
        v3 = this->f0x50_32;
        if (v3 < 1) {
            v4 = v3;
        } else {
            v5 = (void *)this->f0x48_64;
            v6 = 0;
            for (;;) {
                v2 = ((struct s_1406c0b70_32 *)(*(ptr_u *)(((char *)(v5)) + (v6 << 3))));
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
                v2 = (struct s_1406c0b70_32 *)v2->f0x10_64;
                if (v2 != NULL) continue;
                v8 = v6 + 1;
                if (v8 >= v7) continue;
                v9 = (void *)this->f0x48_64;
                v10 = (int64_t)v8 + 1;
                for (;;) {
                    v2 = ((struct s_1406c0b70_32 *)(*(ptr_u *)(((char *)(v9)) + (v10 << 3) - 8)));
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
                v12 = ((struct s_1406c0b70_32 *)(*(ptr_u *)(this->f0x48_64 + (v11 << 3))));
                if (v12 == NULL) goto continue_b16;
                do {
                    v2 = (struct s_1406c0b70_32 *)v12->f0x10_64;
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
        v2 = (struct s_1406c0b70_32 *)(((uint64_t)v2 & 0xffffffffffffff00) | this->f0x6c_8);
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
    if (((uint8_t)(uint64_t)v2 & 4) == 0) {
        v19 = this->f0x88_32;
        if (v19 != 0) {
            v20 = 0;
            v21 = v19;
            do {
                v22 = ((struct s_1406c0b70_34 *)(*(ptr_u *)(this->f0x80_64 + (v20 << 3))));
                if (v22 == NULL) goto continue_b40;
                do {
                    v23 = (struct s_1406c0b70_34 *)v22->f0x8_64;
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
    }
    v25 = this->f0x6c_8;
    v26 = this->f0xaa_16;
    v27 = (void *)this->f0xa0_64;
    if (v26 != 0) {
        v28 = 0;
        for (;;) {
            v29 = ((char *)(v27)) + v28;
            v30 = ((struct class_14667fa28 *)(*(ptr_u *)v29));
            if (v30 != NULL && (v30->f0x6c_8 & 4) == 0) {
                if (*(uint8_t *)(((char *)(v29)) + 12) != 1) {
                    __trap("bp");
                }
                ((struct class_14667fa28 *)((struct class_14667fa28 *)v30))->dtor();
                sub_1400bc0e0(((uint64_t)(v30)));
                *(uint64_u *)v29 = 0;
            }
            v28 = v28 + 16;
            if ((uint32_t)v26 << 4 == v28) break;
        }
    }
    if (v27 != NULL) {
        sub_144d9c130(((uint64_t)(v27)));
    }
    this->f0xa0_64 = 0;
    this->f0xa8_32 = 0;
    if ((v25 & 4) != 0) {
        return;
    }
    v31 = this->f0xb8_32;
    if (v31 != 0) {
        v32 = 0;
        v33 = v31;
        do {
            v34 = ((struct s_1406c0b70_35 *)(*(ptr_u *)(this->f0xb0_64 + (v32 << 3))));
            if (v34 == NULL) goto continue_b52;
            do {
                v35 = (struct s_1406c0b70_35 *)v34->f0x8_64;
                sub_144d9c130(((uint64_t)(v34)));
                v34 = v35;
            } while (v34 != NULL);
            v33 = this->f0xb8_32;
        continue_b52:
            v32 = v32 + 1;
        } while (v32 < v33);
    }
    v36 = this->f0xb0_64;
    if (v36 != 0) {
        sub_144d9c130(v36);
    }
    this->f0xb0_64 = 0;
    this->f0xc0_32 = 0;
    this->f0xb8_32 = 0;
    return;
}
