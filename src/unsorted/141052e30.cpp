#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141052e30.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140086830.h"
#include "unsorted/1400eb8d0.h"
#include "unsorted/1400eb8f0.h"
#include "unsorted/1403032c0.h"
#include "unsorted/1447dae30.h"
#include "unsorted/1447dfcb0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144ec6510.h"
#include "unsorted/144f97130.h"
#include "unsorted/14532db20.h"
#include "unsorted/14532db80.h"
#include "unsorted/1453fbfb0.h"
#include "unsorted/1454e9570.h"
#include "unsorted/1454e9620.h"
#include "unsorted/14572bd00.h"
#include "unsorted/14572bd80.h"
#include "unsorted/14572bdf0.h"

void sub_141052e30(struct s_141052e30_0 *a1, void *a2, struct s_141053010_0 *a3, void *a4)
{
    struct class_14667be30 *v1;
    uint64_t v2, v5, v6;
    struct s_141052e30_32 *v3;
    uint16_t v4, v8;
    void *v7, *v9;
    uint8_t local_32[2];

    a1->f0x300_32 = a1->f0x300_32 + 1;
    sub_141053010(a3);
    v1 = (struct class_14667be30 *)sub_144f97130(272);
    if (v1 == NULL) {
        *(uint32_u *)a2 = 0;
    } else {
        ((struct class_14667be30 *)(v1))->ctor(a1);
        *(uint8_t *)local_32 = *(uint8_t *)a4;
        *(uint8_t *)&local_32[1] = *(uint8_t *)(((char *)(a4)) + 1);
        ((struct class_14667be30 *)(v1))->sub_141053560(a3, local_32);
        v2 = sub_141053200(a1, v1);
        ((struct class_14667be30 *)(v1))->sub_1454e9570();
        v3 = (struct s_141052e30_32 *)a1->f0x2f8_64;
        if (__builtin_expect(!!(v3->f0x10_16 == 0), 0)) {
            sub_1453fbfb0(v3);
        }
        v4 = v3->f0x12_16;
        v5 = (uint64_t)v4 << 3;
        v6 = v3->f0x8_64 + v5;
        *(uint16_u *)v6 = ((uint32_t)*(uint16_u *)v6 & 0xfffffff0) + 17;
        v7 = (void *)(v6 + 2);
        v8 = *(uint16_u *)v7;
        v9 = (void *)(v6 + 4);
        *(uint16_u *)(v3->f0x8_64 + ((uint64_t)*(uint16_u *)v9 << 3) + 2) = v8;
        *(uint16_u *)(v3->f0x8_64 + ((uint64_t)v8 << 3) + 4) = *(uint16_u *)v9;
        v3->f0x12_16 = *(uint16_u *)v7;
        v3->f0x10_16 = v3->f0x10_16 - 1;
        v1->f0xf8_32 = ((uint32_t)*(uint16_u *)v6 & 0xfffffff0) + (uint64_t)((uint32_t)v4 << 16) + 1;
        *(uint16_u *)(*(uint64_u *)(a1->f0x2f8_64 + 8) + v5 + 2) = v2;
        *(uint32_u *)a2 = v1->f0xf8_32;
    }
    return;
}

struct class_14667be30 *class_14667be30::ctor(void *a2)
{
    this->vt = ((struct class_14667be30_vtbl *)((void *)&g_14667be30));
    this->f0x10_64 = (uint64_t)a2;
    *(v256_u *)(((char *)((void *)this)) + 24) = v256(0, 0, 0, 0);
    this->f0x38_32 = 0xffffffff;
    *(v256_u *)(((char *)((void *)this)) + 80) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 64) = v256(0, 0, 0, 0);
    this->f0x68_32 = 4;
    *(v256_u *)(((char *)((void *)this)) + 144) = v256(0, 0, 0, 0);
    this->f0xb0_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 184) = 0;
    this->f0xf0_32 = 0;
    this->f0xf4_16 = 0;
    this->f0xf8_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 256) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 208) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 216) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 224) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 232) = 0xff7fffffff7fffff;
    return this;
}

void sub_141053010(struct s_141053010_0 *a1)
{
    struct s_141053010_32 *v1;

    if (a1->f0xe0_64 != 0) {
        return;
    }
    if (__builtin_expect(!!(a1->f0x58_16 == 0 && a1->f0x48_16 == 0 && a1->f0x38_16 == 0), 1)) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_149e4eef8)));
    if (a1->f0xe0_64 == 0) {
        sub_144ec6720();
        v1 = (struct s_141053010_32 *)sub_144f97130(48);
        if (v1 != NULL) {
            v1->f0x0_64 = 0;
            v1->f0x8_32 = 0;
            v1->f0x10_64 = 0;
            v1->f0x18_32 = 0;
            v1->f0x20_64 = 0;
            v1->f0x28_32 = 0;
        }
        sub_141054080(v1, a1);
        sub_144ec6670();
        a1->f0xe0_64 = (uint64_t)v1;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e4eef8))); return;
}

void sub_1410530c0(struct s_1410530c0_0 *a1)
{
    uint32_t v1, v4, v12;
    uint64_t v2, v5, v8;
    void *v3, *v7, *v10;
    struct s_1410530c0_32 *v6;
    int64_t v9;
    uint8_t v11, v13, v14;

    v1 = a1->f0x6c_32;
    if (v1 != 0) {
        v2 = 0;
        do {
            v3 = *(ptr_u *)(((char *)((void *)a1)) + v2 + 112);
            VCALL(v3, 7)(v3, 0);
            v2 = v2 + 8;
        } while ((uint64_t)v1 << 3 != v2);
    }
    if ((a1->f0x20_8 & 1) != 0) {
        return;
    }
    v4 = a1->f0x6c_32;
    if (v4 == 0) {
        return;
    }
    v5 = 0;
    for (;;) {
        v6 = ((struct s_140086830_40 *)(*(ptr_u *)(((char *)((void *)a1)) + v5 + 112)));
        if ((uint32_t)VCALL(v6, 3)(v6)   == 2) break;
        v5 = v5 + 8;
        if (__builtin_expect(!!((uint64_t)v4 << 3 == v5), 1)) {
            return;
        }
    }
    v7 = (void *)v6->f0x28_64;
    if ((int32_t)VCALL(v6, 4)(v6)   < 1) {
        return;
    }
    v8 = 20;
    v9 = 0;
    for (;;) {
        *(uint8_t *)(((char *)(v7)) + 1) = 0;
        v10 = *(ptr_u *)(a1->f0x18_64 + 80);
        v11 = *(uint8_t *)v7;
        if (__builtin_expect(!!(*(float_u *)(((char *)(v10)) + v8) > 1000000000000.0f), 0)) {
            v12 = (v11 & 1) != 0 ? (uint32_t)v11 : (uint32_t)(v11 | 0x10);
            v13 = (uint8_t)v12 | 1;
        } else {
            if (__builtin_expect(!!((v11 & 1) != 0), 0)) {
                v14 = v11 | 0x10;
            } else {
                v14 = v11;
            }
            v13 = v14 & 0xfe;
        }
        *(uint8_t *)v7 = v13;
        v9 = v9 + 1;
        if (v9 < (int32_t)VCALL(v6, 4)(v6)) {
            v7 = ((char *)(v7)) + 128;
            v8 = v8 + 44;
        } else {
            break;
        }
    }
    return;
}

