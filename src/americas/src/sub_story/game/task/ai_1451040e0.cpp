#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1451040e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_140067a10.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/control/control_14006dfe0.h"
#include "americas/src/sub_story/game/audio/audio_140084d70.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/vfx/vfx_140152eb0.h"
#include "americas/src/sub_story/game/peds/peds_140250850.h"
#include "americas/src/sub_story/game/vfx/vfx_1404184a0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/frontend_140c80df0.h"
#include "americas/src/sub_story/game/task/ai_143bb9220.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144e341e0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/peds/peds_144f6ad10.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/physics/physics_144fbd980.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/system/system_1451048f0.h"

void sub_1451040e0(struct s_1451040e0_0 *a1, uint8_t a2, uint64_t a3)
{
    uint8_t v1, v7;
    uint32_t v2;
    struct s_1451040e0_32 *v3;
    struct s_1451040e0_33 *v4;
    uint64_t v5, v6;

    v1 = a1->f0x30_8;
    if (v1 != 4 && v1 != 2) {
        return;
    }
    v2 = a1->f0x9c_32;
    v3 = (struct s_1451040e0_32 *)sub_1451041c0(v1, v2);
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        return;
    }
    v4 = (struct s_1451040e0_33 *)a1->f0x38_64;
    if (__builtin_expect(!!(v4 == NULL), 1)) {
        v5 = a3;
    } else {
        v6 = *(uint64_u *)(v4->f0x0_64 + 176);
        if (__builtin_expect(!!(v6 != (uint64_t)sub_144f6f700), 0)) {
            if (((uint8_t (*)(FD_ANYARGS))((fn_t)v6))(v4, v2)   == 0) {
                v5 = __clobbered_r8;
                goto L_b9;
            }
            v7 = a1->f0x30_8;
            v5 = __clobbered_r8;
        } else {
            v7 = v1;
            v5 = a3;
        }
        if (v7 == 4) {
            if ((v4->f0x1bb_8 & 0x20) != 0 || (v4->f0x1b9_8 & 0x10) != 0) {
                if ((uint8_t)sub_144e34620(((struct s_140007c20_0 *)(v4->f0x170_64))) != 0) {
                    VCALL(v3, 11)(v3);
                    if ((uint8_t)a3 == 0) {
                        return;
                    }
                    sub_145104300(((struct s_140085e10_32 *)(v3))); return;
                }
            }
        }
    }
L_b9:
    sub_1451046c0(a1, a2, v5);
    sub_145104230(a1);
    sub_1451043c0(a1);
    if ((uint8_t)a3 != 0) {
        sub_145104300(((struct s_140085e10_32 *)(v3))); return;
    }
    return;
}

uint64_t sub_1451041c0(uint8_t a1, uint32_t a2)
{
    if (__builtin_expect(!!(a1 == 2), 1)) {
        return ((uint64_t)(sub_144eae8c0(a2)));
    }
    if (a1 != 4) {
        return 0;
    }
    return ((uint64_t)(sub_1451041e0(a2)));
}

void *sub_1451041e0(uint32_t a1)
{
    uint16_t v1;
    struct s_1451041e0_32 *v2;

    if ((a1 & 0x3e0000) == 0x80000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbe030 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbe024 + 3) << 1));
        if (__builtin_expect(!!(v1 != 0xffff), 0)) {
            v2 = ((struct s_14006d460_32 *)(*(ptr_u *)&g_14abbe040));
            return (void *)(v1 * v2->f0x38_64 + v2->f0x30_64);
        }
    }
    return NULL;
}

void sub_145104230(struct s_145104230_0 *a1)
{
    uint8_t v1;
    uint32_t v2;
    struct s_145104230_32 *v3;
    uint8_t local_19;

    v1 = a1->f0x30_8;
    if (v1 == 2 || v1 == 4) {
        v2 = a1->f0x9c_32;
        if (__builtin_expect(!!(sub_1451042b0(v2) != 0), 0)) {
            return;
        }
        local_19 = 3;
        v3 = (struct s_145104230_32 *)sub_144eae8a0(v1, v2);
        if (__builtin_expect(!!(v3 != NULL), 0)) {
            if (v3->f0xed_8 == 0) {
                if ((uint8_t)sub_145104480(((struct class_14650f7a0 *)(v3)), &local_19) != 0) {
                    sub_1451048f0(((struct s_140005030_32 *)(*(uint64_u *)*(uint64_u *)&g_149975a58)), a1, (__clobbered_r8 & 0xffffffffffffff00) | local_19, 0);
                }
            }
        }
    }
    return;
}

