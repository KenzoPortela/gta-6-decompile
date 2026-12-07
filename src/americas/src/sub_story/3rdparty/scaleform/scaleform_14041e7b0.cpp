#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14041e7b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/task/ai_1402b8320.h"
#include "americas/src/sub_story/game/network/network_140745530.h"
#include "americas/src/sub_story/game/network/network_1422b1540.h"
#include "americas/src/sub_story/game/network/network_1422b1d90.h"
#include "americas/src/sub_story/game/renderer/renderer_1422b1de0.h"
#include "americas/src/sub_story/game/streaming/letterSpacing.h"
#include "americas/src/sub_story/game/renderer/renderer_144557d60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144e4ba80.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/camera/camera_145159970.h"
#include "americas/src/sub_story/game/physics/physics_14525f3c0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"
#include "americas/src/sub_story/game/physics/physics_145448030.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_1456be060.h"
#include "americas/src/sub_story/game/renderer/GlyphTextureImage.h"

void sub_14041e7b0(void)
{
    sub_14041e930(((struct s_14041e930_0 *)(((fn_t)*(uint64_u *)(*(uint64_u *)&g_147455f40 + 24))(&g_147455f40))));
    sub_14041e860();
    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_147455f40 + 224))(&g_147455f40); return;
}

uint64_t sub_14041e7f0(uint64_t a1)
{
    return a1 + 0x850c8;
}

void sub_14041e800(void *a1)
{
    sub_14041e810(((struct s_14041e810_0 *)(((char *)(a1)) + 0x8a058))); return;
}

void sub_14041e810(struct s_14041e810_0 *a1)
{
    sub_14041eea0(((struct s_14041eea0_0 *)(a1)));
    if (a1->f0xe7_8 == 0) {
        if (__builtin_expect(!!((uint8_t)sub_14041e8c0(((struct s_14041e8c0_0 *)(&g_1478b2a58)), *(uint32_u *)&g_1478acba0) != 0), 0)) {
            a1->f0xe7_8 = 1;
            sub_1422b1540(a1); return;
        }
    }
    return;
}

void sub_14041e860(void)
{
    int32_t v1;
    uint64_t v2, v3;
    struct s_14041e860_32 *v4;

    v1 = *(uint32_u *)&g_147457308;
    if (v1 == 0) {
        return;
    }
    v2 = (int64_t)v1 << 3;
    v3 = 0;
    do {
        v4 = ((struct s_140014c20_0 *)(*(ptr_u *)(g_1474572f8 + v3)));
        if (v4->f0x8_32 >= 3) {
            sub_14041e8b0(v4);
        }
        v3 = v3 + 8;
    } while (v2 != v3);
    return;
}

void sub_14041e8b0(void *a1)
{
    uint64_t rdx;

    sub_14041ef40(((struct s_14041ef40_0 *)(((char *)(a1)) + 0x1a4e0)), rdx); return;
}

int8_t sub_14041e8c0(struct s_14041e8c0_0 *a1, int32_t a2)
{
    uint64_t v1, v2, v3;

    v1 = (int64_t)a2 * 80;
    v2 = (int64_t)*(int32_u *)a1->f0x190_64 * 80;
    v3 = sub_144e4ba80();
    sub_14041e910(((struct s_14041e910_0 *)(a1)), (uint32_t)v3);
    *(uint32_u *)(((char *)((void *)a1)) + v1) = v3;
    return *(uint32_u *)(((char *)((void *)a1)) + v2 + 24) != 0;
}

void sub_14041e910(struct s_14041e910_0 *a1, uint32_t a2)
{
    if (__builtin_expect(!!(a1->f0x1c8_32 != 0), 0)) {
        if (a1->f0x1d0_32 == 0) {
            a1->f0x1d0_32 = a2;
        }
    }
    return;
}

void sub_14041e930(struct s_14041e930_0 *a1)
{
    void *v1, *v2;

    if ((uint8_t)sub_14041e990(((void *)(a1->f0xd8_64))) != 0) {
        sub_14041e9b0(((struct s_14041e9b0_0 *)(a1)));
        v1 = (void *)a1->f0xd0_64;
        VCALL(v1, 11)(v1);
        v2 = (void *)a1->f0xd8_64;
        VCALL(v2, 11)(v2);
        sub_14525f3c0(((struct s_1402a4a80_32 *)(a1)));
    }
    VCALL(a1, 8)(a1); return;
}

