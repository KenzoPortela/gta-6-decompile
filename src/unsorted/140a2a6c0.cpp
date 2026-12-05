#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140a2a6c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004330.h"
#include "unsorted/1400065c0.h"
#include "unsorted/140007980.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14004c9c0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140151590.h"
#include "unsorted/1401516f0.h"
#include "unsorted/140155e40.h"
#include "unsorted/140188d30.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/1402ee070.h"
#include "unsorted/14036a300.h"
#include "unsorted/1403e4590.h"
#include "unsorted/140637e40.h"
#include "unsorted/1407fb110.h"
#include "unsorted/1408a0f70.h"
#include "unsorted/140901c60.h"
#include "unsorted/1409487d0.h"
#include "unsorted/140982670.h"
#include "unsorted/140989c90.h"
#include "unsorted/140d83970.h"
#include "unsorted/141175970.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e98dd0.h"
#include "unsorted/144f21090.h"
#include "unsorted/1450af8d0.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/1452e25d0.h"
#include "unsorted/145310e70.h"
#include "unsorted/14544f210.h"
#include "unsorted/14558bf40.h"

void sub_140a2a6c0(struct s_140a2a6c0_0 *a1, uint32_t a2, struct s_140a2a930_0 *a3)
{
    uint32_t v1, v6, v7, v8;
    void *v2, *v3;
    uint64_t v4, v9, v10, v11;
    struct s_140a2a6c0_32 *v5;
    bool v12;

    v1 = a1->f0x12c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x130_64;
        v3 = v2;
        for (;;) {
            if ((uint8_t)((fn_t)*(uint64_u *)(((char *)(v3)) + 8))(*(uint64_u *)v3, a2)   != 0) {
                return;
            }
            v3 = ((char *)(v3)) + 16;
            if ((uint64_t)v3 == ((uint64_t)v1 << 4) + (uint64_t)v2) break;
        }
    }
    VCALL(a1, 5)(a1, a3);
    *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a2 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 46) << 1)) = 0xffff;
    v4 = sub_144f21090(a3, 145);
    if (a3 == NULL || (uint8_t)v4 != 0) {
        return;
    }
    sub_140a2a930(a3);
    v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ab180));
    v6 = ((uint64_t)a3 - v5->f0x0_64) / v5->f0x8_32;
    v7 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
    v8 = v7 < 0xfffe0000 ? v7 + 0x20000 : (v6 & 0x1ffff) | 0x20000;
    v9 = v5->f0x20_64;
    v5->f0x10_32 = v5->f0x10_32 - 1;
    v10 = v8 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v5->f0x28_64 + (v10 << 2)) = ((uint32_t)v9 & 0x1ffff) | (v8 & 0xfffe0000);
        v11 = v5->f0x20_64;
        v12 = v9 == v11;
        v5->f0x20_64 = v12 ? ((v9 & 0xffffffff00000000) | v10) + 0x100000000 : v11;
        if (v9 != v11) {
            v9 = v12 ? v9 : v11;
        } else {
            break;
        }
    }
    if (v5->f0x18_64 != 0) {
        sub_140189080(v5, a3); return;
    }
    return;
}

void sub_140a2a820(struct s_140a2a820_0 *a1, struct s_140a2a820_1 *a2)
{
    uint32_t v1;
    void *v2, *v3;

    v1 = a1->f0x9c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0xa0_64;
        v3 = v2;
        do {
            ((fn_t)*(uint64_u *)(((char *)(v3)) + 8))(*(uint64_u *)v3);
            v3 = ((char *)(v3)) + 16;
        } while ((uint64_t)v3 != ((uint64_t)v1 << 4) + (uint64_t)v2);
    }
    ((struct class_14653dfa0 *)((struct class_14653dfa0 *)a2))->vf2();
    a2->f0x8_64 = 0;
    return;
}

