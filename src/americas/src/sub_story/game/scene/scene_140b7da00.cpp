#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140b7da00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/peds/peds_140394aa0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/peds/peds_14082a570.h"
#include "americas/src/sub_story/game/peds/peds_14082a620.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b7de50.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"
#include "americas/src/sub_story/game/physics/physics_1453efb60.h"

void sub_140b7da00(struct s_140b7dae0_0 *a1, struct s_140b7dae0_1 *a2, void *a3)
{
    struct class_1462095a0 *v1;

    if ((uint8_t)sub_140b7dae0(a1, a2) == 0) {
        v1 = ((struct class_1462095a0 *)(*(ptr_u *)&g_14a951458));
        v1->vt->vf1(v1, a3, 0); return;
    }
    sub_140b7dd80(a3); return;
}

uint64_t sub_140b7da40(void *a1, uint64_t a2, uint32_t a3)
{
    uint8_t local_4[4];

    return VCALL(a1, 6)(a1, a2, local_4, a3);
}

struct s_1400778c0_32 *class_1462095a0::vf6(struct s_14082a570_1 *a2, void *a3, uint8_t a4)
{
    struct s_140b7da60_16 *v1;
    bool v2;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
    v1 = (struct s_140b7da60_16 *)((struct class_1462b03b0 *)((struct class_1462b03b0 *)this))->vf1(a2, a4);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
    v2 = v1 == NULL;
    *(uint32_u *)a3 = v2 ? (uint32_t)11 : 1;
    if (!v2) {
        v1->f0x28_8 = v1->f0x28_8 | 0x40;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
    return v1;
}

int8_t sub_140b7dae0(struct s_140b7dae0_0 *a1, struct s_140b7dae0_1 *a2)
{
    uint8_t v1;
    uint64_t v2;
    bool v3;
    uint32_t v4, v5, v6;
    uint128_t v7, v8;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if (__builtin_expect(!!(!(((a2 == NULL) | (a1 == NULL)) != 0)), 0)) {
        v2 = sub_140b7dc00(a1, 1, -1.0f);
        if ((uint8_t)v2 == 0) {
            v1 = 0;
        } else {
            v3 = a1->f0x30_8 != 3;
            if (__builtin_expect(!!(!v3), 1)) {
                v4 = a1->f0x9c_32;
                if ((uint8_t)sub_144e52850(v4) != 0) {
                    return 0;
                }
                v2 = sub_144e725b0(v4);
                if ((uint8_t)v2 != 0) {
                    return 0;
                }
            }
            if (a2->f0x30_8 != 3) {
                return 1;
            }
            v2 = sub_144e52850(a2->f0x9c_32);
            if ((uint8_t)v2 == 0) {
                return 0;
            }
            if (v3) {
                return 1;
            }
            v5 = ~a2->f0xa4_32;
            if ((v5 & 0x7ffe) == 0) {
                v2 = v5;
                return 1;
            }
            v6 = a2->f0xa0_32;
            v2 = sub_144d9d7a0((uint16_t)v6, v6 >> 16);
            if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
                v2 = sub_144ef6160(a1);
            if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
                    local_58 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                    sub_144dc3790(&local_58, &local_38);
                    local_68 = *(uint128_t *)(((char *)((void *)a1)) + 112);
                    sub_144dc3790(&local_68, &local_48);
                    v7 = v_fsub32x4(local_38, local_48);
                    v8 = v_fmul32x4(v7, v7);
                    if (100.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)))) {
                        return 0;
                    }
                }
            }
            v1 = 1;
        }
    } else {
        v1 = 0;
    }
    return v1;
}

int32_t sub_140b7dc00(void *a1, uint8_t a2, uint128_t a3)
{
    uint64_t v1;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = 0;
    } else {
        local_48 = *(uint128_t *)(((char *)(a1)) + 112);
        sub_144dc3790(&local_48, &local_38);
        local_58 = local_38;
        v1 = sub_140b7dc60(&local_58, a2, a3);
    }
    return v1;
}

int8_t sub_140b7dc60(void *a1, uint8_t a2, float a3)
{
    uint128_t v1, v2, v5, v6;
    float v3, v4;

    v1 = *(uint128_t *)a1;
    if (__builtin_expect(!!(a2 == 0 || *(uint8_t *)&g_149e39e51 == 1), 0)) {
        if (*(uint8_t *)&g_149e39e50 == 1) {
            v2 = v_fsub32x4(v1, *(uint128_u *)&g_149e39e30);
            v3 = *(float_u *)&g_149e39e18;
            v4 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < a3), (uint128_t)as_u32(v3 + a3), (uint128_t)as_u32(v3)));
            v5 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
            v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            if (__builtin_expect(!!(v4 * v4 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)))), 0)) {
                return 1;
            }
        }
    }
    return 0;
}

struct class_1462a9160 *class_1462a9160::ctor(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3, void *a4, uint64_t a5, uint8_t a6, uint32_t a7, uint8_t a8, uint8_t a9, uint8_t a10)
{
    uint32_t v1;
    uint8_t v2, v3, v4, v5;
    uint128_t local_38;
    uint128_t local_28;

    v1 = a7;
    v2 = a6;
    v3 = a8;
    v4 = a10;
    v5 = a9;
    local_28 = *(uint128_t *)a5;
    local_38 = *(uint128_t *)a4;
    ((struct class_1462a8ca0 *)((struct class_1462a8ca0 *)this))->ctor_2(a2, a3, &local_38, ((uint64_t)(&local_28)), v2, v1, v3, 0, v4);
    this->vt = ((struct class_1462a9160_vtbl *)((void *)&g_1462a9160));
    this->f0x130_32 = 0;
    this->f0x134_8 = v5;
    this->f0x135_16 = 256;
    this->f0x10_32 = 259;
    return this;
}

void sub_140b7dd80(void *a1)
{
    struct s_140b7dd80_32 *v1;
    uint32_t v2, v3, v6, v8, v9, v10, v11;
    uint64_t v4, v13, v14;
    struct s_140b7dd80_33 *v5;
    struct s_140b7dd80_34 *v7;
    void *v12;

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_14506d5a0(v2) == 0) {
        v3 = v2;
    } else {
        v4 = VCALL(a1, 1)(a1);
        sub_140871790(v1->f0x9c_32, ((void *)(v4)));
        v3 = v1->f0x9c_32;
    }
    v5 = (struct s_140b7dd80_33 *)sub_145226dc0(v3);
    if (v5 == NULL) {
        return;
    }
    v6 = v5->f0x660_32;
    if (v6 == 0x1ffff) {
        return;
    }
    v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v8 = v6 & 0x1ffff;
    v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
    v10 = ~v9 & v7->f0x30_32;
    if (v10 != 0) {
        return;
    }
    v11 = v9 & 0x7fe0000;
    if (v11 == (v6 & 0xfffe0000)) {
        v12 = (void *)v7->f0x0_64;
        if (v12 != NULL) {
            v13 = (uint64_t)v12 + v8 * v7->f0x8_32 + 156;
            if ((uint8_t)sub_14506d5a0(*(uint32_u *)v13) != 0) {
                v14 = VCALL(a1, 1)(a1, v11, v10);
                sub_140871790(*(uint32_u *)v13, ((void *)(v14))); return;
            }
        }
    }
    return;
}
