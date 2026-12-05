#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14118f8d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140013790.h"
#include "unsorted/1400189b0.h"
#include "unsorted/1400bc0e0.h"
#include "unsorted/1403aa910.h"
#include "unsorted/140646b00.h"
#include "unsorted/1406e9390.h"
#include "unsorted/140fe9720.h"
#include "unsorted/1411901e0.h"
#include "unsorted/141190230.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144faf710.h"
#include "unsorted/1455db8cc.h"

void class_14633db90::vf1()
{
    sub_14118f8f0(((struct s_140fe97c0_0 *)(((char *)((void *)this)) + 16))); return;
}

void class_14633dbb0::vf1()
{
    sub_14118fd90(((struct s_14118fd90_0 *)(((char *)((void *)this)) + 16))); return;
}

void sub_14118f8f0(struct s_14118f8f0_0 *a1)
{
    uint32_t v1, v2, v4, v8, v10, v14, v15, v17, v20, v21;
    void *v3, *v6, *v9, *v12, *v16;
    uint64_t v5, v11, v18;
    struct s_14118f8f0_32 *v7;
    struct s_14118f8f0_33 *v13;
    struct s_14118f8f0_34 *v19;

    v1 = a1->f0x40_32;
    if (v1 != -1) {
        sub_1403aa9a0(v1);
    }
    v2 = a1->f0x58_32;
    if (v2 != -1) {
        sub_1403aaa60(v2);
    }
    v3 = (void *)a1->f0x50_64;
    v4 = a1->f0x4c_32;
    if (v4 != 0) {
        v5 = 0;
        do {
            v6 = *(ptr_u *)(((char *)(v3)) + v5 + 16);
            if (v6 != NULL) {
                VCALL(v6, 2)(v6);
            }
            v5 = v5 + 24;
        } while (((uint64_t)v4 << 3) + ((uint64_t)v4 << 4) != v5);
        v3 = (void *)a1->f0x50_64;
    }
    a1->f0x4c_32 = 0;
    if (v3 != NULL) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    a1->f0x48_32 = 0;
    a1->f0x50_64 = 0;
    v7 = (struct s_14118f8f0_32 *)a1->f0x38_64;
    if (v7 != NULL) {
        v8 = v7->f0x10_32;
        v7->f0x10_32 = v8 - 1;
        if (v8 == 1) {
            VCALL(v7, 0)(v7, 1);
        }
    }
    v9 = (void *)a1->f0x30_64;
    v10 = a1->f0x2c_32;
    if (v10 != 0) {
        v11 = 0;
        do {
            v12 = *(ptr_u *)(((char *)(v9)) + v11 + 16);
            if (v12 != NULL) {
                VCALL(v12, 2)(v12);
            }
            v11 = v11 + 24;
        } while (((uint64_t)v10 << 3) + ((uint64_t)v10 << 4) != v11);
        v9 = (void *)a1->f0x30_64;
    }
    a1->f0x2c_32 = 0;
    if (v9 != NULL) {
        sub_144d9c130(((uint64_t)(v9)));
    }
    a1->f0x28_32 = 0;
    a1->f0x30_64 = 0;
    v13 = (struct s_14118f8f0_33 *)a1->f0x20_64;
    if (v13 != NULL) {
        v14 = v13->f0x8_32;
        v13->f0x8_32 = v14 - 1;
        if (v14 == 1) {
            VCALL(v13, 1)(v13);
            v15 = v13->f0xc_32;
            v13->f0xc_32 = v15 - 1;
            if (v15 == 1) {
                VCALL(v13, 2)(v13);
            }
        }
    }
    v16 = (void *)a1->f0x10_64;
    v17 = a1->f0xc_32;
    if (v17 != 0) {
        v18 = 0;
        do {
            v19 = ((struct s_140003fc0_36 *)(*(ptr_u *)(((char *)(v16)) + v18 + 8)));
            if (v19 == NULL) goto continue_b20;
            v20 = v19->f0x8_32;
            v19->f0x8_32 = v20 - 1;
            if (v20 != 1) goto continue_b20;
            VCALL(v19, 1)(v19);
            v21 = v19->f0xc_32;
            v19->f0xc_32 = v21 - 1;
            if (v21 == 1) {
                VCALL(v19, 2)(v19);
            }
        continue_b20:
            v18 = v18 + 16;
        } while ((uint64_t)v17 << 4 != v18);
        v16 = (void *)a1->f0x10_64;
    }
    a1->f0xc_32 = 0;
    if (v16 != NULL) {
        sub_144d9c130(((uint64_t)(v16)));
    }
    a1->f0x8_32 = 0;
    a1->f0x10_64 = 0;
    return;
}