uint64_t sub_14041e990(void *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return VCALL(a1, 6)(a1);
}

int8_t class_1466315c0::vf6()
{
    return (uint8_t)this->f0x5c_32 & 1;
}

void sub_14041e9b0(struct s_14041e9b0_0 *a1)
{
    sub_14041ec70(((struct s_14041ec70_0 *)(a1->f0x98_64)));
    sub_14041ec70(((struct s_14041ec70_0 *)(a1->f0xa0_64))); return;
}

int32_t class_1466315c0::vf11()
{
    uint64_t rdi;
    void *v1, *v3, *v6;
    struct s_14041eaf0_0 *v2;
    uint64_t v4;
    uint32_t v5;

    if ((uint8_t)sub_14538a1f0(this, 1) != 0) {
        sub_14538ad00(this, 4);
        v1 = (void *)this->vt->vf35(this);
        VCALL(v1, 1)(v1, 1, "HAL::BeginFrame");
        if (!((this->f0x5c_32 >> 13) & 1)) {
            this->f0x5c_32 = this->f0x5c_32 | 2;
            sub_14041eb50(((struct class_146633cf8 *)(this->vt->vf29(this))));
            v2 = (struct s_14041eaf0_0 *)this->vt->vf28(this);
            sub_14041eaf0(v2);
            sub_14041ebd0(((struct s_14041ebd0_0 *)(this->vt->vf25(this))));
            v3 = (void *)this->vt->vf38__purecall(this);
            VCALL(v3, 3)(v3);
            v4 = this->vt->vf26(this);
            v5 = (rdi & 0xffffffffffffff00) | 1;
            if (v4 == 0) {
                return v5;
            }
            v6 = (void *)this->vt->vf26(this);
            VCALL(v6, 2)(v6);
            return v5;
        }
    }
    return 0;
}

uint64_t sub_14041ead0(struct s_14041ead0_0 *a1)
{
    return a1->f0x248_64;
}

int32_t class_14658da40::vf2()
{
    this->f0xa0_64 = this->f0xa0_64 + 1;
    return ((struct class_1466323c0 *)((struct class_1466323c0 *)this))->vf2();
}

void sub_14041eaf0(struct s_14041eaf0_0 *a1)
{
    if ((uint8_t)sub_14041eb80(a1) == 0) {
        return;
    }
    sub_14041eb20(((struct class_146633b10 *)(a1->f0x1070_64))); return;
}

void sub_14041eb20(struct class_146633b10 *a1)
{
    void *v1;

    v1 = ((char *)((void *)a1)) + 16;
    sub_14515adb0(((struct s_140004b40_0 *)(v1)));
    sub_14041ed20(a1, 1);
    sub_14515ada0(((struct s_140004b40_0 *)(v1))); return;
}

void sub_14041eb50(struct class_146633cf8 *a1)
{
    void *v1;

    v1 = ((char *)((void *)a1)) + 16;
    sub_14515adb0(((struct s_140004b40_0 *)(v1)));
    sub_14041edd0(a1, 1);
    sub_14515ada0(((struct s_140004b40_0 *)(v1))); return;
}

int8_t sub_14041eb80(struct s_14041eb80_0 *a1)
{
    void *v1;

    if (__builtin_expect(!!(a1->f0x1070_64 != 0), 1)) {
        return 1;
    }
    v1 = (void *)a1->f0x60_64;
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 6))(v1)   != 0) {
            sub_1456c00f0(a1);
            return a1->f0x1070_64 != 0;
        }
    }
    return 0;
}

void sub_14041ebd0(struct s_14041ebd0_0 *a1)
{
    void *v1;
    struct s_14041ebd0_32 *v2;
    struct s_14041ebd0_33 *v3;
    uint32_t v4;

    v1 = (void *)a1->f0x0_64;
    v2 = (struct s_14041ebd0_32 *)VCALL(v1, 38)(v1);
    a1->f0x28_32 = ((uint32_t (*)(FD_ANYARGS))VCALL(v2, 2))(v2);
    sub_14041ec20(v2, ((struct s_14041ec20_1 *)(((char *)((void *)a1)) + 8)));
    v3 = (struct s_14041ebd0_33 *)a1->f0x20_64;
    v4 = v3->f0x14_32;
    a1->f0x38_64 = (uint64_t)v3;
    a1->f0x40_32 = v4;
    return;
}

