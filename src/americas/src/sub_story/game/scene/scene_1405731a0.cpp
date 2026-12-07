#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1405731a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/animation/animation_14044b180.h"
#include "americas/src/sub_story/game/audio/audio_1408a0210.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/scene/scene_1451ab600.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"

void class_14653f680::vf9(uint64_t a2, uint128_t a3)
{
    uint8_t v1;
    float v2, v4;
    uint32_t v3;

    v1 = this->f0x28_8;
    if (v1 != 1) {
        this->f0x1d_8 = 0;
        return;
    }
    v2 = this->f0xc_f32;
    v3 = this->f0x24_32;
    if (__builtin_expect(!!(v3 == 0 || *(uint32_u *)&g_14abbef40 >= v3), 1)) {
        this->f0x20_32 = (uint32_t)sub_140573210(this->f0x20_32, v2, this->f0x10_32, a3);
    }
    if (v1 != 0) {
        v4 = this->f0x20_f32;
        if (v4 != v2 && this->f0x1c_8 != 0) {
            return;
        }
    }
    this->f0x1d_8 = 0;
    return;
}

uint128_t sub_140573210(uint128_t a1, uint128_t a2, uint128_t a3, float a4)
{
    float v1, v2;

    if (as_f32((uint32_t)a1) > as_f32((uint32_t)a2)) {
        v1 = f32_fma(-a4, as_f32((uint32_t)a3), as_f32((uint32_t)a1));
        return v_select32x4(insert128(a3, (uint32_t)-(int32_t)(v1 < as_f32((uint32_t)a2)), 0, 32), a2, insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v1)), 0, 32));
    }
    if (as_f32((uint32_t)a2) > as_f32((uint32_t)a1)) {
        v2 = f32_fma(a4, as_f32((uint32_t)a3), as_f32((uint32_t)a1));
        a1 = ~insert128(a3, (uint32_t)-(int32_t)(v2 < 0.0f), 0, 32) & insert128(a2, as_u32(f32_min_x86(as_f32((uint32_t)a2), v2)), 0, 32);
    }
    return a1;
}

void *class_14653f5f0::sub_140573250(struct s_1401013c0_1 *a2)
{
    uint32_t v1;

    v1 = (uint32_t)this->sub_1408a0620(a2);
    return (void *)(v1 < this->f0x24_32 ? (uint64_t)this + (uint64_t)v1 * 96 + 48 : 0);
}

void class_14653f5f0::vf9(uint64_t a2, uint128_t a3)
{
    uint32_t v1, v3, v4, v8;
    void *v2, *v6, *v9;
    uint64_t v5;
    float v7;

    v1 = this->f0x24_32;
    if (v1 == 0) {
        this->f0x1d_8 = 0;
        return;
    }
    v2 = ((char *)((void *)this)) + 48;
    v3 = 0;
    v4 = v1;
    do {
        v5 = v3;
        v6 = ((char *)(v2)) + v5 * 96;
        if (*(uint8_t *)(((char *)(v6)) + 81) == 1) {
            if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v6))) == 0) goto L_b11;
        }
        this->vt->vf15(this, v6, a2, a3);
        v4 = this->f0x24_32;
        v7 = *(float_u *)(((char *)(v6)) + 64) - this->f0xc_f32;
        if (!(0.001f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v7) ^ u128(0x8000000080000000, 0x8000000080000000))), v7))) {
            v3 = v3 + 1;
            continue;
        }
    L_b11:
        v8 = v4 - 1;
        if (v8 != v3) {
            v9 = ((char *)(v2)) + (uint64_t)v8 * 96;
            *(uint64_u *)(((char *)(v6)) + 13) = *(uint64_u *)(((char *)(v9)) + 13);
            *(uint128_t *)v6 = *(uint128_t *)v9;
            sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)(v6)) + 24)), ((struct s_1400028d0_0 *)(((char *)(v9)) + 24)));
            *(uint64_u *)(((char *)(v6)) + 48) = *(uint64_u *)(((char *)(v9)) + 48);
            *(uint16_u *)(((char *)(v6)) + 80) = *(uint16_u *)(((char *)(v9)) + 80);
            *(uint128_t *)(((char *)(v6)) + 64) = *(uint128_t *)(((char *)(v9)) + 64);
            v5 = this->f0x24_32 - 1;
        }
        this->f0x24_32 = v5;
        v4 = v5;
    } while (v3 < v4);
    if (v4 != 0 && this->f0x1c_8 != 0) {
        return;
    }
    this->f0x1d_8 = 0;
    return;
}

