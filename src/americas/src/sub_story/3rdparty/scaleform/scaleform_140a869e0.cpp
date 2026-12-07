#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a869e0.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/weapons/weapons_1401ca7b0.h"
#include "americas/src/sub_story/game/control/control_1402bfcf0.h"
#include "americas/src/sub_story/game/peds/peds_140307190.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/control/control_14044e720.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a868e0.h"
#include "americas/src/sub_story/game/control/control_140bdbaf0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/control/control_1412c7770.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/streaming/streaming_141b13dd0.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/game/control/control_145490040.h"
#include "americas/src/sub_story/game/control/control_145490090.h"
#include "americas/src/sub_story/game/peds/peds_1456eb100.h"
#include "americas/src/sub_story/game/frontend/frontend_145f1c250.h"

struct s_140a869e0_0 *sub_140a869e0(struct s_140a869e0_0 *a1, struct s_140a86dd0_0 *a2, struct s_140a869e0_2 *a3)
{
    int32_t v1, v7;
    struct s_140a869e0_32 *v2;
    uint32_t v3, v4, v5;
    struct s_140a869e0_33 *v6;
    uint64_t local_30;

    a1->f0x0_32 = a3->f0xc_32;
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    v1 = a3->f0x8_32;
    if (a3->f0xc_32 != 0 || v1 != 0 || a3->f0x0_32 != 0) {
        sub_140d3e9b0(a2, &local_30, (int64_t)v1);
        v2 = (struct s_140a869e0_32 *)local_30;
        sub_140a86ad0(((struct s_14041fc70_0 *)(((char *)((void *)a1)) + 16)), v2);
        v3 = v2->f0x18_32;
        v2->f0x18_32 = v3 - 1;
        if (__builtin_expect(!!(v3 == 1), 0)) {
            sub_140d0a190(v2, ((uint64_t)(v2)));
        }
        sub_140a86bb0(a1, 0);
        v4 = a3->f0xc_32;
    } else {
        v4 = 0;
    }
    v5 = v4 & 3;
    if (__builtin_expect(!!(((v5 == 1) | (uint8_t)((v4 & 2) >> 1)) != 0), 0)) {
        if (v5 != 2) {
            return a1;
        }
        v6 = (struct s_140a869e0_33 *)sub_140a86dd0(a2, (int64_t)(int32_t)a3->f0x0_32);
    } else {
        v7 = a3->f0x0_32;
        if (v7 == 0) {
            return a1;
        }
        v6 = (struct s_140a869e0_33 *)sub_140d3eba0(a2, (int64_t)v7);
    }
    if (a1->f0x8_64 == (uint64_t)v6) {
        return a1;
    }
    v6->f0x8_32 = (v6->f0x8_32 + 1) & 0x8fffffff;
    sub_140a86af0(((char *)((void *)a1)) + 8);
    a1->f0x8_64 = (uint64_t)v6;
    return a1;
}

int32_t sub_140a86ad0(struct s_140a86ad0_0 *a1, struct s_140a86ad0_1 *a2)
{
    uint32_t v1;

    a2->f0x18_32 = a2->f0x18_32 + 1;
    v1 = (a1->f0x0_32 & 0xffffffe0) | 0xa;
    a1->f0x0_32 = v1;
    a1->f0x10_64 = (uint64_t)a2;
    return v1;
}

void sub_140a86af0(void *a1)
{
    struct s_140a86af0_32 *v1;
    uint32_t v2;
    int32_t v3;
    void *v4;

    v1 = ((struct class_14663e700 *)(*(ptr_u *)a1));
    if (v1 == NULL) {
        return;
    }
    if (__builtin_expect(!!(((uint8_t)(uint64_t)v1 & 1) != 0), 0)) {
        *(ptr_u *)a1 = ((char *)((void *)v1)) - 1;
    } else {
        v2 = v1->f0x8_32;
        if ((v2 & 0x3fffff) == 0) {
            return;
        }
        v3 = v2 - 1;
        v1->f0x8_32 = v3;
        v4 = (void *)(v1->f0x20_64 & 0xfffffffffffffffc);
        if (__builtin_expect(!!(((uint32_t)v3 & 0x3fffff) == 0), 0)) {
            if (!(((uint32_t)v3 >> 24) & 1)) {
                v1->f0x8_32 = (uint32_t)v3 & 0x8ec00000;
                if (v3 <= -1) {
                    sub_140d05660(v4, v1);
                }
                VCALL(v1, 2)(v1, 1); return;
            }
            v1->f0x8_32 = (uint32_t)v3 | 0x800000;
        } else if (((uint32_t)v3 & 0x70000000) != 0x30000000) {
            if (((uint32_t)v3 & 0x81000000) == 0) {
                sub_14044e720(((struct s_14044e720_0 *)(v4)), v1, 0); return;
            }
            v1->f0x8_32 = ((uint32_t)v3 & 0x8fffffff) | 0x30000000;
        }
    }
    return;
}

