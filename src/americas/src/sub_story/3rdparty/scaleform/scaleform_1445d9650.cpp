#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445d9650.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/network/network_140283e20.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/frontend_1405949b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cab0f0.h"
#include "americas/src/sub_story/game/camera/camera_145159970.h"
#include "americas/src/sub_story/game/peds/peds_1456ad430.h"

void sub_1445d9650(void *a1, uint64_t a2, struct s_1445d9650_2 *a3)
{
    a3->f0x0_64 = 0;
    a3->f0x10_64 = (uint64_t)a1 - a2;
    a3->f0x8_64 = (uint64_t)a1;
    return;
}

void sub_1445d9670(void)
{
    void *v1;

    v1 = *(ptr_u *)&g_149e306e8;
    if (v1 != NULL) {
        sub_1445d96a0(v1);
        *(uint64_u *)&g_149e306e8 = 0;
    }
    return;
}

void sub_1445d96a0(void *a1)
{
    sub_1445d96c0(a1);
    *(uint64_u *)&g_149e306e8 = 0;
    return;
}

void sub_1445d96c0(void *a1)
{
    uint64_t v1, v2, v3;
    void *v4;

    v1 = 0;
    do {
        v2 = v1 + (uint64_t)g_149e30740;
        v3 = *(uint64_u *)v2;
        if (v3 != (uint64_t)&g_149e30f40) {
            v4 = *(ptr_u *)a1;
            VCALL(v4, 4)(v4, v3, (*(uint64_u *)(g_149e30748 + v1) << 5) + 32, 8);
        }
        *(ptr_u *)v2 = (void *)&g_149e30f40;
        *(uint64_u *)(g_149e30748 + v1) = 0;
        v1 = v1 + 16;
    } while (v1 != 2048);
    return;
}

uint64_t class_14663bde0::vf7()
{
    void *v1;

    v1 = (void *)(*(uint64_u *)&g_149e306e8 + 8);
    sub_14515adb0(((struct s_140004b40_0 *)(v1)));
    this->f0x20_32 = this->f0x20_32 + 1;
    return sub_14515ada0(((struct s_140004b40_0 *)(v1)));
}