void sub_1410531c0(struct s_1410531c0_0 *a1, uint8_t a2)
{
    uint64_t v1;

    if (__builtin_expect(!!(a2 != 0), 0)) {
        v1 = a1->f0x10_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
        a1->f0x10_64 = 0;
        a1->f0x18_32 = 0;
    } else {
        a1->f0x18_16 = 0;
    }
    return;
}

int32_t sub_141053200(struct s_141053200_0 *a1, struct class_14667be30 *a2)
{
    uint32_t v1, v2, v3, v4, v6, v10, v13, v16, v19, v22, v24;
    void *v5, *v9, *v12, *v15, *v18, *v21, *v25;
    uint64_t v7, v8, v11, v14, v17, v20, v23, v26, v27, v28, v29, v30, v31, v33, v34;
    struct s_141053200_33 *v32;

    a1->f0x300_32 = a1->f0x300_32 + 1;
    v1 = a1->f0x14c_32;
    v2 = a1->f0x104_32;
    v3 = *(uint16_u *)(a2->f0x18_64 + 8) + v1;
    if (__builtin_expect(!!(v2 == a1->f0x100_32), 0)) {
        v4 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        v5 = (void *)sub_144d9c140(8, (uint64_t)v4 << 3);
        v6 = a1->f0x104_32;
        if (__builtin_expect(!!(v6 != 0), 0)) {
            memcpy(v5, ((void *)(a1->f0x108_64)), (uint64_t)v6 << 3);
        }
        v7 = a1->f0x108_64;
        if (__builtin_expect(!!(v7 != 0), 0)) {
            sub_144d9c130(v7);
        }
        a1->f0x108_64 = (uint64_t)v5;
        a1->f0x100_32 = v4;
        v8 = a1->f0x104_32;
    } else {
        v8 = v2;
        v5 = (void *)a1->f0x108_64;
    }
    a1->f0x104_32 = v8 + 1;
    *(ptr_u *)(((char *)(v5)) + ((uint64_t)(uint32_t)v8 << 3)) = a2;
    a2->f0x38_32 = v1;
    if (a1->f0x14c_32 < v3) {
        if (a1->f0x148_32 < v3) {
            v9 = (void *)sub_144d9c140(16, (uint64_t)v3 << 4);
            v10 = a1->f0x14c_32;
            if (v10 != 0) {
                memcpy(v9, ((void *)(a1->f0x150_64)), (uint64_t)v10 << 4);
            }
            v11 = a1->f0x150_64;
            if (v11 != 0) {
                sub_144d9c130(v11);
            }
            a1->f0x150_64 = (uint64_t)v9;
            a1->f0x148_32 = v3;
        }
    }
    a1->f0x14c_32 = v3;
    if (a1->f0x15c_32 < v3) {
        if (a1->f0x158_32 < v3) {
            v12 = (void *)sub_144d9c140(16, (uint64_t)v3 << 4);
            v13 = a1->f0x15c_32;
            if (v13 != 0) {
                memcpy(v12, ((void *)(a1->f0x160_64)), (uint64_t)v13 << 4);
            }
            v14 = a1->f0x160_64;
            if (v14 != 0) {
                sub_144d9c130(v14);
            }
            a1->f0x160_64 = (uint64_t)v12;
            a1->f0x158_32 = v3;
        }
    }
    a1->f0x15c_32 = v3;
    if (a1->f0x16c_32 < v3) {
        if (a1->f0x168_32 < v3) {
            v15 = (void *)sub_144d9c140(16, (uint64_t)v3 << 4);
            v16 = a1->f0x16c_32;
            if (v16 != 0) {
                memcpy(v15, ((void *)(a1->f0x170_64)), (uint64_t)v16 << 4);
            }
            v17 = a1->f0x170_64;
            if (v17 != 0) {
                sub_144d9c130(v17);
            }
            a1->f0x170_64 = (uint64_t)v15;
            a1->f0x168_32 = v3;
        }
    }
    a1->f0x16c_32 = v3;
    if (a1->f0x17c_32 < v3) {
        if (a1->f0x178_32 < v3) {
            v18 = (void *)sub_144d9c140(16, (uint64_t)v3 << 4);
            v19 = a1->f0x17c_32;
            if (v19 != 0) {
                memcpy(v18, ((void *)(a1->f0x180_64)), (uint64_t)v19 << 4);
            }
            v20 = a1->f0x180_64;
            if (v20 != 0) {
                sub_144d9c130(v20);
            }
            a1->f0x180_64 = (uint64_t)v18;
            a1->f0x178_32 = v3;
        }
    }
    a1->f0x17c_32 = v3;
    if (a1->f0x18c_32 < v3) {
        if (a1->f0x188_32 < v3) {
            v21 = (void *)sub_144d9c140(4, (uint64_t)v3 << 2);
            v22 = a1->f0x18c_32;
            if (v22 != 0) {
                memcpy(v21, ((void *)(a1->f0x190_64)), (uint64_t)v22 << 2);
            }
            v23 = a1->f0x190_64;
            if (v23 != 0) {
                sub_144d9c130(v23);
            }
            a1->f0x190_64 = (uint64_t)v21;
            a1->f0x188_32 = v3;
        }
    }
    a1->f0x18c_32 = v3;
    v24 = a1->f0x104_32;
    if (v24 == 0) {
        return v24 - 1;
    }
    v25 = (void *)a1->f0x108_64;
    v26 = a1->f0x150_64;
    v27 = a1->f0x160_64;
    v28 = a1->f0x170_64;
    v29 = a1->f0x180_64;
    v30 = a1->f0x190_64;
    v31 = 0;
    do {
        v32 = ((struct s_141053200_33 *)(*(ptr_u *)(((char *)(v25)) + v31)));
        if (v32 != NULL) {
            v33 = v32->f0x38_32;
            v34 = v33 << 4;
            v32->f0x40_64 = v26 + v34;
            v32->f0x48_64 = v27 + v34;
            v32->f0x50_64 = v28 + v34;
            v32->f0x58_64 = v34 + v29;
            v32->f0x60_64 = v30 + (v33 << 2);
        }
        v31 = v31 + 8;
    } while ((uint64_t)v24 << 3 != v31);
    return v24 - 1;
}

