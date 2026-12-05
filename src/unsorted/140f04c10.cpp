#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140f04c10.h"
#include "unsorted/140007980.h"
#include "unsorted/1400189b0.h"
#include "unsorted/140018d40.h"
#include "unsorted/14004b660.h"
#include "unsorted/14004c030.h"
#include "unsorted/1401379f0.h"
#include "unsorted/1402024b0.h"
#include "unsorted/140202820.h"
#include "unsorted/140462620.h"
#include "unsorted/14074e010.h"
#include "unsorted/1408e1950.h"
#include "unsorted/140b08e50.h"
#include "unsorted/14528eee0.h"
#include "unsorted/1452bc070.h"
#include "unsorted/1452bc090.h"

uint64_t class_14651e490::vf13(uint8_t a2)
{
    struct s_140f04c10_35 *v1;
    uint64_t v2, v3, v4, v6, v12, v13, v14, v16, v19, v20, v21, v23, v26, v27, v28, v30, v33, v34, v35,
        v37;
    bool v5, v15, v22, v29, v36;
    void *v7, *v8, *v17, *v24, *v31, *v38;
    struct class_146546070 *v9;
    struct class_146546090 *v10;
    struct s_140f04c10_34 *v11;
    struct s_140f04c10_36 *v18;
    struct s_140f04c10_33 *v25;
    struct s_140f04c10_32 *v32;

    if (a2 <= 4) {
        switch ((uint64_t)a2) {
        case 0:
            v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149099930));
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
                    v8 = ((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2;
                    if (v1->f0x18_64 != 0) {
                        sub_14004c030(v1, v8);
                    }
                    ((struct class_1463d0f80 *)((struct class_1463d0f80 *)v8))->ctor();
                    v9 = (struct class_146546070 *)sub_1401379f0(96);
                    v9->f0x18_64 = 0;
                    *(uint128_u *)(((char *)((void *)v9)) + 8) = 0;
                    ((struct class_14633aaf0 *)((struct class_14633aaf0 *)v9))->ctor();
                    v9->vt = ((struct class_146546070_vtbl *)((void *)&g_146546070));
                    *(v256_u *)(((char *)((void *)v9)) + 32) = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)((void *)v9)) + 64) = v256(0, 0, 0, 0);
                    this->f0x38_64 = (uint64_t)v9;
                    sub_1452bc090(((struct s_1400199d0_0 *)(v8)), ((struct class_14633ab10 *)(v9)));
                    v10 = (struct class_146546090 *)sub_1401379f0(128);
                    *(v256_u *)&v10->f0x28_64 = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)((void *)v10)) + 8) = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)((void *)v10)) + 64) = v256(0, 0, 0, 0);
                    ((struct class_14633aaf0 *)((struct class_14633aaf0 *)v10))->ctor();
                    v10->vt = ((struct class_146546090_vtbl *)((void *)&g_146546090));
                    v10->f0x28_64 = (uint64_t)v10 + 48;
                    v10->f0x20_64 = 3;
                    *(v256_u *)(((char *)((void *)v10)) + 96) = v256(0, 0, 0, 0);
                    this->f0x40_64 = (uint64_t)v10;
                    sub_1452bc090(((struct s_1400199d0_0 *)(v8)), ((struct class_14633ab10 *)(v10)));
                    return (uint64_t)v8;
                }
                v2 = v5 ? v2 : v4;
            }
            __trap("bp");
        case 1:
            v11 = ((struct class_146628a10 *)(*(ptr_u *)&g_149099938));
            v12 = v11->f0x20_64;
            for (;;) {
                if ((uint32_t)v12 == 0x1fffe) {
                    __trap("bp");
                }
                v13 = (uint64_t)(uint32_t)v12 << 2;
                v14 = v11->f0x20_64;
                v15 = v12 == v14;
                v11->f0x20_64 = v15 ? (*(uint32_u *)(v11->f0x28_64 + v13) & 0x1ffff) | (v12 & 0xffffffff00000000) : v14;
                if (v12 != v14) {
                    v12 = v15 ? v12 : v14;
                } else {
                    break;
                }
            }
            v11->f0x10_32 = v11->f0x10_32 + 1;
            v16 = v11->f0x28_64 + v13;
            *(uint32_u *)v16 = *(uint32_u *)v16 | v11->f0x30_32;
            v17 = (void *)v11->f0x0_64;
            if (v17 != NULL) {
                v8 = ((char *)(v17)) + v11->f0x8_32 * (uint32_t)v12;
                if (v11->f0x18_64 != 0) {
                    sub_14004c030(v11, v8);
                }
                ((struct class_1463d1170 *)((struct class_1463d1170 *)v8))->ctor();
                return (uint64_t)v8;
            }
            break;
        case 2:
            v18 = ((struct class_146628a10 *)(*(ptr_u *)&g_149099940));
            v19 = v18->f0x20_64;
            for (;;) {
                if ((uint32_t)v19 == 0x1fffe) {
                    __trap("bp");
                }
                v20 = (uint64_t)(uint32_t)v19 << 2;
                v21 = v18->f0x20_64;
                v22 = v19 == v21;
                v18->f0x20_64 = v22 ? (*(uint32_u *)(v18->f0x28_64 + v20) & 0x1ffff) | (v19 & 0xffffffff00000000) : v21;
                if (v19 != v21) {
                    v19 = v22 ? v19 : v21;
                } else {
                    break;
                }
            }
            v18->f0x10_32 = v18->f0x10_32 + 1;
            v23 = v18->f0x28_64 + v20;
            *(uint32_u *)v23 = *(uint32_u *)v23 | v18->f0x30_32;
            v24 = (void *)v18->f0x0_64;
            if (v24 != NULL) {
                v8 = ((char *)(v24)) + v18->f0x8_32 * (uint32_t)v19;
                if (v18->f0x18_64 != 0) {
                    sub_14004c030(v18, v8);
                }
                ((struct class_1463d11d0 *)((struct class_1463d11d0 *)v8))->ctor();
                return (uint64_t)v8;
            }
            break;
        case 3:
            v25 = ((struct class_146628a10 *)(*(ptr_u *)&g_149099948));
            v26 = v25->f0x20_64;
            for (;;) {
                if ((uint32_t)v26 == 0x1fffe) {
                    __trap("bp");
                }
                v27 = (uint64_t)(uint32_t)v26 << 2;
                v28 = v25->f0x20_64;
                v29 = v26 == v28;
                v25->f0x20_64 = v29 ? (*(uint32_u *)(v25->f0x28_64 + v27) & 0x1ffff) | (v26 & 0xffffffff00000000) : v28;
                if (v26 != v28) {
                    v26 = v29 ? v26 : v28;
                } else {
                    break;
                }
            }
            v25->f0x10_32 = v25->f0x10_32 + 1;
            v30 = v25->f0x28_64 + v27;
            *(uint32_u *)v30 = *(uint32_u *)v30 | v25->f0x30_32;
            v31 = (void *)v25->f0x0_64;
            if (v31 != NULL) {
                v8 = ((char *)(v31)) + v25->f0x8_32 * (uint32_t)v26;
                if (v25->f0x18_64 != 0) {
                    sub_14004c030(v25, v8);
                }
                ((struct class_1463d1200 *)((struct class_1463d1200 *)v8))->ctor();
                return (uint64_t)v8;
            }
            break;
        case 4:
            v32 = ((struct class_146628a10 *)(*(ptr_u *)&g_149099950));
            v33 = v32->f0x20_64;
            for (;;) {
                if ((uint32_t)v33 == 0x1fffe) {
                    __trap("bp");
                }
                v34 = (uint64_t)(uint32_t)v33 << 2;
                v35 = v32->f0x20_64;
                v36 = v33 == v35;
                v32->f0x20_64 = v36 ? (*(uint32_u *)(v32->f0x28_64 + v34) & 0x1ffff) | (v33 & 0xffffffff00000000) : v35;
                if (v33 != v35) {
                    v33 = v36 ? v33 : v35;
                } else {
                    break;
                }
            }
            v32->f0x10_32 = v32->f0x10_32 + 1;
            v37 = v32->f0x28_64 + v34;
            *(uint32_u *)v37 = *(uint32_u *)v37 | v32->f0x30_32;
            v38 = (void *)v32->f0x0_64;
            if (v38 != NULL) {
                v8 = ((char *)(v38)) + v32->f0x8_32 * (uint32_t)v33;
                if (v32->f0x18_64 != 0) {
                    sub_14004c030(v32, v8);
                }
                ((struct class_1463d11a0 *)((struct class_1463d11a0 *)v8))->ctor();
                return (uint64_t)v8;
            }
            break;
        default:
            __unreachable();
        }
        __trap("bp");
    }
    return 0;
}

