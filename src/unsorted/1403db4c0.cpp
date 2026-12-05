#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1403db4c0.h"
#include "__w/1/s/Source/Services/Privacy/privacy_api.h"
#include "unsorted/140004b40.h"
#include "unsorted/140005970.h"
#include "unsorted/14002dec0.h"
#include "unsorted/140065f80.h"
#include "unsorted/140176190.h"
#include "unsorted/140218100.h"
#include "unsorted/1402669c0.h"
#include "unsorted/140298ee0.h"
#include "unsorted/141791870.h"
#include "unsorted/14180fe30.h"
#include "unsorted/141810000.h"
#include "unsorted/141b974f0.h"
#include "unsorted/143dafbb0.h"
#include "unsorted/1441f2a70.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144e4ba50.h"
#include "unsorted/144fb0ea0.h"
#include "unsorted/145088850.h"
#include "unsorted/145229610.h"
#include "unsorted/1455c6af0.h"
#include "unsorted/1455caa00.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/1455eb650.h"
#include "unsorted/145614d00.h"
#include "unsorted/1457d1ec0.h"
#include "unsorted/14588b730.h"
#include "unsorted/145bfa550.h"

void class_14654d200::vf3()
{
    this->sub_1403db7d0(); return;
}

uint64_t sub_1403db4d0(struct s_1403db4d0_0 *a1)
{
    return a1->f0x80_64;
}

uint64_t sub_1403db4e0(struct s_1403db4e0_0 *a1)
{
    return a1->f0x88_64;
}

void class_14654cf30::vf2()
{
    if (this->f0x18_8 != 1) {
        return;
    }
    sub_1403db540(((struct class_146187a88 *)(((char *)((void *)this)) + 32))); return;
}

void class_14654d2c0::vf3()
{
    sub_1403db590(((struct s_1403db590_0 *)(((char *)((void *)this)) + 8)));
    sub_1403db590(((struct s_1403db590_0 *)(((char *)((void *)this)) + 192)));
    sub_1403db590(((struct s_1403db590_0 *)(((char *)((void *)this)) + 376)));
    sub_1403db590(((struct s_1403db590_0 *)(((char *)((void *)this)) + 560))); return;
}

void sub_1403db540(struct s_1403db540_0 *a1)
{
    if (a1->f0x8_32 == 0) {
        do {
        } while ((uint8_t)sub_1455dd9b0(a1->f0x10_64)   != 0);
    }
    if (a1->f0xc_32 == 0) {
        do {
        } while ((uint8_t)sub_1455dd9b0(a1->f0x10_64)   != 0);
    }
    return;
}

void sub_1403db590(struct s_1403db590_0 *a1)
{
    uint64_t r8;
    uint8_t v1;
    void *v2, *v3, *v4;

    v1 = a1->f0xc_8;
    if (v1 <= 3) {
        switch ((uint64_t)v1) {
        case 0:
            if (a1->f0xe_8 == 1) {
                if ((uint8_t)sub_1450903f0(a1->f0x4_32) == 0) {
                    if ((uint8_t)sub_145229610(a1->f0x0_32, __noarg, r8)   != 0) {
                        a1->f0xe_8 = 0;
                        a1->f0xc_8 = 1;
                    }
                }
            }
            break;
        case 1:
            if ((uint8_t)sub_1450903f0(a1->f0x4_32) == 0) {
                if ((uint8_t)sub_143db09f0(a1) == 0) {
                    a1->f0x8_32 = 0xffffffff;
                    a1->f0x4_32 = 2;
                }
                a1->f0xc_8 = 2;
            }
            break;
        case 2:
            if ((uint8_t)sub_1455c6af0(a1->f0x4_32) != 0) {
                sub_143dafe80(a1);
            }
            break;
        case 3:
            sub_144e4ba50(((struct s_14003ac60_0 *)(((char *)((void *)a1)) + 112)));
            if ((uint8_t)sub_1455caa00(a1->f0x8c_32) != 0) {
                sub_141b974f0(a1);
                sub_14588b730(a1);
            }
            break;
        default:
            __unreachable();
        }
    }
    if ((uint8_t)sub_1455c6af0(a1->f0x4_32) == 0) {
        return;
    }
    v2 = ((char *)((void *)a1)) + 152;
    sub_140004b40(((struct s_140004b40_0 *)(v2)));
    if (a1->f0xd_8 != 1) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v2))); return;
    }
    if (a1->f0xf_8 == 1) {
        a1->f0x1e_8 = 1;
    }
    if (a1->f0x10_8 == 1) {
        a1->f0x1f_8 = 1;
    }
    if (a1->f0x11_8 == 1) {
        a1->f0x20_8 = 1;
    }
    if (a1->f0x12_8 == 1) {
        a1->f0x21_8 = 1;
    }
    if (a1->f0x13_8 == 1) {
        a1->f0x22_8 = 1;
    }
    if (a1->f0x14_8 == 1) {
        a1->f0x23_8 = 1;
    }
    if (a1->f0x15_8 == 1) {
        a1->f0x24_8 = 1;
    }
    if (a1->f0x16_8 == 1) {
        a1->f0x25_8 = 1;
    }
    if (a1->f0x17_8 == 1) {
        a1->f0x26_8 = 1;
    }
    if (a1->f0x18_8 == 1) {
        a1->f0x27_8 = 1;
    }
    if (a1->f0x19_8 == 1) {
        a1->f0x28_8 = 1;
    }
    if (a1->f0x1a_8 == 1) {
        a1->f0x29_8 = 1;
    }
    if (a1->f0x1b_8 == 1) {
        a1->f0x2a_8 = 1;
    }
    if (a1->f0x1c_8 == 1) {
        a1->f0x2b_8 = 1;
    }
    if (a1->f0x1d_8 == 1) {
        a1->f0x2c_8 = 1;
    }
    sub_145bfa550(a1->f0x0_32);
    sub_14588b730(a1);
    if (a1->f0x2b_8 == 0) {
        if ((uint8_t)sub_144fb0ea0(a1->f0x0_32, __noarg, __noarg)   == 0) {
            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c32020)), 5, 320, 0x46fd3f8);
        } else {
            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c32020)), 5, 303, 0x4bd95bbd);
            v3 = ((char *)((void *)a1)) + 112;
            sub_144e4ba50(((struct s_14003ac60_0 *)(v3)));
            if ((uint8_t)sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x94_8) == 0) {
                sub_1441f5840(((struct s_14003ac60_0 *)(v3)), 0x1b7740);
            } else {
                sub_141791870(((struct s_14003ac60_0 *)(v3)));
            }
            a1->f0xc_8 = 3;
        }
    } else {
        v4 = ((char *)((void *)a1)) + 112;
        sub_14180fe30(((struct s_14003ac60_0 *)(v4)), 5000, 8000);
        ((struct class_1463a01e0 *)((struct class_1463a01e0 *)v4))->vf30();
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v2))); return;
}

