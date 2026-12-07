#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140283e20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/audio/audio_140014c50.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/physics/physics_140055dd0.h"
#include "americas/src/sub_story/game/control/control_14006fc20.h"
#include "americas/src/sub_story/game/audio/audio_140093420.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180f00.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/network/network_14025e3c0.h"
#include "americas/src/sub_story/game/network/network_14025e860.h"
#include "americas/src/sub_story/game/streaming/streaming_14025e870.h"
#include "americas/src/sub_story/game/control/control_1402bcb50.h"
#include "americas/src/sub_story/game/scene/scene_14053c1d0.h"
#include "americas/src/sub_story/game/frontend/frontend_1405949b0.h"
#include "americas/src/sub_story/game/system/system_140773210.h"
#include "americas/src/sub_story/game/network/network_1407d4d30.h"
#include "americas/src/sub_story/game/system/system_140b168f0.h"
#include "americas/src/sub_story/game/text/text_140d07710.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/renderer/renderer_141283170.h"
#include "americas/src/sub_story/game/frontend/frontend_1420feb60.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445636a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144586f20.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144586f60.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144587080.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445871b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445872f0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144587420.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14458a980.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14458a990.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445c4280.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445d2590.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9d710.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/network/network_14507ac40.h"
#include "americas/src/sub_story/game/network/network_14507ac70.h"
#include "americas/src/sub_story/game/camera/camera_145159860.h"
#include "americas/src/sub_story/game/camera/camera_145159970.h"
#include "americas/src/sub_story/game/camera/camera_14515ba00.h"
#include "americas/src/sub_story/game/camera/camera_14515ba70.h"
#include "americas/src/sub_story/game/network/network_14515bd60.h"
#include "americas/src/sub_story/game/network/network_14515bfa0.h"
#include "americas/src/sub_story/game/physics/physics_145182060.h"
#include "americas/src/sub_story/game/physics/physics_14518ae00.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"
#include "americas/src/sub_story/game/peds/peds_1456ad400.h"
#include "americas/src/sub_story/game/peds/peds_1456ad430.h"
#include "americas/src/sub_story/game/peds/peds_1456ad630.h"
#include "americas/src/sub_story/game/text/text_1458c9570.h"
#include "americas/src/sub_story/game/text/text_145f19ee0.h"

void *class_14663cdd0::vf1(void *a2, struct s_1400095a0_32 *a3)
{
    struct s_140284930_0 *v1;

    v1 = (struct s_140284930_0 *)this->f0xc8_64;
    sub_140284930(v1, a2, a3, ((struct s_140284930_3 *)(this->vt->vf68(this))));
    return a2;
}

uint64_t class_146635500::vf68()
{
    void *v1;

    v1 = (void *)this->f0x38_64;
    if (v1 == NULL) {
        return 0;
    }
    return VCALL(v1, 68)(v1);
}

uint64_t class_146636050::vf68()
{
    return this->f0xb0_64;
}

struct s_140283e90_0 *sub_140283e90(struct s_140283e90_0 *a1, void *a2, uint64_t a3, uint64_t a4)
{
    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_64 = (uint64_t)&a1->f0x8_64;
    a1->f0x10_64 = (uint64_t)&a1->f0x8_64;
    *(uint128_u *)(((char *)((void *)a1)) + 24) = 0;
    a1->f0x28_64 = (uint64_t)&a1->f0x28_64;
    a1->f0x30_64 = (uint64_t)&a1->f0x28_64;
    a1->f0x38_64 = (uint64_t)&a1->f0x38_64;
    a1->f0x40_64 = (uint64_t)&a1->f0x38_64;
    a1->f0x48_64 = a4;
    a1->f0x50_8 = 0;
    a1->f0x58_64 = a3;
    a1->f0x60_64 = 8192;
    *(uint128_u *)(((char *)((void *)a1)) + 104) = 0;
    a1->f0x78_64 = 0;
    return a1;
}

void sub_140283ef0(struct s_140283ef0_0 *a1)
{
    uint64_t v1, v4, v5;
    void *v2;
    struct s_140283ef0_32 *v3;

    v1 = a1->f0x128_64;
    if (v1 == 0) {
        return;
    }
    do {
        v2 = (void *)a1->f0x120_64;
        v3 = ((struct s_140055dd0_32 *)(*(ptr_u *)v2));
        if (v1 != 1) {
            memmove(v2, ((char *)(v2)) + 8, (v1 << 3) - 8);
            v4 = a1->f0x128_64 - 1;
        } else {
            v4 = 0;
        }
        a1->f0x128_64 = v4;
        v5 = v3->f0x48_64;
        sub_14515a860(a1, ((struct s_14515a860_1 *)(v3)));
        a1->f0x140_64 = v5;
        v1 = a1->f0x128_64;
    } while (v1 != 0);
    return;
}

void sub_140283f70(void *a1, struct s_140283f70_1 *a2)
{
    struct s_140283f70_32 *v1;
    void *v2;
    struct s_140283f70_33 *v3;
    uint64_t v4;

    v1 = (struct s_140283f70_32 *)a2->f0x8_64;
    if (__builtin_expect(!!((void *)v1 == a2), 1)) {
        return;
    }
    v2 = ((char *)(a1)) + 64;
    for (;;) {
        if (v1 != NULL) {
            v3 = (struct s_140283f70_33 *)v1->f0x0_64;
            if (v3 != NULL) {
                v4 = v1->f0x8_64;
                if (v4 != 0) {
                    v3->f0x8_64 = v4;
                    *(uint64_u *)v1->f0x8_64 = v1->f0x0_64;
                    *(uint128_u *)v1 = 0;
                }
            }
        }
        sub_1402845f0(((struct s_1402845f0_0 *)(v2)), v1);
        v1 = (struct s_140283f70_32 *)a2->f0x8_64;
        if ((void *)v1 == a2) break;
    }
    return;
}

void sub_140283ff0(struct s_140284000_0 *a1, struct s_140284000_1 *a2, uint64_t a3)
{
    sub_140284000(a1, a2, a3); return;
}

void sub_140284000(struct s_140284000_0 *a1, struct s_140284000_1 *a2, uint64_t a3)
{
    void *v1, *v3, *v7, *v12, *v13, *v15;
    struct s_140284000_32 *v2, *v4, *v5, *v6, *v8, *v9;
    uint32_t v10;
    uint64_t v11, v14;

    v1 = *(ptr_u *)&g_149e306e8;
    v2 = (struct s_140284000_32 *)a2->f0x10_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = ((char *)((void *)a2)) + 16;
    } else {
        v2 = (struct s_140284000_32 *)a2->f0x8_64;
        if (v2 == NULL) goto L_b3;
        v3 = ((char *)((void *)a2)) + 8;
    }
    for (;;) {
        v4 = (struct s_140284000_32 *)v2->f0x10_64;
        if (v4 != NULL) {
            v3 = ((char *)((void *)v2)) + 16;
            v2 = v4;
            continue;
        }
        v5 = (struct s_140284000_32 *)v2->f0x8_64;
        if (v5 == NULL) break;
        v3 = ((char *)((void *)v2)) + 8;
        v2 = v5;
    }
    *(uint64_u *)v3 = 0;
L_b3:
    v6 = (struct s_140284000_32 *)a2->f0x0_64;
    if (v6 != NULL) {
        if (__builtin_expect(!!(*(uint64_u *)&g_149e30730 == (uint64_t)a2), 0)) {
            v7 = ((char *)(v1)) + 64;
        } else {
            v7 = ((char *)((void *)v6)) + ((uint64_t)(v6->f0x8_64 != (uint64_t)a2) << 3) + 8;
        }
        *(ptr_u *)v7 = v2;
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            v2->f0x0_64 = (uint64_t)v6;
            v8 = (struct s_140284000_32 *)a2->f0x8_64;
            if (__builtin_expect(!!(v8 != NULL), 0)) {
                v2->f0x8_64 = (uint64_t)v8;
                v8->f0x0_64 = (uint64_t)v2;
            }
            v9 = (struct s_140284000_32 *)a2->f0x10_64;
            if (v9 != NULL) {
                v2->f0x10_64 = (uint64_t)v9;
                v9->f0x0_64 = (uint64_t)v2;
            }
        }
    }
    a2->f0x10_64 = 0;
    *(uint128_u *)a2 = 0;
    v10 = (uint32_t)a2->f0x18_64 & 3;
    if (v10 != 3) {
        v11 = shl64(4, (uint8_t)v10);
    } else {
        v11 = a2->f0x20_64;
    }
    a1->f0x250_64 = a1->f0x250_64 - 1;
    v12 = ((char *)((void *)a2)) - a3;
    v13 = ((char *)((void *)a1)) + 560;
    v14 = (uint64_t)v12 + ((uint64_t)(v11 > 16) << 3) + 32;
    *(uint128_u *)v13 = v_sub64x2(*(uint128_u *)v13, v_shuffle64x2((uint128_t)v14, (uint128_t)(uint64_t)v12, 0, 2));
    v15 = (void *)a1->f0x0_64;
    VCALL(v15, 4)(v15, a3, v14, v11); return;
}

void class_146568d30::vf4(void *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_140093420(this->sub_14059ca70(), ((uint64_t)(a2))); return;
}

void *class_14663fb60__vf1(struct class_14663fb60 *self, struct s_140284170_1 *a2)
{
    struct class_14663fb60 *v1, *v5, *v6;
    uint32_t v2;
    struct class_14663bde0 *v3;
    uint64_t v4, v9;
    v256_t v7;
    struct s_140284170_32 *v8;
    uint32_t local_1c;

    v1 = (struct class_14663fb60 *)a2->f0x18_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = a2->f0x10_32;
        if (__builtin_expect(!!(v2 > 126), 0)) {
            v3 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v4 = a2->f0x20_64;
            local_1c = 2;
            v1 = (struct class_14663fb60 *)v3->vt->vf14__purecall(v3, v4, 0x6f28, &local_1c);
            v1->f0x6f20_64 = 0;
            v5 = (struct class_14663fb60 *)a2->f0x8_64;
            *(ptr_u *)(v5 == NULL ? (uint64_t)a2 : (uint64_t)&v5->f0x6f20_64) = v1;
            a2->f0x8_64 = (uint64_t)v1;
            a2->f0x10_32 = 1;
        } else {
            v6 = (struct class_14663fb60 *)a2->f0x8_64;
            if (__builtin_expect(!!(v6 == NULL), 0)) {
                return NULL;
            }
            a2->f0x10_32 = v2 + 1;
            v1 = ((struct class_14663fb60 *)(((char *)((void *)v6)) + (uint64_t)v2 * 224));
        }
    } else {
        a2->f0x18_64 = (uint64_t)v1->vt;
    }
    v1->f0x8_32 = self->f0x8_32;
    v1->vt = ((struct class_14663fb60_vtbl *)((void *)&g_14663fbb0));
    v7 = *(v256_u *)(((char *)((void *)self)) + 32);
    *(v256_u *)(((char *)((void *)v1)) + 16) = *(v256_u *)(((char *)((void *)self)) + 16);
    *(v256_u *)(((char *)((void *)v1)) + 32) = v7;
    sub_14507ac70(((struct s_140d46430_0 *)(((char *)((void *)v1)) + 64)), ((struct s_14030c430_0 *)(((char *)((void *)self)) + 64)));
    *(v256_u *)(((char *)((void *)v1)) + 80) = *(v256_u *)(((char *)((void *)self)) + 80);
    *(uint128_t *)(((char *)((void *)v1)) + 112) = *(uint128_t *)(((char *)((void *)self)) + 112);
    *(uint128_t *)(((char *)((void *)v1)) + 128) = *(uint128_t *)(((char *)((void *)self)) + 128);
    v1->vt = ((struct class_14663fb60_vtbl *)((void *)&g_14663fb60));
    v8 = (struct s_140284170_32 *)self->f0x90_64;
    if (v8 == NULL) {
        v9 = 0;
    } else {
        VCALL(&v8->f0x10_64, 1)(((char *)((void *)v8)) + 16);
        v9 = self->f0x90_64;
    }
    v1->f0x90_64 = v9;
    v1->f0x98_32 = self->f0x98_32;
    return (void *)v1;
}

void class_146634230::vf1()
{
    sub_14503e5b0(((struct class_146568df0 *)(((char *)((void *)this)) - 16))); return;
}

int8_t class_14663fb60__vf4(struct class_14663fb60 *self, struct s_14515ba70_0 *a2)
{
    uint128_t v1, v2, v4, v9;
    struct s_1402842e0_32 *v3;
    float v5, v6, v7, v10, v12, v13, v15, v16, v18, v19;
    uint64_t v8;
    bool v11, v14, v17, v20;
    struct s_14515bd60_0 *v21;
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    *(uint128_t *)local_a8 = 0;
    v1 = *(uint128_t *)&self->f0x70_32;
    *(uint128_t *)local_98 = 0;
    v2 = v_fcmp_ole32x4(v_shuffle64x2(v1, 0, 1, 3), v1);
    if ((v_shuffle32x4(v2, v2, 0, 0, 5, 5) & u128(0x8000000000000000, 0x8000000000000000)) != 0) {
        v3 = (struct s_1402842e0_32 *)self->f0x90_64;
        if (__builtin_expect(!!(v3 == NULL), 0)) {
            v1 = 0;
            v4 = 0;
            goto L_b5;
        }
        VCALL(&v3->f0x10_64, 5)(((char *)((void *)v3)) + 16, &local_88);
        v1 = local_88;
    }
    *(uint128_t *)local_a8 = v1;
    v5 = as_f32((uint32_t)v_shuffle64x2(v1, v1, 1, 2));
    if (__builtin_expect(!!(as_f32((uint32_t)v1) >= v5), 1)) {
        v4 = 0;
    } else {
        v6 = as_f32((uint32_t)v_shuffle32x4(v1, v1, 1, 1, 3, 3));
        v7 = as_f32((uint32_t)v_shuffle32x4(v1, v1, 3, 3, 7, 7));
        if (!(v6 >= v7)) {
            *(uint32_u *)local_98 = v1;
            *(float_u *)&local_98[8] = v5;
            *(float_u *)&local_98[4] = v6;
            *(float_u *)&local_98[12] = v7;
            sub_14515ba00(self, ((struct s_140725550_2 *)(local_a8)));
            if ((self->f0xb_8 & 2) != 0) {
                sub_144563780(((struct s_144563780_0 *)(((char *)((void *)self)) + 16)), &local_88, ((struct s_1400f8e20_33 *)(local_a8)));
                v1 = *(uint32_u *)local_a8;
                v4 = local_88;
            } else {
                v8 = ((uint64_t)(sub_144e3bfa0(self)));
                v9 = *(uint128_t *)v8;
                v1 = *(uint128_t *)local_a8;
                local_68 = *(uint128_t *)(v8 + 16);
                local_58 = v9;
                local_78 = v1;
                sub_145183200(&local_58, &local_68, &local_88, &local_78);
                v4 = local_88;
            }
        } else {
            v4 = 0;
        }
    }
L_b5:
    v10 = self->f0x70_f32;
    v11 = f32_unordered(as_f32((uint32_t)v1), v10);
    if (!f32_lessgreater(as_f32((uint32_t)v1), v10) && !v11) {
        v12 = *(float_u *)&local_a8[8];
        v13 = self->f0x78_f32;
        v14 = f32_unordered(v12, v13);
        if (!f32_lessgreater(v12, v13) && !v14) {
            v15 = *(float_u *)&local_a8[4];
            v16 = self->f0x74_f32;
            v17 = f32_unordered(v15, v16);
            if (!f32_lessgreater(v15, v16) && !v17) {
                v18 = *(float_u *)&local_a8[12];
                v19 = self->f0x7c_f32;
                v20 = f32_unordered(v18, v19);
                if (!f32_lessgreater(v18, v19) && !v20) {
                    if ((v_fcmp_une32x4(v4, v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v1, (uint128_t)as_u32(v15), 0, 4, 2, 3), (uint128_t)as_u32(v12), 0, 1, 4, 3), (uint128_t)as_u32(v18), 0, 1, 2, 4)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        return 0;
                    }
                }
            }
        }
    }
    v21 = (struct s_14515bd60_0 *)sub_14515ba70(a2, 8);
    *(uint128_t *)(((char *)((void *)v21)) + 112) = *(uint128_t *)local_a8;
    *(uint128_t *)(((char *)((void *)v21)) + 128) = v4;
    sub_14515bd60(v21, ((struct s_140303700_1 *)(local_98)));
    return self->f0xa_8 & 1;
}

uint64_t sub_140284500(void *a1, struct s_140284500_1 *a2)
{
    struct s_140284500_32 *v1, *v2;
    uint8_t v3;
    uint64_t v4;
    struct class_14663bde0 *v5;

    VCALL(a1, 0)(a1, 0);
    v1 = (struct s_140284500_32 *)a2->f0x0_64;
    if (v1 != NULL) {
        do {
            v2 = (struct s_140284500_32 *)v1->f0x6f20_64;
            v3 = ((uint64_t)&v1->f0x6f20_64 > (uint64_t)a1) & ((uint64_t)v1 <= (uint64_t)a1);
            v1 = v2;
        } while (((v1 != NULL) & (v3 ^ 1)) != 0);
        if (v3 != 0) {
            v4 = a2->f0x18_64;
            *(uint64_u *)a1 = v4;
            a2->f0x18_64 = (uint64_t)a1;
            return v4;
        }
    }
    v5 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    return v5->vt->vf12__purecall(v5, a1);
}

struct class_146638fe0 *class_146638fe0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;
    void *v2;
    uint32_t v3;
    struct class_14663bde0 *v4;

    this->vt = ((struct class_146638fe0_vtbl *)((void *)&g_146638f90));
    v1 = this->f0x90_64;
    if (((uint8_t)v1 & 1) != 0) {
        v2 = (void *)(v1 & 0xfffffffffffffffe);
        v3 = atomic_add32((uint64_t)v2, 0xffffffff);
        if (v3 == 1) {
            v4 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v4->vt->vf12__purecall(v4, v2);
        }
    }
    this->vt = ((struct class_146638fe0_vtbl *)((void *)&g_14663fbb0));
    if (this->f0x40_64 != 0) {
        sub_14515bfa0(((struct s_140d46430_0 *)(((char *)((void *)this)) + 64)));
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 208);
    }
    return this;
}

void sub_1402845f0(struct s_1402845f0_0 *a1, struct s_1402845f0_1 *a2)
{
    struct s_1402845f0_1 *v1, *v3;
    uint64_t v2, v6;
    struct s_1402845f0_32 *v4;
    void *v5;
    uint32_t v7;
    uint8_t local_30[12];

    if (a2 == NULL) {
        sub_144d9d710(((struct s_14001b020_1 *)(local_30)));
    } else {
        v1 = (struct s_1402845f0_1 *)a2->f0x0_64;
        v2 = a2->f0x8_64;
        v3 = ((struct s_140283f70_32 *)(((char *)((void *)a1)) + 32));
        if (__builtin_expect(!!(((v2 != 0) & (v1 != NULL)) == 1), 0)) {
            v1->f0x8_64 = v2;
            *(uint64_u *)a2->f0x8_64 = a2->f0x0_64;
            *(uint128_u *)a2 = 0;
        }
        a2->f0x8_64 = a1->f0x28_64;
        a2->f0x0_64 = (uint64_t)v3;
        *(ptr_u *)a1->f0x28_64 = a2;
        a1->f0x28_64 = (uint64_t)a2;
        sub_14503e110(((struct s_140004ce0_1 *)(local_30)), a2);
    }
    v4 = ((struct s_1402845f0_32 *)(*(ptr_u *)local_30));
    v5 = (void *)sub_14503e100(((void *)(v4->f0x20_64)), *(uint32_u *)&local_30[8]);
    if (v5 != NULL) {
        v6 = sub_1402846f0(a2);
        VCALL(v5, 3)(v5, v6);
        sub_14515bc60(((void *)(*(uint64_u *)(*(uint64_u *)local_30 + 32))), *(uint32_u *)&local_30[8], 0);
        v4 = ((struct s_1402845f0_32 *)(*(ptr_u *)local_30));
    }
    v7 = v4->f0x10_32;
    v4->f0x10_32 = v7 - 1;
    if (__builtin_expect(!!(v7 == 1), 0)) {
        sub_1402889e0(((void *)(*(uint64_u *)(a1->f0x0_64 + 120))), v4);
    }
    return;
}

uint64_t sub_1402846f0(void *a1)
{
    return ((uint64_t)(sub_140284700(a1)));
}

void *sub_140284700(void *a1)
{
    return *(ptr_u *)sub_1451598c0(a1);
}

struct class_14663fb60 *class_14663fb60::deleting_dtor(uint32_t a2)
{
    struct s_140284720_32 *v1;

    this->vt = ((struct class_14663fb60_vtbl *)((void *)&g_14663fb60));
    v1 = (struct s_140284720_32 *)this->f0x90_64;
    if (v1 != NULL) {
        VCALL(&v1->f0x10_64, 2)(((char *)((void *)v1)) + 16);
    }
    this->vt = ((struct class_14663fb60_vtbl *)((void *)&g_14663fbb0));
    if (this->f0x40_64 != 0) {
        sub_14515bfa0(((struct s_140d46430_0 *)(((char *)((void *)this)) + 64)));
    }
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 160);
    }
    return this;
}

