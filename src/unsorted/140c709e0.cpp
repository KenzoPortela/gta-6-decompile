#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140c709e0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14030c090.h"
#include "unsorted/1407421e0.h"
#include "unsorted/1408e9f90.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144f82070.h"
#include "unsorted/144f97130.h"
#include "unsorted/14519f120.h"
#include "unsorted/145210360.h"
#include "unsorted/1454a7930.h"
#include "unsorted/1458ba890.h"

struct class_1465b6a90 *class_1466415e0::vf1()
{
    struct s_140c709e0_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7;
    struct class_1465b6a90 *v8;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e38438));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = v1->f0x20_64;
        v5 = v2 == v4;
        v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000) : v4;
        if (v2 == v4) {
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v6 = v1->f0x28_64 + v3;
            *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
            v7 = (void *)v1->f0x0_64;
            if (v7 == NULL) break;
            v8 = ((struct class_1465b6a90 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            ((struct class_1465b6a90 *)(v8))->ctor(this);
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}

struct class_1465b6a90 *class_1465b6a90::ctor(struct class_1466415e0 *a2)
{
    struct class_1465b6a90 *self = this;
    struct s_140c70a80_32 *v1, *v19;
    void *v2, *v3, *v4, *v5, *v9, *v11, *v15, *v17, *v21, *v23, *v24, *v25, *v28, *v34, *v35, *v38, *v39,
        *v41, *v42, *v43, *v46, *v52, *v53;
    uint32_t v6, v8, v12, v14, v26, v29, v30, v32, v44, v47, v48, v50;
    uint64_t v7, v10, v13, v16, v18, v22, v27, v31, v33, v40, v45, v49, v51, v55, v56;
    uint16_t v20, v37;
    struct s_140c71100_0 *v36;
    struct s_140c71100_0 *v54;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;

    ((struct class_1465bca70 *)((struct class_1465bca70 *)self))->ctor(a2);
    self->vt = ((struct class_1465b6a90_vtbl *)((void *)&g_1465b6a90));
    *(v256_u *)&self->f0x58_32 = v256(0, 0, 0, 0);
    *(v256_u *)&self->f0x78_32 = v256(0, 0, 0, 0);
    *(v256_u *)&self->f0x98_64 = v256(0, 0, 0, 0);
    self->f0xb8_16 = 257;
    v1 = (struct s_140c70a80_32 *)self->f0x8_64;
    v2 = (void *)v1->f0x50_64;
    if (v2 != NULL) {
        v3 = (void *)VCALL(v2, 1)(v2);
        self->f0x98_64 = (uint64_t)v3;
        VCALL(v3, 27)(v3, self->f0x38_32);
        v1 = (struct s_140c70a80_32 *)self->f0x8_64;
    }
    v4 = (void *)v1->f0x58_64;
    if (v4 != NULL) {
        v5 = (void *)VCALL(v4, 1)(v4);
        self->f0xa0_64 = (uint64_t)v5;
        VCALL(v5, 27)(v5, self->f0x38_32);
        v1 = (struct s_140c70a80_32 *)self->f0x8_64;
    }
    v6 = v1->f0x38_16;
    if (self->f0x78_32 < v6) {
        v7 = sub_144d9c140(8, v6 << 4);
        v8 = self->f0x7c_32;
        v9 = (void *)self->f0x80_64;
        if (v8 != 0) {
            v10 = 0;
            do {
                v11 = (void *)(v7 + v10);
                if (v11 != NULL) {
                    *(uint128_u *)v11 = *(uint128_u *)(((char *)(v9)) + v10);
                }
                v10 = v10 + 16;
            } while ((uint64_t)v8 << 4 != v10);
        }
        if (v9 != NULL) {
            sub_144d9c130(((uint64_t)(v9)));
        }
        self->f0x80_64 = v7;
        self->f0x78_32 = v6;
        v1 = (struct s_140c70a80_32 *)self->f0x8_64;
    }
    v12 = v1->f0x48_16;
    if (self->f0x88_32 < v12) {
        v13 = sub_144d9c140(8, v12 << 4);
        v14 = self->f0x8c_32;
        v15 = (void *)self->f0x90_64;
        if (v14 != 0) {
            v16 = 0;
            do {
                v17 = (void *)(v13 + v16);
                if (v17 != NULL) {
                    *(uint128_u *)v17 = *(uint128_u *)(((char *)(v15)) + v16);
                }
                v16 = v16 + 16;
            } while ((uint64_t)v14 << 4 != v16);
        }
        if (v15 != NULL) {
            sub_144d9c130(((uint64_t)(v15)));
        }
        self->f0x90_64 = v13;
        self->f0x88_32 = v12;
    }
    local_78 = (uint64_t)&self->f0x88_32;
    local_80 = (uint64_t)&self->f0x78_32;
    v18 = ((uint64_t)(((char *)(sub_1454a7930())) + 132));
    *(uint16_u *)v18 = *(uint16_u *)v18 + 1;
    v19 = (struct s_140c70a80_32 *)self->f0x8_64;
    v20 = v19->f0x38_16;
    if (v20 != 0) {
        v21 = (void *)v19->f0x30_64;
        v22 = 0;
        do {
            v23 = ((char *)(v21)) + v22;
            v24 = *(ptr_u *)(((char *)(v23)) + 24);
            if (v24 == NULL) goto continue_b25;
            v25 = (void *)VCALL(v24, 1)(v24);
            VCALL(v25, 27)(v25, self->f0x38_32);
            v26 = self->f0x5c_32;
            if (v26 != self->f0x58_32) {
                v27 = v26;
                v28 = (void *)self->f0x60_64;
            } else {
                v29 = (v26 < 2 ? 1 : v26 >> 1) + v26;
                v28 = (void *)sub_144d9c140(8, (uint64_t)v29 << 3);
                v30 = self->f0x5c_32;
                if (v30 != 0) {
                    memcpy(v28, ((void *)(self->f0x60_64)), (uint64_t)v30 << 3);
                }
                v31 = self->f0x60_64;
                if (v31 != 0) {
                    sub_144d9c130(v31);
                }
                self->f0x60_64 = (uint64_t)v28;
                self->f0x58_32 = v29;
                v27 = self->f0x5c_32;
            }
            self->f0x5c_32 = v27 + 1;
            *(ptr_u *)(((char *)(v28)) + ((uint64_t)(uint32_t)v27 << 3)) = v25;
            v32 = self->f0x7c_32;
            if (v32 == self->f0x78_32) {
                sub_1458bae30(((struct s_140003fc0_0 *)(((char *)((void *)self)) + 120)), (v32 > 1 ? v32 >> 1 : 1) + v32);
                v33 = self->f0x7c_32;
            } else {
                v33 = v32;
            }
            v34 = (void *)self->f0x80_64;
            self->f0x7c_32 = v33 + 1;
            v35 = ((char *)(v34)) + ((uint64_t)(uint32_t)v33 << 4);
            if (v34 != NULL) {
                *(uint128_u *)v35 = 0;
            }
            v36 = (struct s_140c71100_0 *)sub_1454a7930();
            sub_140c71100(v36, ((struct s_14030c430_0 *)(v35)), *(uint64_u *)(((char *)(v23)) + 8), 0, *(uint32_u *)(((char *)(v23)) + 16));
        continue_b25:
            v22 = v22 + 32;
        } while ((uint32_t)v20 << 5 != v22);
        v19 = (struct s_140c70a80_32 *)self->f0x8_64;
    }
    v37 = v19->f0x48_16;
    local_60 = (uint64_t)&self->f0x58_32;
    v38 = ((char *)((void *)self)) + 168;
    local_68 = (uint64_t)v38;
    local_70 = (uint64_t)&self->f0xb8_16;
    if (v37 != 0) {
        v39 = (void *)v19->f0x40_64;
        v40 = 0;
        do {
            v41 = ((char *)(v39)) + v40;
            v42 = *(ptr_u *)(((char *)(v41)) + 24);
            if (v42 == NULL) goto continue_b40;
            v43 = (void *)VCALL(v42, 1)(v42);
            VCALL(v43, 27)(v43, self->f0x38_32);
            v44 = self->f0x6c_32;
            if (v44 != self->f0x68_32) {
                v45 = v44;
                v46 = (void *)self->f0x70_64;
            } else {
                v47 = (v44 < 2 ? 1 : v44 >> 1) + v44;
                v46 = (void *)sub_144d9c140(8, (uint64_t)v47 << 3);
                v48 = self->f0x6c_32;
                if (v48 != 0) {
                    memcpy(v46, ((void *)(self->f0x70_64)), (uint64_t)v48 << 3);
                }
                v49 = self->f0x70_64;
                if (v49 != 0) {
                    sub_144d9c130(v49);
                }
                self->f0x70_64 = (uint64_t)v46;
                self->f0x68_32 = v47;
                v45 = self->f0x6c_32;
            }
            self->f0x6c_32 = v45 + 1;
            *(ptr_u *)(((char *)(v46)) + ((uint64_t)(uint32_t)v45 << 3)) = v43;
            v50 = self->f0x8c_32;
            if (v50 == self->f0x88_32) {
                sub_1458bae30(((struct s_140003fc0_0 *)(((char *)((void *)self)) + 136)), (v50 > 1 ? v50 >> 1 : 1) + v50);
                v51 = self->f0x8c_32;
            } else {
                v51 = v50;
            }
            v52 = (void *)self->f0x90_64;
            self->f0x8c_32 = v51 + 1;
            v53 = ((char *)(v52)) + ((uint64_t)(uint32_t)v51 << 4);
            if (v52 != NULL) {
                *(uint128_u *)v53 = 0;
            }
            v54 = (struct s_140c71100_0 *)sub_1454a7930();
            sub_140c71100(v54, ((struct s_14030c430_0 *)(v53)), *(uint64_u *)(((char *)(v41)) + 8), 0, *(uint32_u *)(((char *)(v41)) + 16));
        continue_b40:
            v40 = v40 + 32;
        } while ((uint32_t)v37 << 5 != v40);
    }
    v55 = self->f0x98_64;
    *(uint128_u *)v38 = *(uint128_u *)&self->f0x98_64;
    sub_145211110(self->f0x50_8, 1, v55, ((struct s_1400095e0_32 *)(((char *)((void *)self)) + 120)), ((uint64_t)(((char *)((void *)self)) + 88)), ((uint64_t)(v38)), ((uint64_t)(((char *)((void *)self)) + 184)));
    v56 = ((uint64_t)(((char *)(sub_1454a7930())) + 132));
    if (*(uint16_u *)v56 != 0) {
        *(uint16_u *)v56 = *(uint16_u *)v56 - 1;
    }
    return self;
}

struct class_1465b72e0 *class_146641680::vf1()
{
    struct s_140c70f70_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7;
    struct class_1465b72e0 *v8;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e38438));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = v1->f0x20_64;
        v5 = v2 == v4;
        v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000) : v4;
        if (v2 == v4) {
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v6 = v1->f0x28_64 + v3;
            *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
            v7 = (void *)v1->f0x0_64;
            if (v7 == NULL) break;
            v8 = ((struct class_1465b72e0 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            ((struct class_1465b72e0 *)(v8))->ctor(this);
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}

struct class_1465b72e0 *class_1465b72e0::ctor(struct class_146641680 *a2)
{
    ((struct class_1465bd270 *)((struct class_1465bd270 *)this))->ctor(a2);
    this->vt = ((struct class_1465b72e0_vtbl *)((void *)&g_1465b72e0));
    return this;
}

struct class_1465bd270 *class_1465bd270::ctor(struct class_146641680 *a2)
{
    uint64_t v1, v5;
    struct s_140c71100_0 *v2;
    struct s_140c71100_0 *v3;
    struct s_140c71100_0 *v4;

    ((struct class_1465bcd70 *)((struct class_1465bcd70 *)this))->ctor(a2);
    this->vt = ((struct class_1465bd270_vtbl *)((void *)&g_1465bd270));
    *(v256_u *)(((char *)((void *)this)) + 88) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 116) = v256(0, 0, 0, 0);
    v1 = ((uint64_t)(((char *)(sub_1454a7930())) + 132));
    *(uint16_u *)v1 = *(uint16_u *)v1 + 1;
    v2 = (struct s_140c71100_0 *)sub_1454a7930();
    sub_140c71100(v2, ((struct s_14030c430_0 *)(((char *)((void *)this)) + 96)), a2->f0x60_64, 0, 0);
    v3 = (struct s_140c71100_0 *)sub_1454a7930();
    sub_140c71100(v3, ((struct s_14030c430_0 *)(((char *)((void *)this)) + 112)), a2->f0x68_64, 0, 0);
    v4 = (struct s_140c71100_0 *)sub_1454a7930();
    sub_140c71100(v4, ((struct s_14030c430_0 *)(((char *)((void *)this)) + 128)), a2->f0x70_64, 0, 0);
    v5 = ((uint64_t)(((char *)(sub_1454a7930())) + 132));
    if (*(uint16_u *)v5 != 0) {
        *(uint16_u *)v5 = *(uint16_u *)v5 - 1;
    }
    return this;
}

void sub_140c71100(struct s_140c71100_0 *a1, struct s_140c71100_1 *a2, uint64_t a3, void *a4, uint32_t a5)
{
    int32_t v1;
    struct s_140c71100_32 *v2;
    void *v3, *v4, *v7, *v10;
    uint32_t v5, v8, v9;
    uint64_t v6, v11;
    uint8_t local_148[258];

    if (a3 == 0) {
        return;
    }
    v1 = a5;
    sub_140004b40(((struct s_140004b40_0 *)(&g_149a62700)));
    v2 = (struct s_140c71100_32 *)sub_144f97130(24);
    if (v2 != NULL) {
        v2->f0x0_64 = a3;
        v2->f0x8_64 = (uint64_t)a4;
        v2->f0x10_8 = 0;
    }
    v3 = ((char *)((void *)a1)) + ((int64_t)v1 << 4);
    v4 = ((char *)(v3)) + 4;
    v5 = *(uint32_u *)v4;
    if (v5 != *(uint32_u *)v3) {
        v6 = v5;
        v7 = *(ptr_u *)(((char *)(v3)) + 8);
    } else {
        v8 = (v5 > 1 ? v5 >> 1 : 1) + v5;
        v7 = (void *)sub_144d9c140(8, (uint64_t)v8 << 3);
        v9 = *(uint32_u *)v4;
        if (v9 != 0) {
            memcpy(v7, ((void *)(*(uint64_u *)(((char *)(v3)) + 8))), (uint64_t)v9 << 3);
        }
        v10 = ((char *)(v3)) + 8;
        v11 = *(uint64_u *)v10;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
        *(ptr_u *)v10 = v7;
        *(uint32_u *)v3 = v8;
        v6 = *(uint32_u *)v4;
    }
    *(uint32_u *)v4 = v6 + 1;
    *(ptr_u *)(((char *)(v7)) + ((uint64_t)(uint32_t)v6 << 3)) = v2;
    a2->f0x0_64 = a3;
    a2->f0x8_64 = (uint64_t)&v2->f0x10_8;
    if (a1->f0x84_16 != 0) {
        *(uint16_u *)local_148 = 0;
        *(uint8_t *)&local_148[2] = 1;
        *(v256_u *)&local_148[8] = v256(0, 0, 0, 0);
        *(v256_u *)&local_148[40] = v256(0, 0, 0, 0);
        *(uint16_u *)&local_148[72] = 0;
        *(v256_u *)&local_148[80] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_148[112] = 0;
        *(v256_u *)&local_148[216] = v256(0, 0, 0, 0);
        *(v256_u *)&local_148[120] = v256(0, 0, 0, 0);
        *(v256_u *)&local_148[152] = v256(0, 0, 0, 0);
        *(v256_u *)&local_148[184] = v256(0, 0, 0, 0);
        *(v256_u *)&local_148[226] = v256(0, 0, 0, 0);
        sub_144f82070(((struct s_140126df0_0 *)(local_148)));
        v2->f0x10_8 = (uint8_t)sub_14519fae0(((struct class_146600350 *)(v2->f0x0_64)), ((struct s_1400704c0_1 *)(local_148)));
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a62700)));
    return;
}

