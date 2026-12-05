#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1409a32d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/140018d40.h"
#include "unsorted/140066af0.h"
#include "unsorted/140070400.h"
#include "unsorted/140188d30.h"
#include "unsorted/1401bd0a0.h"
#include "unsorted/14020c490.h"
#include "unsorted/140215840.h"
#include "unsorted/140d51ec0.h"
#include "unsorted/1419001f0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1450cb0e0.h"

struct class_14632f570 *class_14632f570::deleting_dtor(uint32_t a2)
{
    uint32_t v1, v4, v6, v12, v13, v14;
    void *v2;
    uint64_t v3, v5, v9, v15, v16, v17;
    struct s_1409a32d0_33 *v7, *v8;
    struct s_1450cb0e0_0 *v10;
    struct s_1409a32d0_32 *v11;
    bool v18;

    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 1576)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 1552)));
    this->f0x380_64 = (uint64_t)&g_1463344e0;
    v1 = this->f0x3b4_32;
    if (v1 != 0) {
        v2 = ((char *)((void *)this)) + 952;
        v3 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 7);
        for (;;) {
            VCALL(v2, 0)(v2, 0);
            if (v3 == 144) break;
            v2 = ((char *)(v2)) + 144;
            v3 = v3 - 144;
        }
    }
    this->f0x3b0_64 = 4;
    sub_140d525f0(((struct s_140d525f0_0 *)(((char *)((void *)this)) + 728)));
    v4 = this->f0x2f8_32;
    if (v4 != 0) {
        v5 = 0;
        v6 = v4;
        for (;;) {
            v7 = ((struct s_1409a32d0_33 *)(*(ptr_u *)(this->f0x2f0_64 + (v5 << 3))));
            if (v7 != NULL) {
                do {
                    v8 = (struct s_1409a32d0_33 *)v7->f0x230_64;
                    sub_1419001f0(((struct s_141900350_0 *)(((char *)((void *)v7)) + 16)));
                    sub_144d9c130(((uint64_t)(v7)));
                    v7 = v8;
                } while (v7 != NULL);
                v6 = this->f0x2f8_32;
            }
            v5 = v5 + 1;
            if (v5 >= v6) break;
        }
    }
    v9 = this->f0x2f0_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    this->f0x2f0_64 = 0;
    this->f0x300_32 = 0;
    this->f0x2f8_32 = 0;
    v10 = (struct s_1450cb0e0_0 *)this->f0x2e0_64;
    if (v10 != NULL) {
        sub_1450cb0e0(v10, ((char *)((void *)this)) + 736);
    }
    this->f0x2e0_64 = 0;
    sub_144d9c180(((struct s_140003c80_0 *)(((char *)((void *)this)) + 712)));
    sub_14020f230(((struct s_1400554e0_0 *)(((char *)((void *)this)) + 688)));
    ((struct class_14633ab50 *)((struct class_14633ab50 *)((uint64_t)this + 592)))->dtor();
    ((struct class_1466503a0 *)((struct class_1466503a0 *)this))->dtor();
    if (a2 == 0) {
        return this;
    }
    v11 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v12 = ((uint64_t)this - v11->f0x0_64) / v11->f0x8_32;
    v13 = (*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) & 0xfffe0000) | v12;
    v14 = v13 < 0xfffe0000 ? v13 + 0x20000 : (v12 & 0x1ffff) | 0x20000;
    v15 = v11->f0x20_64;
    v11->f0x10_32 = v11->f0x10_32 - 1;
    v16 = v14 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v11->f0x28_64 + (v16 << 2)) = ((uint32_t)v15 & 0x1ffff) | (v14 & 0xfffe0000);
        v17 = v11->f0x20_64;
        v18 = v15 == v17;
        v11->f0x20_64 = v18 ? ((v15 & 0xffffffff00000000) | v16) + 0x100000000 : v17;
        if (v15 != v17) {
            v15 = v18 ? v15 : v17;
        } else {
            break;
        }
    }
    if (v11->f0x18_64 != 0) {
        sub_140189080(v11, this);
    }
    return this;
}
