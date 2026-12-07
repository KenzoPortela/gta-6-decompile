#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144de8000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018ce0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/system/system_140202820.h"
#include "americas/src/sub_story/game/network/network_144db6650.h"

void class_14633aaa8::dtor()
{
    struct s_144de8000_32 *v1;
    uint32_t v2, v3, v5, v8, v10, v13, v15;
    uint64_t v4, v9, v14;
    struct s_144de8000_33 *v6, *v7;
    struct s_144de8000_34 *v11, *v12;
    struct s_144de8000_35 *v16, *v17;

    this->vt = ((struct class_14633aaa8_vtbl *)((void *)&g_14633aaa8));
    v1 = (struct s_144de8000_32 *)this->f0x200_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
    }
    this->f0x200_64 = 0;
    sub_144de82a0(((struct s_144de82a0_0 *)(this)));
    sub_140018e30(this);
    v3 = this->f0x1c0_32;
    if (v3 != 0) {
        v4 = 0;
        v5 = v3;
        do {
            v6 = ((struct s_144de8000_33 *)(*(ptr_u *)(this->f0x1b8_64 + (v4 << 3))));
            if (v6 == NULL) goto continue_b3;
            do {
                v7 = (struct s_144de8000_33 *)v6->f0x18_64;
                sub_140018d70(((struct s_140018d40_0 *)(((char *)((void *)v6)) + 8)));
                sub_140018ce0(v6);
                v6 = v7;
            } while (v6 != NULL);
            v5 = this->f0x1c0_32;
        continue_b3:
            v4 = v4 + 1;
        } while (v4 < v5);
    }
    sub_140018ce0(((void *)(this->f0x1b8_64)));
    this->f0x1b8_64 = 0;
    this->f0x1c8_32 = 0;
    this->f0x1c0_32 = 0;
    v8 = this->f0x1a8_32;
    if (v8 != 0) {
        v9 = 0;
        v10 = v8;
        do {
            v11 = ((struct s_144de8000_34 *)(*(ptr_u *)(this->f0x1a0_64 + (v9 << 3))));
            if (v11 == NULL) goto continue_b10;
            do {
                v12 = (struct s_144de8000_34 *)v11->f0x18_64;
                sub_140018d40(((struct s_140018d40_0 *)(((char *)((void *)v11)) + 8)));
                sub_140018ce0(v11);
                v11 = v12;
            } while (v11 != NULL);
            v10 = this->f0x1a8_32;
        continue_b10:
            v9 = v9 + 1;
        } while (v9 < v10);
    }
    sub_140018ce0(((void *)(this->f0x1a0_64)));
    this->f0x1a0_64 = 0;
    this->f0x1b0_32 = 0;
    this->f0x1a8_32 = 0;
    v13 = this->f0x190_32;
    if (v13 != 0) {
        v14 = 0;
        v15 = v13;
        do {
            v16 = ((struct s_144de8000_35 *)(*(ptr_u *)(this->f0x188_64 + (v14 << 3))));
            if (v16 == NULL) goto continue_b17;
            do {
                v17 = (struct s_144de8000_35 *)v16->f0x18_64;
                sub_144de8220(((struct s_140018d40_0 *)(((char *)((void *)v16)) + 8)));
                sub_140018ce0(v16);
                v16 = v17;
            } while (v16 != NULL);
            v15 = this->f0x190_32;
        continue_b17:
            v14 = v14 + 1;
        } while (v14 < v15);
    }
    sub_140018ce0(((void *)(this->f0x188_64)));
    this->f0x188_64 = 0;
    this->f0x198_32 = 0;
    this->f0x190_32 = 0;
    sub_144de8250(((char *)((void *)this)) + 288);
    sub_140018dc0(((struct s_140018dc0_0 *)(((char *)((void *)this)) + 224)));
    sub_144de8250(((char *)((void *)this)) + 120);
    sub_144de8250(((char *)((void *)this)) + 16);
    ((struct class_146675610 *)((struct class_146675610 *)this))->dtor(); return;
}

void sub_144de8220(struct s_144de8220_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x0_64;
    if (v1 != NULL) {
        sub_140019090(*(uint32_u *)(((char *)(v1)) - 4), v1);
    }
    a1->f0x0_64 = 0;
    a1->f0x8_8 = 0;
    return;
}

void sub_144de8250(void *a1)
{
    sub_144de8280(((struct s_14003bdc0_0 *)(((char *)(a1)) + 56)));
    sub_144de8280(((struct s_14003bdc0_0 *)(((char *)(a1)) + 8))); return;
}

void sub_144de8280(struct s_144db66c0_0 *a1)
{
    sub_144de8290(a1); return;
}

void sub_144de8290(struct s_144db66c0_0 *a1)
{
    sub_144db66c0(a1); return;
}

void sub_144de82a0(struct s_144de82a0_0 *a1)
{
    struct s_144de82a0_32 *v1, *v2;
    uint32_t v3, v5;
    struct s_144de82a0_33 *v4;
    uint8_t local_48[16];

    v1 = (struct s_144de82a0_32 *)a1->f0x1e8_64;
    while (v1 != NULL) {
        v2 = (struct s_144de82a0_32 *)v1->f0x18_64;
        *(uint32_u *)local_48 = 2;
        *(uint64_u *)&local_48[8] = 0;
        VCALL(v1, 2)(v1, local_48);
        *(uint128_u *)(((char *)((void *)v1)) + 16) = 0;
        v3 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
        if (v3 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
        v1 = v2;
    }
    a1->f0x1e8_64 = 0;
    v4 = (struct s_144de82a0_33 *)a1->f0x1f8_64;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        v5 = atomic_add32((uint64_t)&v4->f0x8_32, 0xffffffff);
        if (v5 == 1) {
            VCALL(v4, 0)(v4, 1);
        }
    }
    a1->f0x1f8_64 = 0;
    return;
}