struct class_1465bcd70 *class_1465bcd70::ctor(struct class_146641680 *a2)
{
    struct class_1465bcd70 *self = this;
    uint16_t v1;
    void *v2, *v4, *v8;
    uint64_t v3, v5, v7, v11;
    uint32_t v6, v9, v10;

    self->vt = ((struct class_1465bcd70_vtbl *)((void *)&g_1465bcd70));
    self->f0x8_64 = (uint64_t)a2;
    *(uint128_u *)&self->f0x10_32 = 0;
    self->f0x20_32 = 0;
    self->f0x48_64 = 0;
    *(v256_u *)(((char *)((void *)self)) + 40) = v256(0, 0, 0, 0);
    self->f0x50_8 = self->f0x50_8 & 0x90;
    v1 = a2->f0x18_16;
    if (v1 == 0) {
        return self;
    }
    v2 = (void *)a2->f0x10_64;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(((char *)(v2)) + v3);
        v5 = VCALL(v4, 1)(v4);
        v6 = self->f0x14_32;
        if (v6 != self->f0x10_32) {
            v7 = v6;
            v8 = (void *)self->f0x18_64;
        } else {
            v9 = (v6 < 2 ? 1 : v6 >> 1) + v6;
            v8 = (void *)sub_144d9c140(8, (uint64_t)v9 << 3);
            v10 = self->f0x14_32;
            if (v10 != 0) {
                memcpy(v8, ((void *)(self->f0x18_64)), (uint64_t)v10 << 3);
            }
            v11 = self->f0x18_64;
            if (v11 != 0) {
                sub_144d9c130(v11);
            }
            self->f0x18_64 = (uint64_t)v8;
            self->f0x10_32 = v9;
            v7 = self->f0x14_32;
        }
        v3 = v3 + 8;
        self->f0x14_32 = v7 + 1;
        *(uint64_u *)(((char *)(v8)) + ((uint64_t)(uint32_t)v7 << 3)) = v5;
    } while ((uint32_t)v1 << 3 != v3);
    return self;
}

