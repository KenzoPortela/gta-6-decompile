#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140b240f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/1400042c0.h"
#include "unsorted/140004b40.h"
#include "unsorted/1400060f0.h"
#include "unsorted/140007980.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14002cd70.h"
#include "unsorted/140034db0.h"
#include "unsorted/14003bd80.h"
#include "unsorted/14004c030.h"
#include "unsorted/14006b940.h"
#include "unsorted/140088aa0.h"
#include "unsorted/140090720.h"
#include "unsorted/1400946a0.h"
#include "unsorted/140096e60.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1400ff260.h"
#include "unsorted/1400ff5d0.h"
#include "unsorted/140137b30.h"
#include "unsorted/14016c040.h"
#include "unsorted/14016d020.h"
#include "unsorted/14017c2d0.h"
#include "unsorted/140196530.h"
#include "unsorted/1401f1590.h"
#include "unsorted/1401f15d0.h"
#include "unsorted/1401f5c60.h"
#include "unsorted/14020ab20.h"
#include "unsorted/140229380.h"
#include "unsorted/14027f0f0.h"
#include "unsorted/1402a3650.h"
#include "unsorted/14031a710.h"
#include "unsorted/1403365b0.h"
#include "unsorted/14034bbc0.h"
#include "unsorted/14034fe00.h"
#include "unsorted/140350430.h"
#include "unsorted/140373050.h"
#include "unsorted/140424680.h"
#include "unsorted/140450560.h"
#include "unsorted/140536820.h"
#include "unsorted/140674e40.h"
#include "unsorted/1407eca80.h"
#include "unsorted/1408b89e0.h"
#include "unsorted/1409379e0.h"
#include "unsorted/1409b3860.h"
#include "unsorted/1409f56d0.h"
#include "unsorted/140a62200.h"
#include "unsorted/140a64ac0.h"
#include "unsorted/140b21bb0.h"
#include "unsorted/140b2d0d0.h"
#include "unsorted/140c41490.h"
#include "unsorted/140c5ed00.h"
#include "unsorted/140f9e740.h"
#include "unsorted/140fbdb20.h"
#include "unsorted/14118f4f0.h"
#include "unsorted/1414af170.h"
#include "unsorted/142153070.h"
#include "unsorted/142bb5ca0.h"
#include "unsorted/144cc1ff0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e28db0.h"
#include "unsorted/144e29e80.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144f11ef0.h"
#include "unsorted/145247300.h"
#include "unsorted/1452f95c0.h"
#include "unsorted/14531ddb0.h"
#include "unsorted/1453d8fb0.h"
#include "unsorted/145476200.h"
uint64_t sub_140b24410(FD_ANYARGS);
uint64_t sub_140b24440(FD_ANYARGS);
uint64_t sub_140b24470(FD_ANYARGS);

uint64_t sub_140b240f0(struct s_140b21df0_0 *a1, struct s_140b240f0_1 *a2, uint64_t a3, uint64_t a4)
{
    struct class_14639cab0 *v1;
    uint64_t v2;
    uint64_t local_28;

    local_28 = a3;
    if (__builtin_expect(!!((uint8_t)sub_140b21e50(3, ((void *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0x8_64 + 1776) + 464) + 8)))) == 0), 0)) {
        sub_140b21df0(a1, 0, 2, 1);
        v1 = NULL;
    } else {
        v1 = (struct class_14639cab0 *)sub_140b24d50(a2);
        sub_140b21df0(a1, v1, 2, 1);
        if (v1 != NULL) {
            sub_145476200(&g_14abbd3f8, a1, a2, &local_28, a4, 0);
            v2 = ((uint64_t)(sub_144e29fc0(((struct s_1400076c0_35 *)(*(uint64_u *)(*(uint64_u *)(a2->f0x0_64 + 152) + 128))))));
            v1->vt->vf13__purecall(v1, v2);
        }
    }
    return (uint64_t)v1;
}

void class_146721a30::vf13()
{
    void *v1, *v4;
    struct s_140b241c0_33 *v2;
    struct s_140b241c0_34 *v3;

    this->f0x140_64 = ((uint64_t)(sub_1452f95c0(((struct s_1400cb560_0 *)(this->f0x40_64)))));
    if (this->f0x50_64 != 0) {
        return;
    }
    if ((this->f0x14c_8 & 1) == 0) {
        return;
    }
    this->f0x58_8 = this->f0x58_8 & 0xfe;
    if ((uint8_t)this->vt->vf28(this)   == 0) {
        return;
    }
    v1 = (void *)this->f0x50_64;
    v2 = (struct s_140b241c0_33 *)sub_14531ddb0(*(uint32_u *)(this->f0x140_64 + 156));
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = (struct s_140b241c0_34 *)v2->f0xb8_64;
        if (v3 != NULL) {
            v4 = (void *)v3->f0xf0_64;
            if (v4 != NULL) {
                sub_144cc1ff0(((struct class_146721410 *)(v1)), v4); return;
            }
        }
    }
    return;
}

uint64_t sub_140b24250(uint64_t a1, struct s_140b24250_1 *a2)
{
    void *v1;

    v1 = (void *)a2->f0x50_64;
    if (v1 == NULL) {
        return a1;
    }
    return sub_140c5fce0(v1);
}

uint64_t sub_140b24270(void *a1, struct s_140b24270_1 *a2)
{
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140b24280)(((void *)(a2->f0x40_64)), *(uint32_u *)a1)));
}

void sub_140b24280(void *a1, uint32_t a2)
{
    sub_140b24290(a1, a2); return;
}

void sub_140b24290(void *a1, uint32_t a2)
{
    sub_140b242a0(((struct s_14017c2e0_0 *)(((char *)(a1)) + 80)), a2); return;
}

void sub_140b242a0(struct s_140b242a0_0 *a1, uint32_t a2)
{
    a1->f0x580_32 = a2;
    return;
}

void sub_140b242b0(void *a1, struct s_140b242b0_1 *a2)
{
    void *v1;

    v1 = (void *)a2->f0x40_64;
    sub_140b242c0(v1, *(uint8_t *)a1); return;
}

void sub_140b242c0(void *a1, uint8_t a2)
{
    sub_140b242d0(a1, a2); return;
}

void sub_140b242d0(void *a1, uint8_t a2)
{
    sub_140b24490(((struct s_1404246b0_0 *)(((char *)(a1)) + 80)), a2); return;
}

void sub_140b242e0(void *a1, struct s_140b242e0_1 *a2)
{
    void *v1;

    v1 = (void *)a2->f0x40_64;
    sub_140b242f0(v1, *(uint8_t *)a1); return;
}

void sub_140b242f0(void *a1, uint8_t a2)
{
    sub_140b24300(a1, a2); return;
}

void sub_140b24300(void *a1, uint8_t a2)
{
    sub_140b244d0(((struct s_1404246b0_0 *)(((char *)(a1)) + 80)), a2); return;
}

uint64_t sub_140b24310(void *a1, struct s_140b24310_1 *a2)
{
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140b24320)(((struct s_140b24330_0 *)(a2->f0x40_64)), *(uint32_u *)a1)));
}