void class_14654d200::sub_1403db7d0()
{
    uint32_t v1;
    uint64_t v2, v5, v6;
    struct s_1403db7d0_32 *v3;
    void *v4, *v8;
    int64_t v7;
    struct s_145614d00_0 *v9;
    struct s_145614d00_0 *v10;
    struct s_145614d00_0 *v11;
    struct s_145614d00_0 *v12;

    if ((uint8_t)sub_143db1030() == 0) {
        return;
    }
    v1 = this->f0x28_32;
    this->f0x28_32 = 0;
    if (v1 == 0) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_1498c1080)));
    if (this->f0x300_32 != 0) {
        v2 = 0;
        do {
            v3 = ((struct s_140218690_34 *)(*(ptr_u *)(((char *)((void *)this)) + (v2 << 3) + 736)));
            if (v3 == NULL) goto continue_b9;
            v4 = (void *)((fn_t)*(uint64_u *)(*(uint64_u *)&g_149ab3020 + 32))(&g_149ab3020, (uint32_t)v2);
            if (v4 != NULL) {
                if ((uint8_t)VCALL(v4, 3)(v4)   != 0) {
                    v5 = v3->f0x70_64;
                    if (v5 == VCALL(v4, 2)(v4)) goto continue_b9;
                }
            }
            this->sub_143db1040((uint32_t)v2);
        continue_b9:
            v2 = v2 + 1;
        } while (v2 < this->f0x300_32);
    }
    v6 = 0;
    for (;;) {
        if (v6 >= (uint32_t)((fn_t)*(uint64_u *)(*(uint64_u *)&g_149ab3020 + 64))(&g_149ab3020)) break;
        v7 = (uint32_t)v6;
        v8 = (void *)((fn_t)*(uint64_u *)(*(uint64_u *)&g_149ab3020 + 32))(&g_149ab3020, v7);
        if (v8 == NULL) goto continue_b16;
        if ((uint8_t)VCALL(v8, 3)(v8)   != 0 && *(uint64_u *)(((char *)((void *)this)) + (v6 << 3) + 736) == 0) {
            this->sub_143db1140(v7, v8);
        }
    continue_b16:
        v6 = v6 + 1;
    }
    v9 = (struct s_145614d00_0 *)this->f0x8_64;
    if (v9 != NULL) {
        sub_1455eb650(v9);
        this->f0x8_64 = 0;
    }
    v10 = (struct s_145614d00_0 *)this->f0x10_64;
    if (v10 != NULL) {
        sub_1455eb650(v10);
        this->f0x10_64 = 0;
    }
    v11 = (struct s_145614d00_0 *)this->f0x18_64;
    if (v11 != NULL) {
        sub_1455eb650(v11);
        this->f0x18_64 = 0;
    }
    v12 = (struct s_145614d00_0 *)this->f0x20_64;
    if (v12 != NULL) {
        sub_1455eb650(v12);
        this->f0x20_64 = 0;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498c1080))); return;
}