uint64_t class_146638fe0::vf1(struct s_140284790_1 *a2)
{
    struct s_140284790_32 *v1, *v5, *v6;
    uint32_t v2;
    struct class_14663bde0 *v3;
    uint64_t v4;
    v256_t v7;
    uint32_t local_1c;

    v1 = (struct s_140284790_32 *)a2->f0x18_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = a2->f0x10_32;
        if (__builtin_expect(!!(v2 > 126), 0)) {
            v3 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v4 = a2->f0x20_64;
            local_1c = 2;
            v1 = (struct s_140284790_32 *)v3->vt->vf14__purecall(v3, v4, 0x6f28, &local_1c);
            v1->f0x6f20_64 = 0;
            v5 = (struct s_140284790_32 *)a2->f0x8_64;
            *(ptr_u *)(v5 == NULL ? (uint64_t)a2 : (uint64_t)&v5->f0x6f20_64) = v1;
            a2->f0x8_64 = (uint64_t)v1;
            a2->f0x10_32 = 1;
        } else {
            v6 = (struct s_140284790_32 *)a2->f0x8_64;
            if (__builtin_expect(!!(v6 == NULL), 0)) {
                return 0;
            }
            a2->f0x10_32 = v2 + 1;
            v1 = ((struct s_140284790_32 *)(((char *)((void *)v6)) + (uint64_t)v2 * 224));
        }
    } else {
        a2->f0x18_64 = v1->f0x0_64;
    }
    v1->f0x8_32 = this->f0x8_32;
    v1->f0x0_64 = (uint64_t)&g_14663fbb0;
    v7 = *(v256_u *)(((char *)((void *)this)) + 32);
    *(v256_u *)(((char *)((void *)v1)) + 16) = *(v256_u *)(((char *)((void *)this)) + 16);
    *(v256_u *)(((char *)((void *)v1)) + 32) = v7;
    sub_14507ac70(((struct s_140d46430_0 *)(((char *)((void *)v1)) + 64)), ((struct s_14030c430_0 *)(((char *)((void *)this)) + 64)));
    *(v256_u *)(((char *)((void *)v1)) + 80) = *(v256_u *)(((char *)((void *)this)) + 80);
    *(uint128_t *)(((char *)((void *)v1)) + 112) = *(uint128_t *)(((char *)((void *)this)) + 112);
    *(uint128_t *)(((char *)((void *)v1)) + 128) = *(uint128_t *)(((char *)((void *)this)) + 128);
    v1->f0x0_64 = (uint64_t)&g_146638f90;
    sub_14507ac40(((struct s_140007b80_0 *)(((char *)((void *)v1)) + 144)), ((struct s_140007b80_0 *)(((char *)((void *)this)) + 144)));
    v1->f0x0_64 = (uint64_t)&g_146638fe0;
    v1->f0xc8_32 = this->f0xc8_32;
    *(v256_u *)(((char *)((void *)v1)) + 160) = *(v256_u *)(((char *)((void *)this)) + 160);
    v1->f0xc0_64 = this->f0xc0_64;
    v1->f0xcc_32 = this->f0xcc_32;
    return (uint64_t)v1;
}

struct class_146632a80 *class_146632a80::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 176);
    }
    return this;
}

void sub_140284930(struct s_140284930_0 *a1, void *a2, struct s_140284930_2 *a3, struct s_140284930_3 *a4)
{
    void *v1;
    struct class_14663fb60 *v2;
    struct s_140284930_32 *v3;
    struct s_140284930_35 *v4, *v8;
    struct s_140284930_36 *v5;
    uint64_t v6, v12;
    uint8_t v7;
    struct s_140284930_33 *v9, *v11;
    struct s_140284930_34 *v10;
    uint64_t local_40;
    uint64_t local_38;

    v1 = (void *)a3->f0x28_64;
    v2 = (struct class_14663fb60 *)VCALL(v1, 10)(v1, 160, 0);
    if (v2 != NULL) {
        v2->f0x8_32 = 0x10003;
        *(v256_u *)&v2->f0x10_32 = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v2)) + 32) = v256(0, 0, 0, 0);
        v2->f0x10_32 = 0x3f800000;
        v2->f0x24_32 = 0x3f800000;
        v2->f0x38_32 = 0x3f800000;
        *(uint128_u *)(((char *)((void *)v2)) + 64) = 0;
        sub_14518ae00(((char *)((void *)v2)) + 80);
        *(v256_u *)(((char *)((void *)v2)) + 112) = v256(0, 0, 0, 0);
        v2->vt = ((struct class_14663fb60_vtbl *)((void *)&g_14663fb60));
        v2->f0x90_64 = 0;
        v2->f0x98_32 = 0;
    }
    v3 = (struct s_140284930_32 *)sub_140284bd0(((struct s_140180f00_0 *)(a3)), ((struct class_14663fbb0 *)(v2)));
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a1, 14))(a1)   != 0), 0)) {
        sub_140285bd0(((struct s_140285bd0_0 *)(a4->f0x60_64)), &local_40, a1->f0x20_64);
        v4 = (struct s_140284930_35 *)local_40;
        if (__builtin_expect(!!(v4 == NULL), 0)) {
            VCALL(a1, 13)(a1, &local_38, a4->f0x60_64 + 48);
            v5 = (struct s_140284930_36 *)local_38;
            if (v5 == NULL) {
                local_40 = 0;
                v4 = NULL;
            } else {
                VCALL(&v5->f0x10_64, 1)(((char *)((void *)v5)) + 16);
                v4 = (struct s_140284930_35 *)local_38;
                local_40 = (uint64_t)v4;
                if (v4 != NULL) {
                    VCALL(&v4->f0x10_64, 2)(((char *)((void *)v4)) + 16);
                }
            }
            sub_1402885a0(((struct s_140285bd0_0 *)(a4->f0x60_64)), a1->f0x20_64, v4);
            v6 = ((uint64_t)(((char *)(sub_14515ba70(v3, 1024))) + 144));
            if (v4 != NULL) {
                VCALL(&v4->f0x10_64, 1)(((char *)((void *)v4)) + 16);
                v7 = 0;
            } else {
                v7 = 1;
            }
        } else {
            v6 = ((uint64_t)(((char *)(sub_14515ba70(v3, 1024))) + 144));
            VCALL(&v4->f0x10_64, 1)(((char *)((void *)v4)) + 16);
            v7 = 0;
        }
        v8 = ((struct s_1400065c0_32 *)(*(ptr_u *)v6));
        if (v8 != NULL) {
            VCALL(&v8->f0x10_64, 2)(((char *)((void *)v8)) + 16);
        }
        *(ptr_u *)v6 = v4;
        if (v3->f0x38_64 == 0) {
            sub_1451598a0(v3);
        }
        if (v7 == 0) {
            VCALL(&v4->f0x10_64, 2)(((char *)((void *)v4)) + 16);
        }
    } else {
        v9 = (struct s_140284930_33 *)a1->f0x20_64;
        v10 = (struct s_140284930_34 *)sub_14515ba70(v3, 1024);
        if (v9 != NULL) {
            VCALL(&v9->f0x10_64, 1)(((char *)((void *)v9)) + 16);
        }
        v11 = (struct s_140284930_33 *)v10->f0x90_64;
        if (v11 != NULL) {
            VCALL(&v11->f0x10_64, 2)(((char *)((void *)v11)) + 16);
        }
        v10->f0x90_64 = (uint64_t)v9;
        if (v3->f0x38_64 == 0) {
            sub_1451598a0(v3);
        }
    }
    v12 = v3->f0x18_64;
    *(ptr_u *)a2 = v3;
    v3->f0x18_64 = v12;
    if (v12 == 0) {
        sub_1402bd1e0(v3);
    }
    return;
}

int8_t class_146636f80::vf14()
{
    return (*(uint8_t *)(this->f0x28_64 + 24) & 4) >> 2;
}

void *sub_140284bd0(struct s_140284bd0_0 *a1, struct class_14663fbb0 *a2)
{
    struct s_140284bd0_32 *v1;
    uint8_t local_28[16];

    if (a2 == NULL) {
        return NULL;
    }
    v1 = (struct s_140284bd0_32 *)sub_140284c70(((struct s_140284c70_0 *)(((char *)((void *)a1)) + 64)), a2);
    if (v1 != NULL) {
        if (a1->f0xe0_64 == 1) {
            sub_14503e110(((struct s_140004ce0_1 *)(local_28)), v1);
            v1->f0x10_64 = ((uint64_t)(sub_14515bc70(((struct s_14515bc70_0 *)(*(uint64_u *)a1->f0xd8_64)), ((struct s_14515bc70_1 *)(local_28)), 0x80000000)));
            v1->f0x18_64 = 1;
            v1->f0x20_8 = 0;
            *(v256_u *)(((char *)((void *)v1)) + 40) = v256(0, 0, 0, 0);
            sub_1451598a0(v1);
            return (void *)v1;
        }
    }
    a2->vt->vf3__purecall(a2, a1);
    return NULL;
}

void *sub_140284c70(struct s_140284c70_0 *a1, struct class_14663fbb0 *a2)
{
    struct s_140284c70_32 *v1;
    struct s_140284c70_33 *v2;
    uint64_t v3;
    struct s_140284c70_34 *v4;
    uint8_t local_28[12];

    v1 = (struct s_140284c70_32 *)a1->f0x28_64;
    if (__builtin_expect(!!((uint64_t)v1 == (uint64_t)a1 + 32), 0)) {
        if ((uint8_t)sub_140285e90(((struct s_140285e90_0 *)(a1))) == 0) {
            return NULL;
        }
        v1 = (struct s_140284c70_32 *)a1->f0x28_64;
    }
    if (v1 != NULL) {
        v2 = (struct s_140284c70_33 *)v1->f0x0_64;
        if (v2 != NULL) {
            v3 = v1->f0x8_64;
            if (v3 != 0) {
                v2->f0x8_64 = v3;
                *(uint64_u *)v1->f0x8_64 = v1->f0x0_64;
                *(uint128_u *)v1 = 0;
            }
        }
    }
    sub_14503e110(((struct s_140004ce0_1 *)(local_28)), v1);
    v4 = ((struct s_140284c70_34 *)(*(ptr_u *)local_28));
    v4->f0x10_32 = v4->f0x10_32 + 1;
    sub_14515bc60(((void *)(v4->f0x20_64)), *(uint32_u *)&local_28[8], a2);
    return (void *)v1;
}

int8_t class_146636560::vf14()
{
    if (__builtin_expect(!!((*(uint8_t *)(this->f0x28_64 + 24) & 4) != 0), 0)) {
        return 1;
    }
    return (*(uint8_t *)(this->f0x30_64 + 24) & 4) >> 2;
}

void class_146632a80::dtor()
{
    struct s_14503e5c0_0 *v1;
    struct s_14503e5c0_0 *v2;

    this->vt = ((struct class_146632a80_vtbl *)((void *)&g_146632a80));
    v1 = (struct s_14503e5c0_0 *)this->f0x98_64;
    if (v1 != NULL) {
        sub_14503e5c0(v1);
    }
    v2 = (struct s_14503e5c0_0 *)this->f0x90_64;
    if (v2 != NULL) {
        sub_14503e5c0(v2);
    }
    this->vt = ((struct class_146632a80_vtbl *)((void *)&g_14663fbb0));
    if (this->f0x40_64 == 0) {
        return;
    }
    sub_14515bfa0(((struct s_140d46430_0 *)(((char *)((void *)this)) + 64))); return;
}

void *class_146636050__vf1(uint64_t a1, void *a2, struct s_140284d80_2 *a3)
{
    void *v1;
    struct class_146638f90 *v2;
    struct s_140284d80_32 *v3;
    uint64_t v4;

    v1 = (void *)a3->f0x28_64;
    v2 = (struct class_146638f90 *)VCALL(v1, 10)(v1, 160, 0);
    if (v2 != NULL) {
        v2->f0x8_32 = 0x10002;
        *(v256_u *)&v2->f0x10_32 = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v2)) + 32) = v256(0, 0, 0, 0);
        v2->f0x10_32 = 0x3f800000;
        v2->f0x24_32 = 0x3f800000;
        v2->f0x38_32 = 0x3f800000;
        *(uint128_u *)(((char *)((void *)v2)) + 64) = 0;
        sub_14518ae00(((char *)((void *)v2)) + 80);
        *(v256_u *)(((char *)((void *)v2)) + 112) = v256(0, 0, 0, 0);
        v2->vt = ((struct class_146638f90_vtbl *)((void *)&g_146638f90));
        *(uint128_u *)(((char *)((void *)v2)) + 144) = 0;
    }
    v3 = (struct s_140284d80_32 *)sub_140284bd0(((struct s_140180f00_0 *)(a3)), ((struct class_14663fbb0 *)(v2)));
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        *(uint64_u *)a2 = 0;
    } else {
        v4 = v3->f0x18_64;
        *(ptr_u *)a2 = v3;
        if (__builtin_expect(!!(v4 == 0), 0)) {
            sub_1402bd1e0(v3);
        }
    }
    return a2;
}

void sub_140284e50(struct s_140284e50_0 *a1, struct s_140284e50_1 *a2, uint8_t a3)
{
    uint128_t v1, v4;
    void *v2, *v3, *v5;

    if (__builtin_expect(!!(a3 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_140284fa0)(((char *)((void *)a1)) + 24, a2->f0x18_64,   &v1);
        v2 = (void *)a2->f0x8_64;
        *(ptr_u *)(a2->f0x0_64 + 8) = v2;
        *(uint64_u *)v2 = a2->f0x0_64;
        *(uint128_u *)a2 = v_eq32x4(v1, v1);
        sub_140284f00(((struct s_140284f00_0 *)(*(uint64_u *)&g_149e306e8)), a2);
    } else {
        v3 = (void *)(*(uint64_u *)&g_149e306e8 + 8);
        sub_14515adb0(((struct s_140004b40_0 *)(v3)));
        ((void (*)(FD_ANYARGS))sub_140284fa0)(((char *)((void *)a1)) + 24, a2->f0x18_64,   &v4);
        v5 = (void *)a2->f0x8_64;
        *(ptr_u *)(a2->f0x0_64 + 8) = v5;
        *(uint64_u *)v5 = a2->f0x0_64;
        *(uint128_u *)a2 = v_eq32x4(v4, v4);
        sub_140284f00(((struct s_140284f00_0 *)(*(uint64_u *)&g_149e306e8)), a2);
        sub_14515ada0(((struct s_140004b40_0 *)(v3)));
    }
    a1->f0x230_64 = a1->f0x230_64 - 4096;
    return;
}

void sub_140284f00(struct s_140284f00_0 *a1, struct s_140284f00_1 *a2)
{
    uint64_t v1;
    void *v2;

    sub_140284f60(a2->f0x18_64);
    v1 = a2->f0x18_64;
    *(uint128_u *)(((char *)((void *)a2)) + 16) = 0;
    v2 = (void *)a1->f0x0_64;
    VCALL(v2, 4)(v2, v1, 4096, 8);
    a2->f0x0_64 = a1->f0x28_64;
    a2->f0x8_64 = (uint64_t)&a1->f0x28_64;
    *(ptr_u *)(a1->f0x28_64 + 8) = a2;
    a1->f0x28_64 = (uint64_t)a2;
    return;
}

void sub_140284f60(uint64_t a1)
{
    void *v1, *v2;
    uint8_t local_40[16];

    sub_14515b130(a1, ((struct s_140599ba0_32 *)(local_40)));
    v1 = *(ptr_u *)local_40;
    if (v1 != NULL) {
        *(uint128_u *)v1 = 0;
    }
    v2 = *(ptr_u *)&local_40[8];
    if (v2 != NULL) {
        *(uint128_u *)v2 = 0;
    }
    return;
}

void sub_140284fa0(void *a1, uint64_t a2)
{
    void *v1;
    uint8_t local_48[48];

    sub_14515b130(a2, ((struct s_140599ba0_32 *)(local_48)));
    if (*(uint64_u *)local_48 != 0) {
        sub_14515b450(a1, ((struct s_140704a70_34 *)(*(uint64_u *)&local_48[24])));
    }
    v1 = *(ptr_u *)&local_48[8];
    if (v1 == NULL) {
        return;
    }
    sub_14515b450(a1, ((struct s_140704a70_34 *)(((char *)(v1)) + ((uint32_t)(*(uint64_u *)&local_48[16] > *(uint64_u *)&local_48[40]) << 6) + 16))); return;
}

void sub_140285010(uint64_t a1, struct s_140285010_1 *a2, uint32_t a3)
{
    uint64_t v1;

    if (__builtin_expect(!!(a3 != 1), 0)) {
        v1 = a2->f0x18_64;
        a2->f0x18_64 = v1 - 1;
        if (v1 == 1) {
            sub_1402bd1e0(a2); return;
        }
    }
    return;
}

int8_t class_146632a80::vf4(struct s_14025e3c0_34 *a2)
{
    struct s_140285030_32 *v1;
    struct s_140285030_33 *v2;
    struct class_14663bde0 *v3;
    struct class_146632480 *v4, *v5;
    uint64_t v6, v8, v10, v12, v39;
    struct class_14663bde0 *v7;
    struct class_14663bde0 *v9;
    struct class_14663bde0 *v11;
    struct class_14663bde0 *v13;
    void *v14;
    uint128_t v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32,
        v33, v34, v35, v36, v37, v38, v40;
    float v41, v43, v45, v47;
    bool v42, v44, v46, v48;
    struct s_140285030_34 *v49;
    uint32_t v50;
    uint8_t local_8c8[16];
    uint32_t local_8ac;
    uint128_t local_8a8;
    uint128_t local_898;
    uint128_t local_888;
    uint128_t local_878;
    uint8_t local_868[16];
    uint8_t local_7e0[1048];
    uint8_t local_3c0[280];
    uint8_t local_2a0[280];
    uint8_t local_180[264];

    *(uint128_t *)local_8c8 = 0;
    local_8a8 = 0;
    v1 = (struct s_140285030_32 *)this->f0x90_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if ((v1->f0x153_8 & 3) != 0) {
            sub_140eb3c40(v1);
        }
        if ((this->f0xa0_8 & 1) != 0) {
            sub_140285500(((struct s_140285500_0 *)(local_868)), ((struct class_14663bde0 *)(*(uint64_u *)&g_14abcc310)));
            sub_1402855e0(((struct s_140285030_32 *)(this->f0x90_64)), ((struct s_144586f60_0 *)(local_868)));
            v2 = (struct s_140285030_33 *)sub_14515ba70(a2, 1024);
            v3 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            local_8ac = 74;
            v4 = (struct class_146632480 *)v3->vt->vf14__purecall(v3, this, 208, &local_8ac);
            ((struct class_146632480 *)(v4))->ctor(((struct s_140285890_1 *)(local_868)));
            v5 = (struct class_146632480 *)v2->f0x98_64;
            if (v5 != NULL) {
                sub_14503e5c0(((struct class_146568df0 *)(v5)));
            }
            v2->f0x98_64 = (uint64_t)v4;
            v2->f0xa0_8 = v2->f0xa0_8 & 0xfe;
            v6 = *(uint64_u *)&local_180[256];
            if (v6 != (uint64_t)local_180) {
                v7 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v7->vt->vf12__purecall(v7, v6);
            }
            *(ptr_u *)&local_180[256] = local_180;
            *(uint64_u *)&local_2a0[272] = 0;
            v8 = *(uint64_u *)&local_2a0[256];
            if (v8 != (uint64_t)local_2a0) {
                v9 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v9->vt->vf12__purecall(v9, v8);
            }
            *(ptr_u *)&local_2a0[256] = local_2a0;
            *(uint64_u *)&local_3c0[272] = 0;
            v10 = *(uint64_u *)&local_3c0[256];
            if (v10 != (uint64_t)local_3c0) {
                v11 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v11->vt->vf12__purecall(v11, v10);
            }
            *(ptr_u *)&local_3c0[256] = local_3c0;
            *(uint64_u *)&local_7e0[1040] = 0;
            v12 = *(uint64_u *)&local_7e0[1024];
            if (v12 != (uint64_t)local_7e0) {
                v13 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v13->vt->vf12__purecall(v13, v12);
            }
        }
    }
    v14 = (void *)this->f0x98_64;
    if (__builtin_expect(!!(v14 == NULL), 1)) {
        v15 = 0;
        v16 = 0;
        v17 = 0;
        v18 = 0;
    } else {
        v19 = *(uint128_t *)(((char *)(v14)) + 96);
        *(uint128_t *)local_868 = v19;
        local_8a8 = v19;
        sub_14515ba00(this, ((struct s_140725550_2 *)(local_868)));
        if ((this->f0xb_8 & 2) != 0) {
            v20 = this->f0x14_32;
            v15 = *(uint64_u *)local_868;
            v21 = this->f0x24_32;
            v22 = *(uint32_u *)&local_868[8];
            v16 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
            v23 = *(uint32_u *)&local_868[12];
            v18 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
            v24 = v_shuffle32x4((uint128_t)this->f0x10_32, (uint128_t)this->f0x20_32, 0, 4, 2, 3);
            v25 = v_fadd32x4(v_shuffle32x4(*(uint128_u *)(((char *)((void *)this)) + 28), (uint128_t)this->f0x2c_32, 0, 4, 2, 3), v_shuffle32x4(*(uint128_u *)(((char *)((void *)this)) + 24), (uint128_t)this->f0x28_32, 0, 4, 2, 3));
            v26 = v_fmul32x4(v16, v24);
            v27 = v_fmul32x4(v18, v_shuffle32x4(v20, v21, 0, 4, 2, 3));
            v28 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v24, v20, 0, 1, 4, 3), v21, 0, 1, 2, 4), v_shuffle32x4(v15, v15, 0, 0, 5, 5));
            v29 = (uint64_t)v25;
            v30 = v_fadd32x4(v_shuffle64x2(v29, v29, 0, 0), v28);
            v31 = v_fadd32x4(v30, v_shuffle64x2(v28, v26, 1, 2));
            v32 = (uint64_t)v_fadd32x4(v_fadd32x4(v25, v26), v27);
            v33 = v_shuffle64x2(v32, v32, 0, 0);
            v34 = (uint64_t)v31;
            v35 = (uint64_t)v_fadd32x4(v30, v27);
            v36 = v_shuffle64x2(v35, v35, 0, 0);
            v37 = v_select32x4(v_fcmp_olt32x4(v31, v_shuffle64x2(v31, v31, 1, 2)), v_shuffle64x2(v34, v34, 0, 0), v_shuffle64x2(v31, v31, 1, 3));
            v38 = v_select32x4(v_shuffle32x4(v_fcmp_olt32x4(v33, v37), v_fcmp_olt32x4(v37, v33), 4, 5, 2, 3), v37, v33);
            *(uint128_t *)local_8c8 = v_select32x4(v_shuffle32x4(v_fcmp_olt32x4(v36, v38), v_fcmp_olt32x4(v38, v36), 4, 5, 2, 3), v38, v36);
            v17 = v_shuffle32x4(v15, v15, 1, 1, 3, 3);
        } else {
            v39 = ((uint64_t)(sub_144e3bfa0(this)));
            v40 = *(uint128_t *)v39;
            v15 = *(uint128_t *)local_868;
            v16 = *(uint32_u *)&local_868[8];
            v17 = *(uint32_u *)&local_868[4];
            v18 = *(uint32_u *)&local_868[12];
            local_888 = *(uint128_t *)(v39 + 16);
            local_878 = v40;
            local_898 = v15;
            sub_145183200(&local_878, &local_888, local_8c8, &local_898);
        }
    }
    v41 = this->f0x70_f32;
    v42 = f32_unordered(as_f32((uint32_t)v15), v41);
    if (__builtin_expect(!!(!f32_lessgreater(as_f32((uint32_t)v15), v41) && !v42), 0)) {
        v43 = this->f0x78_f32;
        v44 = f32_unordered(as_f32((uint32_t)v16), v43);
        if (!f32_lessgreater(as_f32((uint32_t)v16), v43) && !v44) {
            v45 = this->f0x74_f32;
            v46 = f32_unordered(as_f32((uint32_t)v17), v45);
            if (!f32_lessgreater(as_f32((uint32_t)v17), v45) && !v46) {
                v47 = this->f0x7c_f32;
                v48 = f32_unordered(as_f32((uint32_t)v18), v47);
                if (!f32_lessgreater(as_f32((uint32_t)v18), v47) && !v48) {
                    if ((uint8_t)movemask32x4(v_fcmp_une32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v15, v17, 0, 4, 2, 3), v16, 0, 1, 4, 3), v18, 0, 1, 2, 4), *(uint128_u *)local_8c8)) == 0) {
                        return 0;
                    }
                }
            }
        }
    }
    v49 = (struct s_140285030_34 *)sub_14515ba70(a2, 8);
    v49->f0x70_32 = v15;
    v49->f0x74_32 = v17;
    v49->f0x78_32 = v16;
    v50 = *(uint32_u *)&local_8c8[12];
    *(uint128_u *)(((char *)((void *)v49)) + 124) = insert128(v_shuffle32x4(v18, (uint128_t)*(uint32_u *)local_8c8, 0, 4, 2, 3), *(uint64_u *)&local_8c8[4], 64, 64);
    v49->f0x8c_32 = v50;
    sub_14515bd60(v49, ((struct s_140303700_1 *)(&local_8a8)));
    return this->f0xa_8 & 1;
}