void sub_140b24320(struct s_140b24330_0 *a1, uint32_t a2)
{
    sub_140b24330(a1, a2); return;
}

void sub_140b24330(struct s_140b24330_0 *a1, uint32_t a2)
{
    a1->f0xa00_32 = a2;
    return;
}

uint64_t sub_140b24340(void *a1, struct s_140b24340_1 *a2)
{
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140b24350)(((void *)(a2->f0x40_64)), *(uint32_u *)a1)));
}

void sub_140b24350(void *a1, uint32_t a2)
{
    sub_140b24360(a1, a2); return;
}

void sub_140b24360(void *a1, uint32_t a2)
{
    sub_140b24370(((struct s_140b24370_0 *)(((char *)(a1)) + 80)), a2); return;
}

void sub_140b24370(struct s_140b24370_0 *a1, uint32_t a2)
{
    a1->f0x584_32 = a2;
    return;
}

void sub_140b24380(void *a1, struct s_140b24380_1 *a2)
{
    void *v1;

    v1 = (void *)a2->f0x40_64;
    sub_140b24390(v1, *(uint8_t *)a1); return;
}

void sub_140b24390(void *a1, uint8_t a2)
{
    sub_140b243a0(a1, a2); return;
}

void sub_140b243a0(void *a1, uint8_t a2)
{
    sub_140b244b0(((struct s_1404246b0_0 *)(((char *)(a1)) + 80)), a2); return;
}

void sub_140b243b0(void *a1, struct s_140b243b0_1 *a2)
{
    sub_140b243c0(((struct s_140b24710_0 *)(a2->f0x40_64)), *(uint32_u *)a1); return;
}

void sub_140b243c0(struct s_140b24710_0 *a1, int32_t a2)
{
    sub_140b24710(a1, (uint32_t)a2); return;
}

void sub_140b243d0(void *a1, struct s_140b243d0_1 *a2)
{
    sub_140b243e0(((struct s_140b24580_0 *)(a2->f0x40_64)), *(uint32_u *)a1); return;
}

void sub_140b243e0(struct s_140b24580_0 *a1, uint32_t a2)
{
    sub_140b24580(a1, a2); return;
}

void sub_140b243f0(void *a1, struct s_140b243f0_1 *a2)
{
    sub_140b244f0(((struct s_140b244f0_0 *)(a2->f0x40_64)), *(uint32_u *)a1); return;
}

void sub_140b24400(void *a1, struct s_140b24400_1 *a2)
{
    uint64_t v1;

    v1 = a2->f0x40_64;
    sub_140b24410(v1, *(uint32_u *)a1); return;
}

void sub_140b24420(struct s_140b24420_0 *a1, float a2)
{
    a1->f0x758_32 = as_u32(a2);
    return;
}

void sub_140b24430(void *a1, struct s_140b24430_1 *a2)
{
    uint64_t v1;

    v1 = a2->f0x40_64;
    sub_140b24440(v1, *(uint32_u *)a1); return;
}

void sub_140b24450(struct s_140b24450_0 *a1, float a2)
{
    a1->f0x734_32 = as_u32(a2);
    return;
}

void sub_140b24460(void *a1, struct s_140b24460_1 *a2)
{
    uint64_t v1;

    v1 = a2->f0x40_64;
    sub_140b24470(v1, *(uint32_u *)a1); return;
}

void sub_140b24480(struct s_140b24480_0 *a1, float a2)
{
    a1->f0x730_32 = as_u32(a2);
    return;
}

int8_t sub_140b24490(struct s_140b24490_0 *a1, uint8_t a2)
{
    uint8_t v1;

    v1 = (a1->f0x5ae_8 & 0xbf) | (a2 << 6);
    a1->f0x5ae_8 = v1;
    return v1;
}

int8_t sub_140b244b0(struct s_140b244b0_0 *a1, uint8_t a2)
{
    uint8_t v1;

    v1 = (a1->f0x5ae_8 & 0xdf) | (a2 << 5);
    a1->f0x5ae_8 = v1;
    return v1;
}

int8_t sub_140b244d0(struct s_140b244d0_0 *a1, uint8_t a2)
{
    uint8_t v1;

    v1 = (a1->f0x5ae_8 & 0x7f) | (a2 << 7);
    a1->f0x5ae_8 = v1;
    return v1;
}

uint64_t sub_140b244f0(struct s_140b244f0_0 *a1, uint32_t a2)
{
    struct s_140b244f0_32 *v1;

    if (a2 != 0xadd23fff) {
        return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140b25aa0)(((struct s_140b25aa0_0 *)(a1)), a2)));
    }
    v1 = (struct s_140b244f0_32 *)a1->f0x30_64;
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140b24620)(v1->f0x16_16, ((struct s_140b24620_1 *)(v1->f0x30_64)))));
}

uint64_t sub_140b24510(void *a1, uint16_t a2, uint32_t a3, uint32_t a4)
{
    struct s_140b24510_32 *v1;

    v1 = (struct s_140b24510_32 *)sub_1414af170(a1, a2, a3);
    if (v1 == NULL) {
        return 0;
    }
    return ((uint64_t)(sub_1400ff260(((struct s_1400ff260_0 *)(v1->f0x8_64)), v1->f0x10_16, a4)));
}

void sub_140b24540(void *a1, struct s_140b24540_1 *a2)
{
    sub_140b24550(((void *)(a2->f0x40_64)), *(uint32_u *)a1); return;
}

void sub_140b24550(void *a1, uint32_t a2)
{
    sub_140b24560(a1, a2); return;
}

void sub_140b24560(void *a1, uint32_t a2)
{
    sub_140b24670(((char *)(a1)) + 1752, ((char *)(a1)) + 2552, a2); return;
}

uint64_t sub_140b24580(struct s_140b24580_0 *a1, uint32_t a2)
{
    uint32_t v1;

    a1->f0x9f4_32 = a2;
    v1 = a1->f0x9f0_32;
    if (v1 == -1092328110) {
        return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140b245d0)(((struct s_140b245d0_0 *)(((char *)((void *)a1)) + 80)), a2)));
    }
    if (v1 < 451731021) {
        if (v1 != 153635382 && v1 != -1564907129 && v1 != -1017959066) {
            return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140b245d0)(((struct s_140b245d0_0 *)(((char *)((void *)a1)) + 80)), (uint32_t)v1)));
        }
    } else if (v1 != 451731021) {
        return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140b245d0)(((struct s_140b245d0_0 *)(((char *)((void *)a1)) + 80)), (uint32_t)v1)));
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140b245d0)(((struct s_140b245d0_0 *)(((char *)((void *)a1)) + 80)), a2)));
}

void sub_140b245d0(struct s_140b245d0_0 *a1, uint32_t a2)
{
    if (a1->f0x334_32 != a2) {
        a1->f0x334_32 = a2;
        a1->f0x5aa_8 = a1->f0x5aa_8 | 8;
    }
    return;
}

