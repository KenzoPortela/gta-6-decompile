#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445e92a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/control/control_14044e7b0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/control/control_141125d10.h"
#include "americas/src/sub_story/game/control/control_1412c7770.h"
#include "americas/src/sub_story/game/control/control_1417f52e0.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445df7b0.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"

void *class_14663e700::vf8(void *a2, void *a3)
{
    if ((*(uint8_t *)(this->f0x28_64 + 136) & 2) != 0) {
        sub_1445e9500(this, a2, a3);
    } else {
        *(uint8_t *)a2 = 0;
    }
    return a2;
}

uint64_t class_14663e700__vf9(uint64_t a1, uint64_t a2, struct s_1445e92d0_2 *a3)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a3->f0x0_32;
    if (__builtin_expect(!!((v1 & 0x1e) <= 9), 1)) {
        v2 = v1;
        a3->f0x0_8 = a3->f0x0_8 & 0xe0;
        return v2;
    }
    if ((v1 >> 9) & 1) {
        ((uint128_t (*)(FD_ANYARGS))sub_141a1bbd0)(a3,   &v2);
    } else {
        v2 = sub_145282af0(a3);
    }
    a3->f0x0_8 = a3->f0x0_8 & 0xe0;
    return v2;
}

uint64_t class_14663e320::vf12()
{
    struct s_1445e9310_33 *v1;
    uint64_t v2;
    struct s_1445e9310_35 *v3;
    uint32_t v4;
    uint8_t local_20[16];

    v1 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(this->f0x28_64 + 152)));
    sub_1417f52e0(((struct s_1400262f0_0 *)(local_20)), 1115, ((struct class_146634c98 *)(*(uint64_u *)(v1->f0x10_64 + 536))));
    v2 = sub_1445df7b0(v1, local_20);
    v3 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_20[8]));
    v4 = v3->f0x18_32;
    v3->f0x18_32 = v4 - 1;
    if (v4 == 1) {
        v2 = ((uint64_t)(sub_140d0a190(v3, __noarg)));
    }
    return v2;
}

uint64_t class_14663e700::vf14()
{
    void *v1;

    v1 = (void *)this->f0x28_64;
    return VCALL(v1, 3)(v1);
}

uint64_t class_14663e700::vf16(uint64_t a2, uint64_t a3, uint64_t a4, uint32_t a5)
{
    void *v1;

    v1 = (void *)this->f0x28_64;
    VCALL(v1, 5)(v1, a2, a3, a4, a5);
    return a2;
}

uint64_t class_14663e700::vf20(struct s_140ea9c60_2 *a2, uint32_t a3)
{
    uint32_t v1;

    v1 = a3 - 1;
    return sub_1412c7770(a2, ((void *)(((v1 & 0x3f) << 4) + (((uint64_t)(v1 & 0xffffffc0) << 4) + *(uint64_u *)(this->f0x30_64 + 32)) + 8)));
}

void class_14663e700::vf22(void *a2, uint32_t a3)
{
    uint8_t local_1[1];

    if (a3 != 0) {
        this->vt->vf5(this, local_1, (uint64_t)a3 - 1, a2);
    }
    return;
}

void sub_1445e9400(struct s_1445e9400_0 *a1)
{
    uint64_t v1, v2, v3, v4, v6, v7, v8;
    void *v5;
    uint32_t v9;

    v1 = a1->f0x18_64;
    if (v1 > 62) {
        v2 = a1->f0x10_64;
        v3 = v2 + 1;
        a1->f0x10_64 = v3;
        if (v3 >= a1->f0x8_64) {
            return;
        }
        v4 = *(uint64_u *)(a1->f0x0_64 + (v2 << 3) + 8);
    } else {
        v4 = a1->f0x20_64 & ~((uint64_t)1 << (v1 & 0x3f));
    }
    a1->f0x20_64 = v4;
    v5 = (void *)a1->f0x0_64;
    v6 = a1->f0x8_64;
    v7 = a1->f0x10_64 + 1;
    while (v4 == 0) {
        a1->f0x10_64 = v7;
        if (v7 >= v6) {
            return;
        }
        v4 = *(uint64_u *)(((char *)(v5)) + (v7 << 3));
        a1->f0x20_64 = v4;
        v7 = v7 + 1;
    }
    v8 = -v4 & v4;
    v9 = ((uint32_t)((v8 & 0xcccccccccccccccc) != 0) << 1) + ((uint64_t)(((v8 & 0xf0f0f0f0f0f0f0f0) != 0) | (uint32_t)(((uint32_t)((v8 & 0xffff0000ffff0000) != 0) << 2) + ((uint64_t)(v8 >> 32 != 0) << 3) + ((uint64_t)((v8 & 0xff00ff00ff00ff00) != 0) << 1))) << 2);
    a1->f0x18_64 = ((v8 & 0xaaaaaaaaaaaaaaaa) != 0) | (uint64_t)v9;
    return;
}

