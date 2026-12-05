#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140dcb910.h"
#include "unsorted/140004b40.h"
#include "unsorted/140005970.h"
#include "unsorted/1402669c0.h"
#include "unsorted/14085e800.h"
#include "unsorted/1409dd790.h"
#include "unsorted/141791870.h"
#include "unsorted/14180fed0.h"
#include "unsorted/14180fee0.h"
#include "unsorted/141810000.h"
#include "unsorted/142928fd0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144e4ba50.h"
#include "unsorted/1455caa00.h"
#include "unsorted/145862370.h"
#include "unsorted/1459a0790.h"
#include "unsorted/145cd7b50.h"

void class_146301060::vf6()
{
    void *v1, *v3, *v5;
    uint64_t v2, v9, v10, v11;
    uint32_t v4, v6, v7, v8, v12;

    sub_140dcbac0(this);
    if (this->f0x6e0_8 == 0) {
        sub_140dcbc20(((struct s_140004b40_0 *)(((char *)((void *)this)) + 240)));
        if (this->f0x6e1_8 == 0) {
            return;
        }
        v1 = *(ptr_u *)&g_14aad5e18;
        if ((uint8_t)VCALL(v1, 11)(v1)   != 0) {
            v2 = this->f0x708_64;
            if (v2 != 0) {
                ((fn_t)v2)(((uint64_t)this + 1783) & 0xfffffffffffffff0);
            }
            this->f0x6e1_8 = 0;
        }
        return;
    }
    v3 = ((char *)((void *)this)) + 128;
    sub_140004b40(((struct s_140004b40_0 *)(v3)));
    v4 = this->f0x1b0_32;
    v5 = (void *)this->f0x1c0_64;
    v6 = v4 << 4;
    if (v6 == 0) {
        v7 = 0;
    } else {
        v7 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v7 >> 4) * 1296 + (v7 & 0xf)))) break;
            v8 = v7 + 1;
            if (v6 == v8) {
                v7 = v6;
                break;
            }
            v7 = v8;
        }
    }
    v9 = (uint64_t)(v4 & 0xfffffff) * 1296;
    v10 = (uint64_t)(v7 >> 4) * 1296 + (v7 & 0xf) * 80;
    if (v10 == v9) {
        this->f0x6e0_8 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(v3))); return;
    }
    v11 = v10 + 16;
    do {
        sub_142929e00(((struct s_140004b40_0 *)(((char *)((void *)this)) + 240)), ((struct s_142929e00_1 *)(((char *)(v5)) + 8 + v11)), this);
        if (v7 == v6) {
            v12 = v6;
            goto continue_b17;
        }
        v12 = v7 + 1;
        for (;;) {
            if (v12 >= v6) {
                if (v12 == v6) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v12 >> 4) * 1296 + (v12 & 0xf)))) goto continue_b17;
            v12 = v12 + 1;
        }
        v12 = v6;
    continue_b17:
        v11 = (uint64_t)(v12 >> 4) * 1296 + (v12 & 0xf) * 80 + 16;
        v7 = v12;
    } while (v11 != v9 + 16);
    this->f0x6e0_8 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(v3))); return;
}