int8_t sub_140b245f0(struct s_144e28fc0_0 *a1, uint32_t a2, void *a3)
{
    struct s_140b245f0_32 *v1;

    v1 = (struct s_140b245f0_32 *)sub_144e28fc0(a1, a2, 6);
    if (v1 != NULL) {
        *(uint32_u *)a3 = v1->f0x10_32;
    }
    return v1 != NULL;
}

void sub_140b24620(uint16_t a1, struct s_140b24620_1 *a2)
{
    struct s_140b24620_1 *v1;
    uint8_t local_20[12];

    *(uint64_u *)local_20 = 0;
    *(uint32_u *)&local_20[8] = 0x10008;
    if (__builtin_expect(!!((a1 >> 8) & 1 && a2 != NULL), 0)) {
        do {
            v1 = (struct s_140b24620_1 *)a2->f0x10_64;
            VCALL(a2, 2)(a2, local_20);
            a2 = v1;
        } while (a2 != NULL);
    }
    return;
}

void sub_140b24670(void *a1, void *a2, uint32_t a3)
{
    struct s_140b24940_0 *v1;
    uint32_t local_c;

    if (__builtin_expect(!!(*(uint32_u *)a2 != a3), 0)) {
        *(uint32_u *)a2 = a3;
        v1 = ((struct class_1464011d0 *)(*(ptr_u *)&g_14abc3ad0));
        local_c = a3;
        *(uint64_u *)a1 = ((uint64_u)(((struct class_1464011d0 *)(v1))->sub_140b24940(&local_c)));
    }
    return;
}

void sub_140b246b0(void *a1, struct s_140b246b0_1 *a2)
{
    sub_14034bc00(((struct s_14034bc00_0 *)(a2->f0x40_64)), *(uint8_t *)a1); return;
}

uint64_t sub_140b246c0(void *a1, struct s_140b246c0_1 *a2)
{
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1401f15d0)(((struct class_1463536a0 *)(a2->f0x40_64)), *(uint32_u *)a1)));
}

void sub_140b246d0(void *a1, struct s_140b246d0_1 *a2)
{
    sub_140373090(((struct s_140040480_0 *)(a2->f0x40_64)), *(uint8_t *)a1); return;
}

void sub_140b246e0(void *a1, struct s_140b246e0_1 *a2)
{
    sub_140350470(((struct s_140040480_0 *)(a2->f0x40_64)), *(uint8_t *)a1); return;
}

uint64_t sub_140b246f0(void *a1, struct s_140b246f0_1 *a2)
{
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14031a750)(((struct s_14018f440_32 *)(a2->f0x40_64)), *(uint32_u *)a1)));
}

uint64_t sub_140b24700(void *a1, struct s_140b24700_1 *a2)
{
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140674e40)(((struct class_146727850 *)(a2->f0x40_64)), *(uint32_u *)a1)));
}

uint64_t sub_140b24710(struct s_140b24710_0 *a1, int32_t a2)
{
    a1->f0x9f0_32 = a2;
    if (__builtin_expect(!!(a2 > -1017959067), 0)) {
        if (__builtin_expect(!!(a2 == 451731021), 0)) {
            return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140b24790)(((struct s_140b245d0_0 *)(((char *)((void *)a1)) + 80)), 1)));
        }
        if (__builtin_expect(!!(a2 == 153635382), 0)) {
            return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140b24790)(((struct s_140b245d0_0 *)(((char *)((void *)a1)) + 80)), 4)));
        }
        if (a2 == -1017959066) {
            return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140b24790)(((struct s_140b245d0_0 *)(((char *)((void *)a1)) + 80)), 3)));
        }
    } else {
        if (__builtin_expect(!!(a2 == -1092328110), 1)) {
            return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140b24790)(((struct s_140b245d0_0 *)(((char *)((void *)a1)) + 80)), 2)));
        }
        if (a2 == -1564907129) {
            return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140b24790)(((struct s_140b245d0_0 *)(((char *)((void *)a1)) + 80)), 0)));
        }
    }
    sub_140b245d0(((struct s_140b245d0_0 *)(((char *)((void *)a1)) + 80)), (uint32_t)a2);
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140b24790)(((struct s_140b245d0_0 *)(((char *)((void *)a1)) + 80)), 1)));
}

void sub_140b24790(struct s_140b24790_0 *a1, uint32_t a2)
{
    if (a1->f0x330_32 != a2) {
        a1->f0x330_32 = a2;
        a1->f0x5aa_8 = a1->f0x5aa_8 | 0xc;
    }
    return;
}

void sub_140b247b0(void *a1, struct s_140b247b0_1 *a2)
{
    struct s_140b247b0_32 *v1;

    v1 = (struct s_140b247b0_32 *)a2->f0x50_64;
    if (v1 != NULL) {
        v1->f0x198_32 = *(uint32_u *)a1;
    }
    return;
}

void sub_140b247d0(void *a1, struct s_140b247d0_1 *a2)
{
    struct s_140b247d0_32 *v1;

    v1 = (struct s_140b247d0_32 *)a2->f0x50_64;
    if (v1 != NULL) {
        v1->f0x194_32 = *(uint32_u *)a1;
    }
    return;
}

void sub_140b247f0(struct s_140fbdb60_1 *a1, struct s_140b247f0_1 *a2)
{
    sub_140fbdb60(((struct s_140fbdb60_0 *)(a2->f0x40_64)), a1); return;
}

void sub_140b24800(void *a1, struct s_140b24800_1 *a2)
{
    void *v1;
    uint128_t local_18;

    v1 = (void *)a2->f0x40_64;
    local_18 = *(uint128_t *)a1;
    sub_1403365b0(v1, &local_18);
    return;
}

int8_t sub_140b24830(struct s_144e28fc0_0 *a1, uint32_t a2, void *a3)
{
    struct s_140b24830_32 *v1;

    v1 = (struct s_140b24830_32 *)sub_144e28fc0(a1, a2, 22);
    if (v1 != NULL) {
        *(uint64_u *)a3 = v1->f0x10_64;
    }
    return v1 != NULL;
}

void sub_140b24860(void *a1, struct s_140b24860_1 *a2)
{
    struct s_1404505b0_0 *v1;
    uint128_t local_18;

    v1 = (struct s_1404505b0_0 *)a2->f0x40_64;
    local_18 = *(uint128_t *)a1;
    sub_1404505b0(v1, &local_18);
    return;
}

void sub_140b24890(void *a1, struct s_140b24890_1 *a2)
{
    struct s_1402293d0_0 *v1;
    uint128_t local_18;

    v1 = (struct s_1402293d0_0 *)a2->f0x40_64;
    local_18 = *(uint128_t *)a1;
    sub_1402293d0(v1, &local_18);
    return;
}

void sub_140b248c0(void *a1, struct s_140b248c0_1 *a2)
{
    void *v1;
    uint128_t local_18;

    v1 = (void *)a2->f0x40_64;
    local_18 = *(uint128_t *)a1;
    sub_14034fe50(v1, &local_18);
    return;
}

void sub_140b248f0(void *a1, struct s_140b248f0_1 *a2)
{
    void *v1;
    uint128_t local_18;

    v1 = (void *)a2->f0x40_64;
    local_18 = *(uint128_t *)a1;
    sub_14027f0f0(v1, &local_18);
    return;
}