void sub_140a86bb0(struct s_140a86bb0_0 *a1, uint8_t a2)
{
    struct s_140a86bb0_32 *v1;
    int32_t v2, v3, v4, v5, v8;
    uint64_t v6;
    struct s_140a86bb0_33 *v7;
    uint64_t local_20;

    if ((a1->f0x10_32 & 0x1f) != 10 || a2 != 0) {
        return;
    }
    v1 = (struct s_140a86bb0_32 *)a1->f0x20_64;
    v2 = v1->f0x18_32;
    v3 = v1->f0x20_32;
    v4 = v2 + 1;
    v1->f0x18_32 = v4;
    if (__builtin_expect(!!(v3 == 0), 1)) {
        v5 = v2;
        v6 = v4;
    } else {
        v6 = v1->f0x0_64;
        if (*(uint8_t *)v6 == 64) {
            a1->f0x0_8 = a1->f0x0_8 | 8;
            v7 = (struct s_140a86bb0_33 *)sub_141b13dd0(v1, 1, v3);
            local_20 = (uint64_t)v7;
            v7->f0x18_32 = v7->f0x18_32 + 1;
            sub_1412c7770(((struct s_140ea9c60_2 *)(((char *)((void *)a1)) + 16)), &local_20);
            v8 = v7->f0x18_32;
            v7->f0x18_32 = v8 - 1;
            if (v8 == 1) {
                sub_140d0a190(v7, __noarg);
            }
            v5 = v1->f0x18_32 - 1;
            v6 = __clobbered_rdx;
        } else {
            v5 = v2;
        }
    }
    v1->f0x18_32 = v5;
    if (v5 == 0) {
        sub_140d0a190(v1, v6); return;
    }
    return;
}

int32_t sub_140a86c50(struct s_140a86c50_0 *a1, void *a2, void *a3, void *a4)
{
    uint32_t v1, v3, v5, v7, v9, v11, v13;
    struct s_140a86c50_32 *v2, *v4, *v6, *v10;
    struct s_140a86c50_33 *v8, *v12;
    void *v14;
    uint32_t local_48;

    for (;;) {
        v1 = *(uint32_u *)a2 - 1;
        if (v1 > 15) {
            return 0;
        }
        switch ((uint64_t)v1) {
        case 0: case 8:
            v2 = (struct s_140a86c50_32 *)a1->f0x8_64;
            v3 = v2->f0x10_32 - 1;
            v2->f0x10_32 = v3;
            *(uint64_u *)a3 = *(uint64_u *)(v2->f0x40_64 + ((uint64_t)v3 << 3));
            break;
        case 1: case 2: case 3: case 6: case 7: case 9: case 10: case 11: case 14:
            return 0;
        case 4: case 12:
            v4 = (struct s_140a86c50_32 *)a1->f0x8_64;
            v5 = v4->f0x10_32 - 1;
            v4->f0x10_32 = v5;
            *(uint64_u *)a3 = *(uint64_u *)(v4->f0x40_64 + ((uint64_t)v5 << 3));
            v6 = (struct s_140a86c50_32 *)a1->f0x8_64;
            v7 = v6->f0x10_32 - 1;
            v6->f0x10_32 = v7;
            v8 = ((struct s_140a86c50_33 *)(*(ptr_u *)(v6->f0x40_64 + ((uint64_t)v7 << 3))));
            *(ptr_u *)a4 = v8;
            sub_140bdc3f0(((struct s_140596330_34 *)(&local_48)), ((struct s_140bdbff0_34 *)(v8->f0x8_64)));
            sub_145490090(((struct s_14041fc70_0 *)(((char *)(a2)) + 16)), ((struct s_140d5fa90_0 *)(&local_48)));
            v9 = local_48;
            if ((v9 & 0x1e) >= 10) {
                if ((v9 >> 9) & 1) {
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_48)));
                } else {
                    sub_145282af0(((struct s_14041fc70_0 *)(&local_48)));
                }
            }
            return 2;
        case 5: case 13:
            v10 = (struct s_140a86c50_32 *)a1->f0x8_64;
            v11 = v10->f0x10_32 - 1;
            v10->f0x10_32 = v11;
            v12 = ((struct s_140a86c50_33 *)(*(ptr_u *)(v10->f0x40_64 + ((uint64_t)v11 << 3))));
            *(ptr_u *)a4 = v12;
            sub_140bdc3f0(((struct s_140596330_34 *)(&local_48)), ((struct s_140bdbff0_34 *)(v12->f0x8_64)));
            sub_145490090(((struct s_14041fc70_0 *)(((char *)(a2)) + 16)), ((struct s_140d5fa90_0 *)(&local_48)));
            v13 = local_48;
            if ((v13 & 0x1e) > 9) {
                if ((v13 >> 9) & 1) {
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_48)));
                } else {
                    sub_145282af0(((struct s_14041fc70_0 *)(&local_48)));
                }
            }
            break;
        case 15:
            goto continue_140a86d7a;
        default:
            __unreachable();
        }
        return 1;
    continue_140a86d7a:
        v14 = *(ptr_u *)(a1->f0x0_64 + 56);
        VCALL(v14, 1)(v14, 2, "Reading chained multiname in itself.");
    }
}