void sub_14041ec20(struct s_14041ec20_0 *a1, struct s_14041ec20_1 *a2)
{
    struct s_14041ec20_1 *v1;
    uint64_t v2;

    v1 = (struct s_14041ec20_1 *)a1->f0x18_64;
    if (__builtin_expect(!!(v1 == a2), 1)) {
        return;
    }
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v1->f0x10_8 = v1->f0x10_8 & 0xfe;
        v1->f0x0_64 = 0;
    }
    a1->f0x18_64 = (uint64_t)a2;
    if (a2 != NULL) {
        a2->f0x0_64 = (uint64_t)a1;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 6))(a1)   != 0) {
            v2 = a1->f0x18_64 + 16;
            *(uint32_u *)v2 = *(uint32_u *)v2 | 1;
        }
    }
    return;
}

void sub_14041ec70(struct s_14041ec70_0 *a1)
{
    uint32_t v1, v2, v3, v4, v5, v6, v8, v12;
    bool v7;
    uint64_t v9, v11;
    void *v10;
    struct s_14041ec70_32 *v13, *v14;

    for (;;) {
    break_b1:
        if (a1->f0x14_32 == a1->f0x18_32) break;
        while (a1->f0x14_32 != a1->f0x18_32) {
            v1 = a1->f0x10_32;
            v2 = v1 - 1;
            do {
                v3 = a1->f0x14_32;
                v4 = v3 + 1;
                v5 = *(uint32_u *)(a1->f0x20_64 + ((uint64_t)(v3 & v2) << 2));
                if (v5 != v4) continue;
                v6 = atomic_cas32((uint64_t)&a1->f0x14_32, v3, v4);
                v7 = v3 == v6;
                v8 = v7 ? (uint64_t)v3 : (uint64_t)v6;
                if (v3 != v6) continue;
                v9 = v8 & v2;
                v10 = *(ptr_u *)(a1->f0x28_64 + (v9 << 3));
                v11 = a1->f0x20_64 + (v9 << 2);
                v12 = atomic_xchg32(v11, v3 + v1);
                if (v10 == NULL) goto break_b1;
                v13 = ((struct class_146568df0 *)(*(ptr_u *)v10));
                VCALL(v13, 1)(v13, v12, v1, v2);
                v14 = ((struct class_146568df0 *)(*(ptr_u *)v10));
                if (v14 != NULL) {
                    sub_14503e5c0(v14);
                }
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v10, 8);
                goto break_b1;
            } while (v4 <= v5);
        }
    }
    return;
}

void sub_14041ed20(struct class_146633b10 *a1, uint32_t a2)
{
    void *v1, *v2, *v3;
    struct s_14041ed20_32 *v4, *v6;
    uint8_t v5;
    struct s_14041ed20_33 *v7;
    struct s_144559760_0 *v8;
    struct class_14663bde0 *v9;

    v1 = ((char *)((void *)a1)) + ((uint64_t)a2 << 4);
    v2 = ((char *)(v1)) + 48;
    v3 = ((char *)(v1)) + 56;
    v4 = ((struct s_14041ed20_32 *)(*(ptr_u *)v3));
    if (__builtin_expect(!!(v4 == v2), 1)) {
        return;
    }
    v5 = 0;
    do {
        v6 = (struct s_14041ed20_32 *)v4->f0x8_64;
        if (a2 != 1) {
            v7 = (struct s_14041ed20_33 *)v4->f0x18_64;
            v7->f0x30_64 = 0;
            sub_1402b9a20(((char *)((void *)v7)) + 40);
            v4->f0x18_64 = 0;
        } else {
            v8 = (struct s_144559760_0 *)a1->f0x58_64;
            if (v8 != NULL) {
                sub_144559760(v8, v4);
                v5 = 1;
            }
        }
        v9 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v9->vt->vf12__purecall(v9, v4);
        v4 = v6;
    } while (v4 != v2);
    *(ptr_u *)v2 = v2;
    *(ptr_u *)v3 = v2;
    if ((v5 & 1) != 0) {
        sub_144559800(((void *)(a1->f0x58_64))); return;
    }
    return;
}