void sub_140b24920(void *a1, struct s_140b24920_1 *a2)
{
    sub_140b24c20(((struct s_140b24c20_0 *)(a2->f0x40_64)), *(uint32_u *)a1); return;
}

void sub_140b24930(void *a1, struct s_140b24930_1 *a2)
{
    sub_140b25040(((struct s_140b25040_0 *)(a2->f0x40_64)), *(uint32_u *)a1); return;
}

void *class_1464011d0::sub_140b24940(void *a2)
{
    uint16_t v1;
    void *v2, *v3, *v6;
    uint32_t v4;
    uint64_t v5, v8;
    int64_t v7;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14875edb0)));
    v1 = this->f0x18_16;
    if (v1 == 0) {
        v2 = NULL;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14875edb0)));
        return v2;
    }
    v3 = (void *)this->f0x10_64;
    v4 = *(uint32_u *)a2;
    v5 = v1;
    v6 = v3;
    v7 = v1;
    do {
        v5 = v5 >> 1;
        v8 = v5 * 564;
        if (*(uint32_u *)(((char *)(v6)) + v8) < v4) {
            v5 = ~v5 + v7;
            v6 = ((char *)(v6)) + 564 + v8;
        }
        v7 = v5;
    } while (v7 > 0);
    if (__builtin_expect(!!((uint64_t)v6 != (uint64_t)v3 + (uint64_t)v1 * 564 && *(uint32_u *)v6 == v4), 0)) {
        v2 = ((char *)(v6)) + 4;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14875edb0)));
        return v2;
    }
    v2 = NULL;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14875edb0)));
    return v2;
}

void sub_140b249d0(void *a1, struct s_140b249d0_1 *a2)
{
    struct class_1461f88c0 *v1;
    uint128_t local_18;

    v1 = (struct class_1461f88c0 *)a2->f0x40_64;
    local_18 = *(uint128_t *)a1;
    ((struct class_1461f88c0 *)(v1))->vf32(&local_18);
    return;
}

uint128_t class_1461f88c0::vf32(void *a2)
{
    uint128_t v1;

    v1 = *(uint128_t *)a2;
    *(uint128_t *)(((char *)((void *)this)) + 352) = v1;
    return v1;
}

void sub_140b24a10(void *a1, struct s_140b24a10_1 *a2)
{
    void *v1;
    uint128_t local_18;

    v1 = (void *)a2->f0x40_64;
    local_18 = *(uint128_t *)a1;
    sub_140b24a40(v1, &local_18);
    return;
}

uint128_t sub_140b24a40(void *a1, void *a2)
{
    uint128_t v1;

    v1 = *(uint128_t *)a2;
    *(uint128_t *)(((char *)(a1)) + 320) = v1;
    return v1;
}

void sub_140b24a50(void *a1, struct s_140b24a50_1 *a2)
{
    void *v1;
    uint128_t local_18;

    v1 = (void *)a2->f0x40_64;
    local_18 = *(uint128_t *)a1;
    sub_140b24a80(v1, &local_18);
    return;
}

uint128_t sub_140b24a80(void *a1, void *a2)
{
    uint128_t v1;

    v1 = *(uint128_t *)a2;
    *(uint128_t *)(((char *)(a1)) + 384) = v1;
    return v1;
}

void sub_140b24a90(void *a1, struct s_140b24a90_1 *a2)
{
    void *v1;
    uint128_t local_18;

    v1 = (void *)a2->f0x40_64;
    local_18 = *(uint128_t *)a1;
    sub_140b24ac0(v1, &local_18);
    return;
}

uint128_t sub_140b24ac0(void *a1, void *a2)
{
    uint128_t v1;

    v1 = *(uint128_t *)a2;
    *(uint128_t *)(((char *)(a1)) + 368) = v1;
    return v1;
}

void sub_140b24ad0(void *a1, struct s_140b24ad0_1 *a2)
{
    void *v1;
    uint128_t local_18;

    v1 = (void *)a2->f0x40_64;
    local_18 = *(uint128_t *)a1;
    sub_1409b7450(v1, &local_18);
    return;
}

void sub_140b24b00(void *a1, struct s_140b24b00_1 *a2)
{
    void *v1;
    uint128_t local_18;

    v1 = (void *)a2->f0x40_64;
    local_18 = *(uint128_t *)a1;
    sub_140b24b30(v1, &local_18);
    return;
}

uint128_t sub_140b24b30(void *a1, void *a2)
{
    uint128_t v1;

    v1 = *(uint128_t *)a2;
    *(uint128_t *)(((char *)(a1)) + 240) = v1;
    return v1;
}

int8_t class_146721a30::vf28()
{
    struct s_140b24b40_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7;
    struct class_146721410 *v8, *v9;

    if (__builtin_expect(!!((this->f0x148_8 & 1) == 0), 1)) {
        return 0;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbcf90));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) {
            return 0;
        }
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = v1->f0x20_64;
        v5 = v2 == v4;
        v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000) : v4;
        if (v2 != v4) {
            v2 = v5 ? v2 : v4;
        } else {
            break;
        }
    }
    v1->f0x10_32 = v1->f0x10_32 + 1;
    v6 = v1->f0x28_64 + v3;
    *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
    v7 = (void *)v1->f0x0_64;
    v8 = ((struct class_146721410 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
    if (v7 == NULL || v1->f0x18_64 == 0) {
        if (v7 == NULL) {
            return 0;
        }
    } else {
        sub_14004c030(v1, v8);
    }
    ((struct class_146721410 *)(v8))->ctor(((struct class_1462e6510 *)(this->f0x140_64)), this);
    *(uint64_u *)(((char *)((void *)v8)) + 64) = this->f0x40_64;
    sub_14016d2d0(v8);
    v9 = (struct class_146721410 *)this->f0x50_64;
    if (__builtin_expect(!!(v9 != NULL), 0)) {
        v9->vt->vf0_deleting_dtor(v9, 1);
    }
    this->f0x50_64 = (uint64_t)v8;
    return 1;
}

void sub_140b24c20(struct s_140b24c20_0 *a1, uint32_t a2)
{
    struct s_140b24c20_32 *v1;
    uint64_t v2;

    if (a1->f0x1bc_32 != a2) {
        a1->f0x1bc_32 = a2;
        v1 = (struct s_140b24c20_32 *)sub_1453d8fb0(((struct s_1404b31d0_0 *)(a1->f0x8_64)), 2);
        if (v1 != NULL) {
            v2 = a1->f0x28_64;
            v1->f0x1c_32 = a2;
            VCALL(v1, 2)(v1, v2); return;
        }
    }
    return;
}

uint64_t sub_140b24c70(struct s_140b21df0_0 *a1, struct s_140b24c70_1 *a2, uint64_t a3, uint64_t a4)
{
    struct s_140b24c70_35 *v1;
    uint64_t local_30;

    local_30 = a3;
    if (__builtin_expect(!!((uint8_t)sub_140b21e50(30, ((void *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0x8_64 + 1776) + 464) + 8)))) == 0), 0)) {
        sub_140b21df0(a1, 0, 29, 0);
        v1 = NULL;
    } else {
        v1 = (struct s_140b24c70_35 *)sub_140b250c0(a2);
        sub_140b21df0(a1, ((struct class_14639cab0 *)(v1)), 29, 0);
        if (v1 != NULL) {
            sub_145476200(&g_14abbebf8, a1, a2, &local_30, a4, 0);
            v1->f0x60_64 = (uint64_t)a1;
            sub_140b21fa0(((struct class_146720e30 *)(v1)), ((struct class_146699e40 *)(sub_144e29fc0(((struct s_1400076c0_35 *)(*(uint64_u *)(*(uint64_u *)(a2->f0x0_64 + 152) + 128)))))));
        }
    }
    return (uint64_t)v1;
}