void class_14667be30::sub_141053560(struct s_141053010_0 *a2, void *a3)
{
    uint16_t v1, v2, v3, v4, v5, v6, v9, v19, v46, v68;
    uint64_t v7, v8, v10, v14, v21, v22, v25, v27, v29, v35, v36, v38, v41, v44, v48, v49, v50, v54, v55,
        v63, v65, v70, v72, v74;
    void *v11, *v12, *v23, *v28, *v32, *v34, *v37, *v64, *v66, *v71, *v73, *v75;
    uint32_t v13, v16, v18, v24, v26, v30, v31, v33, v39, v42, v45, v67, v76;
    struct class_14667c350 *v15;
    struct class_14667c450 *v17;
    struct class_14667c550 *v20;
    struct class_14667c650 *v40;
    struct class_14667c750 *v43;
    struct class_14667c850 *v47;
    v256_t v51, v52, v53, v56, v57, v58, v59, v60, v62;
    uint128_t v61;
    struct class_14667c950 *v69;
    struct class_14667ca50 *v77;
    uint64_t local_90;

    this->f0x18_64 = (uint64_t)a2;
    this->f0x24_32 = a2->f0x8_16;
    v1 = a2->f0x28_16;
    this->f0x28_32 = v1;
    v2 = a2->f0x38_16;
    this->f0x2c_32 = v2;
    v3 = a2->f0x58_16;
    this->f0x30_32 = v3;
    v4 = a2->f0x88_16;
    this->f0x34_32 = v4;
    v5 = a2->f0x18_16;
    v6 = a2->f0x48_16;
    if (v6 != 0) {
        v7 = (uint64_t)v6 * 208 + 168;
    } else {
        v7 = 0;
    }
    v8 = (v3 == 0 ? (uint64_t)v3 : (uint64_t)((uint32_t)v3 << 8) | 0xb0) + (v5 == 0 ? 0 : ((uint64_t)v5 << 3) + 144) + ((v2 == 0 ? 0 : (uint64_t)((uint32_t)v2 << 6) + 168) + (v1 == 0 ? 0 : ((uint64_t)v1 << 3) + 136)) + v7;
    if (*(uint8_t *)a3 == 1) {
        v9 = a2->f0x78_16;
        if (__builtin_expect(!!(v9 != 0), 0)) {
            v10 = (uint64_t)v9 * 12 + 136;
        } else {
            v10 = 0;
        }
        v8 = v8 + v10;
    }
    v11 = ((char *)(a3)) + 1;
    if (*(uint8_t *)v11 == 1) {
        v8 = v8 + (v4 == 0 ? (uint64_t)v4 : (uint64_t)((uint32_t)v4 << 4) + 144);
    }
    if (this->f0x104_32 >= (uint32_t)v8) {
        v12 = (void *)this->f0x108_64;
    } else if (this->f0x100_32 >= (uint32_t)v8) {
        v12 = (void *)this->f0x108_64;
    } else {
        v12 = (void *)sub_144d9c140(1, v8);
        v13 = this->f0x104_32;
        if (v13 != 0) {
            memcpy(v12, ((void *)(this->f0x108_64)), v13);
        }
        v14 = this->f0x108_64;
        if (v14 != 0) {
            sub_144d9c130(v14);
        }
        this->f0x108_64 = (uint64_t)v12;
        this->f0x100_32 = v8;
    }
    this->f0x104_32 = v8;
    sub_14532db80(v12, v8);
    if (a2->f0x18_16 != 0) {
        v15 = (struct class_14667c350 *)sub_144f97130(72);
        if (v15 != NULL) {
            ((struct class_14667c350 *)(v15))->ctor(((struct s_140040120_33 *)(((char *)((void *)a2)) + 16)), ((char *)((void *)a2)) + 244);
        }
        v16 = this->f0x6c_32;
        this->f0x6c_32 = v16 + 1;
        *(ptr_u *)(((char *)((void *)this)) + ((uint64_t)v16 << 3) + 112) = v15;
    }
    if (a2->f0x28_16 != 0) {
        v17 = (struct class_14667c450 *)sub_144f97130(64);
        if (v17 != NULL) {
            ((struct class_14667c4d0 *)((struct class_14667c4d0 *)v17))->ctor(((struct s_140032130_34 *)(((char *)((void *)a2)) + 32)));
            v17->vt = ((struct class_14667c450_vtbl *)((void *)&g_14667c450));
        }
        v18 = this->f0x6c_32;
        this->f0x6c_32 = v18 + 1;
        *(ptr_u *)(((char *)((void *)this)) + ((uint64_t)v18 << 3) + 112) = v17;
    }
    v19 = a2->f0x38_16;
    if (__builtin_expect(!!(v19 != 0), 0)) {
        v20 = (struct class_14667c550 *)sub_144f97130(72);
        if (v20 != NULL) {
            v21 = a2->f0xe0_64;
            v22 = (uint32_t)v19 << 5;
            v20->vt = ((struct class_14667c550_vtbl *)((void *)&g_14667c5d0));
            v20->f0x8_64 = (uint64_t)a2 + 48;
            v20->f0x10_64 = 0;
            v20->f0x18_32 = 0;
            *(v256_u *)&v20->f0x20_32 = v256(0, 0, 0, 0);
            v23 = (void *)sub_144d9c140(16, v22);
            v24 = v20->f0x24_32;
            if (__builtin_expect(!!(v24 != 0), 0)) {
                memcpy(v23, ((void *)(v20->f0x28_64)), (uint64_t)v24 << 5);
            }
            v25 = v20->f0x28_64;
            if (__builtin_expect(!!(v25 != 0), 0)) {
                local_90 = (uint64_t)v23;
                sub_144d9c130(v25);
            }
            v20->f0x28_64 = (uint64_t)v23;
            v20->f0x20_32 = v19;
            v26 = v20->f0x24_32;
            if (v26 != v19) {
                v27 = (uint64_t)v26 << 5;
                v28 = ((char *)(v23)) + v27;
                v29 = v22 - v27;
                do {
                    if (v28 != NULL) {
                        *(v256_u *)v28 = v256(0, 0, 0, 0);
                    }
                    v28 = ((char *)(v28)) + 32;
                    v29 = v29 - 32;
                } while (v29 != 0);
            }
            v20->f0x24_32 = v19;
            v30 = v20->f0x34_32;
            if (v30 < v19) {
                if (__builtin_expect(!!(v20->f0x30_32 >= v19), 0)) {
                    v31 = v30;
                    v32 = (void *)v20->f0x38_64;
                } else {
                    v32 = (void *)sub_144d9c140(16, v22);
                    v33 = v20->f0x34_32;
                    if (__builtin_expect(!!(v33 != 0), 0)) {
                        v34 = (void *)v20->f0x38_64;
                        local_90 = (uint64_t)v32;
                        memcpy(v32, v34, (uint64_t)v33 << 5);
                    }
                    v35 = v20->f0x38_64;
                    if (__builtin_expect(!!(v35 != 0), 0)) {
                        local_90 = (uint64_t)v32;
                        sub_144d9c130(v35);
                    }
                    v20->f0x38_64 = (uint64_t)v32;
                    v20->f0x30_32 = v19;
                    v31 = v20->f0x34_32;
                }
                if (v31 != v19) {
                    v36 = (uint64_t)v31 << 5;
                    v37 = ((char *)(v32)) + v36;
                    v38 = v22 - v36;
                    do {
                        if (v37 != NULL) {
                            *(v256_u *)v37 = v256(0, 0, 0, 0);
                        }
                        v37 = ((char *)(v37)) + 32;
                        v38 = v38 - 32;
                    } while (v38 != 0);
                }
            }
            v20->f0x34_32 = v19;
            memset(((void *)(v20->f0x38_64)), 0, v22);
            v20->vt = ((struct class_14667c550_vtbl *)((void *)&g_14667c550));
            v20->f0x40_64 = v21;
        }
        v39 = this->f0x6c_32;
        this->f0x6c_32 = v39 + 1;
        *(ptr_u *)(((char *)((void *)this)) + ((uint64_t)v39 << 3) + 112) = v20;
    }
    if (a2->f0x48_16 != 0) {
        v40 = (struct class_14667c650 *)sub_144f97130(72);
        if (v40 != NULL) {
            v41 = a2->f0xe0_64 + 32;
            ((struct class_14667c6d0 *)((struct class_14667c6d0 *)v40))->ctor(((struct s_140032130_34 *)(((char *)((void *)a2)) + 64)));
            v40->vt = ((struct class_14667c650_vtbl *)((void *)&g_14667c650));
            v40->f0x40_64 = v41;
        }
        v42 = this->f0x6c_32;
        this->f0x6c_32 = v42 + 1;
        *(ptr_u *)(((char *)((void *)this)) + ((uint64_t)v42 << 3) + 112) = v40;
    }
    if (__builtin_expect(!!(a2->f0x58_16 != 0), 0)) {
        v43 = (struct class_14667c750 *)sub_144f97130(80);
        if (__builtin_expect(!!(v43 != NULL), 0)) {
            v44 = a2->f0xe0_64 + 16;
            ((struct class_14667c7d0 *)((struct class_14667c7d0 *)v43))->ctor(((struct s_140032130_34 *)(((char *)((void *)a2)) + 80)));
            v43->vt = ((struct class_14667c750_vtbl *)((void *)&g_14667c750));
            v43->f0x40_64 = v44;
            v43->f0x48_32 = 0;
        }
        v45 = this->f0x6c_32;
        this->f0x6c_32 = v45 + 1;
        *(ptr_u *)(((char *)((void *)this)) + ((uint64_t)v45 << 3) + 112) = v43;
    }
    v46 = a2->f0x78_16;
    if (__builtin_expect(!!(v46 != 0 && *(uint8_t *)a3 == 1), 0)) {
        v47 = (struct class_14667c850 *)sub_144f97130(64);
        if (__builtin_expect(!!(v47 != NULL), 1)) {
            v48 = (uint64_t)v46 << 2;
            v47->vt = ((struct class_14667c850_vtbl *)((void *)&g_14667c8d0));
            v47->f0x8_64 = (uint64_t)a2 + 112;
            v47->f0x10_64 = 0;
            v47->f0x18_32 = 0;
            *(v256_u *)&v47->f0x20_32 = v256(0, 0, 0, 0);
            local_90 = v46;
            v49 = sub_144d9c140(4, v48);
            v50 = v48 - 4;
            v51 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
            v52 = v_eq32x8(v51, v51);
            v47->f0x28_64 = v49;
            v47->f0x20_32 = v46;
            v53 = or256(v_lshr64x4(v_shuffle64x4(zext256_64(v50), zext256_64(v50), 0, 0, 0, 0), 2), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v54 = 0;
            do {
                v55 = v54 + 8;
                v56 = v_shuffle64x4(zext256_64(v54), zext256_64(v54), 0, 0, 0, 0);
                v57 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(v49 + 24), (uint128_t)(v49 + 28), 0, 2), v_shuffle64x2((uint128_t)(v49 + 16), (uint128_t)(v49 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(v49 + 8), (uint128_t)(v49 + 12), 0, 2), v_shuffle64x2((uint128_t)v49, (uint128_t)(v49 + 4), 0, 2)), v256(0, 0, 0, 0))));
                v58 = xor256(v_shuffle64x4(v57, v57, 0, 2, 1, 3), v52);
                v59 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v56, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v53)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v56, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v53)));
                v60 = xor256(v_shuffle64x4(v59, v59, 0, 2, 1, 3), v52);
                v61 = (((uint128_t)v_truncsats32to16x4(extract128_256(v60, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v60))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v58, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v58)));
                v62 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v61, v61, 0, 2, 1, 3)), 31);
                __unknown("unlifted vmaskmovps mem=rw",   v49,   trunc128_256(v62),   0,   extract128_256(v62, 128),   0);
                v49 = v49 + 32;
                v54 = v55;
            } while ((((v50 >> 2) + 8) & 0xfffffffffffffff8) != v54);
            v47->f0x24_32 = v46;
            v63 = (uint64_t)v46 << 3;
            v64 = (void *)sub_144d9c140(4, v63);
            v47->f0x38_64 = (uint64_t)v64;
            v47->f0x30_32 = v46;
            v65 = 0;
            do {
                v66 = ((char *)(v64)) + v65;
                if (v66 != NULL) {
                    *(uint64_u *)v66 = 0;
                }
                v65 = v65 + 8;
            } while (v63 != v65);
            v47->f0x34_32 = v46;
            memset(v64, 0, (uint32_t)v46 << 3);
            v47->vt = ((struct class_14667c850_vtbl *)((void *)&g_14667c850));
        }
        v67 = this->f0x6c_32;
        this->f0x6c_32 = v67 + 1;
        *(ptr_u *)(((char *)((void *)this)) + ((uint64_t)v67 << 3) + 112) = v47;
    }
    v68 = a2->f0x88_16;
    if (v68 != 0 && *(uint8_t *)v11 == 1) {
        v69 = (struct class_14667c950 *)sub_144f97130(72);
        if (v69 != NULL) {
            v70 = (uint64_t)v68 << 3;
            v69->vt = ((struct class_14667c950_vtbl *)((void *)&g_14667c9d0));
            v69->f0x8_64 = (uint64_t)a2 + 128;
            v69->f0x10_64 = 0;
            v69->f0x18_32 = 0;
            v71 = (void *)sub_144d9c140(4, v70);
            v69->f0x28_64 = (uint64_t)v71;
            v69->f0x20_32 = v68;
            v72 = v70;
            do {
                if (v71 != NULL) {
                    *(uint64_u *)v71 = 0;
                }
                v71 = ((char *)(v71)) + 8;
                v72 = v72 - 8;
            } while (v72 != 0);
            v69->f0x24_32 = v68;
            v73 = (void *)sub_144d9c140(4, v70);
            v69->f0x38_64 = (uint64_t)v73;
            v69->f0x30_32 = v68;
            v74 = 0;
            do {
                v75 = ((char *)(v73)) + v74;
                if (v75 != NULL) {
                    *(uint64_u *)v75 = 0;
                }
                v74 = v74 + 8;
            } while ((uint32_t)v68 << 3 != v74);
            v69->f0x34_32 = v68;
            memset(v73, 0, v70);
            v69->vt = ((struct class_14667c950_vtbl *)((void *)&g_14667c950));
            v69->f0x40_8 = a2->f0xfb_8;
        }
        v76 = this->f0x6c_32;
        this->f0x6c_32 = v76 + 1;
        *(ptr_u *)(((char *)((void *)this)) + ((uint64_t)v76 << 3) + 112) = v69;
    }
    sub_14532db20();
    if (__builtin_expect(!!(a2->f0xd2_16 != 0), 0)) {
        v77 = (struct class_14667ca50 *)sub_144f97130(48);
        if (__builtin_expect(!!(v77 != NULL), 0)) {
            ((struct class_14667ca50 *)(v77))->ctor(a2);
        }
        this->f0x90_64 = (uint64_t)v77;
    }
    this->sub_141053de0(); return;
}