void *sub_140a86dd0(struct s_140a86dd0_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v4, v6, v7, v10, v11, v14, v16, v17, v18;
    void *v3, *v12, *v13, *v19;
    v256_t v5, v8, v9, v15;
    uint64_t local_50;

    v1 = a1->f0x48_64;
    if (__builtin_expect(!!(v1 <= a2), 0)) {
        v2 = a2 + 1;
        sub_140a87230(((struct s_1401ca7b0_38 *)(((char *)((void *)a1)) + 64)), ((uint64_t)(((char *)((void *)a1)) + 64)), v2);
        v3 = (void *)a1->f0x40_64;
        v4 = v2 - v1;
        if (v2 > v1) {
            v5 = concat256_128(__clobbered_ymm3h, __clobbered_xmm3);
            v6 = v4 + (v2 == v1);
            v7 = (v6 + 3) & 0xfffffffffffffffc;
            v8 = zext256_64(v6 - 1);
            v9 = xor256(v_shuffle64x4(v8, v8, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v10 = v1 << 3;
            v11 = 0;
            do {
                v12 = ((char *)(v3)) + v10;
                v13 = ((char *)(v12)) + 24;
                v10 = v10 + 32;
                v14 = v11 + 4;
                v15 = xor256(or256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v11), zext256_64(v11), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9), v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v12 + 16), (uint128_t)(uint64_t)v13, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v12, (uint128_t)((uint64_t)v12 + 8), 0, 2)), v256(0, 0, 0, 0))), v_eq32x8(v5, v5));
                __unknown("unlifted vpmaskmovq mem=rw",   v13,   0,   trunc128_256(v15),   0,   extract128_256(v15, 128));
                v11 = v14;
            } while (v7 != v11);
        }
    } else {
        v3 = (void *)a1->f0x40_64;
    }
    v16 = a2 << 3;
    v17 = *(uint64_u *)(((char *)(v3)) + v16);
    if (__builtin_expect(!!(v17 == 0), 0)) {
        VCALL(a1, 6)(a1, &local_50, a2);
        v18 = local_50;
        v19 = (void *)(a1->f0x40_64 + v16);
        v17 = *(uint64_u *)v19;
        if (v17 != v18) {
            sub_140a86f40(v19);
            *(uint64_u *)v19 = v18;
            v17 = *(uint64_u *)(a1->f0x40_64 + v16);
        }
    }
    return (void *)v17;
}