void sub_140dcbac0(struct class_146301060 *a1)
{
    void *v1, *v3;
    uint32_t v2, v4, v5, v6, v10;
    uint64_t v7, v8, v9;

    if (a1->f0x78_8 != 0) {
        return;
    }
    sub_140dcbc20(((struct s_140004b40_0 *)(((char *)((void *)a1)) + 240)));
    v1 = ((char *)((void *)a1)) + 128;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = a1->f0x1b0_32;
    v3 = (void *)a1->f0x1c0_64;
    v4 = v2 << 4;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v5 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v5 >> 4) * 1296 + (v5 & 0xf)))) break;
            v6 = v5 + 1;
            if (v4 == v6) {
                v5 = v4;
                break;
            }
            v5 = v6;
        }
    }
    v7 = (uint64_t)(v2 & 0xfffffff) * 1296;
    v8 = (uint64_t)(v5 >> 4) * 1296 + (v5 & 0xf) * 80;
    if (v8 != v7) {
        v9 = v8 + 16;
        do {
            if (*(uint8_t *)(((char *)(v3)) + v9 + 77) == 0) {
                sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
            }
            if (v5 == v4) {
                v10 = v4;
                goto continue_b19;
            }
            v10 = v5 + 1;
            for (;;) {
                if (v10 >= v4) {
                    if (v10 == v4) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v10 >> 4) * 1296 + (v10 & 0xf)))) goto continue_b19;
                v10 = v10 + 1;
            }
            v10 = v4;
        continue_b19:
            v9 = (uint64_t)(v10 >> 4) * 1296 + (v10 & 0xf) * 80 + 16;
            v5 = v10;
        } while (v9 != v7 + 16);
    }
    a1->f0x78_8 = 1;
    if (a1->f0x70_8 == 0) {
        a1->f0x70_8 = 1;
    }
    sub_145862370(((struct s_14041e8c0_0 *)(&g_147bb4978)), &g_147bd2318);
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

uint64_t sub_140dcbc20(struct s_140dcbc20_0 *a1)
{
    uint64_t rbx;
    uint32_t v1, v8;
    void *v2, *v4, *v9;
    uint64_t v3, v10, v11;
    struct s_140dcbc20_32 *v5;
    uint8_t v6;
    bool v7;

    v1 = (rbx & 0xffffffffffffff00) | a1->f0xa4_8;
    v2 = ((char *)((void *)a1)) + 128;
    if ((uint8_t)sub_140005970(v1) == 0) {
        sub_144e4ba50(((struct s_14003ac60_0 *)(v2)));
        v1 = (rbx & 0xffffffffffffff00) | a1->f0xa4_8;
    }
    if ((uint8_t)sub_140005970(v1) != 0) {
        sub_141791870(((struct s_14003ac60_0 *)(v2)));
    }
    v3 = sub_1455caa00(a1->f0x9c_32);
    sub_140004b40(a1);
    if (a1->f0x6c_32 == 0) {
        return ((uint64_t)(sub_144d9dab0(a1)));
    }
    v4 = (void *)a1->f0x70_64;
    do {
        v5 = ((struct s_140dcbc20_32 *)(*(ptr_u *)v4));
        v6 = v5->f0x61_8;
        if (v6 == 3) {
            sub_14292a080(a1, v5, (uint8_t)v3);
        } else if (v6 == 4 || v6 == 2) {
            if ((uint8_t)sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | a1->f0xa4_8) == 0) {
                if ((uint8_t)sub_145cd7b50(a1) == 0) {
                    sub_14180fee0(((struct s_14003ac60_0 *)(v2)));
                    sub_14180fed0(((struct s_14003ac60_0 *)(v2)));
                    ((struct class_1463a01e0 *)((struct class_1463a01e0 *)v2))->vf30();
                }
            }
            if (v5->f0x0_8 != 1) {
                sub_14292a040(((struct s_14292a040_0 *)(((char *)((void *)v5)) + 32)));
            } else {
                v7 = v6 == 2;
                ((fn_t)a1->f0x50_64)(((uint64_t)a1 + 47) & 0xfffffffffffffff0, v5, v7);
                v8 = v5->f0xc_32;
                if (v8 != 0) {
                    v9 = (void *)v5->f0x10_64;
                    v10 = 0;
                    do {
                        v11 = *(uint64_u *)(((char *)(v9)) + v10 + 80);
                        if (v11 != 0) {
                            ((fn_t)v11)(((uint64_t)v9 + 15 + v10) & 0xfffffffffffffff0, v7);
                        }
                        v10 = v10 + 104;
                    } while ((uint64_t)v8 * 104 != v10);
                }
            }
            sub_1459a0790(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 104)), v4);
            continue;
        }
        v4 = ((char *)(v4)) + 8;
    } while ((uint64_t)v4 != ((uint64_t)a1->f0x6c_32 << 3) + a1->f0x70_64);
    return ((uint64_t)(sub_144d9dab0(a1)));
}