void class_14667be30::sub_141053de0()
{
    struct s_141053de0_33 *v1;
    struct class_14667be78 *v2, *v8;
    uint32_t v3;
    int32_t v4, v7;
    uint64_t v5;
    void *v6;

    v1 = ((struct s_141053de0_33 *)(*(ptr_u *)(this->f0x18_64 + 216)));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    if (v1->f0x4_32 == 0) {
        return;
    }
    v2 = (struct class_14667be78 *)this->f0xa0_64;
    if (v2 != NULL) {
        v2->vt->vf0_deleting_dtor(v2, 1);
    }
    v3 = this->f0x6c_32;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v5 = 0;
        v4 = 0;
        do {
            v6 = *(ptr_u *)(((char *)((void *)this)) + v5 + 112);
            if ((uint32_t)VCALL(v6, 3)(v6)   == 8) {
                v7 = (uint32_t)VCALL(v6, 4)(v6);
                v4 = v4 <= v7 ? v7 : v4;
            }
            v5 = v5 + 8;
        } while ((uint64_t)v3 << 3 != v5);
    }
    v8 = (struct class_14667be78 *)sub_144f97130(40);
    if (v8 != NULL) {
        ((struct class_14667be78 *)(v8))->ctor(v1, (uint16_t)v4);
    }
    this->f0xa0_64 = (uint64_t)v8;
    return;
}