void *sub_1451042b0(uint32_t a1)
{
    uint16_t v1;
    struct s_1451042b0_32 *v2;

    if (__builtin_expect(!!((a1 & 0x3e0000) == 0x80000), 0)) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbe030 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbe024 + 5) << 1));
        if (v1 != 0xffff) {
            v2 = ((struct s_140596da0_47 *)(*(ptr_u *)&g_14abbe040));
            return (void *)(v1 * v2->f0x58_64 + v2->f0x50_64);
        }
    }
    return NULL;
}

int16_t sub_145104300(struct s_145104300_0 *a1)
{
    uint16_t v1, v2;
    uint64_t v3, v4, v6, v10, v11;
    uint32_t v5, v8, v9;
    struct s_145104300_32 *v7;

    v1 = a1->f0x48_16;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        v2 = v1;
        a1->f0x48_16 = 0;
        return v2;
    }
    v3 = 0;
    v2 = v1;
    for (;;) {
        v4 = a1->f0x40_64 + (v3 << 2);
        v5 = *(uint32_u *)v4;
        v6 = (uint64_t)v5 & 0x1ffff;
        if (__builtin_expect(!!(v6 != 0x1ffff), 0)) {
            v7 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
            if (v7 != NULL) {
                v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
                if (((v8 >> 17) & 0x3ff) == v5 >> 22 && (v9 = v7->f0x30_32, (v8 & v9) == v9)) {
                    v10 = v7->f0x0_64;
                    if (v10 != 0) {
                        v11 = (uint32_t)v6 * v7->f0x8_32;
                        *(uint32_u *)v4 = 0x1ffff;
                        sub_1451040e0(((struct s_1400016d0_33 *)(v10 + v11)), 1, 0);
                        v2 = a1->f0x48_16;
                    }
                }
            }
        }
        v3 = v3 + 1;
        if (v3 >= v2) break;
    }
    a1->f0x48_16 = 0;
    return v2;
}

void sub_1451043c0(struct s_1451043c0_0 *a1)
{
    uint32_t v1, v6;
    void *v2;
    uint64_t v3, v7, v9, v10, v11, v12, v13, v14, v15;
    struct s_1451043c0_32 *v4;
    uint16_t v5;
    struct s_1451043c0_33 *v8;

    v1 = a1->f0x9c_32;
    v2 = (void *)sub_1451041c0(a1->f0x30_8, v1);
    if (v2 == NULL) {
        return;
    }
    v3 = *(uint64_u *)(*(uint64_u *)v2 + 48);
    if (__builtin_expect(!!(v3 != (uint64_t)class_146544090__vf6_off1), 0)) {
        v4 = (struct s_1451043c0_32 *)((fn_t)v3)(v2, v1);
        if (v4 == NULL) {
            return;
        }
    } else {
        v4 = ((struct s_1451043c0_32 *)(((char *)(v2)) + 240));
    }
    v5 = v4->f0x8_16;
    if (v5 == 0) {
        return;
    }
    v6 = a1->f0xa0_32;
    v7 = sub_144d9d7a0((uint16_t)v6, v6 >> 16);
    v8 = (struct s_1451043c0_33 *)v4->f0x0_64;
    if (__builtin_expect(!!((uint8_t)v7 == (v8->f0x94_8 & 8) >> 3), 1)) {
        return;
    }
    v9 = (uint32_t)v5 << 5;
    if ((uint8_t)v7 == 0) {
        v10 = v9 * 5;
        v11 = 0;
        do {
            v12 = (uint64_t)v8 + v11 + 148;
            *(uint8_t *)v12 = *(uint8_t *)v12 & 0xf7;
            v11 = v11 + 160;
        } while (v10 != v11);
    } else {
        v13 = v9 * 5;
        v14 = 0;
        do {
            v15 = (uint64_t)v8 + v14 + 148;
            *(uint8_t *)v15 = *(uint8_t *)v15 | 8;
            v14 = v14 + 160;
        } while (v13 != v14);
    }
    return;
}

