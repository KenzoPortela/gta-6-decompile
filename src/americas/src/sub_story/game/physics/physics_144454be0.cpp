#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144454be0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/scene/scene_140038650.h"
#include "americas/src/sub_story/game/renderer/renderer_1401037d0.h"
#include "americas/src/sub_story/game/text/text_1402bc310.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/streaming/fiDeviceDirectStorage.h"
#include "americas/src/sub_story/game/physics/allowInternalMotion.h"
#include "americas/src/sub_story/game/physics/physics_144f5b760.h"
#include "americas/src/sub_story/game/physics/physics_1453808b0.h"
#include "americas/src/sub_story/game/scene/scene_14542c750.h"

uint64_t class_1466227b0::vf2(struct s_1402bc310_32 *a2, struct s_14002eb40_35 *a3)
{
    struct s_144454be0_32 *v1, *v4, *v7;
    float v2, v5, v6, v15;
    uint128_t v3, v10, v11, v12, v13, v14, v16, v17, v18, v20;
    int32_t v8;
    void *v9;
    uint64_t v19;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    ((struct class_1466e1f70 *)((struct class_1466e1f70 *)this))->vf2(a2, a3);
    if ((uint8_t)sub_1428ca7b0(a2, ((void *)("mass:")), 1) == 0) {
        if ((uint8_t)sub_1428ca7b0(a2, ((void *)("density:")), 1) == 0) {
            v1 = (struct s_144454be0_32 *)this->f0x20_64;
            if (v1 != NULL) {
                v2 = v1->f0x6c_f32 * 300.0f;
                this->f0x4c_f32 = v2;
            }
        } else {
            v3 = VCALL(a2, 8)(a2, 1);
            v4 = (struct s_144454be0_32 *)this->f0x20_64;
            if (v4 != NULL) {
                v5 = as_f32((uint32_t)v3) * 1000.0f * v4->f0x6c_f32;
                this->f0x4c_f32 = v5;
            }
        }
    } else {
        v6 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(a2, 8))(a2, 1));
        this->f0x4c_f32 = v6;
    }
    sub_1453808b0(((struct s_140007c20_0 *)(this)), this->f0x4c_32);
    if ((uint8_t)sub_1428ca7b0(a2, ((void *)("angInertia:")), 1) == 0) {
        if ((uint8_t)sub_1428ca7b0(a2, ((void *)("inertiaBox:")), 1) == 0) {
            v7 = (struct s_144454be0_32 *)this->f0x20_64;
            if (v7 != NULL) {
                v8 = this->f0x4c_32;
                local_48 = *(uint128_t *)(((char *)((void *)v7)) + 96);
                sub_144f5b760(&local_48, &local_28, v8);
                v9 = ((char *)((void *)this)) + 64;
                *(uint128_t *)v9 = v_shuffle32x4(local_28, *(uint128_u *)v9, 0, 1, 2, 7);
            }
            if ((uint8_t)sub_1428ca7b0(a2, ((void *)("inertiaScale:")), 1) == 0) {
                v10 = *(uint128_t *)(((char *)((void *)this)) + 64);
                goto L_b14;
            }
            v11 = VCALL(a2, 8)(a2, 1);
            v12 = *(uint128_t *)(((char *)((void *)this)) + 64);
            v13 = (uint32_t)v11;
            v10 = v_shuffle32x4(v_fmul32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v12), v12, 0, 1, 2, 7);
            *(uint128_t *)(((char *)((void *)this)) + 64) = v10;
            goto L_b14;
        }
        VCALL(a2, 10)(a2, &local_58, 1);
        v15 = this->f0x4c_f32 * 0.083333336f;
        v14 = local_58;
        v16 = v_fmul32x4(v14, v14);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v_shuffle32x4(v16, v16, 1, 0, 6, 7), v_shuffle32x4(v16, v16, 2, 2, 6, 6)), v_shuffle32x4((uint128_t)as_u32(v15), (uint128_t)as_u32(v15), 0, 0, 0, 0)), insert128(v17, as_u32(as_f32((uint32_t)v17) * v15), 0, 32), 0, 1, 4, 3);
    } else {
        VCALL(a2, 10)(a2, &local_58, 1);
        v18 = local_58;
    }
    v10 = v_shuffle32x4(v18, *(uint128_u *)(((char *)((void *)this)) + 64), 0, 1, 2, 7);
    *(uint128_t *)(((char *)((void *)this)) + 64) = v10;
L_b14:
    local_38 = v10;
    this->vt->vf14(this, &local_38, 0xffff);
    if ((uint8_t)sub_1428ca7b0(a2, ((void *)("gravityFactor:")), 1) != 0) {
        this->f0x60_32 = ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 8))(a2, 1);
    }
    v19 = sub_1428ca730(a2, ((void *)("buoyancyFactor:")), 1);
    if ((uint8_t)v19 != 0) {
        v19 = VCALL(a2, 8)(a2, 1,   &v20);
        this->f0x6c_32 = v20;
    }
    return v19;
}

uint64_t class_1466227b0::sub_144454e10(uint64_t a2, uint64_t a3)
{
    int32_t v1;
    uint128_t local_38;
    uint8_t local_28[24];

    v1 = this->f0x4c_32;
    local_38 = *(uint128_t *)(this->f0x20_64 + 96);
    sub_144f5b760(&local_38, local_28, v1);
    return this->vt->vf14(this, local_28, 0xffff);
}