void class_14667ca90::vf7(uint8_t a2)
{
    uint64_t v1, v2, v3;
    void *v4;

    if (__builtin_expect(!!(a2 != 0), 0)) {
        v1 = this->f0x10_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
        this->f0x10_64 = 0;
        this->f0x18_32 = 0;
        this->f0x2c_32 = 0;
        v2 = this->f0x30_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
        this->f0x30_64 = 0;
        this->f0x28_32 = 0;
        this->f0x3c_32 = 0;
        v3 = this->f0x40_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
        this->f0x40_64 = 0;
        v4 = ((char *)((void *)this)) + 56;
    } else {
        this->f0x18_16 = 0;
        this->f0x2c_32 = 0;
        v4 = ((char *)((void *)this)) + 60;
    }
    *(uint32_u *)v4 = 0;
    return;
}

void sub_141053f30(struct s_141053f30_0 *a1, uint32_t a2)
{
    uint32_t v1, v2;
    uint64_t v3, v5;
    void *v4;

    v1 = a1->f0x4_32;
    if (v1 >= a2) {
        a1->f0x4_32 = a2;
        return;
    }
    if (a1->f0x0_32 >= a2) {
        v2 = v1;
    } else {
        sub_14572bd80(a1, a2);
        v2 = a1->f0x4_32;
    }
    if (v2 == a2) {
        a1->f0x4_32 = a2;
        return;
    }
    v3 = (uint64_t)v2 << 7;
    v4 = (void *)(a1->f0x8_64 + v3);
    v5 = ((uint64_t)a2 << 7) - v3;
    do {
        if (v4 != NULL) {
            *(v256_u *)(((char *)(v4)) + 96) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)(v4)) + 64) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)(v4)) + 32) = v256(0, 0, 0, 0);
            *(v256_u *)v4 = v256(0, 0, 0, 0);
        }
        v4 = ((char *)(v4)) + 128;
        v5 = v5 - 128;
    } while (v5 != 0);
    a1->f0x4_32 = a2;
    return;
}

void sub_141053fa0(struct s_141053fa0_0 *a1, uint64_t a2)
{
    uint32_t v1, v4, v6;
    uint64_t v2, v5, v7, v9;
    void *v3, *v8;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 >= (uint32_t)a2), 1)) {
        a1->f0x4_32 = a2;
        return;
    }
    if (a1->f0x0_32 < (uint32_t)a2) {
        v2 = (uint32_t)a2;
        v3 = (void *)sub_144d9c140(16, v2 << 7);
        v4 = a1->f0x4_32;
        if (v4 != 0) {
            memcpy(v3, ((void *)(a1->f0x8_64)), (uint64_t)v4 << 7);
        }
        v5 = a1->f0x8_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
        a1->f0x8_64 = (uint64_t)v3;
        a1->f0x0_32 = a2;
        v6 = a1->f0x4_32;
        a2 = v2;
    } else {
        v6 = v1;
        v2 = (uint32_t)a2;
        v3 = (void *)a1->f0x8_64;
    }
    if (v6 == (uint32_t)a2) {
        a1->f0x4_32 = a2;
        return;
    }
    v7 = (uint64_t)v6 << 7;
    v8 = ((char *)(v3)) + v7;
    v9 = (v2 << 7) - v7;
    do {
        if (v8 != NULL) {
            *(v256_u *)v8 = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)(v8)) + 96) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)(v8)) + 64) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)(v8)) + 32) = v256(0, 0, 0, 0);
            *(uint32_u *)(((char *)(v8)) + 4) = 0x3f800000;
        }
        v8 = ((char *)(v8)) + 128;
        v9 = v9 - 128;
    } while (v9 != 0);
    a1->f0x4_32 = a2;
    return;
}