void *sub_140b24d50(struct s_140b24d50_0 *a1)
{
    void *v1, *v5, *v13, *v20, *v21;
    uint64_t v2, v4, v15, v16, v17, v19;
    bool v3, v18, v22;
    uint8_t v6, v7, v8, v9, v10, v11, v12;
    struct s_140b24d50_35 *v14;

    v1 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x8_64 + 1776) + 464) + 8);
    v2 = sub_142bb5ca0(v1);
    v3 = v2 != a1->f0x0_64;
    v4 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbf378 << 1) * 3;
    v5 = ((char *)(v1)) + v4;
    v6 = *(uint8_t *)(((char *)(v5)) + 24);
    if (v6 != 30) {
        v7 = v6;
    } else {
        v8 = *(uint8_t *)(((char *)(v5)) + 25);
        if (v8 != 30) {
            v7 = v8;
        } else {
            v9 = *(uint8_t *)(((char *)(v5)) + 26);
            if (v9 != 30) {
                v7 = v9;
            } else {
                v10 = *(uint8_t *)(((char *)(v5)) + 27);
                if (v10 != 30) {
                    v7 = v10;
                } else {
                    v11 = *(uint8_t *)(((char *)(v5)) + 28);
                    if (v11 != 30) {
                        v7 = v11;
                    } else {
                        v12 = *(uint8_t *)(((char *)(v5)) + 29);
                        if (v12 == 30) {
                            return NULL;
                        }
                        v7 = v12;
                    }
                }
            }
        }
    }
    v13 = *(ptr_u *)(((char *)(v1)) + ((uint64_t)v7 << 3) + 160);
    if (v13 == NULL) {
        return NULL;
    }
    v14 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbd3f0));
    v15 = v14->f0x20_64;
    for (;;) {
        if ((uint32_t)v15 == 0x1fffe) {
            return NULL;
        }
        v16 = (uint64_t)(uint32_t)v15 << 2;
        v17 = v14->f0x20_64;
        v18 = v15 == v17;
        v14->f0x20_64 = v18 ? (*(uint32_u *)(v14->f0x28_64 + v16) & 0x1ffff) | (v15 & 0xffffffff00000000) : v17;
        if (v15 != v17) {
            v15 = v18 ? v15 : v17;
        } else {
            break;
        }
    }
    v14->f0x10_32 = v14->f0x10_32 + 1;
    v19 = v14->f0x28_64 + v16;
    *(uint32_u *)v19 = *(uint32_u *)v19 | v14->f0x30_32;
    v20 = (void *)v14->f0x0_64;
    v21 = ((char *)(v20)) + v14->f0x8_32 * (uint32_t)v15;
    v22 = v20 == NULL;
    if (v22 || v14->f0x18_64 == 0) {
        if (v22) {
            return NULL;
        }
    } else {
        sub_14004c030(v14, v21);
    }
    ((struct class_146721a30 *)((struct class_146721a30 *)v21))->ctor();
    if ((uint8_t)VCALL(v13, 8)(v13, v21, (uint64_t)v3 * 3)   == 0) {
        VCALL(v21, 0)(v21, 1);
        return NULL;
    }
    *(uint64_u *)(((char *)(v21)) + 56) = a1->f0x8_64;
    return v21;
}

struct class_146721410 *class_146721410::ctor(struct class_1462e6510 *a2, struct class_146721a30 *a3)
{
    ((struct class_14633c410 *)((struct class_14633c410 *)this))->ctor(3, 0);
    this->vt = ((struct class_146721410_vtbl *)((void *)&g_146721410));
    this->f0x310_64 = 0;
    sub_1407eca80(((char *)((void *)this)) + 792);
    sub_1407eca80(((char *)((void *)this)) + 800);
    sub_1407eca80(((char *)((void *)this)) + 808);
    sub_1407eca80(((char *)((void *)this)) + 816);
    sub_1407eca80(((char *)((void *)this)) + 824);
    sub_1407eca80(((char *)((void *)this)) + 832);
    this->f0x348_32 = 0;
    this->f0x34c_8 = 0;
    sub_1407eca80(((char *)((void *)this)) + 848);
    sub_1407eca80(((char *)((void *)this)) + 856);
    this->f0x360_32 = 0;
    this->f0x364_8 = 0;
    this->f0x3fc_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 872) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 888) = v256(0, 0, 0, 0);
    this->f0x408_64 = (uint64_t)a3;
    this->f0x410_64 = (uint64_t)a2;
    this->f0x481_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1048) = 0;
    this->f0x482_8 = (this->f0x482_8 & 0xcc) + 1;
    sub_140b21fa0(((struct class_146720e30 *)(this)), ((struct class_146699e40 *)(class_1462e6510__vf21(a2))));
    sub_140b24ff0(this);
    this->vt->vf14(this);
    this->f0x462_32 = 0;
    this->f0x466_16 = 0;
    return this;
}

uint128_t sub_140b24ff0(struct class_146721410 *a1)
{
    uint128_t xmm0;
    uint128_t ymm0h;
    v256_t v1, v2;

    v1 = concat256_128(ymm0h, xmm0);
    v2 = v_eq32x8(v1, v1);
    *(v256_u *)(((char *)((void *)a1)) + 1090) = v2;
    *(v256_u *)(((char *)((void *)a1)) + 1064) = v2;
    a1->f0x482_8 = a1->f0x482_8 & 0xfb;
    return trunc128_256(v2);
}

int8_t sub_140b25010(struct s_144e28fc0_0 *a1, uint32_t a2, void *a3)
{
    struct s_140b25010_32 *v1;

    v1 = (struct s_140b25010_32 *)sub_144e28fc0(a1, a2, 15);
    if (v1 != NULL) {
        *(uint64_u *)a3 = v1->f0x10_64;
    }
    return v1 != NULL;
}

void sub_140b25040(struct s_140b25040_0 *a1, uint32_t a2)
{
    struct s_140b25040_32 *v1;
    uint64_t v2;

    if (a1->f0x128_32 != a2) {
        a1->f0x128_32 = a2;
        v1 = (struct s_140b25040_32 *)sub_1453d8fb0(((struct s_1404b31d0_0 *)(a1->f0x8_64)), 4);
        if (v1 != NULL) {
            v2 = a1->f0x28_64;
            v1->f0x1c_32 = a2;
            VCALL(v1, 2)(v1, v2); return;
        }
    }
    return;
}