void sub_1445e9500(struct class_14663e700 *a1, void *a2, void *a3)
{
    struct s_1445e9500_35 *v1;
    uint128_t v2;
    struct s_1445e9500_36 *v3;
    uint64_t v4, v14, v19, v25, v26, v27;
    uint32_t v5, v8, v9, v11, v12, v17, v22, v24, v29;
    struct s_1445e9500_37 *v6;
    uint8_t v7;
    void *v10, *v15, *v23;
    struct s_1445e9500_38 *v13, *v20, *v21, *v28;
    struct s_1445e9500_39 *v16;
    bool v18;
    uint8_t local_49;
    uint64_t local_48;

    v1 = ((struct class_146634c98 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 152) + 16) + 536)));
    local_48 = (uint64_t)v1 + 72;
    v1->f0x60_32 = v1->f0x60_32 + 1;
    ((void (*)(FD_ANYARGS))sub_141126550)(((char *)(a3)) + 16, &local_49, &local_48,   &v2);
    if (local_49 == 0) {
        *(uint8_t *)a2 = 0;
        v3 = (struct s_1445e9500_36 *)local_48;
        v4 = __clobbered_rdx;
    } else {
        v3 = (struct s_1445e9500_36 *)local_48;
        v5 = v3->f0x18_32;
        v3->f0x18_32 = v5 + 1;
        v6 = (struct s_1445e9500_37 *)a1->f0x30_64;
        if (__builtin_expect(!!(v6->f0x8_32 == 0), 0)) {
            v4 = __clobbered_rdx;
            v7 = 0;
            v8 = v5;
        } else {
            v9 = v6->f0x30_32;
            v10 = (void *)v6->f0x38_64;
            v11 = v3->f0x1c_32 & 0xffffff;
            v12 = v9 & v11;
            v13 = ((struct s_140007210_32 *)(((char *)(v10)) + (v12 << 4)));
            v14 = *(uint64_u *)v13;
            if (v14 == -1) {
                v4 = v11;
                v7 = 0;
                v8 = v5;
            } else {
                v15 = (void *)v6->f0x20_64;
                v16 = ((struct s_1402bd670_32 *)(*(ptr_u *)(((char *)(v15)) + (v14 << 4) + 8)));
                v17 = v16->f0x1c_32 & 0xffffff;
                if (v12 != (v9 & v17)) {
                    v4 = v11;
                    v7 = 0;
                    v8 = v5;
                } else {
                    v18 = (((void *)v16 == v3) & (v17 == v11)) == 0;
                    if (__builtin_expect(!!(v18), 0)) {
                        v19 = v13->f0x8_64;
                        if (v19 == -1) {
                            v4 = v11;
                            v7 = 0;
                            v8 = v5;
                            goto L_b21;
                        }
                        for (;;) {
                            v20 = ((struct s_140007210_32 *)(((char *)(v10)) + (v19 << 4)));
                            v14 = *(uint64_u *)v20;
                            v16 = ((struct s_1402bd670_32 *)(*(ptr_u *)(((char *)(v15)) + (v14 << 4) + 8)));
                            if ((((void *)v16 != v3) | ((v16->f0x1c_32 & 0xffffff) != v11)) == 0) {
                                v21 = v13;
                                v13 = v20;
                                break;
                            }
                            v19 = v20->f0x8_64;
                            if (v19 == -1) {
                                v7 = 0;
                                v8 = v5;
                                v4 = v11;
                                goto L_b21;
                            }
                            v13 = v20;
                        }
                    } else {
                        v21 = NULL;
                    }
                    v22 = v16->f0x18_32;
                    v16->f0x18_32 = v22 - 1;
                    if (v22 == 1) {
                        ((struct s_140d0a190_0 * (*)(FD_ANYARGS))sub_140d0a190)(v16, v11,   &v2);
                    }
                    v23 = (void *)(v6->f0x28_64 + (v14 << 5));
                    v24 = *(uint32_u *)v23;
                    if ((v24 & 0x1e) >= 10) {
                        if (__builtin_expect(!!((v24 >> 9) & 1), 0)) {
                            v2 = sub_141a1bbd0(((struct s_14041fc70_0 *)(v23)));
                        } else {
                            ((uint64_t (*)(FD_ANYARGS))sub_145282af0)(v23,   &v2);
                        }
                    }
                    v25 = (uint32_t)v14;
                    v4 = rol64(0xfffffffffffffffe, (uint8_t)v14 & 0x3f);
                    v26 = (uint64_t)v6 + (v14 >> 6 << 3) + 64;
                    *(uint64_u *)v26 = *(uint64_u *)v26 & v4;
                    if (v14 < v6->f0xc_32) {
                        v6->f0xc_32 = v14;
                    }
                    v6->f0x8_32 = v6->f0x8_32 - 1;
                    if (__builtin_expect(!!(v18), 0)) {
                        v21->f0x8_64 = v13->f0x8_64;
                    } else {
                        v27 = v13->f0x8_64;
                        if (v27 != -1) {
                            v25 = v6->f0x38_64;
                            v28 = (struct s_1445e9500_38 *)(v25 + (v27 << 4));
                            v2 = *(uint128_u *)v28;
                            *(uint128_u *)v13 = v2;
                            v13 = v28;
                        }
                    }
                    *(uint128_u *)v13 = v_eq32x4(v2, v2);
                    v7 = 1;
                    v8 = v3->f0x18_32 - 1;
                }
            }
        }
    L_b21:
        *(uint8_t *)a2 = v7;
        v3->f0x18_32 = v8;
        if (v8 == 0) {
            sub_140d0a190(v3, v4);
            v4 = __clobbered_rdx;
        }
    }
    v29 = v3->f0x18_32;
    v3->f0x18_32 = v29 - 1;
    if (v29 == 1) {
        sub_140d0a190(v3, v4); return;
    }
    return;
}