void sub_140a2a870(struct s_140a2a870_0 *a1, uint64_t a2)
{
    struct s_140a2a870_33 *v1;
    struct s_140a2a870_34 *v2;
    struct s_140a2a870_35 *v3;
    uint32_t v4;
    uint64_t v5, v7, v8, v9;
    uint8_t v6;

    if ((int32_t)a1->f0x4_32 < 146) {
        return;
    }
    v1 = ((struct s_140a2a870_33 *)(*(ptr_u *)(a1->f0x8_64 + 1160)));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140a2a870_34 *)v1->f0x10_64;
    if (v2 == NULL) {
        return;
    }
    v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab180));
    v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
    if (v1->f0x8_16 != 0) {
        v5 = 0;
        do {
            sub_14558bf40(((struct s_1407625d0_1 *)(*(uint64_u *)(v1->f0x0_64 + (v5 << 3)))), v4);
            v5 = v5 + 1;
        } while (v5 < v1->f0x8_16);
        v2 = (struct s_140a2a870_34 *)v1->f0x10_64;
        if (v2 == NULL) {
            return;
        }
    }
    v6 = (uint8_t)v4 & 0x1f;
    v7 = (v4 >> 3) & 0x1ffc;
    v8 = v2->f0x10_64 + v7;
    *(uint32_u *)v8 = *(uint32_u *)v8 | shl32(1, v6);
    sub_144e98dd0(((struct s_14179e3c0_0 *)(v2)), v4, 2);
    v9 = v2->f0x10_64 + v7;
    *(uint32_u *)v9 = *(uint32_u *)v9 & rol32(0xfffffffe, v6);
    return;
}