uint64_t class_14663bde0__vf13(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_1445d9760_32 *v1;
    struct s_1445d9760_33 *v2;
    uint64_t v3, v8, v9, v13, v17;
    struct s_140004b40_0 *v4;
    struct s_14515a150_0 *v5, *v15;
    void *v6, *v12, *v14;
    struct s_1445d9760_34 *v7, *v10, *v11, *v16;
    bool v18;
    uint8_t local_58;
    uint8_t local_48[24];

    v1 = (struct s_1445d9760_32 *)sub_14515add0(a2);
    if (v1 != NULL) {
        v2 = (struct s_1445d9760_33 *)v1->f0x10_64;
        if (v2->f0xa0_8 != 1) {
            v3 = sub_14515a040(((struct s_14515a150_0 *)(v2->f0xa8_64)), a3, a4, ((struct s_140064f50_2 *)(local_48)), 0);
            return v3;
        }
        v4 = ((struct s_140004b40_0 *)(((char *)((void *)v2)) + 128));
        sub_14515adb0(v4);
        v5 = (struct s_14515a150_0 *)v2->f0xa8_64;
        local_58 = 0;
        v3 = sub_14515a040(v5, a3, a4, ((struct s_140064f50_2 *)(local_48)), local_58);
        sub_14515ada0(v4);
        return v3;
    }
    v6 = (void *)(*(uint64_u *)&g_149e306e8 + 8);
    sub_14515adb0(((struct s_140004b40_0 *)(v6)));
    v7 = ((struct s_1445d9760_34 *)(*(ptr_u *)&g_149e30730));
    v8 = 0xffffffffffffffff;
    v9 = a2;
    v10 = NULL;
    v11 = NULL;
    for (;;) {
        v12 = ((char *)((void *)v7)) - a2;
        if ((((uint64_t)v12 < v8) & ((uint64_t)v7 >= a2)) != 1) goto continue_b5;
        if (__builtin_expect(!!((uint64_t)v7 != a2), 0)) {
            v8 = (uint64_t)v12;
            v11 = v7;
            goto continue_b5;
        }
    L_b11:
        v13 = v7->f0x18_64 & 0xfffffffffffffffc;
        sub_14515ada0(((struct s_140004b40_0 *)(v6)));
        if (*(uint8_t *)(v13 + 160) == 1) {
            v4 = (struct s_140004b40_0 *)(v13 + 128);
            sub_14515adb0(v4);
            v14 = (void *)(*(uint64_u *)&g_149e306e8 + 8);
            sub_14515adb0(((struct s_140004b40_0 *)(v14)));
            v3 = sub_14515a040(((struct s_14515a150_0 *)(*(uint64_u *)(v13 + 168))), a3, a4, ((struct s_140064f50_2 *)(local_48)), 1);
            sub_14515ada0(((struct s_140004b40_0 *)(v14)));
            sub_14515ada0(v4);
            return v3;
        }
        v4 = (struct s_140004b40_0 *)(*(uint64_u *)&g_149e306e8 + 8);
        sub_14515adb0(v4);
        v15 = ((struct s_14515a150_0 *)(*(ptr_u *)(v13 + 168)));
        local_58 = 1;
        v3 = sub_14515a040(v15, a3, a4, ((struct s_140064f50_2 *)(local_48)), local_58);
        sub_14515ada0(v4);
        return v3;
    continue_b5:
        v16 = (struct s_1445d9760_34 *)v7->f0x10_64;
        v7 = ((struct s_1445d9760_34 *)(*(ptr_u *)(((char *)((void *)v7)) + (v9 >> 63 << 3) + 8)));
        v10 = (struct s_1445d9760_34 *)(v16 != NULL ? (v16 == v7 ? (uint64_t)v10 : (uint64_t)v16) : (uint64_t)v10);
        if (v7 != NULL) {
            v9 = v9 << 1;
        } else {
            for (;;) {
                if (__builtin_expect(!!(v10 == NULL), 0)) {
                    v7 = v11;
                    goto L_b11;
                }
                v17 = (uint64_t)v10 - a2;
                v18 = (((uint64_t)v10 >= a2) & (v17 < v8)) != 0;
                v11 = v18 ? v10 : v11;
                v8 = v18 ? v17 : v8;
                v10 = ((struct s_1445d9760_34 *)(*(ptr_u *)(((char *)((void *)v10)) + ((uint64_t)(v10->f0x8_64 == 0) << 3) + 8)));
            }
        }
    }
}

uint64_t class_14663bde0__vf16(uint64_t a1, uint64_t a2)
{
    void *v1, *v3, *v9;
    struct s_140599a90_0 *v2;
    struct s_1445d9930_32 *v4, *v7, *v8, *v11;
    int64_t v5, v6, v10, v12;
    bool v13;
    uint8_t local_30[24];

    v1 = *(ptr_u *)&g_149e306e8;
    v2 = (struct s_140599a90_0 *)sub_14515add0(a2);
    if (v2 != NULL) {
        sub_140599a90(v2, a2, ((struct s_140599a90_2 *)(local_30)));
        return *(uint64_u *)&local_30[16];
    }
    v3 = ((char *)(v1)) + 8;
    sub_14515adb0(((struct s_140004b40_0 *)(v3)));
    v4 = ((struct s_1445d9930_32 *)(*(ptr_u *)&g_149e30730));
    v5 = 0xffffffffffffffff;
    v6 = a2;
    v7 = NULL;
    v8 = NULL;
    for (;;) {
        v9 = ((char *)((void *)v4)) - a2;
        if ((((uint64_t)v9 < v5) & ((uint64_t)v4 >= a2)) != 1) goto continue_b4;
        if ((uint64_t)v4 != a2) {
            v5 = (uint64_t)v9;
            v8 = v4;
            goto continue_b4;
        }
    L_b10:
        sub_1445d9650(v4, a2, ((struct s_140cac2c0_32 *)(local_30)));
        v10 = *(uint64_u *)&local_30[16];
        sub_14515ada0(((struct s_140004b40_0 *)(v3)));
        return v10;
    continue_b4:
        v11 = (struct s_1445d9930_32 *)v4->f0x10_64;
        v4 = ((struct s_1445d9930_32 *)(*(ptr_u *)(((char *)((void *)v4)) + (v6 >> 63 << 3) + 8)));
        v7 = (struct s_1445d9930_32 *)(v11 != NULL ? (v11 == v4 ? (uint64_t)v7 : (uint64_t)v11) : (uint64_t)v7);
        if (v4 != NULL) {
            v6 = v6 << 1;
        } else {
            for (;;) {
                if (v7 == NULL) {
                    v4 = v8;
                    goto L_b10;
                }
                v12 = (uint64_t)v7 - a2;
                v13 = (((uint64_t)v7 >= a2) & (v12 < v5)) != 0;
                v8 = v13 ? v7 : v8;
                v5 = v13 ? v12 : v5;
                v7 = ((struct s_1445d9930_32 *)(*(ptr_u *)(((char *)((void *)v7)) + ((uint64_t)(v7->f0x8_64 == 0) << 3) + 8)));
            }
        }
    }
}