struct class_1463d11a0 *class_1463d11a0::ctor()
{
    ((struct class_14633aac0 *)((struct class_14633aac0 *)this))->ctor();
    this->vt = ((struct class_1463d11a0_vtbl *)((void *)&g_1463d11a0));
    return this;
}

struct class_1463d1200 *class_1463d1200::ctor()
{
    ((struct class_14633aac0 *)((struct class_14633aac0 *)this))->ctor();
    this->vt = ((struct class_1463d1200_vtbl *)((void *)"p%"));
    return this;
}

struct class_1463d1170 *class_1463d1170::ctor()
{
    ((struct class_14633aac0 *)((struct class_14633aac0 *)this))->ctor();
    this->vt = ((struct class_1463d1170_vtbl *)((void *)&g_1463d1170));
    *(uint128_u *)(((char *)((void *)this)) + 552) = 0;
    return this;
}

struct class_1463d11d0 *class_1463d11d0::ctor()
{
    ((struct class_14633aac0 *)((struct class_14633aac0 *)this))->ctor();
    this->vt = ((struct class_1463d11d0_vtbl *)((void *)&g_1463d11d0));
    return this;
}

struct class_1463d0f80 *class_1463d0f80::ctor()
{
    ((struct class_14633aac0 *)((struct class_14633aac0 *)this))->ctor();
    this->vt = ((struct class_1463d0f80_vtbl *)((void *)&g_1463d0f80));
    *(v256_u *)(((char *)((void *)this)) + 552) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 568) = v256(0, 0, 0, 0);
    ((struct class_14633ab30 *)((struct class_14633ab30 *)((uint64_t)this + 600)))->ctor();
    sub_1408e4be0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 728)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 752)));
    *(uint64_u *)(((char *)((void *)this)) + 776) = 0x8888;
    *(uint64_u *)(((char *)((void *)this)) + 784) = 0;
    this->f0x318_64 = 0xbf800000;
    this->f0x320_32 = 0xbf800000;
    *(uint128_u *)(((char *)((void *)this)) + 804) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 814) = 0;
    this->f0x260_32 = this->f0x260_32 + 1;
    return this;
}