void sub_140a2a930(struct s_140a2a930_0 *a1)
{
    void *v1, *v3;
    uint32_t v2, v4, v5;
    uint64_t v6;
    struct s_1450cb0e0_0 *v7;
    struct s_1450cb0e0_0 *v8;
    struct s_1450cb0e0_0 *v9;
    struct s_1450cb0e0_0 *v10;
    struct s_1450cb0e0_0 *v11;
    struct s_1450cb0e0_0 *v12;
    struct s_1450cb0e0_0 *v13;
    struct s_1450cb0e0_0 *v14;

    a1->f0x1640_64 = 4;
    v1 = (void *)a1->f0x15f8_64;
    v2 = a1->f0x15f4_32;
    if (v2 != 0) {
        v3 = v1;
        v4 = v2;
        for (;;) {
            if (*(uint32_u *)v3 != 0) {
                *(uint32_u *)v3 = 0;
                v5 = a1->f0x15f4_32 - 1;
                a1->f0x15f4_32 = v5;
                v4 = v5;
            }
            if (v4 == 0) break;
            v3 = ((char *)(v3)) + 48;
        }
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x15f0_32 = 0;
    a1->f0x15f8_64 = 0;
    sub_14094b3c0(((struct class_146400d50 *)(((char *)((void *)a1)) + 5504)));
    sub_14094b3c0(((struct class_146400d50 *)(((char *)((void *)a1)) + 5480)));
    sub_140a2ab30(((struct class_146400d50 *)(((char *)((void *)a1)) + 5456)));
    sub_140a2ac50(((struct s_140907750_32 *)(((char *)((void *)a1)) + 5056)));
    v6 = a1->f0x13c8_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    a1->f0x13c8_64 = 0;
    ((struct class_14641c468 *)((struct class_14641c468 *)((uint64_t)a1 + 1120)))->dtor();
    v7 = (struct s_1450cb0e0_0 *)a1->f0x50_64;
    if (v7 != NULL) {
        sub_1450cb0e0(v7, ((char *)((void *)a1)) + 80);
    }
    a1->f0x50_64 = 0;
    v8 = (struct s_1450cb0e0_0 *)a1->f0x48_64;
    if (v8 != NULL) {
        sub_1450cb0e0(v8, ((char *)((void *)a1)) + 72);
    }
    a1->f0x48_64 = 0;
    v9 = (struct s_1450cb0e0_0 *)a1->f0x40_64;
    if (v9 != NULL) {
        sub_1450cb0e0(v9, ((char *)((void *)a1)) + 64);
    }
    a1->f0x40_64 = 0;
    v10 = (struct s_1450cb0e0_0 *)a1->f0x38_64;
    if (v10 != NULL) {
        sub_1450cb0e0(v10, ((char *)((void *)a1)) + 56);
    }
    a1->f0x38_64 = 0;
    v11 = (struct s_1450cb0e0_0 *)a1->f0x30_64;
    if (v11 != NULL) {
        sub_1450cb0e0(v11, ((char *)((void *)a1)) + 48);
    }
    a1->f0x30_64 = 0;
    v12 = (struct s_1450cb0e0_0 *)a1->f0x28_64;
    if (v12 != NULL) {
        sub_1450cb0e0(v12, ((char *)((void *)a1)) + 40);
    }
    a1->f0x28_64 = 0;
    v13 = (struct s_1450cb0e0_0 *)a1->f0x20_64;
    if (v13 != NULL) {
        sub_1450cb0e0(v13, ((char *)((void *)a1)) + 32);
    }
    a1->f0x20_64 = 0;
    v14 = (struct s_1450cb0e0_0 *)a1->f0x18_64;
    if (v14 != NULL) {
        sub_1450cb0e0(v14, ((char *)((void *)a1)) + 24);
    }
    a1->f0x18_64 = 0;
    return;
}

void sub_140a2ab30(struct s_140d83a90_0 *a1)
{
    sub_140d83a90(a1); return;
}

void class_14641c468::dtor()
{
    this->vt = ((struct class_14641c468_vtbl *)((void *)&g_14641c468));
    sub_140a2b1d0(this);
    this->f0x908_64 = (uint64_t)&g_14641c460;
    class_14641c458__dtor((struct class_14641c458 *)((uint64_t)this + 2360));
    this->f0x4a0_64 = (uint64_t)&g_14641c460;
    class_14641c458__dtor((struct class_14641c458 *)((uint64_t)this + 1232));
    this->f0x38_64 = (uint64_t)&g_14641c460;
    class_14641c458__dtor((struct class_14641c458 *)((uint64_t)this + 104)); return;
}

uint64_t class_14641c458__dtor(struct class_14641c458 *self)
{
    uint32_t v1;
    void *v2, *v4;
    uint64_t v3, v5;

    self->vt = ((struct class_14641c458_vtbl *)((void *)&g_14641c458));
    if (self->f0x358_8 == 0) {
        sub_14544f210(self);
    }
    self->f0x58_64 = (uint64_t)&g_14641cc00;
    v1 = self->f0x8c_32;
    if (v1 != 0) {
        v2 = ((char *)((void *)self)) + 144;
        v3 = ((uint64_t)v1 << 7) + ((uint64_t)v1 << 3);
        for (;;) {
            VCALL(v2, 0)(v2, 0);
            if (v3 == 136) break;
            v2 = ((char *)(v2)) + 136;
            v3 = v3 - 136;
        }
    }
    self->f0x88_64 = 4;
    self->f0x30_64 = (uint64_t)&g_1463545f8;
    v4 = (void *)self->f0x48_64;
    if (v4 == NULL || self->f0x50_8 != 1) {
        v5 = (uint64_t)&g_1463545f8;
    } else {
        v5 = VCALL(v4, 0)(v4, 1);
        self->f0x48_64 = 0;
    }
    return v5;
}

void sub_140a2ac50(struct s_140a2ac50_0 *a1)
{
    void *v1, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19;
    uint32_t v2;
    uint64_t v3;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = ((char *)(v1)) + v3;
            if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
                *(uint8_t *)v4 = 128;
                *(uint64_u *)(((char *)(v4)) + 32) = 8;
            }
            v5 = ((char *)(v4)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
                *(uint64_u *)(((char *)(v4)) + 352) = 8;
            }
            v6 = ((char *)(v4)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
                *(uint64_u *)(((char *)(v4)) + 672) = 8;
            }
            v7 = ((char *)(v4)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
                *(uint64_u *)(((char *)(v4)) + 992) = 8;
            }
            v8 = ((char *)(v4)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
                *(uint64_u *)(((char *)(v4)) + 1312) = 8;
            }
            v9 = ((char *)(v4)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
                *(uint64_u *)(((char *)(v4)) + 1632) = 8;
            }
            v10 = ((char *)(v4)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
                *(uint64_u *)(((char *)(v4)) + 1952) = 8;
            }
            v11 = ((char *)(v4)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
                *(uint64_u *)(((char *)(v4)) + 2272) = 8;
            }
            v12 = ((char *)(v4)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
                *(uint64_u *)(((char *)(v4)) + 2592) = 8;
            }
            v13 = ((char *)(v4)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
                *(uint64_u *)(((char *)(v4)) + 2912) = 8;
            }
            v14 = ((char *)(v4)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
                *(uint64_u *)(((char *)(v4)) + 3232) = 8;
            }
            v15 = ((char *)(v4)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
                *(uint64_u *)(((char *)(v4)) + 3552) = 8;
            }
            v16 = ((char *)(v4)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
                *(uint64_u *)(((char *)(v4)) + 3872) = 8;
            }
            v17 = ((char *)(v4)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
                *(uint64_u *)(((char *)(v4)) + 4192) = 8;
            }
            v18 = ((char *)(v4)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
                *(uint64_u *)(((char *)(v4)) + 4512) = 8;
            }
            v19 = ((char *)(v4)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
                *(uint64_u *)(((char *)(v4)) + 4832) = 8;
            }
            v3 = v3 + 5136;
        } while ((uint64_t)v2 * 5136 != v3);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    return;
}