void sub_140b25090(struct s_140b259a0_1 *a1, struct s_140b25090_1 *a2)
{
    struct s_140b259a0_0 *v1;

    v1 = (struct s_140b259a0_0 *)a2->f0x50_64;
    if (v1 == NULL) {
        return;
    }
    sub_140b259a0(v1, a1); return;
}

uint64_t sub_140b250b0(void *a1, struct s_140b250b0_1 *a2)
{
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1408b8ae0)(((struct s_1408b8ae0_0 *)(a2->f0x40_64)), *(uint32_u *)a1)));
}

void *sub_140b250c0(struct s_140b250c0_0 *a1)
{
    void *v1, *v5, *v13, *v20, *v21;
    uint64_t v2, v4, v15, v16, v17, v19;
    bool v3, v18, v22;
    uint8_t v6, v7, v8, v9, v10, v11, v12;
    struct s_140b250c0_35 *v14;

    v1 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x8_64 + 1776) + 464) + 8);
    v2 = sub_142bb5ca0(v1);
    v3 = v2 != a1->f0x0_64;
    v4 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbf378 << 1) * 3;
    v5 = ((char *)(v1)) + v4;
    v6 = *(uint8_t *)(((char *)(v5)) + 24);
    if (v6 != 30) {
        v7 = v6;
    } else {
        v8 = *(uint8_t *)(((char *)(v5)) + 25);
        if (v8 != 30) {
            v7 = v8;
        } else {
            v9 = *(uint8_t *)(((char *)(v5)) + 26);
            if (v9 != 30) {
                v7 = v9;
            } else {
                v10 = *(uint8_t *)(((char *)(v5)) + 27);
                if (v10 != 30) {
                    v7 = v10;
                } else {
                    v11 = *(uint8_t *)(((char *)(v5)) + 28);
                    if (v11 != 30) {
                        v7 = v11;
                    } else {
                        v12 = *(uint8_t *)(((char *)(v5)) + 29);
                        if (v12 == 30) {
                            return NULL;
                        }
                        v7 = v12;
                    }
                }
            }
        }
    }
    v13 = *(ptr_u *)(((char *)(v1)) + ((uint64_t)v7 << 3) + 160);
    if (v13 == NULL) {
        return NULL;
    }
    v14 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbebf0));
    v15 = v14->f0x20_64;
    for (;;) {
        if ((uint32_t)v15 == 0x1fffe) {
            return NULL;
        }
        v16 = (uint64_t)(uint32_t)v15 << 2;
        v17 = v14->f0x20_64;
        v18 = v15 == v17;
        v14->f0x20_64 = v18 ? (*(uint32_u *)(v14->f0x28_64 + v16) & 0x1ffff) | (v15 & 0xffffffff00000000) : v17;
        if (v15 != v17) {
            v15 = v18 ? v15 : v17;
        } else {
            break;
        }
    }
    v14->f0x10_32 = v14->f0x10_32 + 1;
    v19 = v14->f0x28_64 + v16;
    *(uint32_u *)v19 = *(uint32_u *)v19 | v14->f0x30_32;
    v20 = (void *)v14->f0x0_64;
    v21 = ((char *)(v20)) + v14->f0x8_32 * (uint32_t)v15;
    v22 = v20 == NULL;
    if (v22 || v14->f0x18_64 == 0) {
        if (v22) {
            return NULL;
        }
    } else {
        sub_14004c030(v14, v21);
    }
    ((struct class_1467256f0 *)((struct class_1467256f0 *)v21))->ctor();
    if ((uint8_t)VCALL(v13, 8)(v13, v21, (uint64_t)v3 * 3)   == 0) {
        VCALL(v21, 0)(v21, 1);
        return NULL;
    }
    *(uint64_u *)(((char *)(v21)) + 56) = a1->f0x8_64;
    return v21;
}

void sub_140b25220(struct s_140f9e980_1 *a1, struct s_140b25220_1 *a2)
{
    sub_140f9e980(((struct s_140f9e980_0 *)(a2->f0x40_64)), a1); return;
}

void sub_140b25230(struct s_140f9e920_1 *a1, struct s_140b25230_1 *a2)
{
    sub_140f9e920(((struct s_140f9e920_0 *)(a2->f0x40_64)), a1); return;
}

int8_t sub_140b25240(struct s_144e28fc0_0 *a1, uint32_t a2, void *a3)
{
    struct s_140b25240_32 *v1;

    v1 = (struct s_140b25240_32 *)sub_144e28fc0(a1, a2, 1);
    if (v1 != NULL) {
        *(uint32_u *)a3 = v1->f0x10_32;
    }
    return v1 != NULL;
}

void sub_140b25270(void *a1, struct s_140b25270_1 *a2)
{
    void *v1;
    uint128_t local_18;

    v1 = (void *)a2->f0x40_64;
    local_18 = *(uint128_t *)a1;
    sub_140c41580(v1, &local_18);
    return;
}

void sub_140b252a0(void *a1, struct s_140b252a0_1 *a2)
{
    void *v1;
    uint128_t local_18;

    v1 = (void *)a2->f0x40_64;
    local_18 = *(uint128_t *)a1;
    sub_1409ba690(v1, &local_18);
    return;
}

