#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1451cd250.h"
#include "americas/src/sub_story/game/physics/physics_14010b1d0.h"
#include "americas/src/sub_story/game/audio/audio_14013b5a0.h"
#include "americas/src/sub_story/game/physics/physics_1402e75d0.h"
#include "americas/src/sub_story/game/audio/audio_140309980.h"
#include "americas/src/sub_story/game/frontend/frontend_143250400.h"
#include "americas/src/sub_story/game/peds/peds_14362ad80.h"
#include "americas/src/sub_story/game/physics/physics_144e695d0.h"
#include "americas/src/sub_story/game/audio/audio_144f1c6c0.h"

uint64_t sub_1451cd250(struct s_1451cd250_0 *a1, uint8_t a2)
{
    uint64_t v1, v2, v6, v7;
    uint32_t v3, v4;
    int32_t v5;

    v1 = a1->f0x340_64;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0xffffffff;
    } else {
        v3 = a1->f0x7c_32;
        v4 = a1->f0x80_32;
        v5 = a1->f0x354_32;
        v6 = sub_140309980(v3, (uint8_t)v4);
        if (v5 < 0) {
            v7 = 0;
        } else {
            v7 = (uint32_t)sub_1451cd320(sub_1451cd2f0(*(uint32_u *)&g_1484a1020, (uint32_t)v5), a1);
        }
        v2 = sub_1451cd4c0(v3, (uint32_t)v5, v7, (uint8_t)v6, a2, (uint8_t)((v4 >> 20) & 1), v1);
    }
    return v2;
}

void *sub_1451cd2f0(uint32_t a1, uint32_t a2)
{
    return (void *)g_1484acfa0 + (uint64_t)a1 * 0x8880 + (uint64_t)a2 * 336 + 16;
}

int32_t sub_1451cd320(struct s_1451cd390_1 *a1, struct s_1451cd320_1 *a2)
{
    uint64_t v1, v2;
    uint8_t v3;
    uint32_t v4;
    uint8_t local_9;

    if ((a2->f0x80_8 & 1) != 0) {
        return 0;
    }
    v1 = *(uint64_u *)&g_14ab7f990;
    if (*(uint8_t *)(v1 + 397) == 1 && *(uint8_t *)(v1 + 328) != 0) {
        return 0;
    }
    if (__builtin_expect(!!((a2->f0x7f_8 & 4) != 0), 0)) {
        return (v1 & 0xffffffffffffff00) | 1;
    }
    v2 = sub_1451cd390(&local_9, a1, a2);
    v3 = local_9;
    v4 = (v2 & 0xffffffffffffff00) | 1;
    if ((v3 & 0x16) != 0 || (v3 & 1) != 0) {
        return v4;
    }
    return (__clobbered_rcx & 0xffffffffffffff00) | ((v3 & 8) >> 3);
}

int8_t sub_1451cd390(void *a1, struct s_1451cd390_1 *a2, struct s_1451cd390_2 *a3)
{
    uint8_t v1, v2, v4, v5, v8, v12, v14;
    uint32_t v3, v13;
    uint128_t v6, v7, v10;
    float v9, v11;

    if (__builtin_expect(!!(a3->f0x84_32 != 2), 0)) {
        v1 = 0;
    } else {
        v1 = a3->f0x60_f32 / a3->f0x64_f32 != a2->f0x4_f32;
    }
    v2 = (*(uint8_t *)a1 & 0xfe) | v1;
    *(uint8_t *)a1 = v2;
    v3 = movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)a3, *(uint128_u *)((void *)a2 + 64)));
    v4 = (v2 & 0xfd) | (((~(uint8_t)v3 & 7) != 0) << 1);
    *(uint8_t *)a1 = v4;
    if (__builtin_expect(!!(a3->f0x84_32 != 2), 0)) {
        v5 = 0;
    } else {
        v6 = v_shuffle32x4(v_fmul32x4(*(uint128_u *)((void *)a3 + 32) ^ u128(0x8000000080000000, 0x8000000080000000), *(uint128_u *)((void *)a2 + 48)), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v5 = ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)), u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) << 2;
    }
    v8 = (v4 & 0xfb) | v5;
    *(uint8_t *)a1 = v8;
    v9 = a2->f0xc_f32;
    v10 = sub_144e695d0(a3);
    v11 = f32_max_x86(f32_max_x86(0.01f, a3->f0x374_f32), as_f32((uint32_t)v10));
    v12 = (v8 & 0xf7) | ((f32_lessgreater(v11, v9) | f32_unordered(v11, v9)) << 3);
    *(uint8_t *)a1 = v12;
    v13 = a2->f0x0_32;
    v14 = (v13 != (uint32_t)sub_144f1cbb0(a3)) << 4;
    *(uint8_t *)a1 = (v12 & 0xef) | v14;
    return v14;
}