void class_14653dfa0::vf2()
{
    struct s_140a2b710_0 *v1, *v2;
    struct s_140a2aee0_34 *v3;
    uint32_t v4, v5, v6, v13, v16, v23, v24, v25;
    uint64_t v7, v8, v9, v11, v26, v27, v28;
    bool v10, v29;
    void *v12, *v20, *v21;
    struct s_140a2aee0_32 *v14;
    struct s_140a2aee0_36 *v15;
    struct s_140a2aee0_33 *v17;
    struct s_140a2aee0_37 *v18;
    struct s_140a2aee0_38 *v19;
    struct s_140a2aee0_35 *v22;

    if ((this->f0x8_8 & 1) == 0) {
        this->vt->vf4(this);
    }
    v1 = (struct s_140a2b710_0 *)this->f0x11e8_64;
    if (v1 != NULL) {
        sub_140a2b240(((struct s_140a2b240_0 *)(((char *)((void *)v1)) + 2400)), 0, 0);
        v2 = (struct s_140a2b710_0 *)this->f0x11e8_64;
        if (v2 != NULL) {
            sub_140a2b710(v2);
            v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492de8e8));
            v4 = ((uint64_t)v2 - v3->f0x0_64) / v3->f0x8_32;
            v5 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
            v6 = v5 < 0xfffe0000 ? v5 + 0x20000 : (v4 & 0x1ffff) | 0x20000;
            v7 = v3->f0x20_64;
            v3->f0x10_32 = v3->f0x10_32 - 1;
            v8 = v6 & 0x1ffff;
            for (;;) {
                *(uint32_u *)(v3->f0x28_64 + (v8 << 2)) = ((uint32_t)v7 & 0x1ffff) | (v6 & 0xfffe0000);
                v9 = v3->f0x20_64;
                v10 = v7 == v9;
                v3->f0x20_64 = v10 ? ((v7 & 0xffffffff00000000) + 0x100000000) | v8 : v9;
                if (v7 != v9) {
                    v7 = v10 ? v7 : v9;
                } else {
                    break;
                }
            }
            if (v3->f0x18_64 != 0) {
                sub_140189080(v3, v2);
            }
        }
        this->f0x11e8_64 = 0;
    }
    sub_140a2b1c0(this);
    v11 = this->f0x8_64 & 0xfffffffffffffff0;
    if (v11 != 0) {
        v12 = (void *)(v11 + 156);
        v13 = *(uint32_u *)v12;
        v14 = (struct s_140a2aee0_32 *)sub_144da10f0(v13);
        if (v14 != NULL) {
            v15 = (struct s_140a2aee0_36 *)v14->f0x660_64;
            if (v15 == NULL || (v15->f0xc9_8 & 0x10) != 0) {
                v16 = v13;
            } else {
                sub_140637e40(((struct s_14019bd30_0 *)(v15)));
                v16 = *(uint32_u *)v12;
            }
        } else {
            v16 = v13;
        }
        v17 = (struct s_140a2aee0_33 *)sub_144dd7540(v16);
        if (v17 != NULL) {
            if ((uint8_t)sub_1450b04f0(v17) != 0) {
                v18 = (struct s_140a2aee0_37 *)v17->f0x898_64;
                if (v18 != NULL) {
                    v19 = (struct s_140a2aee0_38 *)sub_1408a1820(v18->f0x9c_32);
                    if (v19 != NULL) {
                        v19->f0x11_8 = v19->f0x11_8 & 0xf7;
                    }
                }
            }
        }
    }
    v20 = (void *)this->f0x13b0_64;
    if (v20 != NULL) {
        VCALL(v20, 0)(v20, 1);
        this->f0x13b0_64 = 0;
    }
    v21 = (void *)this->f0x13b8_64;
    if (v21 == NULL) {
        return;
    }
    *(uint64_u *)v21 = 32;
    v22 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492de8f0));
    v23 = ((uint64_t)v21 - v22->f0x0_64) / v22->f0x8_32;
    v24 = (*(uint32_u *)(v22->f0x28_64 + ((uint64_t)v23 << 2)) & 0xfffe0000) | v23;
    v25 = v24 < 0xfffe0000 ? v24 + 0x20000 : (v23 & 0x1ffff) | 0x20000;
    v26 = v22->f0x20_64;
    v22->f0x10_32 = v22->f0x10_32 - 1;
    v27 = v25 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v22->f0x28_64 + (v27 << 2)) = ((uint32_t)v26 & 0x1ffff) | (v25 & 0xfffe0000);
        v28 = v22->f0x20_64;
        v29 = v26 == v28;
        v22->f0x20_64 = v29 ? ((v26 & 0xffffffff00000000) + 0x100000000) | v27 : v28;
        if (v26 != v28) {
            v26 = v29 ? v26 : v28;
        } else {
            break;
        }
    }
    if (v22->f0x18_64 != 0) {
        sub_140189080(v22, v21);
    }
    this->f0x13b8_64 = 0;
    return;
}