uint64_t class_14663bde0__vf17(uint64_t a1, uint64_t a2)
{
    void *v1;
    struct class_146568d30 *v2;
    uint64_t v3;

    v1 = (void *)(*(uint64_u *)&g_149e306e8 + 8);
    sub_14515adb0(((struct s_140004b40_0 *)(v1)));
    v2 = ((struct class_146568d30 *)(*(ptr_u *)&g_149e306f0));
    v3 = v2->vt->vf3(v2, a2, 8);
    sub_14515ada0(((struct s_140004b40_0 *)(v1)));
    return v3;
}

uint64_t class_14663bde0__vf18(uint64_t a1, uint64_t a2, uint64_t a3)
{
    void *v1;
    struct class_146568d30 *v2;

    v1 = (void *)(*(uint64_u *)&g_149e306e8 + 8);
    sub_14515adb0(((struct s_140004b40_0 *)(v1)));
    v2 = ((struct class_146568d30 *)(*(ptr_u *)&g_149e306f0));
    v2->vt->vf4(v2, a2, a3, 8);
    return sub_14515ada0(((struct s_140004b40_0 *)(v1)));
}

int8_t class_14663bde0::vf19()
{
    void *v1, *v2;
    struct s_1445d9ae0_32 *v3;

    v1 = ((char *)((void *)this)) + 128;
    sub_14515adb0(((struct s_140004b40_0 *)(v1)));
    v2 = ((char *)((void *)this)) + 104;
    v3 = (struct s_1445d9ae0_32 *)this->f0x78_64;
    for (; v2 != v3; v3 = ((struct s_1445d9ae0_32 *)(v3->f0x10_64))) {
        if ((v3->f0x39_8 & 0x10) == 0) {
            VCALL(v3, 21)(v3);
        }
    }
    sub_14515ada0(((struct s_140004b40_0 *)(v1)));
    return 1;
}

uint64_t class_14663bde0::vf21()
{
    void *v1, *v3;
    uint64_t v2;
    struct s_1445d9b30_33 *v4;

    v1 = ((char *)((void *)this)) + 128;
    sub_14515adb0(((struct s_140004b40_0 *)(v1)));
    if ((this->f0x39_8 & 0x10) != 0) {
        v2 = 0;
    } else {
        v2 = *(uint64_u *)(this->f0xa8_64 + 560);
    }
    v3 = ((char *)((void *)this)) + 104;
    v4 = (struct s_1445d9b30_33 *)this->f0x78_64;
    for (; v3 != v4; v2 = v2 + VCALL(v4, 21)(v4), v4 = ((struct s_1445d9b30_33 *)(v4->f0x10_64))) {
    }
    sub_14515ada0(((struct s_140004b40_0 *)(v1)));
    return v2;
}

uint64_t class_14663bde0::vf22()
{
    void *v1;
    uint64_t v2;

    v1 = ((char *)((void *)this)) + 128;
    sub_14515adb0(((struct s_140004b40_0 *)(v1)));
    v2 = *(uint64_u *)(this->f0xa8_64 + 568);
    sub_14515ada0(((struct s_140004b40_0 *)(v1)));
    return v2;
}