uint64_t class_1466e1f70::vf2(struct s_1402bc310_32 *a2, struct s_14002eb40_35 *a3)
{
    uint64_t v1, v2;
    uint8_t local_98[128];

    if (a3 == NULL) {
        if ((uint8_t)sub_1428ca730(a2, ((void *)("boundsource:")), 1) == 0) {
            v1 = a2->f0x8_64;
        } else {
            VCALL(a2, 2)(a2, local_98, 128);
            if ((uint32_t)_stricmp(local_98, ((void *)("file"))) != 0) {
                if (__builtin_expect(!!((uint32_t)_stricmp(local_98, ((void *)("local"))) == 0), 0)) {
                    VCALL(a2, 12)(a2, &g_1467783cf);
                    a3 = (struct s_14542c750_1 *)sub_1447ccc70(a2);
                    VCALL(a2, 12)(a2, &g_1467783bc);
                    goto L_b9;
                }
                __trap("bp");
            }
            VCALL(a2, 2)(a2, local_98, 128);
            v1 = (uint64_t)local_98;
        }
        a3 = (struct s_14542c750_1 *)sub_1447cc500(((void *)(v1)));
    L_b9:;
    }
    sub_14542c750(((struct s_140007c20_0 *)(this)), a3);
    if ((uint8_t)sub_1428ca7b0(a2, ((void *)("TypeFlags:")), 1) != 0) {
        this->f0x28_64 = VCALL(a2, 7)(a2, 1);
    }
    if ((uint8_t)sub_1428ca7b0(a2, ((void *)("IncludeFlags:")), 1) != 0) {
        this->f0x30_64 = VCALL(a2, 7)(a2, 1);
    }
    v2 = sub_1428ca7b0(a2, ((void *)("PropertyFlags:")), 1);
    if ((uint8_t)v2 != 0) {
        v2 = VCALL(a2, 5)(a2, 1);
        this->f0x38_16 = v2;
    }
    return v2;
}

float class_1466e1f70__vf16(void)
{
    return 150.0f;
}

float class_1466e1f70__vf17(void)
{
    return 6.2831855f;
}

void sub_144454fe0(struct s_144454fe0_0 *a1, uint64_t a2)
{
    a1->f0x30_64 = a1->f0x30_64 | a2;
    return;
}

void sub_144454ff0(struct s_144454ff0_0 *a1, uint64_t a2)
{
    a1->f0x30_64 = a1->f0x30_64 & ~a2;
    return;
}

uint64_t class_146622850::vf2(struct s_1402bc310_32 *a2, struct s_14002eb40_35 *a3)
{
    uint64_t v1;
    void *v2, *v3, *v4, *v5, *v6, *v7;
    uint128_t local_28;

    ((struct class_1466227b0 *)((struct class_1466227b0 *)this))->vf2(a2, a3);
    v1 = sub_1428ca730(a2, ((void *)("damping")), 1);
    if (__builtin_expect(!!((uint8_t)v1 == 0), 0)) {
        return v1;
    }
    VCALL(a2, 12)(a2, &g_1467783cf);
    if ((uint8_t)sub_1428ca730(a2, ((void *)("linearC:")), 1) != 0) {
        VCALL(a2, 10)(a2, &local_28, 1);
        v2 = ((char *)((void *)this)) + 112;
        *(uint128_t *)v2 = v_shuffle32x4(local_28, *(uint128_u *)v2, 0, 1, 2, 7);
    }
    if ((uint8_t)sub_1428ca730(a2, ((void *)("linearV:")), 1) != 0) {
        VCALL(a2, 10)(a2, &local_28, 1);
        v3 = ((char *)((void *)this)) + 128;
        *(uint128_t *)v3 = v_shuffle32x4(local_28, *(uint128_u *)v3, 0, 1, 2, 7);
    }
    if ((uint8_t)sub_1428ca730(a2, ((void *)("linearV2:")), 1) != 0) {
        VCALL(a2, 10)(a2, &local_28, 1);
        v4 = ((char *)((void *)this)) + 144;
        *(uint128_t *)v4 = v_shuffle32x4(local_28, *(uint128_u *)v4, 0, 1, 2, 7);
    }
    if ((uint8_t)sub_1428ca730(a2, ((void *)("angularC:")), 1) != 0) {
        VCALL(a2, 10)(a2, &local_28, 1);
        v5 = ((char *)((void *)this)) + 160;
        *(uint128_t *)v5 = v_shuffle32x4(local_28, *(uint128_u *)v5, 0, 1, 2, 7);
    }
    if ((uint8_t)sub_1428ca730(a2, ((void *)("angularV:")), 1) != 0) {
        VCALL(a2, 10)(a2, &local_28, 1);
        v6 = ((char *)((void *)this)) + 176;
        *(uint128_t *)v6 = v_shuffle32x4(local_28, *(uint128_u *)v6, 0, 1, 2, 7);
    }
    if ((uint8_t)sub_1428ca730(a2, ((void *)("angularV2:")), 1) != 0) {
        VCALL(a2, 10)(a2, &local_28, 1);
        v7 = ((char *)((void *)this)) + 192;
        *(uint128_t *)v7 = v_shuffle32x4(local_28, *(uint128_u *)v7, 0, 1, 2, 7);
    }
    v1 = VCALL(a2, 12)(a2, &g_1467783bc);
    return v1;
}