void sub_140a2b1c0(void *a1)
{
    sub_140a2b1d0(((char *)(a1)) + 1120); return;
}

void sub_140a2b1d0(void *a1)
{
    sub_140a2b210(((struct s_1407fb440_32 *)(((char *)(a1)) + 56)));
    sub_140a2b210(((struct s_1407fb440_32 *)(((char *)(a1)) + 1184)));
    sub_140a2b210(((struct s_1407fb440_32 *)(((char *)(a1)) + 2312))); return;
}

void sub_140a2b210(struct s_140a2b210_0 *a1)
{
    sub_14544f210(((struct class_14641c458 *)(((char *)((void *)a1)) + 48)));
    if (a1->f0x338_8 == 0) {
        a1->f0x338_8 = 1;
    }
    return;
}

void sub_140a2b240(struct s_140a2b240_0 *a1, uint64_t a2, void *a3)
{
    a1->f0xda0_64 = a2;
    a1->f0x1940_64 = (uint64_t)a3;
    return;
}

uint64_t sub_140a2b250(uint64_t a1, uint32_t a2)
{
    struct s_140a2b250_32 *v1;
    uint32_t v2, v4, v5;
    uint64_t v3, v6, v7;
    bool v8;

    if (a2 == 0) {
        return a1;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
    v2 = (a1 - v1->f0x0_64) / v1->f0x8_32;
    v3 = v1->f0x20_64;
    v4 = ((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0x7f000000) | v2) + 0x1000000;
    v5 = (v4 & 0x7f000000) != 0 ? v4 : (v2 & 0xffffff) | 0x1000000;
    v1->f0x10_32 = v1->f0x10_32 - 1;
    v6 = v5 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v6 << 2)) = ((uint32_t)v3 & 0xffffff) | (v5 & 0x7f000000);
        v7 = v1->f0x20_64;
        v8 = v3 == v7;
        v1->f0x20_64 = v8 ? ((v3 & 0xffffffff00000000) | v6) + 0x100000000 : v7;
        if (v3 != v7) {
            v3 = v8 ? v3 : v7;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, ((void *)(a1)));
    }
    return a1;
}

