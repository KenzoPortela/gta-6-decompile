#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140e52bb0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140062dd0.h"
#include "unsorted/140299220.h"
#include "unsorted/140b1abd0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144ea3070.h"

struct class_146677d80 *class_146677d80::vf0(uint32_t a2)
{
    this->ctor_2();
    if (a2 != 0) {
        sub_140299250(((struct class_14668b560 *)(this)));
    }
    return this;
}

void class_146677d80::ctor_2()
{
    void *v1, *v7;
    uint32_t v2, v5, v6, v8, v11, v12;
    uint64_t v3, v9;
    struct s_140e52be0_32 *v4;
    struct s_140e52be0_33 *v10;

    this->vt = ((struct class_146677d80_vtbl *)((void *)&g_146677d80));
    v1 = (void *)this->f0x58_64;
    v2 = this->f0x54_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = ((struct s_140003fc0_36 *)(*(ptr_u *)(((char *)(v1)) + v3 + 8)));
            if (v4 == NULL) goto continue_b9;
            v5 = v4->f0x8_32;
            v4->f0x8_32 = v5 - 1;
            if (v5 != 1) goto continue_b9;
            VCALL(v4, 1)(v4);
            v6 = v4->f0xc_32;
            v4->f0xc_32 = v6 - 1;
            if (v6 == 1) {
                VCALL(v4, 2)(v4);
            }
        continue_b9:
            v3 = v3 + 16;
        } while ((uint64_t)v2 << 4 != v3);
        v1 = (void *)this->f0x58_64;
    }
    this->f0x54_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x50_32 = 0;
    this->f0x58_64 = 0;
    v7 = (void *)this->f0x48_64;
    v8 = this->f0x44_32;
    if (v8 != 0) {
        v9 = 0;
        do {
            v10 = ((struct s_140003fc0_36 *)(*(ptr_u *)(((char *)(v7)) + v9 + 8)));
            if (v10 == NULL) goto continue_b15;
            v11 = v10->f0x8_32;
            v10->f0x8_32 = v11 - 1;
            if (v11 != 1) goto continue_b15;
            VCALL(v10, 1)(v10);
            v12 = v10->f0xc_32;
            v10->f0xc_32 = v12 - 1;
            if (v12 == 1) {
                VCALL(v10, 2)(v10);
            }
        continue_b15:
            v9 = v9 + 16;
        } while ((uint64_t)v8 << 4 != v9);
        v7 = (void *)this->f0x48_64;
    }
    this->f0x44_32 = 0;
    if (v7 != NULL) {
        sub_144d9c130(((uint64_t)(v7)));
    }
    this->f0x40_32 = 0;
    this->f0x48_64 = 0;
    ((struct class_14668b560 *)((struct class_14668b560 *)this))->ctor_3(); return;
}