void class_146721410::vf14()
{
    struct class_146721410 *self = this;
    struct s_140b252d0_32 *v1, *v52;
    uint8_t v2, v54, v55, v56, v57;
    struct s_140b252d0_33 *v3, *v4, *v8, *v12, *v18, *v23, *v28, *v33;
    int32_t v5, v7, v11, v16, v17, v21, v22, v26, v27, v31, v32, v36, v37;
    struct s_140b252d0_34 *v6, *v9, *v39;
    uint64_t v10, v13, v15, v19, v20, v24, v25, v29, v30, v34, v35, v38, v40, v41, v42, v43, v44, v45;
    void *v14, *v46, *v47, *v48, *v49, *v50, *v51;
    struct s_140b252d0_35 *v53;
    uint32_t v58, v59, v60;

    v1 = (struct s_140b252d0_32 *)self->f0x410_64;
    if (v1 == NULL) {
        *(uint64_u *)&self->f0x3e0_32 = 0x3f8000003f800000;
        *(uint64_u *)(((char *)((void *)self)) + 1000) = 0x3f8000003f800000;
        v2 = self->f0x482_8;
    } else {
        v3 = (struct s_140b252d0_33 *)sub_145247300(((struct class_14651e490 *)(sub_144f12500(v1->f0x9c_32))));
        v4 = ((struct s_140b252d0_33 *)(*(ptr_u *)&g_14abbef18));
        if (__builtin_expect(!!(v4 != v3), 0)) {
            v5 = v3->f0x88_32;
            v6 = (struct s_140b252d0_34 *)v3->f0x48_64;
            if (__builtin_expect(!!(v6 == NULL), 0)) {
                v7 = 0;
                v8 = v3;
                for (;;) {
                    if (v7 < v5) {
                        v8 = (struct s_140b252d0_33 *)v8->f0x80_64;
                        if (v8 != NULL) {
                            v6 = (struct s_140b252d0_34 *)v8->f0x48_64;
                            if (v6 != NULL) break;
                            goto continue_140b2578d;
                        }
                    }
                    v9 = (struct s_140b252d0_34 *)v4->f0x48_64;
                    v6 = v9 != NULL ? v9 : (struct s_140b252d0_34 *)&g_14abbef80;
                    break;
                continue_140b2578d:
                    v7 = v7 + 1;
                }
            }
            v10 = v3->f0x20_64;
            if (__builtin_expect(!!(v10 == 0), 0)) {
                v11 = 0;
                v12 = v3;
                for (;;) {
                    if (v11 < v5) {
                        v12 = (struct s_140b252d0_33 *)v12->f0x80_64;
                        if (v12 != NULL) {
                            v10 = v12->f0x20_64;
                            if (v10 != 0) break;
                            goto continue_140b257be;
                        }
                    }
                    v13 = v4->f0x20_64;
                    v10 = v13 != 0 ? v13 : (uint64_t)&g_14abbe230;
                    break;
                continue_140b257be:
                    v11 = v11 + 1;
                }
            }
            v14 = ((char *)((void *)self)) + 368;
            *(uint128_t *)v14 = *(uint128_t *)v10;
            v15 = v3->f0x20_64;
            if (v15 == 0) {
                v16 = v3->f0x88_32;
                v17 = 0;
                v18 = v3;
                for (;;) {
                    if (v17 < v16) {
                        v18 = (struct s_140b252d0_33 *)v18->f0x80_64;
                        if (v18 != NULL) {
                            v15 = v18->f0x20_64;
                            if (v15 != 0) break;
                            goto continue_140b257f5;
                        }
                    }
                    v19 = v4->f0x20_64;
                    v15 = v19 != 0 ? v19 : (uint64_t)&g_14abbe230;
                    break;
                continue_140b257f5:
                    v17 = v17 + 1;
                }
            }
            *(uint128_t *)(((char *)((void *)self)) + 384) = *(uint128_t *)(v15 + 16);
            v20 = v3->f0x30_64;
            if (v20 == 0) {
                v21 = v3->f0x88_32;
                v22 = 0;
                v23 = v3;
                for (;;) {
                    if (v22 < v21) {
                        v23 = (struct s_140b252d0_33 *)v23->f0x80_64;
                        if (v23 != NULL) {
                            v20 = v23->f0x30_64;
                            if (v20 != 0) break;
                            goto continue_140b2582c;
                        }
                    }
                    v24 = v4->f0x30_64;
                    v20 = v24 != 0 ? v24 : (uint64_t)&g_14abbe230;
                    break;
                continue_140b2582c:
                    v22 = v22 + 1;
                }
            }
            *(uint128_t *)(((char *)((void *)self)) + 400) = *(uint128_t *)v20;
            v25 = v3->f0x30_64;
            if (v25 == 0) {
                v26 = v3->f0x88_32;
                v27 = 0;
                v28 = v3;
                for (;;) {
                    if (v27 < v26) {
                        v28 = (struct s_140b252d0_33 *)v28->f0x80_64;
                        if (v28 != NULL) {
                            v25 = v28->f0x30_64;
                            if (v25 != 0) break;
                            goto continue_140b25863;
                        }
                    }
                    v29 = v4->f0x30_64;
                    v25 = v29 != 0 ? v29 : (uint64_t)&g_14abbe230;
                    break;
                continue_140b25863:
                    v27 = v27 + 1;
                }
            }
            *(uint128_t *)(((char *)((void *)self)) + 416) = *(uint128_t *)(v25 + 16);
            v30 = v3->f0x28_64;
            if (__builtin_expect(!!(v30 == 0), 0)) {
                v31 = v3->f0x88_32;
                v32 = 0;
                v33 = v3;
                for (;;) {
                    if (v32 < v31) {
                        v33 = (struct s_140b252d0_33 *)v33->f0x80_64;
                        if (v33 != NULL) {
                            v30 = v33->f0x28_64;
                            if (v30 != 0) break;
                            goto continue_140b2589a;
                        }
                    }
                    v34 = v4->f0x28_64;
                    v30 = v34 != 0 ? v34 : (uint64_t)&g_14abbe230;
                    break;
                continue_140b2589a:
                    v32 = v32 + 1;
                }
            }
            *(uint128_t *)(((char *)((void *)self)) + 432) = *(uint128_t *)v30;
            v35 = v3->f0x28_64;
            if (v35 == 0) {
                v36 = v3->f0x88_32;
                v37 = 0;
                for (;;) {
                    if (v37 < v36) {
                        v3 = (struct s_140b252d0_33 *)v3->f0x80_64;
                        if (v3 != NULL) {
                            v35 = v3->f0x28_64;
                            if (v35 != 0) break;
                            goto continue_140b25730;
                        }
                    }
                    v38 = v4->f0x28_64;
                    v35 = v38 != 0 ? v38 : (uint64_t)&g_14abbe230;
                    break;
                continue_140b25730:
                    v37 = v37 + 1;
                }
            }
        } else {
            v39 = (struct s_140b252d0_34 *)v3->f0x48_64;
            v40 = v3->f0x20_64;
            v14 = ((char *)((void *)self)) + 368;
            *(uint128_t *)v14 = *(uint128_t *)(v40 == 0 ? (uint64_t)&g_14abbe230 : v40);
            v41 = v3->f0x20_64;
            *(uint128_t *)(((char *)((void *)self)) + 384) = *(uint128_t *)((v41 == 0 ? (uint64_t)&g_14abbe230 : v41) + 16);
            v42 = v3->f0x30_64;
            *(uint128_t *)(((char *)((void *)self)) + 400) = *(uint128_t *)(v42 == 0 ? (uint64_t)&g_14abbe230 : v42);
            v43 = v3->f0x30_64;
            *(uint128_t *)(((char *)((void *)self)) + 416) = *(uint128_t *)((v43 == 0 ? (uint64_t)&g_14abbe230 : v43) + 16);
            v44 = v3->f0x28_64;
            *(uint128_t *)(((char *)((void *)self)) + 432) = *(uint128_t *)(v44 == 0 ? (uint64_t)&g_14abbe230 : v44);
            v6 = v39 != NULL ? v39 : (struct s_140b252d0_34 *)&g_14abbef80;
            v45 = v3->f0x28_64;
            v35 = v45 != 0 ? v45 : (uint64_t)&g_14abbe230;
        }
        *(uint128_t *)(((char *)((void *)self)) + 448) = *(uint128_t *)(v35 + 16);
        *(uint128_t *)(((char *)((void *)self)) + 560) = *(uint128_t *)v14;
        *(uint128_t *)(((char *)((void *)self)) + 464) = *(uint128_t *)v14;
        v46 = ((char *)(v14)) + 16;
        *(uint128_t *)(((char *)((void *)self)) + 576) = *(uint128_t *)v46;
        *(uint128_t *)(((char *)((void *)self)) + 480) = *(uint128_t *)v46;
        v47 = ((char *)(v14)) + 32;
        *(uint128_t *)(((char *)((void *)self)) + 592) = *(uint128_t *)v47;
        *(uint128_t *)(((char *)((void *)self)) + 496) = *(uint128_t *)v47;
        v48 = ((char *)(v14)) + 48;
        *(uint128_t *)(((char *)((void *)self)) + 608) = *(uint128_t *)v48;
        *(uint128_t *)(((char *)((void *)self)) + 512) = *(uint128_t *)v48;
        v49 = ((char *)(v14)) + 64;
        *(uint128_t *)(((char *)((void *)self)) + 624) = *(uint128_t *)v49;
        *(uint128_t *)(((char *)((void *)self)) + 528) = *(uint128_t *)v49;
        v50 = ((char *)(v14)) + 80;
        *(uint128_t *)(((char *)((void *)self)) + 640) = *(uint128_t *)v50;
        *(uint128_t *)(((char *)((void *)self)) + 544) = *(uint128_t *)v50;
        v51 = ((char *)((void *)self)) + 672;
        *(uint128_t *)v51 = 0;
        *(uint128_t *)(((char *)((void *)self)) + 656) = *(uint128_t *)v51;
        v52 = (struct s_140b252d0_32 *)self->f0x410_64;
        v53 = (struct s_140b252d0_35 *)sub_144e63cf0(((struct class_1463e5de0 *)(v52->f0x20_64)), v52->f0x9c_32);
        if (__builtin_expect(!!(v53 == NULL), 0)) {
            v54 = self->f0x482_8 & 0xef;
            v55 = 0;
        } else {
            v56 = (self->f0x482_8 & 0xef) | (((uint8_t)(v53->f0xc_8 - 1) > 1) << 4);
            self->f0x482_8 = v56;
            v54 = v56;
            v55 = (v53->f0xc_8 == 2) << 5;
        }
        v57 = (v54 & 0xdf) | v55;
        self->f0x482_8 = v57;
        v58 = v6->f0x2d8_32;
        self->f0x3e0_32 = v58;
        self->f0x3e4_32 = v58;
        v59 = v6->f0x2d8_32;
        self->f0x3e8_32 = v59;
        self->f0x3ec_32 = v59;
        v2 = v57;
    }
    self->f0x2e0_64 = 0xbf8000003f800000;
    self->f0x2e8_32 = 0x40c90fdb;
    self->f0x3f0_32 = 0;
    if ((v2 & 0x10) == 0) {
        v60 = 0x3f800000;
    } else {
        v60 = 0;
    }
    *(uint128_t *)(((char *)((void *)self)) + 688) = 0;
    *(uint128_t *)(((char *)((void *)self)) + 704) = v_shuffle32x4((uint128_t)v60, (uint128_t)v60, 0, 0, 0, 0);
    self->f0x47a_32 = 0;
    *(v256_u *)(((char *)((void *)self)) + 928) = v256(0, 0, 0, 0);
    self->f0x47e_16 = 771;
    self->f0x480_8 = 3;
    self->f0x300_8 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1128) = 0;
    self->f0x478_16 = 0;
    self->f0x301_16 = 0x8100;
    *(uint64_u *)(((char *)((void *)self)) + 720) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)self)) + 728) = 0x3f8000003f800000;
    self->f0x482_8 = v2 & 0xf7;
    self->f0x2f0_64 = 0xbf80000000000000;
    self->f0x2f8_64 = 0;
    self->f0x3f8_32 = 0xbf800000;
    self->f0x303_8 = self->f0x303_8 & 0xe0;
    sub_140b25930(self);
    sub_140b25960(self);
    *(uint64_u *)(((char *)((void *)self)) + 144) = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)((void *)self)) + 152) = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)((void *)self)) + 160) = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)((void *)self)) + 168) = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)((void *)self)) + 176) = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)((void *)self)) + 184) = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)((void *)self)) + 192) = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)((void *)self)) + 200) = 0x7fc000007fc00000;
    self->f0x3f4_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 960) = 0;
    self->f0x400_64 = 0;
    self->f0x482_8 = self->f0x482_8 & 0x3f;
    self->f0x483_8 = self->f0x483_8 & 0xf8;
    self->f0x462_32 = 0x1010101;
    self->f0x466_16 = 257;
    return;
}