struct class_1465f6180 *class_1465f6180::vf0(uint32_t a2)
{
    struct s_140a2b320_32 *v1;
    uint32_t v2, v4, v5;
    uint64_t v3, v6, v7;
    bool v8;

    this->ctor_2();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a951410));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = v1->f0x20_64;
    v4 = ((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0x7f000000) | v2) + 0x1000000;
    v5 = (v4 & 0x7f000000) != 0 ? v4 : (v2 & 0xffffff) | 0x1000000;
    v1->f0x10_32 = v1->f0x10_32 - 1;
    v6 = v5 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v6 << 2)) = ((uint32_t)v3 & 0xffffff) | (v5 & 0x7f000000);
        v7 = v1->f0x20_64;
        v8 = v3 == v7;
        v1->f0x20_64 = v8 ? ((v3 & 0xffffffff00000000) | v6) + 0x100000000 : v7;
        if (v3 != v7) {
            v3 = v8 ? v3 : v7;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

struct class_1466e1680 *class_1466e1680::vf0(uint64_t a2)
{
    uint16_t v1;
    void *v2, *v4;
    uint64_t v3, v10, v13, v14;
    struct s_1450cb0e0_0 *v5;
    struct s_1450cb0e0_0 *v6;
    struct s_1450cb0e0_0 *v7;
    struct s_140a2b400_32 *v8;
    uint32_t v9, v11, v12;
    bool v15;

    this->vt = ((struct class_1466e1680_vtbl *)((void *)&g_1466e1680));
    v1 = this->f0x3ca_16;
    if (v1 != 0) {
        v2 = (void *)this->f0x3c0_64;
        v3 = 0;
        do {
            v4 = ((char *)(v2)) + v3;
            v5 = ((struct s_1400016d0_33 *)(*(ptr_u *)v4));
            if (v5 != NULL) {
                sub_1450cb0e0(v5, v4);
                a2 = (uint32_t)a2;
            }
            v3 = v3 + 8;
            *(uint64_u *)v4 = 0;
        } while ((uint32_t)v1 << 3 != v3);
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
            a2 = (uint32_t)a2;
        }
    }
    v6 = (struct s_1450cb0e0_0 *)this->f0x3b8_64;
    if (v6 != NULL) {
        sub_1450cb0e0(v6, ((char *)((void *)this)) + 952);
        a2 = (uint32_t)a2;
    }
    this->f0x3b8_64 = 0;
    v7 = (struct s_1450cb0e0_0 *)this->f0x3b0_64;
    if (v7 != NULL) {
        sub_1450cb0e0(v7, ((char *)((void *)this)) + 944);
        a2 = (uint32_t)a2;
    }
    this->f0x3b0_64 = 0;
    if ((uint32_t)a2 == 0) {
        return this;
    }
    v8 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
    v9 = ((uint64_t)this - v8->f0x0_64) / v8->f0x8_32;
    v10 = v8->f0x20_64;
    v11 = ((*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & 0x7f000000) | v9) + 0x1000000;
    v12 = (v11 & 0x7f000000) != 0 ? v11 : (v9 & 0xffffff) | 0x1000000;
    v8->f0x10_32 = v8->f0x10_32 - 1;
    v13 = v12 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v8->f0x28_64 + (v13 << 2)) = ((uint32_t)v10 & 0xffffff) | (v12 & 0x7f000000);
        v14 = v8->f0x20_64;
        v15 = v10 == v14;
        v8->f0x20_64 = v15 ? ((v10 & 0xffffffff00000000) | v13) + 0x100000000 : v14;
        if (v10 != v14) {
            v10 = v15 ? v10 : v14;
        } else {
            break;
        }
    }
    if (v8->f0x18_64 != 0) {
        sub_140189080(v8, this);
    }
    return this;
}