void sub_140a86f40(void *a1)
{
    struct s_140a86f40_32 *v1;
    int32_t v2;
    int32_t v3;
    void *v4;

    v1 = ((struct class_14663e700 *)(*(ptr_u *)a1));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    if (((uint8_t)(uint64_t)v1 & 1) != 0) {
        *(ptr_u *)a1 = ((char *)((void *)v1)) - 1;
    } else {
        v2 = v1->f0x8_32;
        if ((v2 & 0x3fffff) == 0) {
            return;
        }
        v3 = v2 - 1;
        v1->f0x8_32 = v3;
        v4 = (void *)(v1->f0x20_64 & 0xfffffffffffffffc);
        if (__builtin_expect(!!(((uint32_t)v3 & 0x3fffff) != 0), 0)) {
            if (((uint32_t)v3 & 0x70000000) != 0x30000000) {
                if (__builtin_expect(!!(((uint32_t)v3 & 0x81000000) == 0), 1)) {
                    sub_14044e720(((struct s_14044e720_0 *)(v4)), v1, 0); return;
                }
                v1->f0x8_32 = ((uint32_t)v3 & 0x8fffffff) | 0x30000000;
            }
        } else {
            if (__builtin_expect(!!(!(((uint32_t)v3 >> 24) & 1)), 1)) {
                v1->f0x8_32 = (uint32_t)v3 & 0x8ec00000;
                if (v3 < 0) {
                    sub_140d05660(v4, v1);
                }
                VCALL(v1, 2)(v1, 1); return;
            }
            v1->f0x8_32 = (uint32_t)v3 | 0x800000;
        }
    }
    return;
}

void *class_14663ea80::vf6(void *a2, uint64_t a3)
{
    void *v1;
    struct class_14663e6e0 *v2;
    uint32_t v3, v4;
    uint64_t local_30;

    v1 = *(ptr_u *)(this->f0x28_64 + 72);
    v2 = (struct class_14663e6e0 *)VCALL(v1, 10)(v1, 64, 0);
    if (v2 != NULL) {
        ((struct class_14663e6e0 *)(v2))->ctor(*(uint64_u *)(this->f0x28_64 + 48));
    }
    *(ptr_u *)a2 = v2;
    local_30 = *(uint64_u *)(*(uint64_u *)(this->f0xa0_64 + 304) + (a3 << 3));
    v3 = (uint32_t)sub_145490040(&local_30);
    v4 = v3;
    while (v4 != 0) {
        sub_140a870f0(v2, ((struct s_140014c20_0 *)(sub_140d3eba0(this, (uint32_t)sub_145490040(&local_30)))));
        v4 = v4 - 1;
    }
    return a2;
}

struct class_14663e6e0 *class_14663e6e0::ctor(uint64_t a2)
{
    this->f0x8_32 = 1;
    this->f0x20_64 = a2;
    this->vt = ((struct class_14663e6e0_vtbl *)((void *)&g_14663e6e0));
    *(uint128_u *)(((char *)((void *)this)) + 40) = 0;
    this->f0x38_64 = 0;
    return this;
}

void sub_140a870f0(struct class_14663e6e0 *a1, struct s_140a870f0_1 *a2)
{
    uint64_t v1, v2, v4, v5, v6, v7, v8, v10, v11, v12;
    void *v3;
    struct class_14663bde0 *v9;
    struct class_14663bde0 *v13;
    struct class_14663bde0 *v14;
    uint64_t local_40;
    uint32_t local_34;

    local_40 = (uint64_t)a2;
    a2->f0x8_32 = (a2->f0x8_32 + 1) & 0x8fffffff;
    v1 = a1->f0x30_64;
    v2 = v1 + 1;
    if (__builtin_expect(!!(v1 == -1), 0)) {
        v3 = (void *)(a1->f0x28_64 - 16);
        v4 = 0xffffffffffffffff;
        do {
            sub_140d3d810(v3);
            v3 = ((char *)(v3)) - 8;
            v4 = v4 - 1;
        } while (v4 != 0);
        if (a1->f0x38_64 >> 1 > v2) {
            sub_145f1c250(((struct s_140014c50_0 *)(((char *)((void *)a1)) + 40)), ((char *)((void *)a1)) + 40, v2);
        }
    } else {
        v5 = a1->f0x38_64;
        if (v5 < v2) {
            v6 = (v2 >> 2) + v2;
            if (v5 != v6) {
                if (__builtin_expect(!!(v6 == 0), 0)) {
                    v7 = a1->f0x28_64;
                    if (v7 == 0) {
                        v8 = 0;
                        goto L_b7;
                    }
                    v9 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v9->vt->vf12__purecall(v9, v7);
                    v10 = 0;
                    v8 = 0;
                } else {
                    v8 = (v6 + 3) & 0xfffffffffffffffc;
                    v11 = a1->f0x28_64;
                    v12 = v8 << 3;
                    if (__builtin_expect(!!(v11 != 0), 0)) {
                        v13 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                        v10 = v13->vt->vf11__purecall(v13, v11, v12);
                    } else {
                        v14 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                        local_34 = 2;
                        v10 = v14->vt->vf14__purecall(v14, ((char *)((void *)a1)) + 40, v12, &local_34);
                    }
                }
                a1->f0x28_64 = v10;
            L_b7:
                a1->f0x38_64 = v8;
            }
        }
    }
    a1->f0x30_64 = v2;
    *(ptr_u *)(a1->f0x28_64 + (v2 << 3) - 8) = a2;
    a2->f0x8_32 = (a2->f0x8_32 + 1) & 0x8fffffff;
    sub_140d3d810(&local_40);
    return;
}

