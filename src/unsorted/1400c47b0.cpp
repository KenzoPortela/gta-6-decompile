#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1400c47b0.h"
#include "unsorted/140062f20.h"
#include "unsorted/1400c3ad0.h"
#include "unsorted/1400c3e00.h"
#include "unsorted/1400c4660.h"
#include "unsorted/144ea3070.h"
#include "unsorted/144f5d9a0.h"

struct class_14668c040 *class_14668c040::deleting_dtor(uint32_t a2)
{
    void *v1, *v2, *v3, *v4, *v5, *v10, *v11;
    uint32_t v6, v9, v12, v15;
    uint64_t v7, v13;
    struct s_1400c47b0_32 *v8;
    struct s_1400c47b0_33 *v14;

    this->vt = ((struct class_14668c040_vtbl *)((void *)&g_14668c040));
    this->f0x1fc_32 = 0;
    v1 = (void *)this->f0x200_64;
    if ((uint64_t)this + 520 != (uint64_t)v1) {
        sub_144f5d9a0(v1);
    }
    this->f0x1f8_32 = 8;
    this->f0x200_64 = 0;
    sub_144f5d9a0(0);
    this->f0x200_64 = 0;
    this->f0x1cc_32 = 0;
    v2 = (void *)this->f0x1d0_64;
    if ((uint64_t)this + 472 != (uint64_t)v2) {
        sub_144f5d9a0(v2);
    }
    this->f0x1c8_32 = 8;
    this->f0x1d0_64 = 0;
    sub_144f5d9a0(0);
    this->f0x1d0_64 = 0;
    this->f0x19c_32 = 0;
    v3 = (void *)this->f0x1a0_64;
    if ((uint64_t)this + 424 != (uint64_t)v3) {
        sub_144f5d9a0(v3);
    }
    this->f0x198_32 = 8;
    this->f0x1a0_64 = 0;
    sub_144f5d9a0(0);
    this->f0x1a0_64 = 0;
    this->f0x16c_32 = 0;
    v4 = (void *)this->f0x170_64;
    if ((uint64_t)this + 376 != (uint64_t)v4) {
        sub_144f5d9a0(v4);
    }
    this->f0x168_32 = 8;
    this->f0x170_64 = 0;
    sub_144f5d9a0(0);
    this->f0x170_64 = 0;
    v5 = (void *)this->f0xa0_64;
    v6 = this->f0x9c_32;
    if (v6 != 0) {
        v7 = 0;
        do {
            v8 = ((struct s_1400c3e00_32 *)(*(ptr_u *)(((char *)(v5)) + v7)));
            if (v8 == NULL) goto continue_b8;
            v9 = v8->f0x18_32;
            v8->f0x18_32 = v9 - 1;
            if (v9 == 1) {
                VCALL(v8, 0)(v8, 1);
            }
        continue_b8:
            v7 = v7 + 24;
        } while (((uint64_t)v6 << 3) + ((uint64_t)v6 << 4) != v7);
        v5 = (void *)this->f0xa0_64;
    }
    this->f0x9c_32 = 0;
    if ((uint64_t)this + 168 != (uint64_t)v5) {
        sub_144f5d9a0(v5);
    }
    this->f0x98_32 = 8;
    this->f0xa0_64 = 0;
    sub_144f5d9a0(0);
    this->f0xa0_64 = 0;
    this->f0x84_32 = 0;
    v10 = (void *)this->f0x88_64;
    if ((uint64_t)this + 144 != (uint64_t)v10) {
        sub_144f5d9a0(v10);
    }
    this->f0x80_32 = 8;
    this->f0x88_64 = 0;
    sub_144f5d9a0(0);
    this->f0x88_64 = 0;
    v11 = (void *)this->f0x38_64;
    v12 = this->f0x34_32;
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
            v13 = v13 + 8;
        } while ((uint64_t)v12 << 3 != v13);
        v11 = (void *)this->f0x38_64;
    }
    this->f0x34_32 = 0;
    if ((uint64_t)this + 64 != (uint64_t)v11) {
        sub_144f5d9a0(v11);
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