struct class_1466e1680 *sub_140a2b5b0(struct class_1466e1680 *a1, uint64_t a2)
{
    uint16_t v1;
    struct s_1450cb0e0_0 *v2;
    struct s_1450cb0e0_0 *v3;
    struct s_140a2b5b0_32 *v4;
    uint32_t v5, v7, v8;
    uint64_t v6, v9, v10;
    bool v11;

    a1->vt = ((struct class_1466e1680_vtbl *)((void *)&g_1466e1680));
    v1 = a1->f0x3ca_16;
    if (v1 != 0) {
        sub_140155e40(((void *)(a1->f0x3c0_64)), v1);
        a2 = (uint32_t)a2;
    }
    v2 = (struct s_1450cb0e0_0 *)a1->f0x3b8_64;
    if (v2 != NULL) {
        sub_1450cb0e0(v2, ((char *)((void *)a1)) + 952);
        a2 = (uint32_t)a2;
    }
    a1->f0x3b8_64 = 0;
    v3 = (struct s_1450cb0e0_0 *)a1->f0x3b0_64;
    if (v3 != NULL) {
        sub_1450cb0e0(v3, ((char *)((void *)a1)) + 944);
        a2 = (uint32_t)a2;
    }
    a1->f0x3b0_64 = 0;
    if ((uint32_t)a2 == 0) {
        return a1;
    }
    v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
    v5 = ((uint64_t)a1 - v4->f0x0_64) / v4->f0x8_32;
    v6 = v4->f0x20_64;
    v7 = ((*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0x7f000000) | v5) + 0x1000000;
    v8 = (v7 & 0x7f000000) != 0 ? v7 : (v5 & 0xffffff) | 0x1000000;
    v4->f0x10_32 = v4->f0x10_32 - 1;
    v9 = v8 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v4->f0x28_64 + (v9 << 2)) = ((uint32_t)v6 & 0xffffff) | (v8 & 0x7f000000);
        v10 = v4->f0x20_64;
        v11 = v6 == v10;
        v4->f0x20_64 = v11 ? ((v6 & 0xffffffff00000000) | v9) + 0x100000000 : v10;
        if (v6 != v10) {
            v6 = v11 ? v6 : v10;
        } else {
            break;
        }
    }
    if (v4->f0x18_64 != 0) {
        sub_140189080(v4, a1);
    }
    return a1;
}