struct class_146632480 *class_146632480::ctor(struct s_140285890_1 *a2)
{
    this->f0x8_32 = 1;
    this->vt = ((struct class_146632480_vtbl *)((void *)&g_146632480));
    *(uint128_t *)(((char *)((void *)this)) + 16) = 0;
    this->f0x20_32 = 0;
    this->f0x24_16 = 16;
    *(uint128_t *)(((char *)((void *)this)) + 48) = 0;
    this->f0x40_32 = 0;
    this->f0x44_16 = 16;
    this->f0x50_32 = 0;
    this->f0x54_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 96) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 120) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 160) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 176) = v256(0, 0, 0, 0);
    ((void (*)(FD_ANYARGS))sub_140285890)(this, a2, __noarg);
    return this;
}

struct s_140285500_0 *sub_140285500(struct s_140285500_0 *a1, struct class_14663bde0 *a2)
{
    a1->f0x10_32 = 0;
    *(uint128_t *)a1 = 0;
    a1->f0x14_16 = 16;
    *(uint128_t *)(((char *)((void *)a1)) + 32) = 0;
    a1->f0x30_32 = 0;
    a1->f0x34_16 = 16;
    a1->f0x40_32 = 0;
    a1->f0x44_64 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 80) = v256(0, 0, 0, 0);
    a1->f0x70_64 = (uint64_t)a2;
    a1->f0x78_64 = 0;
    a1->f0x80_64 = 1024;
    a1->f0x488_64 = (uint64_t)a1 + 136;
    a1->f0x490_64 = (uint64_t)a2;
    a1->f0x498_64 = 0;
    a1->f0x4a0_64 = 32;
    a1->f0x5a8_64 = (uint64_t)a1 + 1192;
    a1->f0x5b0_64 = (uint64_t)a2;
    a1->f0x5b8_64 = 0;
    a1->f0x5c0_64 = 32;
    a1->f0x6c8_64 = (uint64_t)a1 + 1480;
    a1->f0x6d0_64 = (uint64_t)a2;
    a1->f0x6d8_64 = 0;
    a1->f0x6e0_64 = 32;
    a1->f0x7e8_64 = (uint64_t)a1 + 1768;
    a1->f0x7f0_64 = 0;
    a1->f0x7f8_32 = 0x3f800000;
    return a1;
}

void sub_1402855e0(struct s_1402855e0_0 *a1, struct s_144586f60_0 *a2)
{
    struct s_1402855e0_32 *v1, *v14;
    void *v2, *v17;
    int8_t v3;
    uint32_t v4, v5, v7, v9, v10, v11, v12, v13, v15, v16;
    uint8_t v6, v8;
    uint8_t local_68[76];

    if (__builtin_expect(!!((a1->f0x153_8 & 0x40) == 0), 0)) {
        v1 = (struct s_1402855e0_32 *)a1->f0x28_64;
        if (v1 != NULL) {
            if (v1->f0x30_8 == 0) {
                v2 = (void *)a1->f0xd0_64;
                if (v2 != NULL) {
                    VCALL(v2, 7)(v2);
                }
                sub_140eb5480(v1);
                *(uint8_t *)(a1->f0x28_64 + 48) = 1;
            }
        }
    }
    *(uint32_u *)&local_68[16] = 0;
    *(uint128_t *)local_68 = 0;
    *(uint16_u *)&local_68[20] = 16;
    *(uint128_t *)&local_68[32] = 0;
    *(uint32_u *)&local_68[48] = 0;
    *(uint16_u *)&local_68[52] = 16;
    *(uint32_u *)&local_68[64] = 0;
    *(uint64_u *)&local_68[68] = 0;
    sub_1402857f0(((struct s_1402857f0_0 *)(local_68)), ((struct s_1402857f0_1 *)(((char *)((void *)a1)) + 216)));
    v3 = a1->f0x14e_8;
    v4 = *(uint32_u *)&local_68[12];
    if ((v3 & 0x40) != 0) {
        *(uint8_t *)&local_68[44] = *(uint8_t *)&local_68[44] | 1;
        v5 = v4 | 1;
    } else {
        v5 = v4;
    }
    if (v3 <= -1) {
        *(uint8_t *)&local_68[44] = *(uint8_t *)&local_68[44] | 2;
        v5 = v5 | 2;
    }
    v6 = a1->f0x153_8;
    if (__builtin_expect(!!((v6 & 0x20) != 0), 0)) {
        v7 = (v5 & 0xfffffef8) | 0x101;
    } else {
        v7 = v5 & 0xfffffeff;
    }
    v8 = a1->f0x152_8;
    if ((v8 & 1) != 0) {
        v9 = v7 | 8;
    } else {
        v9 = v7 & 0xfffffff7;
    }
    if (__builtin_expect(!!((v8 & 2) != 0), 0)) {
        v10 = v9 | 0x10;
    } else {
        v10 = v9 & 0xffffffef;
    }
    v11 = a1->f0x154_32;
    v12 = a1->f0x158_32 << 24;
    v13 = ((uint32_t)a1->f0x155_8 << 16) | ((uint16_t)(v11 << 12) | (v10 & 0x3ff));
    *(uint16_u *)&local_68[22] = a1->f0xc4_16;
    *(uint32_u *)&local_68[24] = a1->f0x148_32;
    *(uint32_u *)&local_68[12] = ((uint32_t)(((v8 & 8) | (uint8_t)v11) != 0) << 10) | ((((uint32_t)v8 & 0x10) << 7) | (v12 | v13));
    v14 = (struct s_1402855e0_32 *)a1->f0x28_64;
    sub_140285ff0(((struct s_140285ff0_0 *)(((char *)((void *)a1)) + 80)), a2, ((struct s_140287c50_0 *)(v14 == NULL ? (uint64_t)v14 : ((v6 & 0x40) == 0 ? (uint64_t)v14 : 0))), ((uint64_t)(local_68)), a1->f0x15c_32);
    v15 = a1->f0x140_32;
    v16 = a1->f0x144_32;
    if (__builtin_expect(!!(v15 > 0xffffff || v16 > 0xffffff), 0)) {
        sub_144586f60(a2, v16, v15);
    }
    v17 = (void *)a1->f0xd0_64;
    if (__builtin_expect(!!(v17 != NULL), 0)) {
        VCALL(v17, 1)(v17, a2);
    }
    *(uint128_t *)(((char *)((void *)a2)) + 80) = *(uint128_t *)sub_14053c1d0(a1);
    return;
}

void sub_1402857f0(struct s_1402857f0_0 *a1, struct s_1402857f0_1 *a2)
{
    uint128_t v1, v3, v4;
    uint32_t v2;

    v1 = v_ftosi_rtz32x4(v_fmuladd32x4(u128(0x4180000041800000, 0x4180000041800000), (uint128_t)a2->f0x10_64, u128(0x3f0000003f000000, 0x3f0000003f000000)));
    a1->f0x10_32 = v_shuffle16x8(v1, v1, 0, 2, 2, 3, 4, 5, 6, 7);
    a1->f0xc_32 = 128;
    a1->f0x14_16 = f32_to_i32_trunc(f32_fma(a2->f0x18_f32, 16.0f, 0.5f));
    v2 = a2->f0x50_32;
    if (((uint8_t)v2 & 1) == 0) {
        a1->f0x2c_32 = v2 & 0xfffe;
        v3 = *(uint128_u *)(((char *)((void *)a2)) + 40);
        v4 = v_ftosi_rtz32x4(v_fmuladd32x4(v_shuffle32x4(v3, (uint128_t)a2->f0x38_32, 0, 4, 2, 3), u128(0x4180000041800000, 0x4180000041800000), u128(0x3f0000003f000000, 0x3f0000003f000000)));
        a1->f0x30_16 = v4;
        a1->f0x32_32 = v_shuffle16x8(v4, v4, 0, 2, 2, 3, 4, 5, 6, 7);
        a1->f0x40_32 = a2->f0x3c_32;
        a1->f0x44_64 = (uint64_t)(v3 >> 64);
    }
    return;
}

void sub_140285890(struct class_146632480 *a1, struct s_140285890_1 *a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v10, v11, v12, v13, v15, v17, v18, v19, v23, v24, v26;
    struct class_14663bde0 *v9;
    struct class_14663bde0 *v14;
    struct class_14663bde0 *v16;
    void *v20, *v21, *v22, *v25;
    uint32_t local_34;

    *(v256_u *)&a1->f0xb0_64 = v256(0, 0, 0, 0);
    *(v256_u *)&a1->f0xa0_64 = v256(0, 0, 0, 0);
    *(uint128_t *)(((char *)((void *)a1)) + 96) = *(uint128_t *)(((char *)((void *)a2)) + 80);
    *(uint128_t *)(((char *)((void *)a1)) + 112) = *(uint128_t *)(((char *)((void *)a2)) + 96);
    *(uint128_t *)(((char *)((void *)a1)) + 16) = *(uint128_t *)a2;
    a1->f0x20_64 = a2->f0x10_64;
    a1->f0x28_32 = a2->f0x18_32;
    a1->f0x40_64 = a2->f0x30_64;
    *(uint128_t *)(((char *)((void *)a1)) + 48) = *(uint128_t *)(((char *)((void *)a2)) + 32);
    a1->f0x48_32 = a2->f0x38_32;
    a1->f0x58_32 = a2->f0x48_32;
    a1->f0x50_64 = a2->f0x40_64;
    v1 = a2->f0x78_64;
    a1->f0x98_64 = v1;
    v2 = a2->f0x498_64;
    v3 = (v1 + 7) & 0xfffffffffffffff8;
    v4 = v3 + ((a2->f0x5b8_64 + v2 + a2->f0x6d8_64) << 3);
    v5 = a1->f0x90_64;
    if (__builtin_expect(!!(a1->f0x88_64 > v4), 0)) {
        if (v5 >> 1 <= v4) goto L_b9;
        v6 = v4;
    } else {
        if (v5 >= v4) goto L_b9;
        v6 = (v4 >> 2) + v4;
    }
    if (v5 != v6) {
        if (__builtin_expect(!!(v6 == 0), 0)) {
            v7 = a1->f0x80_64;
            if (v7 == 0) {
                v8 = 0;
                a1->f0x90_64 = v8;
            } else {
                v9 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v9->vt->vf12__purecall(v9, v7);
                v10 = 0;
                v11 = 0;
                a1->f0x80_64 = v10;
                v2 = a2->f0x498_64;
                a1->f0x90_64 = v11;
            }
        } else {
            v12 = a1->f0x80_64;
            v13 = (v6 + 3) & 0xfffffffffffffffc;
            if (__builtin_expect(!!(v12 != 0), 0)) {
                v14 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v15 = v14->vt->vf11__purecall(v14, v12, v13);
                a1->f0x80_64 = v15;
                v2 = a2->f0x498_64;
                a1->f0x90_64 = v13;
            } else {
                v16 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                local_34 = 74;
                v17 = v16->vt->vf14__purecall(v16, ((char *)((void *)a1)) + 128, v13, &local_34);
                a1->f0x80_64 = v17;
                v2 = a2->f0x498_64;
                a1->f0x90_64 = v13;
            }
        }
    }
L_b9:
    a1->f0x88_64 = v4;
    if (v2 != 0) {
        a1->f0xa0_64 = a1->f0x80_64 + v3;
        a1->f0xa8_64 = v2;
        v3 = v3 + (v2 << 3);
    }
    v18 = a2->f0x5b8_64;
    if (v18 != 0) {
        a1->f0xb0_64 = a1->f0x80_64 + v3;
        a1->f0xb8_64 = v18;
        v3 = v3 + (v18 << 3);
    }
    v19 = a2->f0x6d8_64;
    if (v19 != 0) {
        a1->f0xc0_64 = v3 + a1->f0x80_64;
        a1->f0xc8_64 = v19;
    }
    if (a2->f0x78_64 != 0) {
        memcpy(((void *)(a1->f0x80_64)), ((void *)(a2->f0x488_64)), a1->f0x98_64);
    }
    v20 = (void *)a1->f0xa0_64;
    if (v20 != NULL) {
        memcpy(v20, ((void *)(a2->f0x5a8_64)), a1->f0xa8_64 << 3);
    }
    v21 = (void *)a1->f0xb0_64;
    if (v21 != NULL) {
        memcpy(v21, ((void *)(a2->f0x6c8_64)), a1->f0xb8_64 << 3);
    }
    v22 = (void *)a1->f0xc0_64;
    if (v22 != NULL) {
        memcpy(v22, ((void *)(a2->f0x7e8_64)), a1->f0xc8_64 << 3);
    }
    if (a1->f0xa8_64 != 0) {
        v23 = 0;
        do {
            sub_14503e5b0(((struct class_146568df0 *)(*(uint64_u *)(a1->f0xa0_64 + (v23 << 3)))));
            v23 = v23 + 1;
        } while (v23 < a1->f0xa8_64);
    }
    if (a1->f0xb8_64 != 0) {
        v24 = 0;
        for (;;) {
            v25 = *(ptr_u *)(a1->f0xb0_64 + (v24 << 3));
            VCALL(v25, 1)(v25);
            v24 = v24 + 1;
            if (v24 >= a1->f0xb8_64) break;
        }
    }
    if (a1->f0xc8_64 != 0) {
        v26 = 0;
        do {
            sub_14503e5b0(((struct class_146568df0 *)(*(uint64_u *)(a1->f0xc0_64 + (v26 << 3)))));
            v26 = v26 + 1;
        } while (v26 < a1->f0xc8_64);
    }
    return;
}

