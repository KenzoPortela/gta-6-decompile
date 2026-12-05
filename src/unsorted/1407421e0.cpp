#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1407421e0.h"
#include "unsorted/1400bd5b0.h"
#include "unsorted/1407427e0.h"
#include "unsorted/140c709e0.h"
#include "unsorted/144f97130.h"
#include "unsorted/1454a7930.h"

void class_146646680::vf2()
{
    struct class_1465b86b0 *v1;

    v1 = (struct class_1465b86b0 *)sub_144f97130(88);
    if (v1 != NULL) {
        ((struct class_1465b86b0 *)(v1))->ctor(this);
    }
    return;
}

struct class_1465b86b0 *class_1465b86b0::ctor(struct class_146646680 *a2)
{
    this->ctor_2(a2);
    this->vt = ((struct class_1465b86b0_vtbl *)((void *)&g_1465b86b0));
    return this;
}

struct class_1465b86b0 *class_1465b86b0::ctor_2(struct class_146646680 *a2)
{
    void *v1, *v2, *v4, *v7, *v8;
    uint16_t v3;
    uint64_t v5, v10, v13;
    struct s_140742230_32 *v6;
    uint32_t v9;
    struct s_140c71100_0 *v11;
    struct s_140c71100_0 *v12;
    uint64_t local_60;
    uint8_t local_58[16];

    this->vt = ((struct class_1465b86b0_vtbl *)((void *)&g_1465b86b0));
    this->f0x8_64 = (uint64_t)a2;
    v1 = ((char *)((void *)this)) + 16;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    v2 = ((char *)((void *)this)) + 48;
    *(v256_u *)v2 = v256(0, 0, 0, 0);
    this->f0x50_8 = 0;
    this->f0x52_8 = this->f0x52_8 & 0xc0;
    v3 = a2->f0x48_16;
    if (v3 != 0) {
        v4 = (void *)a2->f0x40_64;
        v5 = (uint64_t)((uint32_t)v3 << 5) * 5;
        do {
            v6 = (struct s_140742230_32 *)VCALL(v4, 2)(v4, ((char *)((void *)this)) + 81);
            local_60 = v6->f0x98_64;
            sub_1407427e0(((struct s_140003fc0_0 *)(v1)), ((struct s_1400155c0_1 *)(local_58)), &local_60);
            *(ptr_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 4) + 8) = v6;
            v4 = ((char *)(v4)) + 160;
            v5 = v5 - 160;
        } while (v5 != 0);
    }
    v7 = (void *)a2->f0x28_64;
    if (v7 != NULL) {
        this->f0x20_64 = VCALL(v7, 2)(v7, ((char *)((void *)this)) + 81);
    }
    v8 = (void *)a2->f0x30_64;
    if (v8 != NULL) {
        this->f0x28_64 = VCALL(v8, 2)(v8, ((char *)((void *)this)) + 81);
    }
    v9 = (uint32_t)*(uint8_t *)(this->f0x8_64 + 24) + 3;
    v10 = ((uint64_t)(((char *)(sub_1454a7930())) + 132));
    *(uint16_u *)v10 = *(uint16_u *)v10 + 1;
    v11 = (struct s_140c71100_0 *)sub_1454a7930();
    sub_140c71100(v11, ((struct s_14030c430_0 *)(v2)), *(uint64_u *)(this->f0x8_64 + 32), 0, v9);
    v12 = (struct s_140c71100_0 *)sub_1454a7930();
    sub_140c71100(v12, ((struct s_14030c430_0 *)(((char *)((void *)this)) + 64)), *(uint64_u *)(this->f0x8_64 + 56), ((char *)((void *)this)) + 81, v9);
    v13 = ((uint64_t)(((char *)(sub_1454a7930())) + 132));
    if (*(uint16_u *)v13 != 0) {
        *(uint16_u *)v13 = *(uint16_u *)v13 - 1;
    }
    return this;
}