void class_146560800::vf1()
{
    sub_14118fbc0(((struct s_14118fbc0_0 *)(((char *)((void *)this)) + 16))); return;
}

struct class_1465605e8 *class_1465605e8::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2, v3, v4, v5;

    this->vt = ((struct class_1465605e8_vtbl *)((void *)&g_1465605e8));
    this->f0x5c_32 = 0;
    v1 = this->f0x60_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x58_32 = 0;
    this->f0x60_64 = 0;
    this->f0x4c_32 = 0;
    v2 = this->f0x50_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x48_32 = 0;
    this->f0x50_64 = 0;
    this->f0x3c_32 = 0;
    v3 = this->f0x40_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0x38_32 = 0;
    this->f0x40_64 = 0;
    this->f0x2c_32 = 0;
    v4 = this->f0x30_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    this->f0x1c_32 = 0;
    v5 = this->f0x20_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    this->vt = ((struct class_1465605e8_vtbl *)((void *)&g_146209118));
    sub_144faf870(((struct class_146209118 *)(this)));
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}

void sub_14118fbc0(struct s_14118fbc0_0 *a1)
{
    void *v1, *v10;
    uint32_t v2, v4, v8, v9, v11, v14, v15;
    uint64_t v3, v5, v6, v12;
    struct s_14118fbc0_32 *v7;
    struct s_14118fbc0_33 *v13;

    v1 = (void *)a1->f0x98_64;
    v2 = a1->f0x94_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = *(uint32_u *)(((char *)(v1)) + v3);
            if (v4 != -1) {
                sub_14118fd30(v4);
            }
            v3 = v3 + 4;
        } while ((uint64_t)v2 << 2 != v3);
        v1 = (void *)a1->f0x98_64;
    }
    a1->f0x94_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x90_32 = 0;
    a1->f0x98_64 = 0;
    a1->f0x7c_32 = 0;
    v5 = a1->f0x80_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    a1->f0x78_32 = 0;
    a1->f0x80_64 = 0;
    a1->f0x6c_32 = 0;
    v6 = a1->f0x70_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    a1->f0x68_32 = 0;
    a1->f0x70_64 = 0;
    v7 = (struct s_14118fbc0_32 *)a1->f0x38_64;
    if (v7 != NULL) {
        v8 = v7->f0x8_32;
        v7->f0x8_32 = v8 - 1;
        if (v8 == 1) {
            VCALL(v7, 1)(v7);
            v9 = v7->f0xc_32;
            v7->f0xc_32 = v9 - 1;
            if (v9 == 1) {
                VCALL(v7, 2)(v7);
            }
        }
    }
    v10 = (void *)a1->f0x8_64;
    v11 = a1->f0x4_32;
    if (v11 != 0) {
        v12 = 0;
        do {
            v13 = ((struct s_140003fc0_36 *)(*(ptr_u *)(((char *)(v10)) + v12 + 8)));
            if (v13 == NULL) goto continue_b18;
            v14 = v13->f0x8_32;
            v13->f0x8_32 = v14 - 1;
            if (v14 != 1) goto continue_b18;
            VCALL(v13, 1)(v13);
            v15 = v13->f0xc_32;
            v13->f0xc_32 = v15 - 1;
            if (v15 == 1) {
                VCALL(v13, 2)(v13);
            }
        continue_b18:
            v12 = v12 + 16;
        } while ((uint64_t)v11 << 4 != v12);
        v10 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v10 != NULL) {
        sub_144d9c130(((uint64_t)(v10)));
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

void sub_14118fd30(uint32_t a1)
{
    uint64_t v1, v3;
    void *v2;
    uint32_t v4;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1498fc300)));
    v1 = (uint64_t)a1 * 48;
    v2 = ((char *)((void *)&g_1498fb700)) + v1;
    if ((uint8_t)sub_1406eb540(((struct s_1406eb480_32 *)(v2))) != 0) {
        v3 = v1 + (uint64_t)g_1498fb708;
        v4 = *(uint32_u *)v3;
        *(uint32_u *)v3 = v4 - 1;
        if (v4 == 1) {
            sub_141190000(((struct s_141190000_0 *)(v2)));
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498fc300))); return;
}