void sub_141054080(struct s_141054080_0 *a1, struct s_141054080_1 *a2)
{
    uint16_t v1, v2, v19, v34;
    void *v3, *v5, *v7, *v12, *v13, *v14, *v23, *v24, *v25, *v38, *v39, *v40;
    uint64_t v4, v6, v8, v9, v10, v11, v20, v21, v22, v35, v36, v37;
    uint128_t v15, v16, v17, v18, v26, v27, v28, v29, v30, v31, v32, v33;
    uint8_t local_108[32];
    uint8_t local_e8[128];

    v1 = a2->f0x38_16;
    if (a1->f0xa_16 < v1) {
        v2 = a1->f0x8_16;
        v3 = (void *)a1->f0x0_64;
        v4 = (uint64_t)((uint32_t)v1 << 4) * 5;
        v5 = (void *)sub_144d9c140(16, v4);
        v6 = (uint64_t)((uint32_t)v2 << 4) * 5;
        memcpy(v5, v3, v6);
        if (v2 != v1) {
            v7 = ((char *)(v5)) + v6;
            v8 = v4 - v6;
            do {
                if (v7 != NULL) {
                    *(v256_u *)(((char *)(v7)) + 32) = v256(0, 0, 0, 0);
                    *(v256_u *)v7 = v256(0, 0, 0, 0);
                }
                v7 = ((char *)(v7)) + 80;
                v8 = v8 - 80;
            } while (v8 != 0);
        }
        if (__builtin_expect(!!(v3 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v3)));
        }
        a1->f0xa_16 = v1;
        a1->f0x0_64 = (uint64_t)v5;
    }
    a1->f0x8_16 = v1;
    if (a2->f0x38_16 != 0) {
        v9 = 0;
        v10 = 0;
        v11 = 0;
        do {
            v12 = (void *)a2->f0x0_64;
            v13 = (void *)(a2->f0x30_64 + v9);
            v14 = (void *)(a1->f0x0_64 + v10);
            v15 = *(uint128_t *)(((char *)(v12)) + ((uint32_t)*(uint16_u *)v13 << 4));
            *(uint128_t *)local_e8 = v15;
            v16 = *(uint128_t *)(((char *)(v12)) + ((uint32_t)*(uint16_u *)(((char *)(v13)) + 2) << 4));
            *(uint128_t *)&local_e8[16] = v16;
            v17 = *(uint128_t *)(((char *)(v12)) + ((uint32_t)*(uint16_u *)(((char *)(v13)) + 4) << 4));
            *(uint128_t *)&local_e8[32] = v17;
            v18 = *(uint128_t *)(((char *)(v12)) + ((uint32_t)*(uint16_u *)(((char *)(v13)) + 6) << 4));
            *(uint128_t *)&local_e8[48] = v18;
            *(uint128_t *)local_108 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v16, v15, 3, 0, 7, 4), v17, 2, 0, 7, 7), v18, 0, 1, 2, 7);
            sub_141054470(((struct s_1410547e0_0 *)(v14)), ((struct s_1410547e0_1 *)(v13)), local_e8, ((struct s_140303700_1 *)(local_108)));
            v11 = v11 + 1;
            v9 = v9 + 36;
            v10 = v10 + 80;
        } while (v11 < a2->f0x38_16);
    }
    v19 = a2->f0x58_16;
    if (a1->f0x1a_16 < v19) {
        sub_14572bdf0(((struct s_140145b90_0 *)(((char *)((void *)a1)) + 16)), v19, a1->f0x18_16);
    }
    a1->f0x18_16 = v19;
    if (a2->f0x58_16 != 0) {
        v20 = 0;
        v21 = 0;
        v22 = 0;
        do {
            v23 = (void *)a2->f0x0_64;
            v24 = (void *)(a2->f0x50_64 + v20);
            v25 = (void *)(a1->f0x10_64 + v21);
            v26 = *(uint128_t *)(((char *)(v23)) + ((uint32_t)*(uint16_u *)v24 << 4));
            *(uint128_t *)local_e8 = v26;
            v27 = *(uint128_t *)(((char *)(v23)) + ((uint32_t)*(uint16_u *)(((char *)(v24)) + 2) << 4));
            *(uint128_t *)&local_e8[16] = v27;
            v28 = *(uint128_t *)(((char *)(v23)) + ((uint32_t)*(uint16_u *)(((char *)(v24)) + 4) << 4));
            *(uint128_t *)&local_e8[32] = v28;
            v29 = *(uint128_t *)(((char *)(v23)) + ((uint32_t)*(uint16_u *)(((char *)(v24)) + 6) << 4));
            *(uint128_t *)&local_e8[48] = v29;
            v30 = *(uint128_t *)(((char *)(v23)) + ((uint32_t)*(uint16_u *)(((char *)(v24)) + 8) << 4));
            *(uint128_t *)&local_e8[64] = v30;
            v31 = *(uint128_t *)(((char *)(v23)) + ((uint32_t)*(uint16_u *)(((char *)(v24)) + 10) << 4));
            *(uint128_t *)&local_e8[80] = v31;
            v32 = *(uint128_t *)(((char *)(v23)) + ((uint32_t)*(uint16_u *)(((char *)(v24)) + 12) << 4));
            *(uint128_t *)&local_e8[96] = v32;
            v33 = *(uint128_t *)(((char *)(v23)) + ((uint32_t)*(uint16_u *)(((char *)(v24)) + 14) << 4));
            *(uint128_t *)local_108 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v27, v26, 3, 0, 7, 4), v28, 2, 0, 7, 7), v29, 0, 1, 2, 7);
            *(uint128_t *)&local_e8[112] = v33;
            *(uint128_t *)&local_108[16] = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v31, v30, 3, 0, 7, 4), v32, 2, 0, 7, 7), v33, 0, 1, 2, 7);
            sub_141054480(((struct s_141054620_0 *)(v25)), ((struct s_141054620_1 *)(v24)), local_e8, local_108);
            v22 = v22 + 1;
            v20 = v20 + 44;
            v21 = v21 + 288;
        } while (v22 < a2->f0x58_16);
    }
    v34 = a2->f0x48_16;
    if (__builtin_expect(!!(a1->f0x2a_16 < v34), 0)) {
        sub_1447e45f0(((struct s_140145b90_0 *)(((char *)((void *)a1)) + 32)), v34, a1->f0x28_16);
    }
    a1->f0x28_16 = v34;
    if (__builtin_expect(!!(a2->f0x48_16 != 0), 0)) {
        v35 = 0;
        v36 = 0;
        v37 = 0;
        for (;;) {
            v38 = (void *)a2->f0x0_64;
            v39 = (void *)(a2->f0x40_64 + v35);
            v40 = (void *)(a1->f0x20_64 + v36);
            *(uint128_t *)local_e8 = *(uint128_t *)(((char *)(v38)) + ((uint32_t)*(uint16_u *)v39 << 4));
            *(uint128_t *)&local_e8[16] = *(uint128_t *)(((char *)(v38)) + ((uint32_t)*(uint16_u *)(((char *)(v39)) + 2) << 4));
            *(uint128_t *)&local_e8[32] = *(uint128_t *)(((char *)(v38)) + ((uint32_t)*(uint16_u *)(((char *)(v39)) + 4) << 4));
            *(uint128_t *)&local_e8[48] = *(uint128_t *)(((char *)(v38)) + ((uint32_t)*(uint16_u *)(((char *)(v39)) + 6) << 4));
            sub_1447e4660(((struct s_1447e4780_0 *)(v40)), ((struct s_1401a3360_32 *)(v39)), local_e8);
            v37 = v37 + 1;
            if (v37 >= a2->f0x48_16) break;
            v35 = v35 + 36;
            v36 = v36 + 96;
        }
    }
    return;
}