void sub_140285bd0(struct s_140285bd0_0 *a1, void *a2, uint64_t a3)
{
    void *v1, *v6, *v8, *v14;
    struct s_140285bd0_32 *v2;
    uint64_t v3, v4, v11, v13;
    int64_t v5, v9, v10;
    struct s_140285bd0_33 *v7;
    bool v12;
    struct s_140285bd0_34 *v15;

    v1 = ((char *)((void *)a1)) + 144;
    sub_14515adb0(((struct s_140004b40_0 *)(v1)));
    v2 = (struct s_140285bd0_32 *)a1->f0xc8_64;
    if (v2 == NULL) {
        v3 = 0;
        *(uint64_u *)a2 = v3;
        sub_14515ada0(((struct s_140004b40_0 *)(v1))); return;
    }
    v4 = (((uint32_t)a3 >> 8) & 0xff) + ((((uint32_t)a3 >> 16) & 0xff) + (((uint32_t)a3 >> 24) + (((a3 >> 32) & 0xff) + (((a3 >> 40) & 0xff) + (((a3 >> 48) & 0xff) + (a3 >> 56) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f;
    v5 = ((uint64_t)(uint8_t)a3 + 0xaeb265043c16cb05 + v4 * 0x1003f) & v2->f0x8_64;
    v6 = ((char *)((void *)v2)) + (v5 << 5);
    v7 = ((struct s_140014c50_0 *)(((char *)(v6)) + 16));
    if (v7->f0x0_64 == -2) {
        v3 = 0;
        *(uint64_u *)a2 = v3;
        sub_14515ada0(((struct s_140004b40_0 *)(v1))); return;
    }
    if (*(uint64_u *)(((char *)(v6)) + 24) != (uint64_t)v5) {
        v3 = 0;
        *(uint64_u *)a2 = v3;
        sub_14515ada0(((struct s_140004b40_0 *)(v1))); return;
    }
    v8 = ((char *)((void *)v2)) + 16;
    v9 = v5;
    v10 = v5;
    for (; v9 != v5 || v7->f0x10_64 != a3; v7 = ((struct s_140014c50_0 *)((uint64_t)v8 + (v10 << 5))), v9 = *(uint64_u *)(((char *)((void *)v7)) + 8)) {
        v10 = v7->f0x0_64;
        if (v10 == -1) {
            v3 = 0;
            *(uint64_u *)a2 = v3;
            sub_14515ada0(((struct s_140004b40_0 *)(v1))); return;
        }
    }
    v11 = v10 << 5;
    v12 = v10 < 0;
    v13 = v12 ? 0 : (uint64_t)v8 + v11 + 16;
    if (v12) {
        v3 = 0;
        *(uint64_u *)a2 = v3;
        sub_14515ada0(((struct s_140004b40_0 *)(v1))); return;
    }
    v14 = (void *)(v13 + 8);
    v15 = ((struct s_1400065c0_32 *)(*(ptr_u *)v14));
    if (v15 != NULL) {
        VCALL(&v15->f0x10_64, 1)(((char *)((void *)v15)) + 16, v11, v10, v7);
        v3 = *(uint64_u *)v14;
        *(uint64_u *)a2 = v3;
        sub_14515ada0(((struct s_140004b40_0 *)(v1))); return;
    }
    v3 = 0;
    *(uint64_u *)a2 = v3;
    sub_14515ada0(((struct s_140004b40_0 *)(v1))); return;
}

void *class_146636f80::vf13(void *a2, uint64_t a3)
{
    struct class_146636e50 *v1;
    struct class_146636e50 *v2;
    struct class_14663bde0 *v3;
    struct class_1466321a0 *v4;
    uint32_t local_24;

    v1 = (struct class_146636e50 *)this->f0x28_64;
    v2 = (struct class_146636e50 *)v1->vt->vf16__purecall(v1);
    v2->vt->vf17(v2, a3);
    v3 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    local_24 = 2;
    v4 = (struct class_1466321a0 *)v3->vt->vf14__purecall(v3, this, 144, &local_24);
    ((struct class_1466321a0 *)(v4))->ctor(((struct class_146568df0 *)(v2)), 0);
    *(ptr_u *)a2 = v4;
    sub_14503e5c0(((struct class_146568df0 *)(v2)));
    return a2;
}

struct class_146636ef0 *class_146636ef0::vf16()
{
    struct class_14663bde0 *v1;
    struct class_146636ef0 *v2;
    uint32_t local_14;

    v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    local_14 = 71;
    v2 = (struct class_146636ef0 *)v1->vt->vf14__purecall(v1, this, 80, &local_14);
    if (v2 != NULL) {
        ((struct class_146636ef0 *)(v2))->ctor(this);
    }
    return v2;
}

struct class_146636ef0 *class_146636ef0::ctor(struct class_146636ef0 *a2)
{
    void *v1, *v3;
    uint32_t v2;

    this->f0x8_32 = 1;
    this->vt = ((struct class_146636ef0_vtbl *)((void *)&g_146636e50));
    this->f0x10_64 = a2->f0x10_64;
    this->f0x18_8 = a2->f0x18_8;
    this->vt = ((struct class_146636ef0_vtbl *)((void *)&g_146636ef0));
    this->f0x20_64 = 0;
    v1 = ((char *)((void *)this)) + 48;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    v2 = a2->f0x28_32;
    v3 = (void *)a2->f0x20_64;
    sub_1407d6950(this, v2, v3, a2->f0x2c_32, ((uint64_t)(((char *)(v3)) + ((uint64_t)v2 << 4))));
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    return this;
}

int32_t sub_140285e90(struct s_140285e90_0 *a1)
{
    void *v1, *v6, *v9;
    struct s_140285e90_32 *v2;
    struct s_140285fa0_16 *v3;
    struct class_14663bde0 *v4;
    uint32_t v5;
    uint64_t v7, v10;
    struct s_140285e90_33 *v8;

    v1 = (void *)a1->f0x8_64;
    v2 = (struct s_140285e90_32 *)VCALL(v1, 9)(v1, 4088, 4096, 0);
    if (v2 == NULL) {
        return 0;
    }
    memset(v2, 0, 4088);
    v3 = (struct s_140285fa0_16 *)sub_140285fa0(((void *)(a1->f0x8_64)), v2);
    v2->f0x20_64 = (uint64_t)v3;
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        v4 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v4->vt->vf12__purecall(v4, v2);
        v5 = 0;
    } else {
        v2->f0x28_64 = 0;
        v2->f0x18_64 = a1->f0x30_64;
        v2->f0x10_32 = 0;
        v6 = ((char *)((void *)v2)) + 48;
        v7 = 56;
        do {
            v8 = ((struct s_140007210_32 *)(*(ptr_u *)v6));
            v9 = ((char *)(v6)) + 8;
            v10 = *(uint64_u *)v9;
            if (((v10 != 0) & (v8 != NULL)) == 1) {
                v8->f0x8_64 = v10;
                *(uint128_u *)v6 = 0;
                *(uint64_u *)*(uint64_u *)v9 = *(uint64_u *)v6;
            }
            *(uint64_u *)v6 = a1->f0x20_64;
            *(ptr_u *)v9 = ((char *)((void *)a1)) + 32;
            *(ptr_u *)(a1->f0x20_64 + 8) = v6;
            a1->f0x20_64 = (uint64_t)v6;
            v6 = ((char *)(v6)) + 72;
            v7 = v7 - 1;
        } while (v7 != 0);
        v2->f0x0_64 = a1->f0x10_64;
        v2->f0x8_64 = (uint64_t)&a1->f0x10_64;
        *(ptr_u *)(a1->f0x10_64 + 8) = v2;
        a1->f0x10_64 = (uint64_t)v2;
        v5 = 1;
    }
    return v5;
}

struct s_140285fa0_16 *sub_140285fa0(void *a1, void *a2)
{
    struct s_140285fa0_16 *v1;

    v1 = (struct s_140285fa0_16 *)VCALL(a1, 9)(a1, 488, 16, 0);
    if (v1 != NULL) {
        memset(v1, 0, 488);
        v1->f0x10_64 = (uint64_t)a2;
        *(uint128_u *)(((char *)((void *)v1)) + 24) = 0;
    }
    return v1;
}

uint64_t sub_140285ff0(struct s_140285ff0_0 *a1, void *a2, struct s_140287c50_0 *a3, uint64_t a4, uint32_t a5)
{
    uint128_t xmm0;
    int64_t v1;
    int32_t v2, v11, v16, v20, v21, v34, v37, v38, v44, v45, v50, v66, v67, v90, v124;
    float v3, v13, v17, v18, v19, v57, v58, v61, v63, v64, v70, v71, v72, v73, v74, v78, v98, v100, v104,
        v122;
    uint8_t v4, v6, v32, v41, v46, v69, v109, v110, v113, v114, v127;
    uint128_t v5, v28, v43, v54, v56, v59, v77, v80, v99, v101, v102, v103, v105, v106, v121;
    uint64_t v7, v8, v9, v23, v27, v33, v35, v68, v76, v84, v125, v132;
    uint32_t v10, v12, v22, v25, v26, v31, v42, v48, v65, v79, v81, v85, v86, v87, v88, v91, v92, v95,
        v96, v107, v111, v115, v116, v117, v118, v119, v120;
    struct s_140285ff0_32 *v14;
    struct s_140285ff0_33 *v15;
    bool v24, v39, v51, v53, v82, v93, v128;
    v256_t v29, v30;
    struct s_140285ff0_34 *v36;
    uint16_t v40, v47, v52, v83, v97;
    struct s_140285ff0_35 *v49;
    void *v55;
    struct s_140285ff0_36 *v60;
    struct s_140285ff0_39 *v62;
    struct s_140285ff0_48 *v75;
    struct s_140285ff0_52 *v89;
    uint8_t v94;
    struct s_140285ff0_41 *v108;
    struct s_140287340_0 *v112;
    struct s_14503e5c0_0 *v123;
    struct s_140285ff0_50 *v126;
    struct s_14503e5c0_0 *v129;
    struct s_140285ff0_46 *v130;
    struct s_140285ff0_47 *v131;
    uint64_t local_2b8;
    uint64_t local_2b0;
    uint32_t local_2a4;
    uint8_t local_2a0[4];
    uint32_t local_29c;
    uint32_t local_298;
    uint32_t local_294;
    uint8_t local_28d;
    uint32_t local_28c;
    uint8_t local_288[88];
    uint8_t local_230[184];
    uint128_t local_178;
    uint8_t local_160[81];
    uint128_t local_108;
    uint128_t local_f8;

    *(uint64_u *)&local_288[40] = a4;
    local_2b0 = (uint64_t)a2;
    v1 = (uint32_t)sub_140eb4e50(a1);
    v2 = a1->f0x20_32;
    local_2b8 = (uint64_t)a1;
    v3 = (float)v1;
    v4 = a1->f0x44_8;
    local_28d = v4;
    v5 = insert128(xmm0, as_u32(v3), 0, 32) | u128(0x8000000080000000, 0x8000000080000000);
    local_178 = 0;
    if (a3 != NULL) {
        sub_140287c50(a3);
        a1 = (struct s_140285ff0_0 *)local_2b8;
        v6 = a1->f0x44_8;
    } else {
        v6 = v4;
    }
    if (__builtin_expect(!!((v6 & 0x24) == 0), 0)) {
        if ((uint8_t)sub_1402876c0(a1, v5) != 0) {
            a1 = (struct s_140285ff0_0 *)local_2b8;
            v7 = local_2b0;
            *(uint128_t *)(v7 + 96) = *(uint128_t *)(((char *)((void *)a1)) + 48);
            *(uint32_u *)local_2a0 = (v7 & 0xffffffffffffff00) | 1;
        } else {
            a1 = (struct s_140285ff0_0 *)local_2b8;
            *(uint32_u *)local_2a0 = 0;
        }
    } else {
        *(uint32_u *)local_2a0 = 0;
    }
    v8 = a1->f0x8_64;
    if (((v2 < 0) | (v8 <= (uint32_t)v2)) == 0) {
        *(uint64_u *)&local_288[72] = 0;
        *(uint64_u *)&local_288[64] = 0xffffffffffffffff;
        *(uint64_u *)&local_288[56] = 0;
        *(uint32_u *)&local_288[16] = 0;
        v9 = (uint32_t)v2;
        v10 = 0;
        v11 = 0;
        v12 = 0;
        v13 = 0.0f;
        for (;;) {
            v14 = (struct s_140285ff0_32 *)local_2b8;
            if ((local_28d & 4) == 0) {
                if ((uint8_t)sub_140eb4e80(v14, (uint32_t)v9, v5) == 0) break;
            }
            v15 = ((struct s_140285ff0_33 *)(*(ptr_u *)(v14->f0x0_64 + (v9 << 3))));
            v16 = v15->f0x0_32;
            v17 = (float)(int32_t)v15->f0x10_32;
            v18 = (float)(int32_t)v15->f0xc_32 + v14->f0x30_f32;
            *(uint32_u *)&local_288[52] = v16;
            v19 = v17 + v14->f0x34_f32;
            *(float_u *)local_288 = v18;
            v20 = *(uint16_u *)(v16 < 0 ? (uint64_t)v15 + 26 : (uint64_t)&v15->f0x26_16);
            *(ptr_u *)&local_288[32] = v15;
            *(float_u *)&local_288[4] = v19 - v3 + (float)v20;
            if (__builtin_expect(!!(a3 != NULL), 0)) {
                local_29c = v10;
                v21 = v15->f0x0_32;
                v22 = v15->f0x8_32;
                local_2a4 = v11;
                v23 = ((uint64_t)(sub_141284050(v15)));
                v24 = v21 < 0;
                if (v24) {
                    v25 = v15->f0x1c_8;
                } else {
                    v25 = v15->f0x4_32;
                }
                v26 = v22 & 0xffffff;
                v27 = v24 ? (uint64_t)30 : 42;
                *(uint64_u *)&local_230[136] = 0;
                *(uint64_u *)&local_230[152] = 0;
                *(uint128_u *)&local_230[112] = 0;
                *(uint32_u *)&local_230[128] = 0;
                sub_140287480(a3, ((struct s_140287760_0 *)(local_160)), v21 > -1 ? v22 : (v26 == 0xffffff ? 0xffffffff : v26));
                v28 = *(uint128_u *)local_160;
                v29 = *(v256_u *)&local_160[24];
                v30 = *(v256_u *)&local_160[36];
                v31 = *(uint32_u *)&local_160[76];
                v32 = *(uint8_t *)&local_160[80];
                v10 = local_29c;
                *(uint64_u *)&local_230[40] = *(uint64_u *)&local_160[16];
                v33 = *(uint64_u *)&local_160[68];
                *(uint128_u *)&local_230[24] = v28;
                *(v256_u *)&local_230[60] = v30;
                *(v256_u *)&local_230[48] = v29;
                *(uint64_u *)&local_230[92] = v33;
                v11 = local_2a4;
                v15 = ((struct s_140285ff0_33 *)(*(ptr_u *)&local_288[32]));
                *(uint32_u *)&local_230[100] = v31;
                *(uint8_t *)&local_230[104] = v32;
            } else {
                v23 = ((uint64_t)(sub_141284050(v15)));
                v34 = v15->f0x0_32;
                v25 = v34 > -1 ? v15->f0x4_32 : (uint32_t)v15->f0x1c_8;
                *(uint128_u *)&local_230[24] = 0;
                *(uint64_u *)&local_230[48] = 0xffffffffffffffff;
                *(uint64_u *)&local_230[40] = 0;
                *(uint64_u *)&local_230[56] = 0;
                *(uint64_u *)&local_230[64] = 0xffffffffffffffff;
                *(uint64_u *)&local_230[136] = 0;
                *(uint64_u *)&local_230[152] = 0;
                *(v256_u *)&local_230[72] = v256(0, 0, 0, 0);
                *(uint8_t *)&local_230[104] = 0;
                *(uint128_u *)&local_230[112] = 0;
                *(uint32_u *)&local_230[128] = 0;
                v27 = v34 < 0 ? (uint64_t)30 : 42;
            }
            v35 = v27 + (uint64_t)v15;
            *(uint64_u *)local_230 = v35;
            *(uint64_u *)&local_230[8] = v35 + ((uint64_t)v25 << 3);
            *(uint64_u *)&local_230[16] = v23;
            sub_1402871a0(((struct s_140286fe0_0 *)(local_230)));
            v36 = ((struct s_140285ff0_34 *)(*(ptr_u *)local_230));
            if (__builtin_expect(!!(v36 != NULL && (uint64_t)v36 < *(uint64_u *)&local_230[8]), 1)) {
                v37 = v15->f0x18_32;
                *(uint128_t *)&local_230[168] = v5;
                v38 = v15->f0x16_16;
                *(ptr_u *)&local_230[160] = a3;
                *(uint32_u *)&local_288[24] = v12;
                *(uint64_u *)&local_288[80] = v9;
                local_28c = 0;
                local_294 = 0;
                local_298 = 0;
                v39 = (int32_t)v15->f0x0_32 > -1;
                v40 = v39 ? v15->f0x26_16 : (uint16_t)((uint32_t)v37 >> 16);
                *(uint32_u *)&local_288[52] = *(uint32_u *)&local_288[52] & 0x18000000;
                *(float_u *)&local_288[20] = ((float)(v39 ? v37 : v38) - (float)(int32_t)(uint32_t)v40) * 0.5f;
                *(uint32_u *)&local_288[12] = 0;
                *(uint32_u *)&local_288[8] = 0;
                v41 = 1;
                v42 = 0;
                v43 = 0;
                for (;;) {
                    v44 = a5;
                    local_29c = v10;
                    if (v44 >= 0 && v11 >= (int32_t)a5) {
                        v10 = local_29c;
                        break;
                    }
                    v45 = v36->f0x2_16;
                    v46 = v36->f0x6_16;
                    local_2a4 = v11;
                    v47 = v36->f0x0_16;
                    v48 = *(uint32_u *)&local_230[124];
                    v49 = ((struct s_140285ff0_35 *)(*(ptr_u *)&local_230[144]));
                    *(uint32_u *)&local_288[28] = v48;
                    v50 = (v46 & 0x40) == 0 ? v45 : -v45;
                    v51 = v47 == 0xffff;
                    v52 = v51 ? 0xffffffff : (uint32_t)v47;
                    v53 = v49 != NULL;
                    if (v53) {
                        v54 = VCALL(v49, 5)(v49, v48, 0xffffffff);
                        v55 = NULL;
                        v56 = 0xbf800000;
                        v57 = 1.0f;
                    } else {
                        v58 = (float)(int32_t)((uint32_t)v36->f0x4_16 & 0xfff);
                        if ((v46 & 0x10) != 0) {
                            v59 = insert128(__clobbered_xmm5, as_u32(v58 * 0.0625f), 0, 32);
                        } else {
                            v59 = insert128(__clobbered_xmm5, as_u32(v58), 0, 32);
                        }
                        v56 = sub_140286fd0(v59);
                        v60 = ((struct s_140014250_35 *)(*(ptr_u *)&local_230[136]));
                        v61 = 0.0009765625f * as_f32((uint32_t)v56);
                        v57 = v61;
                        if (v60 == NULL) {
                            v55 = NULL;
                        } else {
                            v55 = (void *)v60->f0x30_64;
                        }
                        if (__builtin_expect(!!((*(uint8_t *)(local_2b8 + 68) & 4) != 0), 1)) {
                            v54 = 0;
                        } else if (v51) {
                            v54 = insert128(0x3a800000, as_u32(v61 * (float)v50), 0, 32);
                        } else {
                            v54 = insert128(0x3a800000, as_u32(v61 * *(float_u *)(VCALL(v55, 7)(v55, v47, &local_178)   + 8)), 0, 32);
                        }
                    }
                    v62 = (struct s_140285ff0_39 *)local_2b8;
                    v63 = *(float_u *)local_288 - (float)(int64_t)(uint64_t)v62->f0x40_32;
                    v64 = v63 + as_f32((uint32_t)v54);
                    if ((v62->f0x44_8 & 4) == 0) {
                        if (v62->f0x30_f32 >= v64) {
                            v65 = local_2a4;
                            v10 = local_29c;
                            goto L_b50;
                        }
                        v66 = f32_to_i32_trunc(v63);
                        if (__builtin_expect(!!(*(uint32_u *)&local_288[52] != 0x8000000), 1)) {
                            v67 = v66;
                        } else {
                            v67 = v66 - f32_to_i32_trunc(as_f32((uint32_t)sub_140286fd0(2.0f)));
                            v62 = (struct s_140285ff0_39 *)local_2b8;
                        }
                        if (__builtin_expect(!!((*(uint8_t *)(*(uint64_u *)&local_288[40] + 13) & 8) != 0), 0)) {
                            if (!(as_f32((uint32_t)v54) + (float)v67 >= f32_round_trunc(v62->f0x38_f32))) goto L_b27;
                            v68 = *(uint64_u *)&local_288[56];
                            *(uint64_u *)&local_288[56] = (v68 & 0xffffffffffffff00) | ((uint8_t)v68 | (((uint32_t)v36->f0x6_16 & 0x102) == 0));
                        } else if (v67 < (int32_t)f32_to_i32_trunc(v62->f0x38_f32)) goto L_b27;
                        v11 = local_2a4;
                        v10 = local_29c;
                        break;
                    }
                    v67 = v47;
                L_b27:
                    v69 = *(uint32_u *)&local_230[152] != 0;
                    if ((v41 & 1) != 0) {
                        sub_1402875a0(((struct s_140287340_0 *)(local_2b0)), v63, *(uint32_u *)&local_288[4]);
                        v62 = (struct s_140285ff0_39 *)local_2b8;
                    }
                    if ((((v36->f0x7_8 >> 1) | *(uint8_t *)local_2a0) & 1) == 0) {
                        if ((v62->f0x44_8 & 0x24) == 0) {
                            v70 = v62->f0x30_f32;
                            v71 = v62->f0x38_f32;
                            if (!(v70 > v63) || !(v64 > v70)) {
                                *(uint32_u *)local_2a0 = 0;
                                if (!(v71 > v63) || !(v64 > v71)) goto L_b31;
                            }
                            v72 = v62->f0x34_f32;
                            *(uint32_u *)local_2a0 = v62->f0x3c_32;
                            v73 = as_f32((uint32_t)sub_140286fd0(2.0f));
                            v74 = v73 + *(float_u *)local_2a0;
                            v75 = (struct s_140285ff0_48 *)local_2b0;
                            v62 = (struct s_140285ff0_39 *)local_2b8;
                            v75->f0x60_f32 = v70;
                            v75->f0x64_f32 = v72 - v73;
                            v75->f0x68_f32 = v71;
                            v75->f0x6c_f32 = v74;
                            *(uint32_u *)local_2a0 = ((uint64_t)v75 & 0xffffffffffffff00) | 1;
                        } else {
                            *(uint32_u *)local_2a0 = 0;
                        }
                    }
                L_b31:
                    if (v53) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v49, 1))(v49)   != 0) {
                            v76 = v49->f0x30_64;
                            v65 = local_2a4;
                            if (v76 == 0) {
                                VCALL(v49, 8)(v49, *(uint64_u *)&local_288[32], local_288);
                                v10 = local_29c;
                                v41 = 0;
                            } else {
                                v77 = sub_1458c9930(v49->f0x14_32, v49->f0x24_32);
                                v78 = (float)v50;
                                v79 = v49->f0x3c_32;
                                v80 = sub_1458c98b0(v49->f0x10_32, v49->f0x20_32);
                                sub_140288ab0(((struct s_140288ab0_0 *)(local_2b0)), v76, v80, v77, v79, v78);
                                VCALL(v49, 8)(v49, *(uint64_u *)&local_288[32], local_288);
                                v10 = local_29c;
                                v41 = 0;
                            }
                        } else {
                            sub_1456ad400(((struct s_140288ab0_0 *)(local_2b0)), (float)v50);
                            v65 = local_2a4;
                            VCALL(v49, 8)(v49, *(uint64_u *)&local_288[32], local_288);
                            v10 = local_29c;
                            v41 = 0;
                        }
                    } else {
                        v81 = *(uint32_u *)&local_230[112];
                        if (v81 != local_29c) {
                            sub_140287490(((struct s_140287340_0 *)(local_2b0)), v81);
                            v62 = (struct s_140285ff0_39 *)local_2b8;
                        }
                        if ((uint64_t)v55 == *(uint64_u *)&local_288[72]) {
                            v82 = f32_unordered(as_f32((uint32_t)v56), v13);
                            if (!f32_lessgreater(as_f32((uint32_t)v56), v13) && !v82) goto L_b36;
                        }
                        sub_1402879f0(((struct s_1402879f0_0 *)(local_2b0)), v55, v56);
                        if ((*(uint8_t *)(*(uint64_u *)&local_288[40] + 13) & 8) != 0) {
                            v83 = *(uint16_u *)(*(uint64_u *)&local_288[40] + 22);
                            *(uint32_u *)&local_288[16] = 0;
                            if (v83 == 0) {
                                sub_1402877a0(((struct s_1402877a0_0 *)(local_2b0)), *(uint64_u *)&local_230[136]);
                                v62 = (struct s_140285ff0_39 *)local_2b8;
                            } else {
                                v84 = VCALL(v55, 2)(v55, v83);
                                *(uint32_u *)&local_288[24] = v84;
                                if ((uint16_t)v84 == 0xffff) {
                                    sub_1402877a0(((struct s_1402877a0_0 *)(local_2b0)), *(uint64_u *)&local_230[136]);
                                    v62 = (struct s_140285ff0_39 *)local_2b8;
                                } else {
                                    *(float_u *)&local_288[16] = v57 * as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v55, 3))(v55, (uint32_t)v84));
                                    sub_1402877a0(((struct s_1402877a0_0 *)(local_2b0)), *(uint64_u *)&local_230[136]);
                                    v62 = (struct s_140285ff0_39 *)local_2b8;
                                }
                            }
                        } else {
                            sub_1402877a0(((struct s_1402877a0_0 *)(local_2b0)), *(uint64_u *)&local_230[136]);
                            v62 = (struct s_140285ff0_39 *)local_2b8;
                        }
                    L_b36:
                        if (__builtin_expect(!!((v36->f0x7_8 & 1) != 0), 0)) {
                            if (v42 != 0) {
                                v85 = (uint32_t)sub_14458a980(local_28c);
                                sub_1445871b0(((struct s_140287340_0 *)(local_2b0)), *(float_u *)&local_288[8] - (float)(int64_t)(uint64_t)*(uint32_u *)(local_2b8 + 64), *(float_u *)&local_288[12] + *(float_u *)&local_288[20], insert128(__clobbered_xmm5, as_u32((float)(int32_t)local_294), 0, 32), v85, v42);
                                v62 = (struct s_140285ff0_39 *)local_2b8;
                            }
                            local_294 = 0;
                            v69 = 0;
                        } else if (v42 != *(uint32_u *)&local_230[120] || local_28c != *(uint32_u *)&local_230[152]) {
                            if (v42 != 0) {
                                v86 = (uint32_t)sub_14458a980(local_28c);
                                sub_1445871b0(((struct s_140287340_0 *)(local_2b0)), *(float_u *)&local_288[8] - (float)(int64_t)(uint64_t)*(uint32_u *)(local_2b8 + 64), *(float_u *)&local_288[12] + *(float_u *)&local_288[20], insert128(__clobbered_xmm5, as_u32((float)(int32_t)local_294), 0, 32), v86, v42);
                                v62 = (struct s_140285ff0_39 *)local_2b8;
                            }
                            v87 = *(uint32_u *)local_288;
                            v88 = *(uint32_u *)&local_288[4];
                            local_294 = v50;
                            *(uint32_u *)&local_288[8] = v87;
                            *(uint32_u *)&local_288[12] = v88;
                        } else {
                            local_294 = local_294 + (v42 != 0 ? (uint32_t)v50 : v42);
                        }
                        if ((*(uint32_u *)&local_230[124] | local_298) != 0) {
                            v89 = ((struct s_140285ff0_52 *)(*(ptr_u *)&local_288[32]));
                            v90 = v89->f0x0_32;
                            v91 = v89->f0x18_32;
                            v92 = v90 > -1 ? v91 : (uint32_t)v89->f0x16_16;
                            v93 = v90 < 0;
                            if (v93) {
                                v94 = *(uint8_t *)(*(uint64_u *)&local_288[32] + 29);
                                v95 = v94 > 0 ? (uint32_t)(uint8_t)v94 : 0;
                            } else {
                                v96 = *(uint32_u *)(*(uint64_u *)&local_288[32] + 40);
                                v95 = (uint16_t)((int16_t)v96 > 0 ? v96 : 0);
                            }
                            if (v93) {
                                v97 = v91 >> 16;
                            } else {
                                v97 = *(uint16_u *)(*(uint64_u *)&local_288[32] + 38);
                            }
                            v98 = *(float_u *)local_288;
                            v99 = (uint128_t)as_u32(v98 + (float)v50);
                            v100 = *(float_u *)&local_288[4] - (float)(int32_t)(uint32_t)v97;
                            v101 = (uint128_t)as_u32(v100 + (float)(int32_t)(v95 + v92));
                            if (*(uint32_u *)&local_288[28] != local_298) {
                                v102 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v98), (uint128_t)as_u32(v100), 0, 4, 2, 3), v99, 0, 1, 4, 3), v101, 0, 1, 2, 4);
                                if (local_298 == 0) {
                                    v62 = (struct s_140285ff0_39 *)local_2b8;
                                    v43 = v102;
                                } else {
                                    v62 = (struct s_140285ff0_39 *)local_2b8;
                                    v103 = v_shuffle64x2(v43, v43, 1, 2);
                                    v104 = (float)(int64_t)(uint64_t)v62->f0x40_32;
                                    local_f8 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(insert128(v43, as_u32(as_f32((uint32_t)v43) - v104), 0, 32), v43, 0, 5, 2, 3), insert128(v103, as_u32(as_f32((uint32_t)v103) - v104), 0, 32), 0, 1, 4, 3), v43, 0, 1, 2, 7);
                                    sub_144587080(((struct s_140287340_0 *)(local_2b0)), &local_f8, local_298);
                                    v43 = v102;
                                }
                            } else if (local_298 == 0) {
                                v62 = (struct s_140285ff0_39 *)local_2b8;
                            } else {
                                v105 = v_shuffle32x4((uint128_t)as_u32(v98), (uint128_t)as_u32(v100), 0, 4, 2, 3);
                                v106 = v_shuffle32x4(v_shuffle32x4(v105, v99, 0, 1, 4, 3), v101, 0, 1, 2, 4);
                                v43 = v_select32x4(v_fcmp_olt32x4(v106, v43), v_shuffle32x4(v43, v105, 4, 5, 2, 3), v_shuffle32x4(v106, v43, 4, 5, 2, 3));
                                v62 = (struct s_140285ff0_39 *)local_2b8;
                            }
                        }
                        if ((*(uint8_t *)(*(uint64_u *)&local_288[40] + 13) & 8) != 0 && (v36->f0x7_8 & 1) == 0 && v63 > v62->f0x30_f32) {
                            if (__builtin_expect(!!(v62->f0x38_f32 > v63 + *(float_u *)&local_288[16]), 0)) {
                                *(uint64_u *)&local_288[64] = *(uint64_u *)(local_2b0 + 120);
                            }
                        }
                        v107 = *(uint32_u *)&local_230[128];
                        if (v107 != 0) {
                            sub_140287490(((struct s_140287340_0 *)(local_2b0)), v107);
                            v108 = ((struct s_140003730_35 *)(*(ptr_u *)&local_230[136]));
                            if (v108 == NULL) {
                                v109 = 0;
                                v110 = 0;
                            } else {
                                v111 = v108->f0x18_32;
                                v109 = (v111 & 2) >> 1;
                                v110 = (uint8_t)v111 & 1;
                            }
                            v112 = (struct s_140287340_0 *)local_2b0;
                            sub_140287340(v112, v52, 0.0, (uint8_t)(((uint32_t)v36->f0x6_16 >> 9) & 1), v109, v110);
                            sub_140287490(v112, v81);
                        } else {
                            v108 = ((struct s_140003730_35 *)(*(ptr_u *)&local_230[136]));
                        }
                        if (v108 == NULL) {
                            v113 = 0;
                            v114 = 0;
                        } else {
                            v115 = v108->f0x18_32;
                            v113 = (uint8_t)v115 & 1;
                            v114 = (v115 & 2) >> 1;
                        }
                        sub_140287340(((struct s_140287340_0 *)(local_2b0)), v52, insert128(__clobbered_xmm5, as_u32((float)v50), 0, 32), (uint8_t)(((uint32_t)v36->f0x6_16 >> 9) & 1), v114, v113);
                        if (v69 != 0) {
                            v116 = *(uint32_u *)&local_230[152];
                            v117 = *(uint32_u *)&local_288[28];
                            v42 = *(uint32_u *)&local_230[120];
                            *(ptr_u *)&local_288[72] = v55;
                            local_28c = v116;
                            local_298 = v117;
                            v65 = local_2a4;
                            v10 = v81;
                            v41 = 0;
                            v13 = as_f32((uint32_t)v56);
                        } else {
                            v118 = *(uint32_u *)&local_288[28];
                            *(ptr_u *)&local_288[72] = v55;
                            local_28c = 0;
                            local_298 = v118;
                            v42 = 0;
                            v65 = local_2a4;
                            v10 = v81;
                            v41 = 0;
                            v13 = as_f32((uint32_t)v56);
                        }
                    }
                L_b50:
                    sub_140286fe0(((struct s_140286fe0_0 *)(local_230)));
                    v36 = ((struct s_140285ff0_34 *)(*(ptr_u *)local_230));
                    v11 = v65 + 1;
                    *(float_u *)local_288 = (float)v50 + *(float_u *)local_288;
                    if (v36 == NULL) break;
                    if ((uint64_t)v36 >= *(uint64_u *)&local_230[8]) break;
                }
                a3 = ((struct s_140287c50_0 *)(*(ptr_u *)&local_230[160]));
                if (v42 != 0) {
                    v119 = (uint32_t)sub_14458a980(local_28c);
                    sub_1445871b0(((struct s_140287340_0 *)(local_2b0)), *(float_u *)&local_288[8] - (float)(int64_t)(uint64_t)*(uint32_u *)(local_2b8 + 64), *(float_u *)&local_288[12] + *(float_u *)&local_288[20], insert128(__clobbered_xmm5, as_u32((float)(int32_t)local_294), 0, 32), v119, v42);
                }
                v120 = local_298;
                if (v120 != 0) {
                    v121 = v_shuffle64x2(v43, v43, 1, 2);
                    v122 = (float)(int64_t)(uint64_t)*(uint32_u *)(local_2b8 + 64);
                    local_108 = v_shuffle32x4(insert128(v43, as_u32(as_f32((uint32_t)v43) - v122), 0, 32), insert128(v121, as_u32(as_f32((uint32_t)v121) - v122), 0, 32), 0, 1, 4, 3);
                    sub_144587080(((struct s_140287340_0 *)(local_2b0)), &local_108, v120);
                }
                v9 = *(uint64_u *)&local_288[80];
                v5 = *(uint128_t *)&local_230[168];
                v12 = *(uint32_u *)&local_288[24];
            }
            v123 = ((struct class_146568df0 *)(*(ptr_u *)&local_230[136]));
            if (v123 != NULL) {
                sub_14503e5c0(v123);
            }
            v8 = *(uint64_u *)(local_2b8 + 8);
            v124 = (uint32_t)v9 + (v9 < v8);
            if (((v124 > -1) & (v8 > (uint32_t)v124)) == 0) {
                v9 = (uint32_t)v124;
                break;
            }
            v9 = (uint32_t)v124;
        }
        if (__builtin_expect(!!((*(uint8_t *)(*(uint64_u *)&local_288[40] + 13) & 8) != 0 && *(uint64_u *)&local_288[64] != -1), 1)) {
            if ((*(uint8_t *)&local_288[56] & 1) != 0) {
                sub_144586f20(((struct s_144586f20_0 *)(local_2b0)), *(uint64_u *)&local_288[64], (uint16_t)v12, *(uint32_u *)&local_288[16]);
            } else {
                for (;;) {
                    if ((int32_t)v9 < 0) break;
                    v125 = (uint32_t)v9;
                    if (v8 <= v125) break;
                    sub_145f19ee0(((struct s_140285ff0_33 *)(*(uint64_u *)(*(uint64_u *)local_2b8 + (v125 << 3)))), ((struct s_145f19ee0_1 *)(local_230)));
                    v126 = ((struct s_14000b5b0_34 *)(*(ptr_u *)local_230));
                    if (v126 == NULL) {
                        v127 = 0;
                    } else if ((uint64_t)v126 >= *(uint64_u *)&local_230[8]) {
                        v127 = 0;
                    } else {
                        v127 = 0;
                        do {
                            v128 = (v126->f0x7_8 & 2) == 0;
                            v127 = v128;
                            if (v128) break;
                            sub_140286fe0(((struct s_140286fe0_0 *)(local_230)));
                            v126 = ((struct s_14000b5b0_34 *)(*(ptr_u *)local_230));
                        } while (v126 != NULL && (uint64_t)v126 < *(uint64_u *)&local_230[8]);
                    }
                    v129 = ((struct class_146568df0 *)(*(ptr_u *)&local_230[136]));
                    if (v129 != NULL) {
                        sub_14503e5c0(v129);
                    }
                    v8 = *(uint64_u *)(local_2b8 + 8);
                    v12 = v12;
                    if (v127 != 0) {
                        sub_144586f20(((struct s_144586f20_0 *)(local_2b0)), *(uint64_u *)&local_288[64], (uint16_t)v12, *(uint32_u *)&local_288[16]);
                        break;
                    }
                    v9 = (uint32_t)v9 + (v125 < v8);
                }
            }
        }
    }
    v130 = ((struct s_140285ff0_46 *)(*(ptr_u *)&local_288[40]));
    v131 = (struct s_140285ff0_47 *)local_2b0;
    v131->f0x10_64 = v130->f0x10_64;
    *(uint128_u *)v131 = *(uint128_u *)v130;
    v131->f0x18_32 = v130->f0x18_32;
    v131->f0x30_64 = v130->f0x30_64;
    *(uint128_u *)(((char *)((void *)v131)) + 32) = *(uint128_u *)(((char *)((void *)v130)) + 32);
    v131->f0x38_32 = v130->f0x38_32;
    v131->f0x48_32 = v130->f0x48_32;
    v132 = v130->f0x40_64;
    v131->f0x40_64 = v132;
    return v132;
}