int32_t sub_145104480(struct s_145104480_0 *a1, void *a2)
{
    uint32_t v1, v2, v3;
    uint64_t v4, v5, v6, v7;
    uint128_t v8;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if (__builtin_expect(!!((a1->f0xec_8 & 1) != 0), 0)) {
        v1 = 0;
    } else {
        v2 = a1->f0x80_32;
        v3 = a1->f0x84_32;
        *(uint8_t *)a2 = 3;
        v4 = *(uint64_u *)(a1->f0x0_64 + 96);
        if (__builtin_expect(!!(v4 != (uint64_t)class_146544090__vf12_off1), 0)) {
            v5 = ((fn_t)v4)(a1);
        } else {
            v5 = class_146544090__vf12_off1((struct class_14650f7a0 *)a1);
        }
        if (__builtin_expect(!!((uint8_t)v5 != 0), 0)) {
            *(uint8_t *)a2 = 0;
            local_58 = *(uint128_t *)((a1->f0x8_64 & 0xfffffffffffffff0) + 112);
            sub_144dc3790(&local_58, &local_68);
            v6 = sub_145104650(&local_68);
            v1 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
            if ((uint32_t)v6 == v2) {
                v7 = ((uint64_t)(sub_140067a10(((struct s_140067a10_0 *)(*(uint64_u *)(*(uint64_u *)&g_149975a58 + 8))), v2)));
                if (v7 != 0) {
                    v8 = local_68;
                    local_38 = *(uint128_t *)(v7 + 1728);
                    local_48 = v8;
                    v1 = ((uint64_t)a1 & 0xffffffffffffff00) | (uint8_t)((uint32_t)sub_145104800(&local_48, &local_38) != v3);
                }
            }
        } else {
            *(uint8_t *)a2 = 1;
            v1 = ((uint64_t)a1 & 0xffffffffffffff00) | ((v3 != -1) & (v2 != -1));
        }
    }
    return v1;
}

int8_t class_146544090__vf12_off1(struct class_14650f7a0 *self)
{
    if (__builtin_expect(!!((uint8_t)sub_1451045f0(*(uint32_u *)((self->f0x8_64 & 0xfffffffffffffff0) + 156)) != 0), 0)) {
        return 1;
    }
    return sub_1451045c0(self->f0x8_64, self->f0x108_16);
}

int8_t sub_1451045c0(uint64_t a1, uint16_t a2)
{
    uint64_t v1;
    uint8_t v2;

    if (__builtin_expect(!!(a2 != 0), 0)) {
        v1 = sub_144edb590(((void *)(a1 & 0xfffffffffffffff0)));
        v2 = (uint32_t)v1 == 1;
    } else {
        v2 = 0;
    }
    return v2;
}

int8_t sub_1451045f0(uint32_t a1)
{
    struct s_144e40a00_0 *v1;
    uint8_t v2;
    uint128_t v3, v4, v5;
    uint128_t local_18;

    v1 = (struct s_144e40a00_0 *)sub_1450bb780(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        sub_144e40a00(v1, &local_18);
        v3 = local_18;
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v2 = 1.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
    }
    return v2;
}

int32_t sub_145104650(void *a1)
{
    uint128_t local_18;

    local_18 = *(uint64_u *)a1;
    return sub_145104670(&local_18);
}

int32_t sub_145104670(void *a1)
{
    uint128_t v1;

    v1 = v_ftosi_rtz32x4(v_fround_rdn32x4(v_fmuladd32x4(u128(0x3c0000003c000000, 0x3c0000003c000000), *(uint128_u *)a1, u128(0x4380000043800000, 0x4380000043800000))));
    return ((uint32_t)(v1 >> 32) | (uint32_t)v1) < 512 ? ((uint32_t)(v1 >> 32) << 9) + (uint32_t)v1 : 0xffffffff;
}

