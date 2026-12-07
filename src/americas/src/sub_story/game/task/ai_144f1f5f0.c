#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/network/network_1400919e0.h"
#include "americas/src/sub_story/game/physics/physics_140169920.h"
#include "americas/src/sub_story/game/vfx/vfx_14040df00.h"
#include "americas/src/sub_story/game/vfx/vfx_14040e880.h"
#include "americas/src/sub_story/game/vfx/vfx_14040ebd0.h"
#include "americas/src/sub_story/game/audio/audio_14156afd0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ffa450.h"
#include "americas/src/sub_story/game/audio/audio_144f1f920.h"

void sub_144f1f5f0(struct s_144f1f5f0_0 *a1)
{
    void *v1;
    struct s_144f1f5f0_32 *v2;
    uint64_t v3;
    uint128_t local_38;

    if ((a1->f0x12_8 & 2) != 0) {
        return;
    }
    if (*(uint32_u *)&g_14a4a14d4 == 0) {
        return;
    }
    v1 = (void *)a1 + 1424;
    v2 = (struct s_144f1f5f0_32 *)&g_14a4a14e0;
    v3 = 0;
    do {
        if (v2->f0x4_8 != 0) goto continue_b5;
        local_38 = *(uint128_t *)v1;
        if ((uint8_t)sub_144f1f6a0(v2, &local_38) != 0 && ((a1->f0x13_8 & 4) == 0 || v2->f0x5_8 == 1)) {
            sub_1400919e0(a1, 1, 0); return;
        }
    continue_b5:
        v3 = v3 + 1;
        v2 = (void *)v2 + 96;
    } while (v3 < *(uint32_u *)&g_14a4a14d4);
    return;
}

uint64_t sub_144f1f6a0(struct s_144f1f6a0_0 *a1, void *a2)
{
    uint32_t v1, v12;
    struct s_144f1f6a0_32 *v2;
    struct class_1463247f0 *v3;
    uint64_t v4, v5;
    uint128_t v6, v7, v8, v11;
    float v9, v10;
    void *v13;
    uint128_t local_28;
    uint128_t local_18;

    v1 = a1->f0x0_32;
    if (__builtin_expect(!!(v1 == 3), 1)) {
        v2 = (struct s_144f1f6a0_32 *)sub_144f1f810(a1->f0x58_32);
        if (v2 == NULL) {
            return 0;
        }
        local_28 = *(uint128_t *)a2;
        v3 = (struct class_1463247f0 *)v2->f0x18_64;
        if (v3 == NULL) {
            return 0;
        }
        v4 = (uint64_t)v3->vt->vf8;
        if (v4 == (uint64_t)class_1465368d0__vf8) {
            v5 = class_1465368d0__vf8((struct class_1465368d0 *)v3, &local_28);
            return v5;
        }
        if (v4 == (uint64_t)class_1463247f0__vf8) {
            v5 = class_1463247f0__vf8(v3, &local_28);
            return v5;
        }
        if (v4 != (uint64_t)class_1466cdac0__vf8) {
            v5 = ((fn_t)v4)(v3, &local_28);
            return v5;
        }
        v5 = class_1466cdac0__vf8((struct class_1466cdac0 *)v3, &local_28);
        return v5;
    }
    if (v1 != 4) {
        if (v1 == 2) {
            v6 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)((void *)a1 + 64));
            v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
            v10 = as_f32(rsqrtss(as_u32(v9)));
            return ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)(a1->f0x50_f32 > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v9), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v10 * v10 * v9, -0.5f, 0.5f), v10, v10) * v9), 0, 32))));
        }
        if (v1 == 1) {
            v11 = *(uint128_t *)a2;
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v11, *(uint128_u *)((void *)a1 + 48))) & 7) == 0) {
                v12 = movemask32x4(v_fcmp_olt32x4(*(uint128_t *)((void *)a1 + 32), v11));
                return ((uint64_t)v12 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v12 & 7) == 0);
            }
        }
    } else {
        v13 = (void *)a1->f0x10_64;
        if (v13 != NULL) {
            local_18 = *(uint128_t *)a2;
            v5 = VCALL(v13, 22)(v13, &local_18);
            return v5;
        }
    }
    return 0;
}

void *sub_144f1f810(uint32_t a1)
{
    uint32_t v1, v2, v3, v4, v7, v11;
    uint64_t v5, v6, v10;
    uint8_t v8, v12;
    void *v9;

    if (a1 == 0) {
        return NULL;
    }
    v1 = *(uint32_u *)&g_14ab5d228;
    if (v1 == 0) {
        return NULL;
    }
    v2 = v1 - 1;
    v3 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = *(uint64_u *)&g_14ab5d230;
    v6 = ((v4 >> 16) ^ v4) & v2;
    v7 = *(uint32_u *)(v5 + (v6 << 4));
    if (__builtin_expect(!!(((v7 == a1) | (v7 == 0)) != 0), 0)) {
        v8 = v7 != 0;
    } else {
        v9 = (void *)(v5 + 16);
        do {
            v6 = (uint32_t)(((v6 << 4) + (uint64_t)v9 - v5) >> 4) & v2;
            v10 = v6 << 4;
            v11 = *(uint32_u *)(v5 + v10);
            v12 = v11 != 0;
        } while ((v12 & (v11 != a1)) != 0);
        v8 = v12;
    }
    if (v8 != 0) {
        return *(ptr_u *)(v5 + (v6 << 4) + 8);
    }
    return NULL;
}

uint64_t class_1463247f0__vf8(struct class_1463247f0 *self, void *a2)
{
    uint32_t v1;

    v1 = movemask32x4(v_fcmp_olt32x4(v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)((void *)self + 16)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), *(uint128_u *)((void *)self + 32)));
    return ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v1 & 7) == 0);
}

int8_t class_1466cdac0__vf8(struct class_1466cdac0 *self, void *a2)
{
    uint128_t v1, v2, v4;
    float v3;

    v1 = v_fsub32x4(*(uint128_t *)((void *)self + 16), *(uint128_u *)a2);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = self->f0x20_f32;
    v4 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    return v3 * v3 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
}