void sub_14041edd0(void *a1, uint32_t a2)
{
    uint128_t xmm6;
    void *v1, *v2, *v3, *v5;
    struct s_14041edd0_32 *v4;
    uint128_t v6;
    struct s_14041edd0_33 *v7;
    struct s_14041edd0_34 *v8, *v9;
    uint8_t local_40[24];

    v1 = ((char *)(a1)) + ((uint64_t)a2 << 4);
    v2 = ((char *)(v1)) + 40;
    v3 = ((char *)(v1)) + 56;
    v4 = ((struct s_14041edd0_32 *)(*(ptr_u *)v3));
    if (__builtin_expect(!!(v4 == v2), 1)) {
        return;
    }
    v5 = ((char *)(v1)) + 48;
    v6 = v_eq32x4(xmm6, xmm6);
    v7 = ((struct s_140001830_35 *)(*(ptr_u *)v5));
    *(ptr_u *)v5 = v2;
    *(ptr_u *)v3 = v2;
    v7->f0x10_64 = (uint64_t)local_40;
    v4->f0x8_64 = (uint64_t)local_40;
    *(ptr_u *)&local_40[8] = v7;
    *(ptr_u *)&local_40[16] = v4;
    if (a2 != 1) {
        for (;;) {
            sub_1402b99f0(((struct s_1402b99f0_0 *)(v4)));
            v8 = (struct s_14041edd0_34 *)v4->f0x10_64;
            *(ptr_u *)(v4->f0x8_64 + 16) = v8;
            v8->f0x8_64 = v4->f0x8_64;
            *(uint128_u *)&v4->f0x8_64 = v6;
            VCALL(v4, 0)(v4, 1);
            v4 = ((struct s_14041edd0_32 *)(*(ptr_u *)&local_40[16]));
            if (__builtin_expect(!!((void *)v4 == local_40), 1)) {
                return;
            }
        }
    }
    for (;;) {
        v9 = (struct s_14041edd0_34 *)v4->f0x10_64;
        *(ptr_u *)(v4->f0x8_64 + 16) = v9;
        *(uint128_u *)&v4->f0x8_64 = v6;
        v9->f0x8_64 = v4->f0x8_64;
        VCALL(v4, 0)(v4, 1);
        v4 = ((struct s_14041edd0_32 *)(*(ptr_u *)&local_40[16]));
        if ((void *)v4 == local_40) break;
    }
    return;
}

void sub_14041eea0(struct s_14041eea0_0 *a1)
{
    uint8_t v1, v2, v3, v4;

    v1 = atomic_xchg8((uint64_t)&a1->f0xe2_8, 0);
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = a1->f0xe1_8;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        if (v2 != 1) {
            if (v2 != 2) {
                return;
            }
            v3 = a1->f0xe0_8;
            if (v3 != 2) {
                if (__builtin_expect(!!(v3 == 0), 0)) {
                    sub_1456be150(a1);
                }
                sub_1422b1de0(a1); return;
            }
        } else {
            v4 = a1->f0xe0_8;
            if (__builtin_expect(!!(v4 == 0), 1)) {
                sub_1456be150(a1); return;
            }
            if (v4 == 2) {
                sub_1422b1d90(a1); return;
            }
        }
    } else if (a1->f0xe0_8 != 0) {
        sub_1456be060(a1); return;
    }
    return;
}

void sub_14041ef40(struct s_14041ef40_0 *a1, uint64_t a2)
{
    uint16_t v1, v2;
    void *v3;

    v1 = a1->f0x3374_16;
    if ((uint8_t)sub_145448030(v1, 5) == 0) {
        v2 = v1;
    } else {
        v3 = *(ptr_u *)&g_147457f10;
        VCALL(v3, 2)(v3, 5);
        v2 = a1->f0x3374_16;
    }
    if ((uint8_t)sub_145448030(v2, 1) != 0) {
        sub_142a60f20(((struct s_142a60f20_0 *)(*(uint64_u *)&g_147bc7ea8)));
    }
    if (a1->f0x3370_8 == 1) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        a1->f0x3370_8 = 0;
        *(uint16_u *)(a1->f0x758_64 + 0x19b0e) = a1->f0x3376_16;
    }
    return;
}