float sub_141054470(struct s_1410547e0_0 *a1, struct s_1410547e0_1 *a2, void *a3, struct s_1410547e0_3 *a4)
{
    return sub_1410547e0(a1, a2, a3, a4);
}

void sub_141054480(struct s_141054620_0 *a1, struct s_141054620_1 *a2, void *a3, void *a4)
{
    sub_1410544c0(a1, a3);
    sub_141054620(a1, a2, a3, a4); return;
}

uint128_t sub_1410544c0(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32;

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)(((char *)(a2)) + 16);
    v3 = *(uint128_t *)(((char *)(a2)) + 48);
    v4 = *(uint128_t *)(((char *)(a2)) + 112);
    v5 = *(uint128_t *)(((char *)(a2)) + 80);
    v6 = *(uint128_t *)(((char *)(a2)) + 32);
    v7 = *(uint128_t *)(((char *)(a2)) + 64);
    v8 = *(uint128_t *)(((char *)(a2)) + 96);
    v9 = v_fadd32x4(v1, v2);
    v10 = v_fadd32x4(v3, v6);
    v11 = v_fadd32x4(v5, v7);
    v12 = v_fadd32x4(v4, v8);
    v13 = v_fmul32x4(v_fsub32x4(v_fadd32x4(v_fadd32x4(v4, v3), v_fadd32x4(v2, v5)), v_fadd32x4(v_fadd32x4(v7, v8), v_fadd32x4(v1, v6))), u128(0x3e8000003e800000, 0x3e8000003e800000));
    v14 = v_fmul32x4(v_fadd32x4(v_fsub32x4(v10, v_fadd32x4(v9, v11)), v12), u128(0x3e8000003e800000, 0x3e8000003e800000));
    v15 = v_fmul32x4(v_fadd32x4(v_fsub32x4(v11, v_fadd32x4(v10, v9)), v12), u128(0x3e8000003e800000, 0x3e8000003e800000));
    v16 = v_shuffle32x4(v15, v15, 1, 2, 4, 7);
    v17 = v_shuffle32x4(v14, v14, 2, 0, 5, 7);
    v18 = v_shuffle32x4(v15, v15, 2, 0, 5, 7);
    v19 = v_shuffle32x4(v14, v14, 1, 2, 4, 7);
    v20 = v_shuffle32x4(v13, v13, 1, 2, 4, 7);
    v21 = v_shuffle32x4(v13, v13, 2, 0, 5, 7);
    v22 = v_fmuladd32x4(v_fneg32x4(v19), v18, v_fmul32x4(v16, v17));
    v23 = v_fmuladd32x4(v_fneg32x4(v16), v21, v_fmul32x4(v18, v20));
    v24 = v_fmuladd32x4(v_fneg32x4(v20), v17, v_fmul32x4(v19, v21));
    v25 = v_shuffle32x4(v_fmul32x4(v22, v13), 0, 0, 1, 2, 7);
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v28 = rcpps(v27);
    v29 = v_shuffle32x4(v24, v22, 0, 4, 1, 5);
    v30 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v28, v27, u128(0xbf800000bf800000, 0xbf800000bf800000))), v28, v28);
    v31 = v_shuffle32x4(v23, 0, 0, 4, 1, 5);
    v32 = v_fmul32x4(v_shuffle32x4(v29, v31, 2, 6, 3, 7), v30);
    *(uint128_t *)a1 = v_fmul32x4(v_shuffle32x4(v29, v31, 0, 4, 1, 5), v30);
    *(uint128_t *)(((char *)(a1)) + 16) = v32;
    *(uint128_t *)(((char *)(a1)) + 32) = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v24, v22, 2, 6, 3, 7), v_shuffle32x4(v23, 0, 2, 6, 3, 7), 0, 4, 1, 5), v30);
    return v32;
}

void sub_141054620(struct s_141054620_0 *a1, struct s_141054620_1 *a2, void *a3, void *a4)
{
    float v1, v10, v12, v13, v14, v15, v16;
    uint64_t v2, v3, v4, v5, v11;
    uint128_t v6, v7, v8, v9;

    a1->f0x114_32 = 0;
    v1 = f32_min_x86(a2->f0x14_f32, 99999960.0f);
    v2 = 0;
    do {
        v3 = v2 << 3;
        v4 = *(int32_u *)(g_14667c070 + v3);
        v5 = *(int32_u *)(g_14667c074 + v3);
        v6 = v_fsub32x4(*(uint128_t *)(((char *)(a3)) + (v4 << 4)), *(uint128_u *)(((char *)(a3)) + (v5 << 4)));
        v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = as_f32(rsqrtss((uint32_t)v9));
        v11 = ((uint64_t)((uint32_t)v2 >> 2) << 5) + ((uint64_t)a1 + 48) + ((uint64_t)((uint32_t)v2 & 3) << 2);
        *(uint32_u *)v11 = v_select32x4(insert128(v9, (uint32_t)-(int32_t)(as_f32((uint32_t)v9) == 0.0f), 0, 32), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), insert128(v9, as_u32(f32_fma(f32_fma(-0.5f, v10 * v10 * as_f32((uint32_t)v9), 0.5f), v10, v10)), 0, 32));
        v12 = v1 * *(float_u *)(g_146180ed0 + ((uint64_t)(v2 < 24) << 2)) * a2->f0x10_f32;
        *(float_u *)(v11 + 16) = 1.0f / v12;
        v13 = f32_fma(v12, 1.0f / *(float_u *)(((char *)(a4)) + (v5 << 2)) + 1.0f / *(float_u *)(((char *)(a4)) + (v4 << 2)), a1->f0x114_f32);
        a1->f0x114_f32 = v13;
        v2 = v2 + 1;
    } while (v2 != 28);
    v14 = f32_sqrt(v13 * 0.035714287f);
    a1->f0x114_f32 = (v14 + v14) * a2->f0x1c_f32;
    v15 = a2->f0x18_f32;
    v16 = v15 * v1 / (f32_fma(-v15, 2.0f, 1.0f) * (v15 + 1.0f));
    a1->f0x110_32 = insert128(0x358637bd, (uint32_t)-(int32_t)(1e-6f < v16), 0, 32) & insert128(0x3f800000, as_u32(1.0f / v16), 0, 32);
    return;
}