float sub_140286fd0(float a1)
{
    return a1 * 20.0f;
}

void sub_140286fe0(struct s_140286fe0_0 *a1)
{
    uint64_t v1;
    uint32_t v2, v3, v4;

    v1 = a1->f0x0_64;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    if (v1 >= a1->f0x8_64) {
        return;
    }
    v2 = a1->f0x9c_32;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v3 = (uint32_t)*(uint16_u *)(v1 + 4) >> 12;
        a1->f0x9c_32 = v3;
        v4 = v3;
    } else {
        v4 = v2;
    }
    a1->f0x0_64 = v1 + 8;
    if (*(uint16_u *)(v1 + 12) >= 4096) {
        if (v4 != 0) {
            if (__builtin_expect(!!((uint8_t)sub_140287330(a1->f0x20_64, a1->f0x28_64) == 0), 0)) {
                sub_140287760(((struct s_140287760_0 *)(((char *)((void *)a1)) + 24)), v4);
                a1->f0x9c_32 = 0;
            }
        }
    }
    sub_1402871a0(a1); return;
}

struct s_140287060_2 *class_146635af0::vf7(uint64_t a2, struct s_140287060_2 *a3)
{
    uint128_t xmm0;
    uint128_t xmm4;
    uint128_t v1, v2, v5, v6, v9;
    uint64_t v3, v7;
    struct s_140773470_0 *v4;
    float v8;
    uint128_t local_38;

    if (__builtin_expect(!!((uint16_t)a2 == 0xffff), 0)) {
        a3->f0x0_64 = 0;
        v1 = this->vt->vf5(this, a2);
        a3->f0x8_f32 = as_f32((uint32_t)v1) + a3->f0x0_f32;
        v2 = this->vt->vf6(this, (uint32_t)a2);
        a3->f0xc_f32 = as_f32((uint32_t)v2) + a3->f0x4_f32;
    } else {
        v3 = (uint32_t)a2;
        if (__builtin_expect(!!(this->f0x70_64 <= v3), 0)) {
            *(uint128_t *)a3 = 0;
            if (this->f0x50_64 <= v3) {
                return a3;
            }
            v4 = ((struct class_1466345d0 *)(*(ptr_u *)(this->f0x48_64 + (v3 << 3))));
            if (v4 != NULL) {
                local_38 = 0;
                sub_140b168f0(v4, &local_38);
                v5 = local_38;
                v6 = v_fcmp_ole32x4(v5, v_shuffle64x2(v5, 0, 1, 3));
                if ((~v_shuffle32x4(v6, v6, 0, 0, 5, 5) & v_eq32x4(__clobbered_xmm2, __clobbered_xmm2) & u128(0x8000000000000000, 0x8000000000000000)) == 0) {
                    *(uint128_t *)a3 = v5;
                }
            }
        } else {
            v7 = this->f0x68_64 + v3 * 12;
            v8 = (float)(int32_t)(uint32_t)*(uint16_u *)(v7 + 8) * 0.05f;
            v9 = v_fmul32x4(v_sitof32x4(v_sext16to32x4((uint64_t)*(uint32_u *)(v7 + 4))), u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd));
            *(uint128_t *)a3 = insert128(v9, (uint64_t)v_fadd32x4(v9, v_shuffle32x4(v_select32x4(insert128(xmm0, (uint32_t)-(int32_t)(v8 == 0.0f), 0, 32), (uint128_t)*(uint32_u *)v7, insert128(xmm0, as_u32(v8), 0, 32)), insert128(xmm4, as_u32((float)(int32_t)(uint32_t)*(uint16_u *)(v7 + 10) * 0.05f), 0, 32), 0, 4, -1, -1)), 64, 64);
        }
    }
    return a3;
}

void sub_1402871a0(struct s_1402871a0_0 *a1)
{
    struct s_1402871a0_32 *v1;
    int16_t v2;
    struct s_14503e5b0_0 *v3, *v4;
    uint16_t v5;
    void *v6, *v8;
    uint32_t v7, v9, v11, v12, v13;
    uint8_t v10;

    a1->f0x90_64 = 0;
    v1 = (struct s_1402871a0_32 *)a1->f0x0_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    if ((uint64_t)v1 >= a1->f0x8_64) {
        return;
    }
    v2 = v1->f0x6_16;
    if (v2 < 0) {
        if (((uint16_t)v2 >> 13) & 1) {
            v3 = ((struct class_146568df0 *)(*(ptr_u *)a1->f0x10_64));
            if (v3 != NULL) {
                sub_14503e5b0(v3);
            }
            v4 = (struct s_14503e5b0_0 *)a1->f0x88_64;
            if (__builtin_expect(!!(v4 != NULL), 0)) {
                sub_14503e5c0(v4);
            }
            a1->f0x88_64 = (uint64_t)v3;
            a1->f0x10_64 = a1->f0x10_64 + 8;
            v1 = (struct s_1402871a0_32 *)a1->f0x0_64;
            v5 = v1->f0x6_16;
        } else {
            v5 = v2;
        }
        if ((v5 >> 12) & 1) {
            v6 = (void *)a1->f0x10_64;
            v7 = *(uint32_u *)v6;
            a1->f0x70_32 = v7;
            a1->f0x74_32 = v7;
            a1->f0x10_64 = (uint64_t)v6 + 8;
        }
        if ((v5 >> 11) & 1) {
            v8 = (void *)a1->f0x10_64;
            a1->f0x90_64 = *(uint64_u *)v8;
            a1->f0x10_64 = (uint64_t)v8 + 8;
        }
        if ((v5 >> 14) & 1) {
            a1->f0x80_32 = *(uint32_u *)a1->f0x10_64;
        }
    } else {
        v5 = v2;
    }
    if ((v5 >> 10) & 1) {
        a1->f0x98_32 = 1;
        a1->f0x78_32 = a1->f0x70_32;
        if (__builtin_expect(!!((uint8_t)sub_140287330(a1->f0x20_64, a1->f0x28_64) != 0), 0)) {
            a1->f0x7c_32 = 0;
            a1->f0x98_32 = 1;
            return;
        }
    } else {
        a1->f0x98_32 = 0;
        if ((uint8_t)sub_140287330(a1->f0x20_64, a1->f0x28_64) != 0) {
            a1->f0x7c_32 = 0;
            return;
        }
    }
    v9 = a1->f0x74_32;
    a1->f0x70_32 = v9;
    if (v1->f0x4_16 < 4096 && ((uint8_t)v5 & 8) == 0) {
        return;
    }
    v10 = a1->f0x68_8;
    if (__builtin_expect(!!((v10 & 0x10) != 0), 0)) {
        v11 = a1->f0x60_32;
        a1->f0x70_32 = v11;
        v12 = v11;
    } else {
        v12 = v9;
    }
    v13 = (uint32_t)v10 & 7;
    if (__builtin_expect(!!(v13 != 0), 0)) {
        a1->f0x98_32 = v13;
    }
    if (__builtin_expect(!!((v10 & 0x20) != 0), 0)) {
        v12 = a1->f0x64_32;
    }
    a1->f0x78_32 = v12;
    if (__builtin_expect(!!((v10 & 8) == 0), 0)) {
        a1->f0x7c_32 = 0;
    } else {
        a1->f0x7c_32 = a1->f0x5c_32;
    }
    return;
}

int8_t sub_140287330(uint64_t a1, uint64_t a2)
{
    return a1 >= a2;
}

uint64_t sub_140287340(struct s_140287340_0 *a1, uint16_t a2, float a3, uint64_t a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1, v2, v18, v19;
    void *v3, *v12, *v14;
    uint32_t v4, v5;
    uint64_t v6, v7, v8, v9, v10, v11, v15, v17;
    struct class_14663bde0 *v13;
    struct class_14663bde0 *v16;
    uint8_t local_48[48];

    v1 = (uint8_t)a4 | 2;
    v2 = a5;
    v3 = ((char *)((void *)a1)) + 136;
    *(uint8_t *)&local_48[40] = 0;
    v4 = v2 == 0 ? (uint32_t)(uint8_t)a4 : (uint32_t)v1;
    v5 = a6 == 0 ? v4 : (uint32_t)(uint8_t)(v4 + 4);
    *(uint8_t *)&local_48[41] = v5;
    *(uint16_u *)&local_48[42] = a2;
    *(float_u *)&local_48[44] = a3;
    v6 = 0;
    v7 = v5;
    v8 = (a4 & 0xffffffffffffff00) | v1;
    do {
        v9 = a1->f0x78_64;
        if (v9 > 1023) {
            v10 = a1->f0x80_64;
            if (v9 == 1024) {
                v11 = v10 << 1;
                a1->f0x80_64 = v11;
                v12 = (void *)a1->f0x70_64;
                if (__builtin_expect(!!(v12 == NULL), 0)) {
                    v13 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v14 = (void *)v13->vt->vf14__purecall(v13, ((char *)((void *)a1)) + 112, v11, 0);
                } else {
                    v14 = (void *)VCALL(v12, 10)(v12, v11, 0, v8);
                }
                a1->f0x488_64 = (uint64_t)v14;
                memcpy(v14, v3, 1024);
                v7 = a1->f0x488_64;
            } else {
                v7 = a1->f0x488_64;
                if (v9 >= v10) {
                    v15 = v10 << 1;
                    a1->f0x80_64 = v15;
                    v16 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v7 = v16->vt->vf11__purecall(v16, v7, v15);
                    a1->f0x488_64 = v7;
                }
            }
            v17 = a1->f0x78_64;
            v18 = *(uint8_t *)(local_48 + v6 + 40);
            v8 = v17 + 1;
            a1->f0x78_64 = v8;
            *(uint8_t *)(v7 + v17) = v18;
        } else {
            v19 = *(uint8_t *)(local_48 + v6 + 40);
            a1->f0x78_64 = v9 + 1;
            *(uint8_t *)(((char *)((void *)a1)) + v9 + 136) = v19;
            v7 = (v7 & 0xffffffffffffff00) | v19;
        }
        v6 = v6 + 1;
    } while ((uint32_t)v6 != 8);
    return v7;
}