void sub_14118fd90(struct s_14118fd90_0 *a1)
{
    struct s_14118fd90_32 *v1;
    uint32_t v2, v4, v8, v10, v14, v20, v21, v23, v26, v27;
    void *v3, *v6, *v9, *v12, *v13, *v16, *v17, *v22;
    uint64_t v5, v11, v15, v18, v24;
    struct s_14118fd90_33 *v7;
    struct s_14118fd90_34 *v19;
    struct s_14118fd90_35 *v25;

    v1 = (struct s_14118fd90_32 *)a1->f0xb0_64;
    if (v1 != NULL) {
        v2 = v1->f0x10_32;
        v1->f0x10_32 = v2 - 1;
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
    }
    v3 = (void *)a1->f0xa8_64;
    v4 = a1->f0xa4_32;
    if (v4 != 0) {
        v5 = 0;
        do {
            v6 = *(ptr_u *)(((char *)(v3)) + v5 + 16);
            if (v6 != NULL) {
                VCALL(v6, 2)(v6);
            }
            v5 = v5 + 24;
        } while (((uint64_t)v4 << 3) + ((uint64_t)v4 << 4) != v5);
        v3 = (void *)a1->f0xa8_64;
    }
    a1->f0xa4_32 = 0;
    if (v3 != NULL) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    a1->f0xa0_32 = 0;
    a1->f0xa8_64 = 0;
    v7 = (struct s_14118fd90_33 *)a1->f0x98_64;
    if (v7 != NULL) {
        v8 = v7->f0x10_32;
        v7->f0x10_32 = v8 - 1;
        if (v8 == 1) {
            VCALL(v7, 0)(v7, 1);
        }
    }
    v9 = (void *)a1->f0x90_64;
    v10 = a1->f0x8c_32;
    if (v10 != 0) {
        v11 = 0;
        do {
            v12 = *(ptr_u *)(((char *)(v9)) + v11 + 16);
            if (v12 != NULL) {
                VCALL(v12, 2)(v12);
            }
            v11 = v11 + 24;
        } while (((uint64_t)v10 << 3) + ((uint64_t)v10 << 4) != v11);
        v9 = (void *)a1->f0x90_64;
    }
    a1->f0x8c_32 = 0;
    if (v9 != NULL) {
        sub_144d9c130(((uint64_t)(v9)));
    }
    a1->f0x88_32 = 0;
    a1->f0x90_64 = 0;
    v13 = (void *)a1->f0x80_64;
    v14 = a1->f0x7c_32;
    if (v14 != 0) {
        v15 = 0;
        do {
            v16 = ((char *)(v13)) + v15;
            *(uint32_u *)(((char *)(v16)) + 4) = 0;
            v17 = ((char *)(v16)) + 8;
            v18 = *(uint64_u *)v17;
            if (v18 != 0) {
                sub_144d9c130(v18);
            }
            *(uint32_u *)v16 = 0;
            *(uint64_u *)v17 = 0;
            v15 = v15 + 16;
        } while ((uint64_t)v14 << 4 != v15);
        v13 = (void *)a1->f0x80_64;
    }
    a1->f0x7c_32 = 0;
    if (v13 != NULL) {
        sub_144d9c130(((uint64_t)(v13)));
    }
    a1->f0x78_32 = 0;
    a1->f0x80_64 = 0;
    v19 = (struct s_14118fd90_34 *)a1->f0x48_64;
    if (v19 != NULL) {
        v20 = v19->f0x8_32;
        v19->f0x8_32 = v20 - 1;
        if (v20 == 1) {
            VCALL(v19, 1)(v19);
            v21 = v19->f0xc_32;
            v19->f0xc_32 = v21 - 1;
            if (v21 == 1) {
                VCALL(v19, 2)(v19);
            }
        }
    }
    v22 = (void *)a1->f0x18_64;
    v23 = a1->f0x14_32;
    if (v23 != 0) {
        v24 = 0;
        do {
            v25 = ((struct s_140003fc0_36 *)(*(ptr_u *)(((char *)(v22)) + v24 + 8)));
            if (v25 == NULL) goto continue_b20;
            v26 = v25->f0x8_32;
            v25->f0x8_32 = v26 - 1;
            if (v26 != 1) goto continue_b20;
            VCALL(v25, 1)(v25);
            v27 = v25->f0xc_32;
            v25->f0xc_32 = v27 - 1;
            if (v27 == 1) {
                VCALL(v25, 2)(v25);
            }
        continue_b20:
            v24 = v24 + 16;
        } while ((uint64_t)v23 << 4 != v24);
        v22 = (void *)a1->f0x18_64;
    }
    a1->f0x14_32 = 0;
    if (v22 != NULL) {
        sub_144d9c130(((uint64_t)(v22)));
    }
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    return;
}