uint64_t class_146377070::vf15(struct s_1405733c0_1 *a2, void *a3, uint128_t a4)
{
    struct s_1405733c0_32 *v1;
    uint128_t v2, v3, v4;
    float v5;
    uint128_t local_48;

    v1 = (struct s_1405733c0_32 *)a2->f0x48_64;
    if (v1 != NULL) {
        v2 = v1->f0xc_32;
        v3 = v1->f0x8_32;
    } else {
        v2 = 0x3f800000;
        v3 = 0;
    }
    local_48 = *(uint128_t *)(((char *)(a3)) + 112);
    v4 = sub_140573460(this, a2, &local_48);
    v5 = f32_fma(as_f32((uint32_t)v4), as_f32((uint32_t)a4), a2->f0x40_f32);
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140573450)(a2, v_select32x4(insert128(a4, (uint32_t)-(int32_t)(v5 < as_f32((uint32_t)v3)), 0, 32), v3, insert128(v2, as_u32(f32_min_x86(as_f32((uint32_t)v2), v5)), 0, 32)))));
}

void sub_140573450(struct s_140573450_0 *a1, float a2)
{
    a1->f0x40_32 = as_u32(a2);
    return;
}

float sub_140573460(struct class_146377070 *a1, struct s_140573460_1 *a2, void *a3)
{
    struct s_140573460_32 *v1;
    uint128_t v2, v3, v4, v19, v20;
    float v5, v6, v7, v8, v9, v10, v11, v12, v13, v15, v16, v17, v18;
    uint32_t v14;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if (__builtin_expect(!!(a2->f0x48_64 != 0), 0)) {
        local_58 = *(uint128_t *)a3;
        sub_144dc3790(&local_58, &local_38);
        sub_144fa06a0(((struct s_1401013c0_1 *)(a2)), &local_48);
        v1 = (struct s_140573460_32 *)a2->f0x48_64;
        v2 = v_fsub32x4(local_48, local_38);
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
        v6 = as_f32(rsqrtss(as_u32(v5)));
        v7 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v5), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v6 * v6 * v5, -0.5f, 0.5f), v6, v6) * v5), 0, 32)));
        v8 = v1->f0x1c_f32;
        if (!(v8 > v7)) {
            v9 = v1->f0x24_f32;
            v10 = v8 - v9;
            if (__builtin_expect(!!(v10 != 0.0f), 1)) {
                v11 = f32_min_x86(f32_max_x86((v7 - v8) / (v9 - v8), 0.0f), 1.0f);
                v12 = v11 * as_f32(as_u32(v11) ^ 0x80000000);
            } else {
                v12 = -1.0f;
            }
            v13 = v12 * v1->f0x20_f32;
            if (v1->f0x28_8 == 0) {
                v14 = as_u32(v13);
            } else {
                v14 = as_u32(v13 * a2->f0x40_f32);
            }
        } else {
            v15 = v1->f0x18_f32;
            if (!(v8 > v15)) {
                v16 = 1.0f;
            } else {
                v17 = 1.0f - f32_min_x86(f32_max_x86((v7 - v15) / (v8 - v15), 0.0f), 1.0f);
                v16 = v17 * v17;
            }
            v14 = as_u32(v16 * v1->f0x14_f32);
        }
        if (a2->f0x50_8 == 0) {
            return as_f32(v14);
        }
        if (v1->f0x29_8 != 1) {
            return as_f32(v14);
        }
        v18 = as_f32(v14);
    } else {
        if (a2->f0x50_8 == 0) {
            return 0.0f;
        }
        v18 = 0.0f;
    }
    v19 = a1->f0x10_32;
    v20 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(a1->f0xc_f32 < a2->f0x40_f32), v19 ^ u128(0x8000000080000000, 0x8000000080000000), v19);
    return as_f32((uint32_t)v20) + v18;
}

void class_14653f5f0::vf15(struct s_1405733c0_1 *a2, uint64_t a3, uint128_t a4)
{
    if (a2->f0x50_8 != 1) {
        return;
    }
    sub_140573450(a2, sub_140573210(a2->f0x40_32, this->f0xc_32, this->f0x10_32, a4)); return;
}