void sub_140287480(void *a1, struct s_140287c80_0 *a2, uint64_t a3)
{
    sub_140287c80(a2, ((uint64_t)(a1)), a3); return;
}

void sub_140287490(struct s_140287490_0 *a1, uint32_t a2)
{
    void *v1, *v6, *v8;
    uint64_t v2, v3, v4, v5, v9, v10, v12;
    struct class_14663bde0 *v7;
    struct class_14663bde0 *v11;
    uint8_t v13, v14;
    uint8_t local_48[48];

    v1 = ((char *)((void *)a1)) + 136;
    *(uint32_u *)&local_48[40] = 1;
    *(uint32_u *)&local_48[44] = a2;
    v2 = 0;
    do {
        v3 = a1->f0x78_64;
        if (__builtin_expect(!!(v3 > 1023), 0)) {
            v4 = a1->f0x80_64;
            if (v3 == 1024) {
                v5 = v4 << 1;
                a1->f0x80_64 = v5;
                v6 = (void *)a1->f0x70_64;
                if (__builtin_expect(!!(v6 == NULL), 0)) {
                    v7 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v8 = (void *)v7->vt->vf14__purecall(v7, ((char *)((void *)a1)) + 112, v5, 0);
                } else {
                    v8 = (void *)VCALL(v6, 10)(v6, v5, 0);
                }
                a1->f0x488_64 = (uint64_t)v8;
                memcpy(v8, v1, 1024);
                v9 = a1->f0x488_64;
            } else {
                v9 = a1->f0x488_64;
                if (v3 >= v4) {
                    v10 = v4 << 1;
                    a1->f0x80_64 = v10;
                    v11 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v9 = v11->vt->vf11__purecall(v11, v9, v10);
                    a1->f0x488_64 = v9;
                }
            }
            v12 = a1->f0x78_64;
            v13 = *(uint8_t *)(local_48 + v2 + 40);
            a1->f0x78_64 = v12 + 1;
            *(uint8_t *)(v9 + v12) = v13;
        } else {
            v14 = *(uint8_t *)(local_48 + v2 + 40);
            a1->f0x78_64 = v3 + 1;
            *(uint8_t *)(((char *)((void *)a1)) + v3 + 136) = v14;
        }
        v2 = v2 + 1;
    } while ((uint32_t)v2 != 8);
    return;
}

uint64_t sub_1402875a0(struct s_1402875a0_0 *a1, float a2, float a3)
{
    uint64_t rax;
    void *v1, *v6, *v8;
    uint64_t v2, v3, v4, v5, v9, v11;
    struct class_14663bde0 *v7;
    struct class_14663bde0 *v10;
    uint8_t v12, v13;
    uint8_t local_48[48];

    v1 = ((char *)((void *)a1)) + 136;
    *(uint32_u *)&local_48[36] = 3;
    *(float_u *)&local_48[40] = a2;
    *(float_u *)&local_48[44] = a3;
    v2 = 0;
    do {
        v3 = a1->f0x78_64;
        if (v3 > 1023) {
            v4 = a1->f0x80_64;
            if (v3 == 1024) {
                v5 = v4 << 1;
                a1->f0x80_64 = v5;
                v6 = (void *)a1->f0x70_64;
                if (__builtin_expect(!!(v6 == NULL), 0)) {
                    v7 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v8 = (void *)v7->vt->vf14__purecall(v7, ((char *)((void *)a1)) + 112, v5, 0);
                } else {
                    v8 = (void *)VCALL(v6, 10)(v6, v5, 0);
                }
                a1->f0x488_64 = (uint64_t)v8;
                memcpy(v8, v1, 1024);
                rax = a1->f0x488_64;
            } else {
                rax = a1->f0x488_64;
                if (v3 >= v4) {
                    v9 = v4 << 1;
                    a1->f0x80_64 = v9;
                    v10 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    rax = v10->vt->vf11__purecall(v10, rax, v9);
                    a1->f0x488_64 = rax;
                }
            }
            v11 = a1->f0x78_64;
            v12 = *(uint8_t *)(local_48 + v2 + 36);
            a1->f0x78_64 = v11 + 1;
            *(uint8_t *)(rax + v11) = v12;
        } else {
            v13 = *(uint8_t *)(local_48 + v2 + 36);
            a1->f0x78_64 = v3 + 1;
            *(uint8_t *)(((char *)((void *)a1)) + v3 + 136) = v13;
            rax = (rax & 0xffffffffffffff00) | v13;
        }
        v2 = v2 + 1;
    } while ((uint32_t)v2 != 12);
    return rax;
}

int8_t sub_1402876c0(struct s_1402876c0_0 *a1, float a2)
{
    uint32_t v1, v4;
    struct s_1402876c0_32 *v2;
    int32_t v3, v5;
    float v6, v7, v8;

    v1 = a1->f0x20_32;
    if (__builtin_expect(!!(v1 >= a1->f0x8_32), 1)) {
        return 0;
    }
    v2 = ((struct s_1402876c0_32 *)(*(ptr_u *)(a1->f0x0_64 + ((uint64_t)v1 << 3))));
    v3 = v2->f0x0_32;
    v4 = v2->f0x14_32;
    if ((v3 > -1 ? v4 : (uint32_t)v2->f0x14_16) == 0) {
        return 0;
    }
    if (v3 < 0) {
        v5 = v4 >> 16;
    } else {
        v5 = v2->f0x18_32;
    }
    if (v5 != 0) {
        v6 = a1->f0x3c_f32 - a1->f0x34_f32;
        v7 = f32_fma(as_f32((uint32_t)sub_140286fd0(2.0f)), 0.5f, v6);
        v8 = (float)(int32_t)v2->f0x10_32 + a2;
        if (__builtin_expect(!!(v7 >= v8 && v8 + (float)v5 > v7), 0)) {
            return 1;
        }
    }
    return 0;
}

int8_t sub_140287760(struct s_140287760_0 *a1, uint64_t a2)
{
    uint64_t v1, v2;

    v1 = a1->f0x8_64;
    v2 = sub_140287330(v1, a1->f0x10_64);
    if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
        return v2;
    }
    a1->f0x8_64 = v1 + a2;
    return sub_140287cd0(a1);
}

void sub_1402877a0(struct s_1402877a0_0 *a1, uint64_t a2)
{
    void *v1, *v6, *v8, *v16, *v21, *v23, *v25;
    uint64_t v2, v3, v4, v5, v9, v10, v12, v15, v17, v18, v20, v24;
    struct class_14663bde0 *v7;
    struct class_14663bde0 *v11;
    uint8_t v13, v14;
    struct class_14663bde0 *v19;
    struct class_14663bde0 *v22;
    uint8_t local_58[56];

    v1 = ((char *)((void *)a1)) + 136;
    *(uint16_u *)&local_58[40] = 9;
    *(uint64_u *)&local_58[48] = a2;
    v2 = 0;
    do {
        v3 = a1->f0x78_64;
        if (v3 > 1023) {
            v4 = a1->f0x80_64;
            if (v3 == 1024) {
                v5 = v4 << 1;
                a1->f0x80_64 = v5;
                v6 = (void *)a1->f0x70_64;
                if (__builtin_expect(!!(v6 == NULL), 0)) {
                    v7 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v8 = (void *)v7->vt->vf14__purecall(v7, ((char *)((void *)a1)) + 112, v5, 0);
                } else {
                    v8 = (void *)VCALL(v6, 10)(v6, v5, 0, v3);
                }
                a1->f0x488_64 = (uint64_t)v8;
                memcpy(v8, v1, 1024);
                v9 = a1->f0x488_64;
            } else {
                v9 = a1->f0x488_64;
                if (v3 >= v4) {
                    v10 = v4 << 1;
                    a1->f0x80_64 = v10;
                    v11 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v9 = v11->vt->vf11__purecall(v11, v9, v10);
                    a1->f0x488_64 = v9;
                }
            }
            v12 = a1->f0x78_64;
            v13 = *(uint8_t *)(local_58 + v2 + 40);
            a1->f0x78_64 = v12 + 1;
            *(uint8_t *)(v9 + v12) = v13;
        } else {
            v14 = *(uint8_t *)(local_58 + v2 + 40);
            a1->f0x78_64 = v3 + 1;
            *(uint8_t *)(((char *)((void *)a1)) + v3 + 136) = v14;
        }
        v2 = v2 + 1;
    } while ((uint32_t)v2 != 16);
    v15 = a1->f0x6d8_64;
    if (__builtin_expect(!!(v15 != 0), 0)) {
        v16 = (void *)a1->f0x7e8_64;
        v17 = 0;
        do {
            if (*(uint64_u *)(((char *)(v16)) + (v17 << 3)) == a2) {
                return;
            }
            v17 = v17 + 1;
        } while (v15 != v17);
        if (__builtin_expect(!!(v15 >= 32), 0)) {
            v18 = a1->f0x6e0_64;
            if (__builtin_expect(!!(v15 != 32), 0)) {
                if (v15 >= v18) {
                    a1->f0x6e0_64 = v18 << 1;
                    v19 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v16 = (void *)v19->vt->vf11__purecall(v19, v16, v18 << 4);
                    a1->f0x7e8_64 = (uint64_t)v16;
                }
            } else {
                a1->f0x6e0_64 = v18 << 1;
                v20 = v18 << 4;
                v21 = (void *)a1->f0x6d0_64;
                if (__builtin_expect(!!(v21 == NULL), 0)) {
                    v22 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v23 = (void *)v22->vt->vf14__purecall(v22, ((char *)((void *)a1)) + 1744, v20, 0);
                } else {
                    v23 = (void *)VCALL(v21, 10)(v21, v20, 0, v15);
                }
                a1->f0x7e8_64 = (uint64_t)v23;
                memcpy(v23, ((char *)((void *)a1)) + 1768, 256);
                v16 = (void *)a1->f0x7e8_64;
            }
            v24 = a1->f0x6d8_64;
            a1->f0x6d8_64 = v24 + 1;
            v25 = ((char *)(v16)) + (v24 << 3);
            *(uint64_u *)v25 = a2;
            return;
        }
    }
    a1->f0x6d8_64 = v15 + 1;
    v25 = ((char *)((void *)a1)) + (v15 << 3) + 1768;
    *(uint64_u *)v25 = a2;
    return;
}

void sub_1402879f0(struct s_1402879f0_0 *a1, void *a2, float a3)
{
    void *v1, *v6, *v8, *v16, *v21, *v23, *v25;
    uint64_t v2, v3, v4, v5, v9, v10, v12, v15, v17, v18, v20, v24;
    struct class_14663bde0 *v7;
    struct class_14663bde0 *v11;
    uint8_t v13, v14;
    struct class_14663bde0 *v19;
    struct class_14663bde0 *v22;
    uint8_t local_68[48];

    v1 = ((char *)((void *)a1)) + 136;
    *(uint32_u *)&local_68[32] = 4;
    *(float_u *)&local_68[36] = a3;
    *(ptr_u *)&local_68[40] = a2;
    v2 = 0;
    do {
        v3 = a1->f0x78_64;
        if (__builtin_expect(!!(v3 > 1023), 0)) {
            v4 = a1->f0x80_64;
            if (__builtin_expect(!!(v3 == 1024), 0)) {
                v5 = v4 << 1;
                a1->f0x80_64 = v5;
                v6 = (void *)a1->f0x70_64;
                if (v6 == NULL) {
                    v7 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v8 = (void *)v7->vt->vf14__purecall(v7, ((char *)((void *)a1)) + 112, v5, 0);
                } else {
                    v8 = (void *)VCALL(v6, 10)(v6, v5, 0);
                }
                a1->f0x488_64 = (uint64_t)v8;
                memcpy(v8, v1, 1024);
                v9 = a1->f0x488_64;
            } else {
                v9 = a1->f0x488_64;
                if (v3 >= v4) {
                    v10 = v4 << 1;
                    a1->f0x80_64 = v10;
                    v11 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v9 = v11->vt->vf11__purecall(v11, v9, v10);
                    a1->f0x488_64 = v9;
                }
            }
            v12 = a1->f0x78_64;
            v13 = *(uint8_t *)(local_68 + v2 + 32);
            a1->f0x78_64 = v12 + 1;
            *(uint8_t *)(v9 + v12) = v13;
        } else {
            v14 = *(uint8_t *)(local_68 + v2 + 32);
            v12 = v3 + 1;
            a1->f0x78_64 = v12;
            *(uint8_t *)(((char *)((void *)a1)) + v3 + 136) = v14;
        }
        v2 = v2 + 1;
    } while ((uint32_t)v2 != 16);
    a1->f0x7f0_64 = (uint64_t)a2;
    a1->f0x7f8_f32 = a3 / as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(a2, 22))(a2, v12));
    v15 = a1->f0x498_64;
    if (__builtin_expect(!!(v15 != 0), 0)) {
        v16 = (void *)a1->f0x5a8_64;
        v17 = 0;
        do {
            if (__builtin_expect(!!(*(uint64_u *)(((char *)(v16)) + (v17 << 3)) == (uint64_t)a2), 1)) {
                return;
            }
            v17 = v17 + 1;
        } while (v15 != v17);
        if (v15 >= 32) {
            v18 = a1->f0x4a0_64;
            if (__builtin_expect(!!(v15 != 32), 0)) {
                if (v15 >= v18) {
                    a1->f0x4a0_64 = v18 << 1;
                    v19 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v16 = (void *)v19->vt->vf11__purecall(v19, v16, v18 << 4);
                    a1->f0x5a8_64 = (uint64_t)v16;
                }
            } else {
                a1->f0x4a0_64 = v18 << 1;
                v20 = v18 << 4;
                v21 = (void *)a1->f0x490_64;
                if (__builtin_expect(!!(v21 == NULL), 0)) {
                    v22 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v23 = (void *)v22->vt->vf14__purecall(v22, ((char *)((void *)a1)) + 1168, v20, 0);
                } else {
                    v23 = (void *)VCALL(v21, 10)(v21, v20, 0);
                }
                a1->f0x5a8_64 = (uint64_t)v23;
                memcpy(v23, ((char *)((void *)a1)) + 1192, 256);
                v16 = (void *)a1->f0x5a8_64;
            }
            v24 = a1->f0x498_64;
            a1->f0x498_64 = v24 + 1;
            v25 = ((char *)(v16)) + (v24 << 3);
            *(ptr_u *)v25 = a2;
            return;
        }
    }
    a1->f0x498_64 = v15 + 1;
    v25 = ((char *)((void *)a1)) + (v15 << 3) + 1192;
    *(ptr_u *)v25 = a2;
    return;
}

void sub_140287c50(struct s_140287c50_0 *a1)
{
    uint64_t v1;
    void *v2;

    if (__builtin_expect(!!(a1->f0x31_8 != 0), 0)) {
        return;
    }
    a1->f0x31_8 = 255;
    v1 = a1->f0x8_64;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)(a1->f0x0_64 + 56);
    while ((*(uint8_t *)v2 & 7) == 0) {
        if (v1 == 1) {
            return;
        }
        v2 = ((char *)(v2)) + 64;
        v1 = v1 - 1;
    }
    a1->f0x31_8 = 1;
    return;
}

struct s_140287c80_0 *sub_140287c80(struct s_140287c80_0 *a1, uint64_t a2, uint64_t a3)
{
    uint128_t xmm0;

    a1->f0x0_64 = a2;
    a1->f0x8_64 = a3;
    *(uint128_u *)(((char *)((void *)a1)) + 16) = v_eq32x4(xmm0, xmm0);
    a1->f0x20_64 = 0;
    a1->f0x28_64 = 0xffffffffffffffff;
    a1->f0x50_8 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 48) = v256(0, 0, 0, 0);
    sub_140287cd0(a1);
    return a1;
}

int8_t sub_140287cd0(struct s_140287cd0_0 *a1)
{
    uint64_t v1, v4, v5, v8, v9, v10;
    uint8_t v2, v11;
    struct s_140287cd0_32 *v3;
    uint32_t v6;
    struct s_14458a990_1 *v7;
    uint8_t local_68[16];
    uint64_t local_58;
    uint8_t local_50[33];

    v1 = a1->f0x8_64;
    if (__builtin_expect(!!((uint8_t)sub_140287330(v1, a1->f0x10_64) != 0), 0)) {
        a1->f0x38_64 = 0;
        a1->f0x44_64 = 0;
        a1->f0x49_64 = 0;
        v2 = 0;
    } else {
        *(uint64_u *)local_68 = 0xffffffffffffffff;
        *(uint64_u *)&local_68[8] = 0;
        local_58 = 0xffffffffffffffff;
        *(v256_u *)local_50 = v256(0, 0, 0, 0);
        *(uint8_t *)&local_50[32] = 0;
        v3 = (struct s_140287cd0_32 *)a1->f0x0_64;
        v4 = v3->f0x8_64;
        if (__builtin_expect(!!(v4 == 0), 0)) {
            v5 = 0;
            v6 = 0;
            v2 = 0;
        } else {
            v7 = (struct s_14458a990_1 *)(v3->f0x0_64 + 44);
            do {
                v8 = *(uint64_u *)(((char *)((void *)v7)) - 12);
                if (v8 == 0) goto continue_b4;
                v9 = *(uint64_u *)(((char *)((void *)v7)) - 20);
                v10 = v8 + v9;
                v11 = (v10 <= v1) | (v9 > v1);
                if (__builtin_expect(!!(v11 != 0), 0)) {
                    v8 = (v10 & 0xffffffffffffff00) | v11;
                } else {
                    ((void (*)(FD_ANYARGS))sub_14458a990)(&local_50[20], v7,   &v8);
                }
            continue_b4:
                v7 = ((struct s_14002aa30_0 *)(((char *)((void *)v7)) + 64));
                v4 = v4 - 1;
            } while (v4 != 0);
            v5 = *(uint64_u *)&local_50[20];
            v6 = *(uint32_u *)&local_50[28];
            v2 = *(uint8_t *)&local_50[32];
        }
        a1->f0x28_64 = local_58;
        *(uint128_u *)(((char *)((void *)a1)) + 24) = *(uint128_u *)local_68;
        a1->f0x44_64 = v5;
        a1->f0x4c_32 = v6;
        a1->f0x38_64 = 1;
        a1->f0x50_8 = v2;
    }
    a1->f0x30_64 = v1;
    a1->f0x40_32 = 0;
    return v2;
}

uint64_t class_146635af0::vf3(uint32_t a2)
{
    uint64_t v1;

    if (__builtin_expect(!!((uint16_t)a2 == 0xffff), 0)) {
        return this->vt->vf21(this);
    }
    v1 = this->f0x70_64;
    if (__builtin_expect(!!(v1 != 0), 1)) {
        if (v1 <= a2) {
            return v1;
        }
        return this->f0x68_64;
    }
    if (*(uint8_t *)&g_149e30624 == 0) {
        *(uint8_t *)&g_149e30624 = 1;
    }
    return this->vt->vf21(this);
}

int32_t class_146635af0::vf2(uint16_t a2)
{
    struct s_140287e30_32 *v1;
    uint32_t v2, v3;
    void *v4, *v5, *v7;
    uint16_t v6, v9;
    int64_t v8;

    v1 = (struct s_140287e30_32 *)this->f0x60_64;
    if (v1 == NULL) {
        return 0xffffffff;
    }
    v2 = v1->f0x8_64;
    v3 = a2 & v2;
    v4 = ((char *)((void *)v1)) + (v3 << 4);
    v5 = ((char *)(v4)) + 16;
    if (*(uint64_u *)v5 == -2) {
        return 0xffffffff;
    }
    v6 = *(uint16_u *)(((char *)(v4)) + 24);
    if ((v2 & v6) != v3) {
        return 0xffffffff;
    }
    v7 = ((char *)((void *)v1)) + 16;
    if (v6 == a2) {
        v8 = v3;
    } else {
        do {
            v8 = *(uint64_u *)v5;
            if (v8 == -1) {
                return 0xffffffff;
            }
            v5 = ((char *)(v7)) + (v8 << 4);
            v9 = *(uint16_u *)(((char *)(v5)) + 8);
        } while (v9 != a2 || (v9 & v2) != v3);
        if (v8 < 0) {
            return 0xffffffff;
        }
    }
    return (uint32_t)*(uint16_u *)(((char *)(v7)) + (v8 << 4) + 10);
}

float class_1461a5900::vf5()
{
    return sub_145389d90(insert128(0x40000000, as_u32(f32_fma(this->f0x74_f32, 2.0f, this->f0x40_f32) * this->f0x48_f32), 0, 32));
}