uint64_t class_14663bde0::vf23()
{
    void *v1, *v3;
    uint64_t v2;
    struct s_1445d9be0_33 *v4;

    v1 = ((char *)((void *)this)) + 128;
    sub_14515adb0(((struct s_140004b40_0 *)(v1)));
    if ((this->f0x39_8 & 0x10) != 0) {
        v2 = 0;
    } else {
        v2 = *(uint64_u *)(this->f0xa8_64 + 568);
    }
    v3 = ((char *)((void *)this)) + 104;
    v4 = (struct s_1445d9be0_33 *)this->f0x78_64;
    for (; v3 != v4; v2 = v2 + VCALL(v4, 23)(v4), v4 = ((struct s_1445d9be0_33 *)(v4->f0x10_64))) {
    }
    sub_14515ada0(((struct s_140004b40_0 *)(v1)));
    return v2;
}

uint64_t class_14663bde0::vf24(struct s_1445d9c50_1 *a2)
{
    uint64_t v1, v2, v3;

    *(uint128_u *)&a2->f0x40_64 = 0;
    this->vt->vf34__purecall(this, a2);
    *(uint128_u *)&a2->f0x30_64 = 0;
    v1 = this->vt->vf21__purecall(this);
    a2->f0x0_64 = v1 + a2->f0x40_64 + a2->f0x30_64;
    v2 = this->vt->vf23__purecall(this);
    v3 = v2 + a2->f0x40_64 + a2->f0x30_64;
    a2->f0x8_64 = v3;
    *(v256_u *)(((char *)((void *)a2)) + 16) = v256(0, 0, 0, 0);
    return v3;
}

uint64_t class_14663bde0::vf29()
{
    struct s_1445d9cd0_32 *v1, *v3;
    void *v2;

    v1 = (struct s_1445d9cd0_32 *)this->f0x78_64;
    v2 = ((char *)((void *)this)) + 104;
    while (v2 != v1) {
        v3 = (struct s_1445d9cd0_32 *)v1->f0x10_64;
        VCALL(v1, 29)(v1);
        v1 = v3;
    }
    return sub_1456ad430(((void *)(*(uint64_u *)&g_149e306e8)), this);
}

uint64_t class_14663bde0::vf34(void *a2)
{
    void *v1, *v2, *v3;
    struct s_1445d9d20_32 *v4;

    v1 = ((char *)((void *)this)) + 128;
    sub_14515adb0(((struct s_140004b40_0 *)(v1)));
    if ((this->f0x39_8 & 0x10) != 0) {
        v2 = ((char *)(a2)) + 64;
        *(uint128_u *)v2 = v_add64x2(*(uint128_u *)v2, *(uint128_u *)(this->f0xa8_64 + 560));
    }
    v3 = ((char *)((void *)this)) + 104;
    v4 = (struct s_1445d9d20_32 *)this->f0x78_64;
    while (v3 != v4) {
        VCALL(v4, 34)(v4, a2);
        v4 = (struct s_1445d9d20_32 *)v4->f0x10_64;
    }
    return sub_14515ada0(((struct s_140004b40_0 *)(v1)));
}

int32_t sub_1445d9d90(void)
{
    uint64_t rbx;
    void *v1, *v3;
    uint32_t v2;
    struct class_14663bde0 *v4;
    uint64_t v5;
    struct class_14663bde0 *v6;

    v1 = *(ptr_u *)&g_149e306e8;
    if (v1 == NULL) {
        v2 = (rbx & 0xffffffffffffff00) | 1;
    } else {
        v3 = ((char *)(v1)) + 8;
        sub_14515adb0(((struct s_140004b40_0 *)(v3)));
        v4 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        if (v4 == NULL) {
            v2 = (rbx & 0xffffffffffffff00) | 1;
        } else {
            v5 = v4->vt->vf32__purecall(v4);
            v6 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v2 = ((uint64_t)(uint32_t)v5 & 0xffffffffffffff00) | ((uint8_t)v5 ^ 1);
            v6->vt->vf29__purecall(v6);
            *(uint64_u *)&g_14abcc310 = 0;
        }
        sub_14515ada0(((struct s_140004b40_0 *)(v3)));
    }
    return v2;
}

int32_t class_146568d30__vf2(void)
{
    uint64_t v1;

    v1 = sub_1445d9d90();
    sub_1445d9670();
    return v1;
}