void sub_140a2b710(struct s_140a2b710_0 *a1)
{
    struct s_1450cb0e0_0 *v1;
    struct s_1450cb0e0_0 *v2;
    struct s_1450cb0e0_0 *v3;
    uint64_t v4, v5, v6, v7, v8, v9, v12;
    void *v10, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27,
        *v28;
    uint32_t v11;
    struct s_1452e2b10_0 *v29;

    v1 = (struct s_1450cb0e0_0 *)a1->f0x2a78_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)a1)) + 0x2a78);
    }
    a1->f0x2a78_64 = 0;
    a1->f0x1890_64 = 32;
    a1->f0x1708_64 = 32;
    a1->f0x960_64 = 32;
    sub_140a2bad0(((struct s_140a2bad0_0 *)(((char *)((void *)a1)) + 2016)));
    v2 = (struct s_1450cb0e0_0 *)a1->f0x598_64;
    if (v2 != NULL) {
        sub_1450cb0e0(v2, ((char *)((void *)a1)) + 1432);
    }
    a1->f0x598_64 = 0;
    v3 = (struct s_1450cb0e0_0 *)a1->f0x578_64;
    if (v3 != NULL) {
        sub_1450cb0e0(v3, ((char *)((void *)a1)) + 1400);
    }
    a1->f0x578_64 = 0;
    if (a1->f0x48a_16 != 0) {
        v4 = a1->f0x480_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    if (a1->f0x472_16 != 0) {
        v5 = a1->f0x468_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    if (a1->f0x45a_16 != 0) {
        v6 = a1->f0x450_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    if (a1->f0x442_16 != 0) {
        v7 = a1->f0x438_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    }
    sub_141175cd0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 1000)));
    v8 = a1->f0x3f0_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    a1->f0x3e8_32 = 0;
    a1->f0x3f0_64 = 0;
    sub_141175cd0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 984)));
    v9 = a1->f0x3e0_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    a1->f0x3d8_32 = 0;
    a1->f0x3e0_64 = 0;
    v10 = (void *)a1->f0x3d0_64;
    v11 = a1->f0x3c8_32;
    if (v11 != 0) {
        v12 = 0;
        do {
            v13 = ((char *)(v10)) + v12;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v13)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v13)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v13)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v13)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v13)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v13)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v13)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = ((char *)(v13)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = ((char *)(v13)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = ((char *)(v13)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = ((char *)(v13)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = ((char *)(v13)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = ((char *)(v13)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = ((char *)(v13)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = ((char *)(v13)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v12 = v12 + 272;
        } while ((uint64_t)v11 * 272 != v12);
        v10 = (void *)a1->f0x3d0_64;
    }
    a1->f0x3cc_32 = 0;
    if (v10 != NULL) {
        sub_144d9c130(((uint64_t)(v10)));
    }
    a1->f0x3c8_32 = 0;
    a1->f0x3d0_64 = 0;
    v29 = (struct s_1452e2b10_0 *)a1->f0x18_64;
    if (v29 != NULL) {
        sub_1452e2b10(v29, a1->f0x10_16);
    }
    a1->f0x18_64 = 0;
    return;
}

void sub_140a2bad0(struct s_140a2bad0_0 *a1)
{
    struct s_1452e2b10_0 *v1;
    struct s_1452e2b10_0 *v2;
    struct s_1452e2b10_0 *v3;
    struct s_1452e2b10_0 *v4;

    v1 = (struct s_1452e2b10_0 *)a1->f0x170_64;
    if (v1 != NULL) {
        sub_1452e2b10(v1, a1->f0x168_16);
    }
    a1->f0x170_64 = 0;
    v2 = (struct s_1452e2b10_0 *)a1->f0x128_64;
    if (v2 != NULL) {
        sub_1452e2b10(v2, a1->f0x120_16);
    }
    a1->f0x128_64 = 0;
    v3 = (struct s_1452e2b10_0 *)a1->f0xe8_64;
    if (v3 != NULL) {
        sub_1452e2b10(v3, a1->f0xe0_16);
    }
    a1->f0xe8_64 = 0;
    v4 = (struct s_1452e2b10_0 *)a1->f0x88_64;
    if (v4 != NULL) {
        sub_1452e2b10(v4, a1->f0x80_16);
    }
    a1->f0x88_64 = 0;
    return;
}