void sub_1451046c0(struct s_1451046c0_0 *a1, uint8_t a2, uint64_t a3)
{
    uint32_t v1, v9;
    struct s_1451046c0_32 *v2;
    v256_t v3;
    uint8_t v4, v5;
    uint128_t v6, v7;
    struct s_144fbe280_0 *v8;
    uint8_t local_68[64];

    if (a2 == 0) {
        if ((uint8_t)sub_140251770(a1) == 0) {
            return;
        }
        a3 = __clobbered_r8;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_1451046c0_32 *)sub_1451041c0(a1->f0x30_8, v1);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return;
    }
    if (v2->f0xed_8 != 0) {
        return;
    }
    v3 = *(v256_u *)(((char *)((void *)a1)) + 64);
    v4 = ((v2->f0xec_8 & 0x40) >> 6) | (v2->f0xe8_32 == 7);
    *(v256_u *)&local_68[16] = *(v256_u *)(((char *)((void *)a1)) + 80);
    *(v256_u *)local_68 = v3;
    v5 = v4 | a2;
    v6 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_68[48] = v_fmuladd32x4(v_shuffle64x2(v7, v7, 1, 3), 0x4200000042000000, v6);
    v8 = (struct s_144fbe280_0 *)sub_144fbbe70(v1);
    if (__builtin_expect(!!(v8 != NULL), 0)) {
        sub_144fbe280(v8, local_68);
        a3 = __clobbered_r8;
    }
    v9 = (uint32_t)sub_144edb5f0(((struct s_142adf5c0_3 *)(local_68)), 0.0);
    v2->f0xe8_32 = v9;
    if (__builtin_expect(!!(v5 != 0 || (v9 != 0 && v9 != v2->f0xe4_32)), 0)) {
        sub_1451048f0(((struct s_140005030_32 *)(*(uint64_u *)*(uint64_u *)&g_149975a58)), a1, (a3 & 0xffffffffffffff00) | 2, 0);
    }
    return;
}

void *class_146528770::vf5()
{
    uint8_t v1;

    v1 = this->f0x110_8;
    if (__builtin_expect(!!(v1 == 1), 1)) {
        return ((char *)((void *)this)) + 256;
    }
    if (v1 != 0) {
        return NULL;
    }
    return ((void *)(sub_143bb9250(((struct s_1407f30f0_0 *)(((char *)((void *)this)) + 240)))));
}

int32_t sub_145104800(void *a1, void *a2)
{
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;
    uint128_t local_38;
    uint128_t local_28;

    local_28 = *(uint128_t *)a1;
    local_38 = *(uint128_t *)a2;
    sub_145104880(&local_38, &local_28, &local_3c, &local_40, ((uint64_t)(&local_44)));
    return sub_145104860(local_3c, local_40, local_44);
}

int32_t sub_145104860(uint32_t a1, uint32_t a2, uint32_t a3)
{
    return (((a2 & 0x1f) << 5) + (a1 & 0x1f)) | (a3 << 10);
}

void sub_145104880(void *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    uint128_t v2, v3, v4;

    v1 = (void *)a5;
    v2 = *(uint128_t *)a1;
    v3 = v_fmin_x86_32x4(v_fmax_x86_32x4(*(uint128_t *)a2, v2), v_fadd32x4(v2, u128(0x4300000000000000, 0x4300000043000000)));
    *(uint128_t *)a2 = v3;
    v4 = v_fsub32x4(v3, *(uint128_u *)a1);
    *(uint32_u *)a3 = f32_to_i64_trunc(as_f32((uint32_t)v4) * 0.1f);
    *(uint32_u *)a4 = f32_to_i64_trunc(as_f32((uint32_t)v_shuffle32x4(v4, v4, 1, 1, 3, 3)) * 0.1f);
    *(uint32_u *)v1 = f32_to_i64_trunc(f32_fma(as_f32((uint32_t)v_shuffle64x2(v3, v3, 1, 2)), 0.06666667f, 273.06668f));
    return;
}