void sub_140a87230(struct s_140a87230_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v3, v4, v5, v6, v8, v9, v10, v11, v13, v15;
    void *v2;
    struct class_14663bde0 *v7;
    struct class_14663bde0 *v12;
    struct class_14663bde0 *v14;
    uint32_t local_2c;

    v1 = a1->f0x8_64;
    if (__builtin_expect(!!(v1 > a3), 0)) {
        v2 = (void *)(a1->f0x0_64 + (v1 << 3) - 8);
        do {
            sub_140a86f40(v2);
            v1 = v1 - 1;
            v2 = ((char *)(v2)) - 8;
        } while (a3 != v1);
        if (a1->f0x10_64 >> 1 > a3) {
            sub_1456eb100(a1, a2, a3);
        }
    } else {
        v3 = a1->f0x10_64;
        if (v3 >= a3) {
            a1->f0x8_64 = a3;
            return;
        }
        v4 = (a3 >> 2) + a3;
        if (v3 == v4) {
            a1->f0x8_64 = a3;
            return;
        }
        if (__builtin_expect(!!(v4 == 0), 0)) {
            v5 = a1->f0x0_64;
            if (v5 == 0) {
                v6 = 0;
                a1->f0x10_64 = v6;
                a1->f0x8_64 = a3;
                return;
            }
            v7 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v7->vt->vf12__purecall(v7, v5);
            v8 = 0;
            v9 = 0;
            a1->f0x0_64 = v8;
        } else {
            v9 = (v4 + 3) & 0xfffffffffffffffc;
            v10 = a1->f0x0_64;
            v11 = v9 << 3;
            if (v10 == 0) {
                v12 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                local_2c = 343;
                v13 = v12->vt->vf14__purecall(v12, a2, v11, &local_2c);
                a1->f0x0_64 = v13;
            } else {
                v14 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v15 = v14->vt->vf11__purecall(v14, v10, v11);
                a1->f0x0_64 = v15;
            }
        }
        a1->f0x10_64 = v9;
    }
    a1->f0x8_64 = a3;
    return;
}

struct class_14663e6e0 *class_14663e6e0::vf2(uint32_t a2)
{
    void *v1, *v3;
    uint64_t v2;
    struct class_14663bde0 *v4;
    struct class_14663bde0 *v5;

    this->vt = ((struct class_14663e6e0_vtbl *)((void *)&g_14663e6e0));
    v1 = (void *)this->f0x28_64;
    v2 = this->f0x30_64;
    if (v2 != 0) {
        v3 = ((char *)(v1)) + (v2 << 3) - 8;
        do {
            sub_140d3d810(v3);
            v3 = ((char *)(v3)) - 8;
            v2 = v2 - 1;
        } while (v2 != 0);
        v1 = (void *)this->f0x28_64;
    }
    v4 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v4->vt->vf12__purecall(v4, v1);
    ((struct class_14663e180 *)((struct class_14663e180 *)this))->ctor();
    if (a2 != 0) {
        v5 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v5->vt->vf12__purecall(v5, this);
    }
    return this;
}