void *class_1466379a0::vf1(void *a2, struct s_1400095a0_32 *a3)
{
    void *v1;
    struct class_146632a80 *v2;
    struct s_140287ee0_32 *v3;
    uint64_t v4;

    v1 = (void *)a3->f0x28_64;
    v2 = (struct class_146632a80 *)VCALL(v1, 10)(v1, 176, 0);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        ((struct class_146632a80 *)(v2))->ctor();
    }
    v3 = (struct s_140287ee0_32 *)sub_140284bd0(((struct s_140180f00_0 *)(a3)), ((struct class_14663fbb0 *)(v2)));
    sub_140287f60(v3, ((struct class_146632c30 *)(this->f0xe0_64)));
    v4 = v3->f0x18_64;
    *(ptr_u *)a2 = v3;
    if (__builtin_expect(!!(v4 == 0), 0)) {
        sub_1402bd1e0(v3);
    }
    return a2;
}

void sub_140287f60(struct s_14515ba70_0 *a1, struct class_146632c30 *a2)
{
    struct s_140287f60_32 *v1;
    struct class_146632c30 *v2;

    v1 = (struct s_140287f60_32 *)sub_14515ba70(a1, 1024);
    if (a2 != NULL) {
        sub_14503e5b0(((struct class_146568df0 *)(a2)));
    }
    v2 = (struct class_146632c30 *)v1->f0x90_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_14503e5c0(((struct class_146568df0 *)(v2)));
    }
    v1->f0x90_64 = (uint64_t)a2;
    return;
}

struct class_146632a80 *class_146632a80::ctor()
{
    struct class_146632a80 *self = this;
    self->f0x8_32 = 0x10005;
    *(v256_u *)&self->f0x10_32 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 32) = v256(0, 0, 0, 0);
    self->f0x10_32 = 0x3f800000;
    self->f0x24_32 = 0x3f800000;
    self->f0x38_32 = 0x3f800000;
    *(uint128_t *)(((char *)((void *)self)) + 64) = 0;
    sub_14518ae00(((char *)((void *)self)) + 80);
    *(v256_u *)(((char *)((void *)self)) + 112) = v256(0, 0, 0, 0);
    self->vt = ((struct class_146632a80_vtbl *)((void *)&g_146632a80));
    *(uint128_t *)(((char *)((void *)self)) + 144) = 0;
    self->f0xa0_8 = 0;
    return self;
}

void class_146636ef0::vf17(struct s_140288030_1 *a2)
{
    void *v1, *v4, *v11, *v13, *v15, *v22, *v24;
    uint64_t v2, v5, v8, v16, v19;
    struct s_140288030_32 *v3;
    struct s_140288030_33 *v6, *v12, *v14;
    uint32_t v7, v18;
    struct s_1407d50f0_0 *v9;
    struct s_140d07710_0 *v10;
    struct s_140288030_34 *v17, *v23, *v25;
    struct s_1407d50f0_0 *v20;
    struct s_140d07710_0 *v21;
    uint8_t local_58[16];

    v1 = (void *)this->f0x20_64;
    *(uint128_t *)local_58 = 0;
    if (__builtin_expect(!!(this->f0x28_32 == 0), 1)) {
        v2 = 0;
        v3 = NULL;
    } else {
        v4 = ((char *)(v1)) + 8;
        v5 = 0;
        v3 = NULL;
        do {
            v6 = ((struct class_146568df0 *)(*(ptr_u *)v4));
            if (v6 == NULL) goto continue_b16;
            v7 = v6->f0x40_32;
            if (v7 == -1) goto continue_b16;
            if (__builtin_expect(!!((a2->f0x38_8 & 1) == 0 || a2->f0x8_32 <= v7), 1)) {
                sub_1420feb60(a2, ((struct s_140d097d0_1 *)(local_58)), v7);
                v3 = ((struct class_146568df0 *)(*(ptr_u *)local_58));
            } else {
                v8 = a2->f0x10_64 + ((uint64_t)v7 << 4);
                v9 = ((struct class_146568df0 *)(*(ptr_u *)v8));
                if (v9 != NULL) {
                    sub_1407d50f0(v9);
                }
                v10 = ((struct class_146568df0 *)(*(ptr_u *)local_58));
                if (v10 != NULL) {
                    sub_140d07710(v10);
                }
                v3 = ((struct class_146568df0 *)(*(ptr_u *)v8));
                *(uint128_t *)local_58 = *(uint128_u *)v8;
            }
            if (v3 != NULL) {
                if ((((uint32_t (*)(FD_ANYARGS))VCALL(v3, 2))(v3)   & 0xff00) == 256) {
                    v11 = (void *)v3->f0x18_64;
                    v12 = ((struct class_146568df0 *)(*(ptr_u *)v4));
                    if (v11 != NULL) {
                        VCALL(v11, 1)(v11);
                    }
                    v13 = (void *)v12->f0x10_64;
                    if (v13 != NULL) {
                        VCALL(v13, 2)(v13);
                    }
                    v12->f0x10_64 = (uint64_t)v11;
                    *(uint32_u *)(*(uint64_u *)v4 + 64) = 0xffffffff;
                    goto continue_b16;
                }
            }
            v14 = ((struct class_146568df0 *)(*(ptr_u *)v4));
            if (v14 != NULL) {
                sub_14503e5c0(v14);
            }
            *(uint64_u *)v4 = 0;
            *(uint32_u *)(((char *)(v4)) - 8) = 0xffa7dd39;
        continue_b16:
            v2 = this->f0x28_32;
            v5 = v5 + 1;
            v4 = ((char *)(v4)) + 16;
        } while (v5 < v2);
    }
    if (this->f0x2c_32 == 0) {
        if (v3 == NULL) {
            return;
        }
        sub_140d07710(v3); return;
    }
    v15 = ((char *)(v1)) + (v2 << 4) + 24;
    v16 = 0;
    for (;;) {
        v17 = ((struct class_146568df0 *)(*(ptr_u *)v15));
        if (v17 != NULL) {
            v18 = v17->f0x40_32;
            if (v18 != -1) {
                if ((a2->f0x38_8 & 1) == 0 || a2->f0x8_32 <= v18) {
                    sub_1420feb60(a2, ((struct s_140d097d0_1 *)(local_58)), v18);
                    v3 = ((struct class_146568df0 *)(*(ptr_u *)local_58));
                } else {
                    v19 = a2->f0x10_64 + ((uint64_t)v18 << 4);
                    v20 = ((struct class_146568df0 *)(*(ptr_u *)v19));
                    if (v20 != NULL) {
                        sub_1407d50f0(v20);
                    }
                    v21 = ((struct class_146568df0 *)(*(ptr_u *)local_58));
                    if (v21 != NULL) {
                        sub_140d07710(v21);
                    }
                    v3 = ((struct class_146568df0 *)(*(ptr_u *)v19));
                    *(uint128_t *)local_58 = *(uint128_u *)v19;
                }
                if (v3 != NULL) {
                    if ((((uint32_t (*)(FD_ANYARGS))VCALL(v3, 2))(v3)   & 0xff00) == 256) {
                        v22 = (void *)v3->f0x18_64;
                        v23 = ((struct class_146568df0 *)(*(ptr_u *)v15));
                        if (v22 != NULL) {
                            VCALL(v22, 1)(v22);
                        }
                        v24 = (void *)v23->f0x10_64;
                        if (v24 != NULL) {
                            VCALL(v24, 2)(v24);
                        }
                        v23->f0x10_64 = (uint64_t)v22;
                        *(uint32_u *)(*(uint64_u *)v15 + 64) = 0xffffffff;
                        goto L_b38;
                    }
                }
                v25 = ((struct class_146568df0 *)(*(ptr_u *)v15));
                if (v25 != NULL) {
                    sub_14503e5c0(v25);
                }
                *(uint64_u *)v15 = 0;
                *(uint32_u *)(((char *)(v15)) - 8) = 0xffa7dd39;
            }
        }
    L_b38:
        v16 = v16 + 1;
        v15 = ((char *)(v15)) + 40;
        if (v16 >= this->f0x2c_32) break;
    }
    if (v3 == NULL) {
        return;
    }
    sub_140d07710(v3); return;
}

int32_t class_14674a830::vf2()
{
    return this->f0x60_32 | 0x100;
}

void sub_1402882f0(void *a1)
{
    sub_1407d50f0(((struct class_146568df0 *)(((char *)(a1)) - 32))); return;
}

uint64_t class_146639240::vf1(struct s_140287340_0 *a2)
{
    struct class_146639240 *self = this;
    uint64_t v1, v7;
    uint32_t v2, v8, v9, v16, v18, v19, v22;
    struct s_140288300_32 *v3, *v5, *v17;
    uint128_t v4, v11, v12, v13, v14, v15, v21;
    struct s_140288300_34 *v6;
    uint16_t v10;
    void *v20;
    uint32_t local_cc;
    uint8_t local_c8[16];
    uint8_t local_ac[4];
    uint128_t local_a8;
    uint8_t local_90[81];

    v1 = self->vt->vf2(self);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 1)) {
        return v1;
    }
    v2 = self->f0xa0_32;
    if (!((v2 >> 10) & 1)) {
        return v2;
    }
    if ((v2 >> 8) & 1) {
        return self->sub_1445d32a0();
    }
    if (((uint8_t)v2 & 8) == 0) {
        return v2;
    }
    local_cc = 0xffffffff;
    v3 = (struct s_140288300_32 *)self->f0x10_64;
    if (self->f0x60_16 != v3->f0xc6_16) {
        *(uint128_t *)local_c8 = 0;
        if ((uint8_t)sub_140d0aee0(self, self->f0x38_64, ((struct s_140303700_1 *)(local_c8)), &local_cc, ((uint64_t)(local_ac)), 0, 0) == 0) {
            *(uint128_t *)local_c8 = 0;
            v4 = 0;
        } else {
            v5 = (struct s_140288300_32 *)self->f0x10_64;
            v6 = ((struct s_1401f7500_95 *)(*(ptr_u *)(v5->f0x10_64 + 56)));
            if (v6 != NULL && (v6->f0x4c_8 & 1) != 0) {
                self->f0x40_32 = v6->f0x40_32;
            }
            v4 = *(uint32_u *)local_c8;
            v7 = v5->f0x28_64;
            if (v7 != 0) {
                sub_140287480(((void *)(v7)), ((struct s_140287760_0 *)(local_90)), self->f0x38_64);
                if ((*(uint8_t *)&local_90[80] & 0x10) != 0) {
                    self->f0x40_32 = *(uint32_u *)&local_90[72];
                }
            }
        }
        v8 = *(uint32_u *)&local_c8[4];
        v9 = *(uint32_u *)&local_c8[12];
        v3 = (struct s_140288300_32 *)self->f0x10_64;
        v10 = v3->f0xc6_16;
        self->f0x50_32 = v4;
        self->f0x54_32 = v8;
        self->f0x58_32 = v4;
        self->f0x5c_32 = v9;
        self->f0x60_16 = v10;
        v11 = v_shuffle32x4(v_shuffle32x4(v4, (uint128_t)v8, 0, 4, 2, 3), (uint128_t)v9, 0, 1, 2, 4);
        v12 = v_shuffle32x4(v11, v11, 0, 1, 4, 7);
    } else {
        v12 = *(uint128_t *)&self->f0x50_32;
    }
    v1 = sub_140eb4e50(((struct s_140285ff0_0 *)(((char *)((void *)v3)) + 80)));
    v13 = v3->f0x80_64;
    v14 = v_fconvert64to32x2(v_fsub64x2(v_zext32to64x2((uint64_t)insert128((uint128_t)v3->f0x90_32, (uint32_t)v1, 32, 32)) | u128(0x4330000000000000, 0x4330000000000000), u128(0x4330000000000000, 0x4330000000000000)));
    v15 = v_fadd32x4(v_shuffle64x2(v13, v13, 0, 0), v_fsub32x4(v12, v_shuffle64x2(v14, v14, 0, 0)));
    if (as_f32((uint32_t)v_shuffle32x4(v15, v15, 3, 3, 7, 7)) > v3->f0x8c_f32) {
        v16 = local_cc;
        if (v16 != -1) {
            v17 = v3;
            v18 = v16;
        } else {
            v19 = (uint32_t)sub_140d0b130(v3, self->f0x38_64);
            local_cc = v19;
            v17 = (struct s_140288300_32 *)self->f0x10_64;
            v18 = v19;
        }
        v20 = ((char *)((void *)v17)) + 80;
        v1 = sub_140eb4e80(((struct s_140285ff0_0 *)(v20)), v18, insert128(__clobbered_xmm2, as_u32((float)(int64_t)(uint64_t)(uint32_t)sub_140eb4e50(((struct s_140285ff0_0 *)(v20)))), 0, 32) | u128(0x8000000080000000, 0x8000000080000000));
        if ((uint8_t)v1 != 0) {
            v15 = v_shuffle32x4(v15, (uint128_t)v3->f0x8c_32, 0, 1, 2, 4);
        }
    }
    if (!(v3->f0x88_f32 >= as_f32((uint32_t)v_shuffle64x2(v15, v15, 1, 2)))) {
        return v1;
    }
    if (v3->f0x8c_f32 >= as_f32((uint32_t)v_shuffle32x4(v15, v15, 3, 3, 7, 7))) {
        if (as_f32((uint32_t)v15) >= v3->f0x80_f32) {
            if (as_f32((uint32_t)v_shuffle32x4(v15, v15, 1, 1, 3, 3)) >= v3->f0x84_f32) {
                v21 = sub_140286fd0(1.0f);
                v22 = self->f0x40_32;
                local_a8 = v_shuffle32x4(v15, insert128(v21, as_u32(as_f32((uint32_t)v21) + as_f32((uint32_t)v15)), 0, 32), 0, 1, 4, 3);
                v1 = sub_1445872f0(a2, &local_a8, v22);
            }
        }
    }
    return v1;
}