uint64_t sub_1451cd4c0(uint32_t a1, int32_t a2, uint8_t a3, uint8_t a4, uint8_t a5, uint8_t a6, uint64_t a7)
{
    uint8_t v1, v2, v4;
    uint64_t v3, v5, v7, v9, v10;
    void *v6;
    uint32_t v8;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    v4 = (uint8_t)((a1 >> 8) & 1) | a4;
    v5 = *(uint32_u *)&g_1484ce0a0;
    if (v4 == 1) {
        v6 = (void *)&g_1484a5c60 + v5 * 0x3ac0;
        v7 = 0;
        do {
            v8 = *(uint32_u *)v6;
            if (__builtin_expect(!!((((v8 & 0x400) == 0) & (*(uint64_u *)(v6 - 8) == v3)) == 1 && ((((uint8_t)~v8 & 0x42) == 0) | (uint8_t)((v8 & 4) >> 2)) != 0), 1)) {
                return v7;
            }
            v6 = v6 + 752;
            v7 = v7 + 1;
        } while (v7 != 20);
    }
    if ((((int8_t)a1 > -1) & (v2 ^ 1)) != 0) {
        return 0xffffffff;
    }
    if (__builtin_expect(!!(a2 != -1), 1)) {
        v9 = (int64_t)a2 * 336 + (v5 * 0x8880 + (uint64_t)g_1484acfa0);
        if (__builtin_expect(!!(*(uint64_u *)(v9 + 304) != v3), 0)) {
            return 0xffffffff;
        }
        if (__builtin_expect(!!((v2 | v1) == 0 && ((*(uint16_u *)(v9 + 316) != 0) & a3) != 0), 0)) {
            return 0xffffffff;
        }
        return (uint32_t)(a2 + 20);
    }
    if (v4 != 0) {
        return 0xffffffff;
    }
    v10 = v5 * 0x3ac0;
    if (*(uint64_u *)(g_1484a5c58 + v10) == v3) {
        return 0;
    }
    if (*(uint64_u *)(g_1484a5f48 + v10) == v3) {
        return 1;
    }
    if (*(uint64_u *)(g_1484a6238 + v10) == v3) {
        return 2;
    }
    if (*(uint64_u *)(g_1484a6528 + v10) == v3) {
        return 3;
    }
    if (*(uint64_u *)(g_1484a6818 + v10) == v3) {
        return 4;
    }
    if (*(uint64_u *)(g_1484a6b08 + v10) == v3) {
        return 5;
    }
    if (*(uint64_u *)(g_1484a6df8 + v10) == v3) {
        return 6;
    }
    if (*(uint64_u *)(g_1484a70e8 + v10) == v3) {
        return 7;
    }
    if (*(uint64_u *)(g_1484a73d8 + v10) == v3) {
        return 8;
    }
    if (*(uint64_u *)(g_1484a76c8 + v10) == v3) {
        return 9;
    }
    if (*(uint64_u *)(g_1484a79b8 + v10) == v3) {
        return 10;
    }
    if (*(uint64_u *)(g_1484a7ca8 + v10) == v3) {
        return 11;
    }
    if (*(uint64_u *)(g_1484a7f98 + v10) == v3) {
        return 12;
    }
    if (*(uint64_u *)(g_1484a8288 + v10) == v3) {
        return 13;
    }
    if (*(uint64_u *)(g_1484a8578 + v10) == v3) {
        return 14;
    }
    if (*(uint64_u *)(g_1484a8868 + v10) == v3) {
        return 15;
    }
    if (*(uint64_u *)(g_1484a8b58 + v10) == v3) {
        return 16;
    }
    if (*(uint64_u *)(g_1484a8e48 + v10) == v3) {
        return 17;
    }
    if (*(uint64_u *)(g_1484a9138 + v10) == v3) {
        return 18;
    }
    return (uint32_t)-(int32_t)(*(uint64_u *)(g_1484a9428 + v10) != v3) | 0x13;
}