struct class_1465bca70 *class_1465bca70::ctor(struct class_1466415e0 *a2)
{
    struct class_1465bca70 *self = this;
    uint16_t v1;
    void *v2, *v4, *v8;
    uint64_t v3, v5, v7, v11;
    uint32_t v6, v9, v10;

    self->vt = ((struct class_1465bca70_vtbl *)((void *)&g_1465bca70));
    self->f0x8_64 = (uint64_t)a2;
    *(uint128_u *)&self->f0x10_32 = 0;
    self->f0x20_32 = 0;
    self->f0x48_64 = 0;
    *(v256_u *)(((char *)((void *)self)) + 40) = v256(0, 0, 0, 0);
    self->f0x50_8 = self->f0x50_8 & 0x90;
    v1 = a2->f0x18_16;
    if (v1 == 0) {
        return self;
    }
    v2 = (void *)a2->f0x10_64;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(((char *)(v2)) + v3);
        v5 = VCALL(v4, 1)(v4);
        v6 = self->f0x14_32;
        if (v6 != self->f0x10_32) {
            v7 = v6;
            v8 = (void *)self->f0x18_64;
        } else {
            v9 = (v6 < 2 ? 1 : v6 >> 1) + v6;
            v8 = (void *)sub_144d9c140(8, (uint64_t)v9 << 3);
            v10 = self->f0x14_32;
            if (v10 != 0) {
                memcpy(v8, ((void *)(self->f0x18_64)), (uint64_t)v10 << 3);
            }
            v11 = self->f0x18_64;
            if (v11 != 0) {
                sub_144d9c130(v11);
            }
            self->f0x18_64 = (uint64_t)v8;
            self->f0x10_32 = v9;
            v7 = self->f0x14_32;
        }
        v3 = v3 + 8;
        self->f0x14_32 = v7 + 1;
        *(uint64_u *)(((char *)(v8)) + ((uint64_t)(uint32_t)v7 << 3)) = v5;
    } while ((uint32_t)v1 << 3 != v3);
    return self;
}