int32_t sub_141190000(struct s_141190000_0 *a1)
{
    uint64_t v1, v4, v5, v8, v9, v12;
    uint32_t v2, v6, v10;
    struct s_1411901e0_0 *v3;
    struct s_1411901e0_0 *v7;
    struct s_1411901e0_0 *v11;

    v1 = a1->f0x18_64;
    if (*(int32_u *)&g_149930788 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_149930788);
        if (*(uint32_u *)&g_149930788 == -1) {
            v2 = *(uint32_u *)&g_14993078c;
            *(uint32_u *)&g_149930784 = v2;
            *(uint32_u *)&g_14993078c = v2 + 1;
            sub_1455db934(&g_149930788);
        }
    }
    if (v1 != 0) {
        v3 = ((struct s_140004b40_0 *)(*(ptr_u *)(g_149930698 + ((uint64_t)*(uint32_u *)&g_149930784 << 3))));
        v4 = sub_140646cf0();
        sub_1411901e0(v3, (uint32_t)v4, v1);
    }
    v5 = a1->f0x20_64;
    if (*(int32_u *)&g_149930788 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_149930788);
        if (*(uint32_u *)&g_149930788 == -1) {
            v6 = *(uint32_u *)&g_14993078c;
            *(uint32_u *)&g_149930784 = v6;
            *(uint32_u *)&g_14993078c = v6 + 1;
            sub_1455db934(&g_149930788);
        }
    }
    if (v5 != 0) {
        v7 = ((struct s_140004b40_0 *)(*(ptr_u *)(g_149930698 + ((uint64_t)*(uint32_u *)&g_149930784 << 3))));
        v8 = sub_140646cf0();
        sub_1411901e0(v7, (uint32_t)v8, v5);
    }
    a1->f0x2c_8 = a1->f0x2c_8 & 0xfc;
    sub_141190230(((struct s_1406eaa90_0 *)(((char *)((void *)a1)) + 24)));
    v9 = a1->f0x10_64;
    if (*(int32_u *)&g_149930794 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_149930794);
        if (*(uint32_u *)&g_149930794 == -1) {
            v10 = *(uint32_u *)&g_14993078c;
            *(uint32_u *)&g_149930790 = v10;
            *(uint32_u *)&g_14993078c = v10 + 1;
            sub_1455db934(&g_149930794);
        }
    }
    if (v9 != 0) {
        v11 = ((struct s_140004b40_0 *)(*(ptr_u *)(g_149930698 + ((uint64_t)*(uint32_u *)&g_149930790 << 3))));
        v12 = sub_140646cf0();
        sub_1411901e0(v11, (uint32_t)v12, v9);
    }
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    a1->f0x10_64 = 0;
    return 0;
}