float sub_1410547e0(struct s_1410547e0_0 *a1, struct s_1410547e0_1 *a2, void *a3, struct s_1410547e0_3 *a4)
{
    void *v1, *v10, *v11;
    uint128_t v2, v4, v5, v6, v12, v13, v14, v15, v19, v20, v21, v22, v26, v27, v28, v29, v33, v34, v35,
        v36, v40, v41, v42, v43;
    float v3, v7, v8, v9, v16, v17, v18, v23, v24, v25, v30, v31, v32, v37, v38, v39, v44, v45, v46, v47;

    a1->f0x40_32 = 0;
    v1 = ((char *)(a3)) + 32;
    v2 = v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)v1);
    v3 = f32_min_x86(a2->f0xc_f32, 99999960.0f);
    v4 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = as_f32(rsqrtss((uint32_t)v6));
    a1->f0x0_32 = v_select32x4(insert128(v6, (uint32_t)-(int32_t)(as_f32((uint32_t)v6) == 0.0f), 0, 32), 0x4cbebc20, insert128(v6, as_u32(f32_fma(f32_fma(-0.5f, v7 * v7 * as_f32((uint32_t)v6), 0.5f), v7, v7)), 0, 32));
    v8 = 4.0f / (v3 * a2->f0x8_f32);
    a1->f0x10_f32 = v8;
    v9 = (1.0f / a4->f0x8_f32 + 1.0f / a4->f0x0_f32) / v8;
    a1->f0x40_f32 = v9;
    v10 = ((char *)(a3)) + 48;
    v11 = ((char *)(a3)) + 16;
    v12 = v_fsub32x4(*(uint128_t *)v10, *(uint128_u *)v11);
    v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = as_f32(rsqrtss((uint32_t)v15));
    a1->f0x4_32 = v_select32x4(insert128(v15, (uint32_t)-(int32_t)(as_f32((uint32_t)v15) == 0.0f), 0, 32), 0x4cbebc20, insert128(v15, as_u32(f32_fma(f32_fma(-0.5f, v16 * v16 * as_f32((uint32_t)v15), 0.5f), v16, v16)), 0, 32));
    v17 = 4.0f / (v3 * a2->f0x8_f32);
    a1->f0x14_f32 = v17;
    v18 = (1.0f / a4->f0x4_f32 + 1.0f / a4->f0xc_f32) / v17 + v9;
    a1->f0x40_f32 = v18;
    v19 = v_fsub32x4(*(uint128_t *)v1, *(uint128_u *)v10);
    v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = as_f32(rsqrtss((uint32_t)v22));
    a1->f0x8_32 = v_select32x4(insert128(v22, (uint32_t)-(int32_t)(as_f32((uint32_t)v22) == 0.0f), 0, 32), 0x4cbebc20, insert128(v22, as_u32(f32_fma(f32_fma(-0.5f, v23 * v23 * as_f32((uint32_t)v22), 0.5f), v23, v23)), 0, 32));
    v24 = 4.0f / (v3 * a2->f0x8_f32);
    a1->f0x18_f32 = v24;
    v25 = (1.0f / a4->f0xc_f32 + 1.0f / a4->f0x8_f32) / v24 + v18;
    a1->f0x40_f32 = v25;
    v26 = v_fsub32x4(*(uint128_t *)v11, *(uint128_u *)a3);
    v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v30 = as_f32(rsqrtss((uint32_t)v29));
    a1->f0xc_32 = v_select32x4(insert128(v29, (uint32_t)-(int32_t)(as_f32((uint32_t)v29) == 0.0f), 0, 32), 0x4cbebc20, insert128(v29, as_u32(f32_fma(f32_fma(-0.5f, v30 * v30 * as_f32((uint32_t)v29), 0.5f), v30, v30)), 0, 32));
    v31 = 4.0f / (v3 * a2->f0x8_f32);
    a1->f0x1c_f32 = v31;
    v32 = (1.0f / a4->f0x0_f32 + 1.0f / a4->f0x4_f32) / v31 + v25;
    a1->f0x40_f32 = v32;
    v33 = v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)v10);
    v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
    v37 = as_f32(rsqrtss((uint32_t)v36));
    a1->f0x20_32 = v_select32x4(insert128(v36, (uint32_t)-(int32_t)(as_f32((uint32_t)v36) == 0.0f), 0, 32), 0x4cbebc20, insert128(v36, as_u32(f32_fma(f32_fma(-0.5f, v37 * v37 * as_f32((uint32_t)v36), 0.5f), v37, v37)), 0, 32));
    v38 = 4.0f / (v3 * a2->f0x8_f32);
    a1->f0x30_f32 = v38;
    v39 = (1.0f / a4->f0xc_f32 + 1.0f / a4->f0x0_f32) / v38 + v32;
    a1->f0x40_f32 = v39;
    v40 = v_fsub32x4(*(uint128_t *)v1, *(uint128_u *)v11);
    v41 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
    v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
    v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
    v44 = as_f32(rsqrtss((uint32_t)v43));
    a1->f0x24_32 = v_select32x4(insert128(v43, (uint32_t)-(int32_t)(as_f32((uint32_t)v43) == 0.0f), 0, 32), 0x4cbebc20, insert128(v43, as_u32(f32_fma(f32_fma(-0.5f, v44 * v44 * as_f32((uint32_t)v43), 0.5f), v44, v44)), 0, 32));
    v45 = 4.0f / (v3 * a2->f0x8_f32);
    a1->f0x34_f32 = v45;
    v46 = f32_sqrt((v39 + (1.0f / a4->f0x4_f32 + 1.0f / a4->f0x8_f32) / v45) * 0.16666667f);
    v47 = (v46 + v46) * a2->f0x14_f32;
    a1->f0x40_f32 = v47;
    return v47;
}