uint128_t sub_140b25930(struct class_146721410 *a1)
{
    *(v256_u *)(((char *)((void *)a1)) + 336) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 304) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 272) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 240) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 208) = v256(0, 0, 0, 0);
    return 0;
}

uint128_t sub_140b25960(struct class_146721410 *a1)
{
    *(uint64_u *)(((char *)((void *)a1)) + 80) = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)((void *)a1)) + 88) = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)((void *)a1)) + 96) = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)((void *)a1)) + 104) = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)((void *)a1)) + 112) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 120) = 0x3f80000000000000;
    *(uint128_t *)(((char *)((void *)a1)) + 128) = 0;
    a1->f0x2ec_32 = 0;
    return 0;
}

void sub_140b259a0(struct s_140b259a0_0 *a1, struct s_140b259a0_1 *a2)
{
    struct s_140b259a0_1 *v1;
    uint32_t v2;

    if (a1->f0x20_64 == 0) {
        return;
    }
    if (a2 != NULL) {
        a2->f0x10_32 = a2->f0x10_32 + 1;
    }
    v1 = (struct s_140b259a0_1 *)a1->f0x348_64;
    if (v1 != NULL) {
        v2 = v1->f0x10_32;
        v1->f0x10_32 = v2 - 1;
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
    }
    if (__builtin_expect(!!(a1->f0x348_64 != (uint64_t)a2), 1)) {
        a1->f0x348_64 = (uint64_t)a2;
        sub_140b25a10(a1); return;
    }
    return;
}

void sub_140b25a10(struct s_140b25a10_0 *a1)
{
    struct s_140b25a10_32 *v1;
    uint32_t v2, v3;
    uint64_t v4, v5, v7, v10;
    void *v6, *v8;
    v256_t v9;

    v1 = (struct s_140b25a10_32 *)a1->f0x348_64;
    if (v1->f0x20_16 != 0) {
        v2 = a1->f0x90_32;
        v3 = a1->f0x94_32;
        v4 = 0;
        v5 = 0;
        while (v3 - v2 + (uint32_t)v4 != 0) {
            v6 = (void *)v1->f0x18_64;
            v7 = v4 + 1;
            a1->f0x94_32 = v3 + 1 + v4;
            v8 = ((char *)(v6)) + v5;
            v9 = *(v256_u *)v8;
            v10 = (uint64_t)a1 + 160 + ((uint64_t)(uint32_t)(v3 + v4) << 6);
            *(v256_u *)(v10 + 32) = *(v256_u *)(((char *)(v8)) + 32);
            *(v256_u *)v10 = v9;
            v1 = (struct s_140b25a10_32 *)a1->f0x348_64;
            if (v7 >= v1->f0x20_16) break;
            v4 = v7;
            v5 = v5 + 64;
        }
    }
    return;
}

void sub_140b25aa0(struct s_140b25aa0_0 *a1, uint32_t a2)
{
    a1->f0x5d8_32 = a2;
    return;
}
