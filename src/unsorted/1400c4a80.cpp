#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1400c4a80.h"
#include "unsorted/140062f20.h"
#include "unsorted/1400c3e00.h"
#include "unsorted/1400c4660.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144ea3070.h"
#include "unsorted/144f5d9a0.h"

struct class_14668c0b0 *class_14668c0b0::deleting_dtor(uint32_t a2)
{
    void *v1, *v4, *v5, *v7, *v8, *v9, *v10, *v11, *v16, *v17;
    uint32_t v2, v12, v15, v18, v21;
    uint64_t v3, v6, v13, v19;
    struct s_1400c4a80_32 *v14;
    struct s_1400c4a80_33 *v20;

    this->vt = ((struct class_14668c0b0_vtbl *)((void *)&g_14668c0b0));
    v1 = (void *)this->f0x250_64;
    v2 = this->f0x24c_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = ((char *)(v1)) + v3;
            *(uint32_u *)(((char *)(v4)) + 4) = 0;
            v5 = ((char *)(v4)) + 8;
            v6 = *(uint64_u *)v5;
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
            *(uint32_u *)v4 = 0;
            *(uint64_u *)v5 = 0;
            v3 = v3 + 32;
        } while ((uint64_t)v2 << 5 != v3);
        v1 = (void *)this->f0x250_64;
    }
    this->f0x24c_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x248_32 = 0;
    this->f0x250_64 = 0;
    this->f0x230_64 = 2;
    this->vt = ((struct class_14668c0b0_vtbl *)((void *)&g_14668c040));
    this->f0x1fc_32 = 0;
    v7 = (void *)this->f0x200_64;
    if ((uint64_t)this + 520 != (uint64_t)v7) {
        sub_144f5d9a0(v7);
    }
    this->f0x1f8_32 = 8;
    this->f0x200_64 = 0;
    sub_144f5d9a0(0);
    this->f0x200_64 = 0;
    this->f0x1cc_32 = 0;
    v8 = (void *)this->f0x1d0_64;
    if ((uint64_t)this + 472 != (uint64_t)v8) {
        sub_144f5d9a0(v8);
    }
    this->f0x1c8_32 = 8;
    this->f0x1d0_64 = 0;
    sub_144f5d9a0(0);
    this->f0x1d0_64 = 0;
    this->f0x19c_32 = 0;
    v9 = (void *)this->f0x1a0_64;
    if ((uint64_t)this + 424 != (uint64_t)v9) {
        sub_144f5d9a0(v9);
    }
    this->f0x198_32 = 8;
    this->f0x1a0_64 = 0;
    sub_144f5d9a0(0);
    this->f0x1a0_64 = 0;
    this->f0x16c_32 = 0;
    v10 = (void *)this->f0x170_64;
    if ((uint64_t)this + 376 != (uint64_t)v10) {
        sub_144f5d9a0(v10);
    }
    this->f0x168_32 = 8;
    this->f0x170_64 = 0;
    sub_144f5d9a0(0);
    this->f0x170_64 = 0;
    v11 = (void *)this->f0xa0_64;
    v12 = this->f0x9c_32;
    if (v12 != 0) {
        v13 = 0;
        do {
            v14 = ((struct s_1400c3e00_32 *)(*(ptr_u *)(((char *)(v11)) + v13)));
            if (v14 == NULL) goto continue_b16;
            v15 = v14->f0x18_32;
            v14->f0x18_32 = v15 - 1;
            if (v15 == 1) {
                VCALL(v14, 0)(v14, 1);
            }
        continue_b16:
            v13 = v13 + 24;
        } while (((uint64_t)v12 << 3) + ((uint64_t)v12 << 4) != v13);
        v11 = (void *)this->f0xa0_64;
    }
    this->f0x9c_32 = 0;
    if ((uint64_t)this + 168 != (uint64_t)v11) {
        sub_144f5d9a0(v11);
    }
    this->f0x98_32 = 8;
    this->f0xa0_64 = 0;
    sub_144f5d9a0(0);
    this->f0xa0_64 = 0;
    this->f0x84_32 = 0;
    v16 = (void *)this->f0x88_64;
    if ((uint64_t)this + 144 != (uint64_t)v16) {
        sub_144f5d9a0(v16);
    }
    this->f0x80_32 = 8;
    this->f0x88_64 = 0;
    sub_144f5d9a0(0);
    this->f0x88_64 = 0;
    v17 = (void *)this->f0x38_64;
    v18 = this->f0x34_32;
    if (v18 != 0) {
        v19 = 0;
        do {
            v20 = ((struct s_1400c3e00_32 *)(*(ptr_u *)(((char *)(v17)) + v19)));
            if (v20 == NULL) goto continue_b24;
            v21 = v20->f0x18_32;
            v20->f0x18_32 = v21 - 1;
            if (v21 == 1) {
                VCALL(v20, 0)(v20, 1);
            }
        continue_b24:
            v19 = v19 + 8;
        } while ((uint64_t)v18 << 3 != v19);
        v17 = (void *)this->f0x38_64;
    }
    this->f0x34_32 = 0;
    if ((uint64_t)this + 64 != (uint64_t)v17) {
        sub_144f5d9a0(v17);
    }
    this->f0x30_32 = 8;
    this->f0x38_64 = 0;
    sub_144f5d9a0(0);
    this->f0x38_64 = 0;
    ((struct class_14668b200 *)((struct class_14668b200 *)this))->dtor();
    if (a2 != 0) {
        sub_144f5d9a0(this);
    }
    return this;
}
