#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140f6ac90.h"
#include "unsorted/140007980.h"
#include "unsorted/140188d30.h"
#include "unsorted/1406b70c0.h"
#include "unsorted/140b46a10.h"
#include "unsorted/141a4af10.h"
#include "unsorted/143e46560.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f16940.h"
#include "unsorted/144fefc30.h"
#include "unsorted/1454c2d80.h"

struct class_1462ead78 *class_1462ead78::deleting_dtor(uint32_t a2)
{
    struct s_140f6ac90_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    this->dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1478a94e8));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v1->f0x10_32 = v1->f0x10_32 - 1;
    v6 = v4 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v6 << 2)) = ((uint32_t)v5 & 0x1ffff) | (v4 & 0xfffe0000);
        v7 = v1->f0x20_64;
        v8 = v5 == v7;
        v1->f0x20_64 = v8 ? ((v5 & 0xffffffff00000000) | v6) + 0x100000000 : v7;
        if (v5 != v7) {
            v5 = v8 ? v5 : v7;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

void class_1462ead78::dtor()
{
    uint8_t v1, v4;
    uint32_t v2, v5, v6, v7, v9, v10, v11, v12, v15;
    void *v3, *v16;
    uint64_t v8, v14, v17, v18, v19, v20, v21, v22;
    bool v13;
    uint32_t local_24;

    this->vt = ((struct class_1462ead78_vtbl *)((void *)&g_1462ead78));
    v1 = this->f0x3b_8;
    if ((uint32_t)((uint64_t)v1 - 3) < 4 || v1 == 1) {
        if ((this->f0x3e8_8 & 0xf) == 4) {
            v2 = this->f0x3e4_32;
            if (this->f0x467_8 == 1) {
                sub_143e4c770(v2);
            }
            v3 = ((char *)((void *)this)) + 1016;
            sub_144f16940(v3, &local_24);
            if ((~local_24 & 0xfffffff) != 0) {
                sub_144fefc30(v3);
            }
            v4 = this->f0x3e8_8;
            v5 = *(uint32_u *)&g_147895690;
            if (*(uint32_u *)&g_147895698 - *(uint32_u *)&g_147895694 < v5) {
                v6 = v5;
                do {
                    v7 = v6 - 1;
                    v8 = *(uint32_u *)&g_147895698;
                    for (;;) {
                        v9 = *(uint32_u *)(*(uint64_u *)&g_1478956a0 + ((uint64_t)((uint32_t)v8 & v7) << 2));
                        if (v9 != (uint32_t)v8) {
                            v10 = *(uint32_u *)&g_147895698;
                            if (v9 < (uint32_t)v8) break;
                            v8 = v10;
                        } else {
                            v11 = v8 + 1;
                            v12 = *(uint32_u *)&g_147895698;
                            v13 = (uint32_t)v8 == v12;
                            *(uint32_u *)&g_147895698 = v13 ? v11 : v12;
                            v8 = v13 ? v8 : (uint64_t)v12;
                            if (v13) {
                                v14 = (uint32_t)v8 & v7;
                                *(uint64_u *)(*(uint64_u *)&g_1478956a8 + (v14 << 3)) = ((uint64_t)((uint32_t)v4 >> 4) << 32) | v2;
                                *(uint32_u *)(*(uint64_u *)&g_1478956a0 + (v14 << 2)) = v11;
                                goto L_b17;
                            }
                        }
                    }
                    v15 = *(uint32_u *)&g_147895690;
                    v6 = v15;
                } while (v10 - *(uint32_u *)&g_147895694 < v6);
            }
        }
    }
L_b17:
    v16 = ((char *)((void *)this)) + 120;
    sub_1406b70c0(v16);
    this->f0x454_32 = 0;
    v17 = this->f0x458_64;
    if (v17 != 0) {
        sub_144d9c130(v17);
    }
    this->f0x450_32 = 0;
    this->f0x458_64 = 0;
    this->f0x444_32 = 0;
    v18 = this->f0x448_64;
    if (v18 != 0) {
        sub_144d9c130(v18);
    }
    this->f0x440_32 = 0;
    this->f0x448_64 = 0;
    this->f0x434_32 = 0;
    v19 = this->f0x438_64;
    if (v19 != 0) {
        sub_144d9c130(v19);
    }
    this->f0x430_32 = 0;
    this->f0x438_64 = 0;
    this->f0x424_32 = 0;
    v20 = this->f0x428_64;
    if (v20 != 0) {
        sub_144d9c130(v20);
    }
    this->f0x420_32 = 0;
    this->f0x428_64 = 0;
    this->f0x414_32 = 0;
    v21 = this->f0x418_64;
    if (v21 != 0) {
        sub_144d9c130(v21);
    }
    this->f0x410_32 = 0;
    this->f0x418_64 = 0;
    this->f0x404_32 = 0;
    v22 = this->f0x408_64;
    if (v22 != 0) {
        sub_144d9c130(v22);
    }
    this->f0x400_32 = 0;
    this->f0x408_64 = 0;
    sub_144fefc30(((char *)((void *)this)) + 1016);
    sub_1454c2d80(((struct s_1454c2d80_0 *)(v16)));
    ((struct class_1462eb2b0 *)((struct class_1462eb2b0 *)this))->dtor(); return;
}