uint32_t class_1466323c0::vf2()
{
    struct class_1466323c0 *self = this;
    uint64_t v1, v3, v8, v11, v14, v18, v20;
    struct s_14041efe0_32 *v2, *v16, *v17;
    void *v4, *v5, *v6, *v10, *v15, *v19;
    uint128_t v7, v9;
    uint32_t v12, v22;
    struct class_14663bde0 *v13;
    struct class_14663bde0 *v21;
    uint32_t local_4c;

    self->f0x74_8 = 1;
    v1 = self->f0x50_64;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        v2 = (struct s_14041efe0_32 *)sub_1456be080(((struct s_1456be080_0 *)(((char *)((void *)self)) + 32)));
    } else {
        v3 = self->f0x48_64 + v1 * 24;
        v4 = (void *)(v3 - 24);
        v5 = *(ptr_u *)v4;
        *(uint64_u *)v4 = 0;
        v6 = (void *)(v3 - 16);
        v7 = *(uint128_u *)v6;
        *(uint128_u *)v6 = 0;
        v8 = self->f0x50_64;
        ((void (*)(FD_ANYARGS))sub_140745940)(((char *)((void *)self)) + 72, ((char *)((void *)self)) + 72, v8 - 1,   &v9);
        if (v8 == 0) {
            v10 = (void *)self->f0x48_64;
            v11 = 0xffffffffffffffff;
            do {
                if (v10 != NULL) {
                    *(uint128_u *)v10 = 0;
                    *(uint64_u *)(((char *)(v10)) + 16) = 0;
                }
                v10 = ((char *)(v10)) + 24;
                v11 = v11 - 1;
            } while (v11 != 0);
        }
        v2 = (struct s_14041efe0_32 *)self->f0x38_64;
        if (v2 == NULL) {
            v12 = self->f0x30_32;
            if (!(v12 > 126)) {
                v17 = (struct s_14041efe0_32 *)self->f0x28_64;
                if (v17 == NULL) {
                    if ((uint64_t)v7 == 0) {
                        v2 = NULL;
                        goto L_b5;
                    }
                    v18 = (uint64_t)v7 - 1;
                    for (;;) {
                        v19 = *(ptr_u *)(((char *)(v5)) + (v18 << 3));
                        if (v19 != NULL) {
                            VCALL(v19, 2)(v19);
                        }
                        v20 = v18 - 1;
                        if (__builtin_expect(!!(v18 == 0), 1)) {
                            v2 = NULL;
                            goto L_b5;
                        }
                        v18 = v20;
                    }
                }
                self->f0x30_32 = v12 + 1;
                v2 = ((struct s_14041efe0_32 *)(((char *)((void *)v17)) + ((uint64_t)v12 << 6)));
            } else {
                v13 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v14 = self->f0x40_64;
                v15 = ((char *)((void *)self)) + 32;
                local_4c = 2;
                v2 = (struct s_14041efe0_32 *)v13->vt->vf14__purecall(v13, v14, 8136, &local_4c,   &v9);
                v2->f0x1fc0_64 = 0;
                v16 = (struct s_14041efe0_32 *)self->f0x28_64;
                *(ptr_u *)(v16 == NULL ? (uint64_t)v15 : (uint64_t)&v16->f0x1fc0_64) = v2;
                self->f0x28_64 = (uint64_t)v2;
                self->f0x30_32 = 1;
            }
        } else {
            self->f0x38_64 = v2->f0x0_64;
        }
        *(uint128_u *)v2 = v_eq32x4(v9, v9);
        *(uint128_u *)&v2->f0x10_64 = 0;
        v2->f0x20_64 = (uint64_t)v5;
        *(uint128_u *)(((char *)((void *)v2)) + 40) = v7;
        v2->f0x38_8 = 0;
        v5 = NULL;
    L_b5:
        v21 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v21->vt->vf12__purecall(v21, v5);
    }
    v2->f0x10_64 = (uint64_t)self;
    v2->f0x0_64 = self->f0x10_64;
    v2->f0x8_64 = (uint64_t)&self->f0x10_64;
    *(ptr_u *)(self->f0x10_64 + 8) = v2;
    self->f0x10_64 = (uint64_t)v2;
    v22 = self->f0x70_32 + 1;
    self->f0x70_32 = v22;
    if (*(uint8_t *)&g_149e30338 == 0) {
        *(uint8_t *)&g_149e30338 = v22 > 99;
    }
    return v22;
}