void sub_1402885a0(struct s_1402885a0_0 *a1, uint64_t a2, struct s_1402885a0_2 *a3)
{
    void *v1, *v12, *v14, *v18, *v19, *v22, *v23, *v24, *v26, *v30, *v31, *v32, *v36, *v37;
    bool v2;
    struct s_1402885a0_32 *v3;
    uint64_t v4, v5, v6, v7, v9, v10, v11, v17, v21, v27, v28, v29, v34, v39;
    uint64_t v8, v15, v16, v25;
    struct s_1402885a0_33 *v13;
    struct s_1402885a0_37 *v20;
    struct s_1402885a0_36 *v33;
    struct s_1402885a0_35 *v35;
    struct s_1402885a0_34 *v38;
    struct s_1402885a0_2 *v40;

    v1 = ((char *)((void *)a1)) + 144;
    sub_14515adb0(((struct s_140004b40_0 *)(v1)));
    v2 = a3 == NULL;
    if (!v2) {
        VCALL(&a3->f0x10_64, 1)(((char *)((void *)a3)) + 16);
    }
    v3 = (struct s_1402885a0_32 *)a1->f0xc8_64;
    v4 = (((uint32_t)a2 >> 8) & 0xff) + ((((uint32_t)a2 >> 16) & 0xff) + (((uint32_t)a2 >> 24) + (((a2 >> 32) & 0xff) + (((a2 >> 40) & 0xff) + (((a2 >> 48) & 0xff) + (a2 >> 56) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f;
    v5 = (uint64_t)(uint8_t)a2 + 0xaeb265043c16cb05 + v4 * 0x1003f;
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        v6 = 8;
        sub_140288c60(((char *)((void *)a1)) + 200, ((char *)((void *)a1)) + 200, ((void *)(v6)));
        v3 = (struct s_1402885a0_32 *)a1->f0xc8_64;
        v7 = v3->f0x8_64;
        v8 = v5 & v7;
        v9 = v3->f0x0_64;
        v10 = *(uint64_u *)(((char *)((void *)v3)) + (v8 << 5) + 16);
        v11 = __clobbered_rdx;
    } else {
        v7 = v3->f0x8_64;
        v8 = v7 & v5;
        v12 = ((char *)((void *)v3)) + (v8 << 5);
        v13 = ((struct s_140014c50_0 *)(((char *)(v12)) + 16));
        v10 = v13->f0x0_64;
        if (__builtin_expect(!!(v10 != -2), 0)) {
            if (__builtin_expect(!!(*(uint64_u *)(((char *)(v12)) + 24) == (uint64_t)v8), 1)) {
                v14 = ((char *)((void *)v3)) + 16;
                v15 = v8;
                v16 = v8;
                for (;;) {
                    if (__builtin_expect(!!(v15 == v8 && v13->f0x10_64 == a2), 1)) {
                        if (v16 < 0) break;
                        v17 = v16 << 5;
                        v18 = ((char *)(v14)) + v17;
                        *(uint64_u *)(((char *)(v18)) + 16) = a2;
                        if (!v2) {
                            VCALL(&a3->f0x10_64, 1)(((char *)((void *)a3)) + 16, v17, v7, v13);
                        }
                        v19 = ((char *)(v18)) + 24;
                        v20 = ((struct s_1400065c0_32 *)(*(ptr_u *)v19));
                        if (v20 != NULL) {
                            VCALL(&v20->f0x10_64, 2)(((char *)((void *)v20)) + 16);
                        }
                        *(ptr_u *)v19 = a3;
                        goto L_b15;
                    }
                    v16 = v13->f0x0_64;
                    if (v16 == -1) break;
                    v13 = ((struct s_140014c50_0 *)(((char *)(v14)) + (v16 << 5)));
                    v15 = *(uint64_u *)(((char *)((void *)v13)) + 8);
                }
            }
        }
        v9 = v3->f0x0_64;
        v11 = v9 * 5;
        if (__builtin_expect(!!(v11 > (v7 << 2) + 4), 1)) {
            v21 = (v7 + 1) << 1;
            sub_140288c60(((char *)((void *)a1)) + 200, ((char *)((void *)a1)) + 200, ((void *)(v21)));
            v3 = (struct s_1402885a0_32 *)a1->f0xc8_64;
            v7 = v3->f0x8_64;
            v8 = v5 & v7;
            v9 = v3->f0x0_64;
            v10 = *(uint64_u *)(((char *)((void *)v3)) + (v8 << 5) + 16);
            v11 = __clobbered_rdx;
        }
    }
    v3->f0x0_64 = v9 + 1;
    v22 = ((char *)((void *)v3)) + (v8 << 5);
    v23 = ((char *)(v22)) + 16;
    if (__builtin_expect(!!(v10 != -2), 0)) {
        v24 = ((char *)((void *)v3)) + 16;
        v25 = v8;
        do {
            v25 = (v25 + 1) & v7;
            v26 = ((char *)(v24)) + (v25 << 5);
        } while (*(uint64_u *)v26 != -2);
        v27 = *(uint64_u *)(((char *)(v22)) + 24);
        if (!(v27 != (uint64_t)v8)) {
            *(uint64_u *)v26 = v10;
            *(uint64_u *)(((char *)(v26)) + 8) = v8;
            v36 = ((char *)(v22)) + 32;
            *(uint64_u *)(((char *)(v26)) + 16) = *(uint64_u *)v36;
            v37 = ((char *)(v22)) + 40;
            v38 = ((struct s_1400065c0_32 *)(*(ptr_u *)v37));
            if (__builtin_expect(!!(v38 == NULL), 0)) {
                v39 = 0;
            } else {
                VCALL(&v38->f0x10_64, 1)(((char *)((void *)v38)) + 16, v11, v7);
                v39 = *(uint64_u *)v37;
            }
            *(uint64_u *)(((char *)(v26)) + 24) = v39;
            *(uint64_u *)v36 = a2;
            if (!v2) {
                VCALL(&a3->f0x10_64, 1)(((char *)((void *)a3)) + 16);
            }
            v35 = ((struct s_1400065c0_32 *)(*(ptr_u *)v37));
        } else {
            v28 = v27;
            do {
                v29 = v28 << 5;
                v30 = ((char *)(v24)) + v29;
                v28 = *(uint64_u *)v30;
            } while (v28 != (uint64_t)v8);
            *(uint64_u *)v26 = v10;
            *(uint64_u *)(((char *)(v26)) + 8) = v27;
            v31 = ((char *)(v22)) + 32;
            *(uint64_u *)(((char *)(v26)) + 16) = *(uint64_u *)v31;
            v32 = ((char *)(v22)) + 40;
            v33 = ((struct s_1400065c0_32 *)(*(ptr_u *)v32));
            if (__builtin_expect(!!(v33 == NULL), 0)) {
                v34 = 0;
            } else {
                VCALL(&v33->f0x10_64, 1)(((char *)((void *)v33)) + 16, v29, v28);
                v34 = *(uint64_u *)v32;
            }
            *(uint64_u *)(((char *)(v26)) + 24) = v34;
            *(uint64_u *)v30 = v25;
            *(uint64_u *)v31 = a2;
            if (!v2) {
                VCALL(&a3->f0x10_64, 1)(((char *)((void *)a3)) + 16);
            }
            v35 = ((struct s_1400065c0_32 *)(*(ptr_u *)v32));
            v25 = 0xffffffffffffffff;
        }
        if (v35 != NULL) {
            VCALL(&v35->f0x10_64, 2)(((char *)((void *)v35)) + 16);
        }
        *(ptr_u *)(((char *)(v22)) + 40) = a3;
        *(uint64_u *)v23 = v25;
        *(uint64_u *)(((char *)(v22)) + 24) = v8;
    } else {
        *(uint64_u *)v23 = 0xffffffffffffffff;
        *(uint64_u *)(((char *)(v22)) + 24) = 0;
        *(uint64_u *)(((char *)(v22)) + 32) = a2;
        if (v2) {
            v40 = NULL;
        } else {
            VCALL(&a3->f0x10_64, 1)(((char *)((void *)a3)) + 16, v11, v7);
            v40 = a3;
        }
        *(ptr_u *)(((char *)(v22)) + 40) = v40;
        *(uint64_u *)(((char *)(v22)) + 24) = v8;
    }
L_b15:
    if (!v2) {
        VCALL(&a3->f0x10_64, 2)(((char *)((void *)a3)) + 16);
    }
    sub_14515ada0(((struct s_140004b40_0 *)(v1))); return;
}

uint64_t class_14663bde0::vf8()
{
    struct class_14663bde0 *self = this;
    struct class_14663bde0 *v1;
    void *v2, *v3, *v4;
    uint32_t v5;
    uint128_t v6;
    struct class_14663bde0 *v7;
    uint64_t v8;

    v1 = (struct class_14663bde0 *)self->f0x60_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = (void *)(*(uint64_u *)&g_149e306e8 + 8);
        sub_14515adb0(((struct s_140004b40_0 *)(v2)));
        self->f0x20_32 = self->f0x20_32 - 1;
        return sub_14515ada0(((struct s_140004b40_0 *)(v2)));
    }
    v3 = ((char *)((void *)v1)) + 128;
    sub_14515adb0(((struct s_140004b40_0 *)(v3)));
    v4 = (void *)(*(uint64_u *)&g_149e306e8 + 8);
    sub_14515adb0(((struct s_140004b40_0 *)(v4)));
    v5 = self->f0x20_32;
    self->f0x20_32 = v5 - 1;
    if (v5 != 1) {
        v1 = NULL;
    } else {
        v6 = self->vt->vf32__purecall(self);
        v7 = (struct class_14663bde0 *)self->f0x10_64;
        *(ptr_u *)(self->f0x8_64 + 16) = v7;
        v7->f0x8_64 = self->f0x8_64;
        *(uint128_u *)&self->f0x8_64 = v_eq32x4(v6, v6);
        sub_1456ad430(((void *)(*(uint64_u *)&g_149e306e8)), self);
    }
    sub_14515ada0(((struct s_140004b40_0 *)(v4)));
    v8 = sub_14515ada0(((struct s_140004b40_0 *)(v3)));
    if (v1 == NULL) {
        return v8;
    }
    return v1->vt->vf8__purecall(v1);
}

void sub_1402889e0(void *a1, struct s_1402889e0_1 *a2)
{
    void *v1, *v3, *v5, *v6;
    uint128_t v2;
    uint64_t v4, v8, v10;
    struct s_1402889e0_33 *v7;
    struct s_1402889e0_34 *v9;
    struct class_14663bde0 *v11;

    v1 = ((char *)(a1)) + 16;
    ((uint64_t (*)(FD_ANYARGS))sub_14515adb0)(v1,   &v2);
    v3 = (void *)a2->f0x8_64;
    *(ptr_u *)(a2->f0x0_64 + 8) = v3;
    *(uint64_u *)v3 = a2->f0x0_64;
    *(uint128_u *)a2 = v_eq32x4(v2, v2);
    v4 = 56;
    do {
        v5 = ((char *)((void *)a2)) + v4;
        v6 = ((char *)(v5)) - 8;
        v7 = ((struct s_140007210_32 *)(*(ptr_u *)v6));
        if (v7 == NULL) goto continue_b4;
        v8 = *(uint64_u *)v5;
        if (v8 != 0) {
            v7->f0x8_64 = v8;
            *(uint64_u *)*(uint64_u *)v5 = *(uint64_u *)v6;
            *(uint128_u *)v6 = 0;
        }
    continue_b4:
        v4 = v4 + 72;
    } while (v4 != 4088);
    sub_1456ad630(((struct s_1456ad630_0 *)(a2->f0x20_64)));
    v9 = (struct s_1402889e0_34 *)a2->f0x20_64;
    v10 = v9->f0x8_64;
    if (v10 != 0) {
        *(uint64_u *)(v9->f0x0_64 + 8) = v10;
        *(uint64_u *)v9->f0x8_64 = v9->f0x0_64;
        v9->f0x0_64 = 0xffffffffffffffff;
        v9->f0x8_64 = 0xffffffffffffffff;
        v9 = (struct s_1402889e0_34 *)a2->f0x20_64;
    }
    sub_14515ab60(((struct s_14515ab60_0 *)(v9)));
    v11 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v11->vt->vf12__purecall(v11, a2);
    sub_14515ada0(((struct s_140004b40_0 *)(v1))); return;
}

void sub_140288ab0(struct s_140288ab0_0 *a1, uint64_t a2, float a3, float a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2;
    void *v3, *v8, *v10, *v18;
    uint64_t v4, v5, v6, v7, v11, v12, v14, v17, v19;
    struct class_14663bde0 *v9;
    struct class_14663bde0 *v13;
    uint8_t v15, v16;
    uint8_t local_68[64];
    uint64_t local_28;

    v1 = a6;
    v2 = a5;
    v3 = ((char *)((void *)a1)) + 136;
    *(uint32_u *)&local_68[32] = 8;
    *(uint64_u *)&local_68[40] = a2;
    *(float_u *)&local_68[48] = a3;
    *(float_u *)&local_68[52] = a4;
    local_28 = a2;
    *(uint32_u *)&local_68[56] = v2;
    *(uint32_u *)&local_68[60] = v1;
    v4 = 0;
    do {
        v5 = a1->f0x78_64;
        if (__builtin_expect(!!(v5 > 1023), 0)) {
            v6 = a1->f0x80_64;
            if (v5 == 1024) {
                v7 = v6 << 1;
                a1->f0x80_64 = v7;
                v8 = (void *)a1->f0x70_64;
                if (__builtin_expect(!!(v8 == NULL), 0)) {
                    v9 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v10 = (void *)v9->vt->vf14__purecall(v9, ((char *)((void *)a1)) + 112, v7, 0);
                } else {
                    v10 = (void *)VCALL(v8, 10)(v8, v7, 0, v5);
                }
                a1->f0x488_64 = (uint64_t)v10;
                memcpy(v10, v3, 1024);
                v11 = a1->f0x488_64;
            } else {
                v11 = a1->f0x488_64;
                if (v5 >= v6) {
                    v12 = v6 << 1;
                    a1->f0x80_64 = v12;
                    v13 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v11 = v13->vt->vf11__purecall(v13, v11, v12);
                    a1->f0x488_64 = v11;
                }
            }
            v14 = a1->f0x78_64;
            v15 = *(uint8_t *)(local_68 + v4 + 32);
            a1->f0x78_64 = v14 + 1;
            *(uint8_t *)(v11 + v14) = v15;
        } else {
            v16 = *(uint8_t *)(local_68 + v4 + 32);
            a1->f0x78_64 = v5 + 1;
            *(uint8_t *)(((char *)((void *)a1)) + v5 + 136) = v16;
        }
        v4 = v4 + 1;
    } while ((uint32_t)v4 != 32);
    if (a2 == 0) {
        return;
    }
    v17 = a1->f0x5b8_64;
    v18 = (void *)a1->f0x6c8_64;
    v19 = 0;
    while (v17 != v19) {
        if (*(uint64_u *)(((char *)(v18)) + (v19 << 3)) == a2) {
            return;
        }
        v19 = v19 + 1;
    }
    sub_144587420(((struct s_140d06560_0 *)(((char *)((void *)a1)) + 1456)), &local_28);
    return;
}

void sub_140288c60(void *a1, void *a2, void *a3)
{
    uint64_t v1, v2, v4, v5, v6, v7, v8, v9, v12, v20, v27, v28, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v47, v49, v51, v52, v57, v64, v68;
    uint8_t v3;
    struct class_14663bde0 *v10;
    struct s_140288c60_32 *v11, *v26;
    uint128_t v13, v15, v17, v19, v21, v24;
    v256_t v14, v16, v22, v23, v25;
    void *v18, *v29, *v31, *v45, *v46, *v48, *v50, *v53, *v54, *v55, *v58, *v61, *v62, *v66;
    struct s_140288c60_33 *v30;
    struct s_140288c60_39 *v56;
    struct s_140288c60_40 *v59;
    struct s_140288c60_38 *v60;
    struct s_140288c60_36 *v63;
    struct s_140288c60_37 *v65;
    struct s_140288c60_34 *v67;
    struct s_140288c60_35 *v69;
    struct class_14663bde0 *v70;
    uint64_t local_b8;
    uint8_t local_b0[48];
    uint32_t local_7c;

    if (__builtin_expect(!!(a3 == NULL), 0)) {
        sub_1445cd170(a1); return;
    }
    if (__builtin_expect(!!((uint64_t)a3 < 8), 1)) {
        v1 = 8;
    } else {
        v2 = (uint64_t)a3 - 1;
        if ((uint64_t)a3 > 0x100000000) {
            if (__builtin_expect(!!((uint64_t)a3 > 0x1000000000000), 0)) {
                if (__builtin_expect(!!((uint64_t)a3 > 0x100000000000000), 0)) {
                    v3 = *(uint8_t *)(g_14674a6f0 + (v2 >> 56)) + 56;
                } else {
                    v4 = v2 >> 48;
                    v3 = *(uint8_t *)(g_14674a6f0 + v4) + 48;
                }
            } else if ((uint64_t)a3 > 0x10000000000) {
                v5 = v2 >> 40;
                v3 = *(uint8_t *)(g_14674a6f0 + v5) + 40;
            } else {
                v6 = v2 >> 32;
                v3 = *(uint8_t *)(g_14674a6f0 + v6) + 32;
            }
        } else if ((uint64_t)a3 > 0x10000) {
            if (__builtin_expect(!!((uint64_t)a3 > 0x1000000), 0)) {
                v7 = v2 >> 24;
                v3 = *(uint8_t *)(g_14674a6f0 + v7) + 24;
            } else {
                v8 = v2 >> 16;
                v3 = *(uint8_t *)(g_14674a6f0 + v8) + 16;
            }
        } else if ((uint64_t)a3 > 256) {
            v9 = v2 >> 8;
            v3 = *(uint8_t *)(g_14674a6f0 + v9) + 8;
        } else {
            v3 = *(uint8_t *)(g_14674a6ef + (uint64_t)a3);
        }
        v1 = (uint64_t)2 << (v3 & 0x3f);
    }
    v10 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    *(ptr_u *)&local_b0[24] = a2;
    local_7c = 2;
    v11 = (struct s_140288c60_32 *)v10->vt->vf14__purecall(v10, a2, (v1 << 5) | 0x10, &local_7c);
    v12 = v1 - 1;
    *(ptr_u *)local_b0 = v11;
    v11->f0x0_64 = 0;
    v13 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
    v11->f0x8_64 = v12;
    v14 = v_shuffle64x4(zext256_64(v12), zext256_64(v12), 0, 0, 0, 0);
    v15 = trunc128_256(v14) ^ u128(0x8000000000000000, 0x8000000000000000);
    v16 = xor256(v14, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v17 = u128(0x1, 0x0);
    v18 = ((char *)((void *)v11)) + 112;
    v19 = u128(0x3, 0x2);
    v20 = (v1 + 3) & 0xfffffffffffffffc;
    do {
        v21 = v_sgt64x2(v17 ^ u128(0x8000000000000000, 0x8000000000000000), v15);
        if (((uint8_t)~(uint32_t)v21 & 1) != 0) {
            *(uint64_u *)(((char *)(v18)) - 96) = 0xfffffffffffffffe;
        }
        if (((uint8_t)((v_shuffle32x4(v21, v21, 2, 2, 2, 2) ^ v13) >> 32) & 1) != 0) {
            *(uint64_u *)(((char *)(v18)) - 64) = 0xfffffffffffffffe;
        }
        v22 = concat256_128(v19, v17);
        v23 = v_sgt64x4(xor256(v22, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v16);
        v24 = extract64_256(v23, 128);
        if (((uint8_t)((v_shuffle64x2(v24, v24, 0, 0) ^ v13) >> 64) & 1) != 0) {
            *(uint64_u *)(((char *)(v18)) - 32) = 0xfffffffffffffffe;
        }
        if (((uint8_t)((v_shuffle32x4(extract128_256(v23, 128), extract128_256(v23, 128), 2, 2, 2, 2) ^ v13) >> 96) & 1) != 0) {
            *(uint64_u *)v18 = 0xfffffffffffffffe;
        }
        v25 = v_add64x4(v22, v256(0x4, 0x4, 0x4, 0x4));
        v17 = trunc128_256(v25);
        v18 = ((char *)(v18)) + 128;
        v19 = extract128_256(v25, 128);
        v20 = v20 - 4;
    } while (v20 != 0);
    v26 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
    if (v26 != NULL) {
        *(uint64_u *)&local_b0[32] = v26->f0x8_64;
        *(ptr_u *)&local_b0[8] = a1;
        v27 = 0;
        do {
            v28 = *(uint64_u *)a1 + (v27 << 5);
            v29 = (void *)(v28 + 16);
            if (*(uint64_u *)v29 == -2) goto continue_b30;
            local_b8 = v27;
            v30 = ((struct s_140007b80_0 *)(*(ptr_u *)local_b0));
            v31 = (void *)(v28 + 32);
            v32 = *(uint8_t *)(v28 + 39);
            v33 = *(uint8_t *)(v28 + 38);
            v34 = *(uint8_t *)(v28 + 37);
            v35 = *(uint8_t *)(v28 + 36);
            v36 = *(uint8_t *)(v28 + 35);
            v37 = *(uint8_t *)(v28 + 34);
            v38 = *(uint8_t *)(v28 + 33);
            *(uint64_u *)&local_b0[40] = *(uint8_t *)v31;
            if (__builtin_expect(!!(v30 == NULL), 0)) {
                *(uint64_u *)&local_b0[16] = v32;
                v39 = 8;
                sub_140288c60(local_b0, ((void *)(*(uint64_u *)&local_b0[24])), ((void *)(v39)));
                v30 = ((struct s_140007b80_0 *)(*(ptr_u *)local_b0));
                v32 = *(uint64_u *)&local_b0[16];
                v41 = v30->f0x8_64;
                v40 = v30->f0x0_64;
            } else {
                v40 = v30->f0x0_64;
                v41 = v30->f0x8_64;
                if (__builtin_expect(!!(v40 * 5 > (v41 << 2) + 4), 0)) {
                    *(uint64_u *)&local_b0[16] = v32;
                    v42 = (v41 + 1) << 1;
                    sub_140288c60(local_b0, ((void *)(*(uint64_u *)&local_b0[24])), ((void *)(v42)));
                    v30 = ((struct s_140007b80_0 *)(*(ptr_u *)local_b0));
                    v32 = *(uint64_u *)&local_b0[16];
                    v40 = v30->f0x0_64;
                    v41 = v30->f0x8_64;
                }
            }
            v43 = (v38 + (v37 + (v36 + (v35 + (v34 + (v33 + v32 * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f;
            v44 = (*(uint64_u *)&local_b0[40] + 0xaeb265043c16cb05 + v43) & v41;
            v30->f0x0_64 = v40 + 1;
            v45 = ((char *)((void *)v30)) + (v44 << 5);
            v46 = ((char *)(v45)) + 16;
            v47 = *(uint64_u *)v46;
            if (__builtin_expect(!!(v47 != -2), 0)) {
                v48 = ((char *)((void *)v30)) + 16;
                v49 = v44;
                do {
                    v49 = (v49 + 1) & v41;
                    v50 = ((char *)(v48)) + (v49 << 5);
                } while (*(uint64_u *)v50 != -2);
                v51 = *(uint64_u *)(((char *)(v45)) + 24);
                if (__builtin_expect(!!(v51 != v44), 0)) {
                    v52 = v51;
                    do {
                        v53 = ((char *)(v48)) + (v52 << 5);
                        v52 = *(uint64_u *)v53;
                    } while (v52 != v44);
                    *(uint64_u *)v50 = v47;
                    *(uint64_u *)(((char *)(v50)) + 8) = v51;
                    v54 = ((char *)(v45)) + 32;
                    *(uint64_u *)(((char *)(v50)) + 16) = *(uint64_u *)v54;
                    v55 = ((char *)(v45)) + 40;
                    v56 = ((struct s_1400065c0_32 *)(*(ptr_u *)v55));
                    if (v56 == NULL) {
                        v57 = 0;
                    } else {
                        VCALL(&v56->f0x10_64, 1)(((char *)((void *)v56)) + 16, v52, v41, v32);
                        v57 = *(uint64_u *)v55;
                    }
                    *(uint64_u *)(((char *)(v50)) + 24) = v57;
                    *(uint64_u *)v53 = v49;
                    *(uint64_u *)v54 = *(uint64_u *)v31;
                    v58 = (void *)(v28 + 40);
                    v59 = ((struct s_1400065c0_32 *)(*(ptr_u *)v58));
                    if (v59 != NULL) {
                        VCALL(&v59->f0x10_64, 1)(((char *)((void *)v59)) + 16);
                    }
                    v60 = ((struct s_1400065c0_32 *)(*(ptr_u *)v55));
                    v49 = 0xffffffffffffffff;
                    v27 = local_b8;
                } else {
                    *(uint64_u *)v50 = v47;
                    *(uint64_u *)(((char *)(v50)) + 8) = v44;
                    v61 = ((char *)(v45)) + 32;
                    *(uint64_u *)(((char *)(v50)) + 16) = *(uint64_u *)v61;
                    v62 = ((char *)(v45)) + 40;
                    v63 = ((struct s_1400065c0_32 *)(*(ptr_u *)v62));
                    if (__builtin_expect(!!(v63 == NULL), 1)) {
                        v64 = 0;
                    } else {
                        VCALL(&v63->f0x10_64, 1)(((char *)((void *)v63)) + 16, v51, v41, v32);
                        v64 = *(uint64_u *)v62;
                    }
                    *(uint64_u *)(((char *)(v50)) + 24) = v64;
                    v27 = local_b8;
                    *(uint64_u *)v61 = *(uint64_u *)v31;
                    v58 = (void *)(v28 + 40);
                    v65 = ((struct s_1400065c0_32 *)(*(ptr_u *)v58));
                    if (v65 != NULL) {
                        VCALL(&v65->f0x10_64, 1)(((char *)((void *)v65)) + 16);
                    }
                    v60 = ((struct s_1400065c0_32 *)(*(ptr_u *)v62));
                }
                if (v60 != NULL) {
                    VCALL(&v60->f0x10_64, 2)(((char *)((void *)v60)) + 16);
                }
                *(uint64_u *)(((char *)(v45)) + 40) = *(uint64_u *)v58;
                *(uint64_u *)v46 = v49;
                a1 = *(ptr_u *)&local_b0[8];
            } else {
                *(uint64_u *)v46 = 0xffffffffffffffff;
                *(uint64_u *)(((char *)(v45)) + 24) = 0;
                *(uint64_u *)(((char *)(v45)) + 32) = *(uint64_u *)v31;
                v66 = (void *)(v28 + 40);
                v67 = ((struct s_1400065c0_32 *)(*(ptr_u *)v66));
                if (__builtin_expect(!!(v67 == NULL), 0)) {
                    v68 = 0;
                } else {
                    VCALL(&v67->f0x10_64, 1)(((char *)((void *)v67)) + 16, 0xaeb265043c16cb05, v41, v32);
                    v68 = *(uint64_u *)v66;
                }
                a1 = *(ptr_u *)&local_b0[8];
                v27 = local_b8;
                *(uint64_u *)(((char *)(v45)) + 40) = v68;
            }
            *(uint64_u *)(((char *)(v45)) + 24) = v44;
            v69 = ((struct s_1400065c0_32 *)(*(ptr_u *)(v28 + 40)));
            if (v69 != NULL) {
                VCALL(&v69->f0x10_64, 2)(((char *)((void *)v69)) + 16);
            }
            *(uint64_u *)v29 = 0xfffffffffffffffe;
        continue_b30:
            v27 = v27 + 1;
        } while (v27 <= *(uint64_u *)&local_b0[32]);
        v70 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v70->vt->vf12__purecall(v70, *(uint64_u *)a1);
        v11 = ((struct s_140007b80_0 *)(*(ptr_u *)local_b0));
    }
    *(ptr_u *)a1 = v11;
    *(uint64_u *)local_b0 = 0;
    sub_140289280(local_b0);
    return;
}

void sub_140289280(void *a1)
{
    struct s_140289280_32 *v1;
    uint64_t v2, v3, v4, v5;
    struct s_140289280_33 *v6;
    struct class_14663bde0 *v7;

    v1 = ((struct s_140007210_32 *)(*(ptr_u *)a1));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = v1->f0x8_64;
    v3 = 16;
    v4 = 0;
    do {
        v5 = *(uint64_u *)a1 + v3;
        if (*(uint64_u *)v5 == -2) goto continue_b7;
        v6 = ((struct s_1400065c0_32 *)(*(ptr_u *)(v5 + 24)));
        if (v6 != NULL) {
            VCALL(&v6->f0x10_64, 2)(((char *)((void *)v6)) + 16);
        }
        *(uint64_u *)v5 = 0xfffffffffffffffe;
    continue_b7:
        v4 = v4 + 1;
        v3 = v3 + 32;
    } while (v4 <= v2);
    v7 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v7->vt->vf12__purecall(v7, *(uint64_u *)a1);
    *(uint64_u *)a1 = 0;
    return;
}
