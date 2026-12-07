#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140b89350.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/audio/audio_140272b90.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a2c40.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/system/system_144e3f120.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/audio/audio_14513c630.h"

void sub_140b89350(struct s_140b894a0_1 *a1, uint8_t a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v10, v11, v14, v16, v17, v18, v21;
    void *v8, *v12, *v15;
    uint128_t v9, v13;
    bool v19;
    uint64_t v20;
    uint8_t local_28[8];

    sub_144f92060(a1, local_28);
    v1 = *(uint32_u *)&g_149276e80;
    if (v1 == 0) {
        return;
    }
    v2 = v1 - 1;
    v3 = f32_to_i32_trunc(f32_round_floor(*(float_u *)local_28)) << 11;
    v4 = ((f32_to_i32_trunc(f32_round_floor(*(float_u *)&local_28[4])) >> 5) & 0xffff) | (v3 & 0xffff0000);
    v5 = ((v3 >> 16) ^ v4) * 0x85ebca6b;
    v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
    v7 = (v6 >> 16) ^ v6;
    v8 = *(ptr_u *)&g_149276e88;
    v9 = (uint8_t)v7 & 0x7f;
    v10 = v7 >> 7;
    for (;;) {
        v11 = v10 & v2;
        v12 = v8 + (uint64_t)v11 * 272;
        v13 = *(uint128_t *)v12;
        v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v14 != 0) {
            v15 = v12 + 16;
            v16 = (uint16_t)v14;
            do {
                v17 = ctz32(v16);
                if (*(uint32_u *)(v15 + (v17 << 4)) != v4) goto continue_140b89478;
                v18 = (v11 << 4) | v17;
                v19 = v18 != -1;
                v20 = v19 ? ((v17 & 0xf) << 4) + ((uint64_t)v8 + (uint64_t)(v18 >> 4) * 272) + 16 : 0;
                if (!v19) {
                    return;
                }
                if ((uint8_t)sub_14513c630(a1) == 0) {
                    return;
                }
                sub_140b894a0(*(uint64_u *)(v20 + 8), a1, a2); return;
            continue_140b89478:
                v21 = (v16 - 1) & v16;
                v16 = v21;
            } while (v16 != 0);
        }
        if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
        v10 = v11 + 1;
    }
    return;
}

void sub_140b894a0(struct s_140b894a0_0 *a1, struct s_140b894a0_1 *a2, uint8_t a3)
{
    void *v1;
    uint32_t v2, v3;

    v1 = (void *)a1 + 224;
    sub_140004b40(v1);
    if (a3 != 0) {
        v2 = a2->f0x78_32;
        if (v2 != 0) {
            v3 = a1->f0xc_32;
            if (v3 != 0) {
                if ((uint8_t)sub_144e3f250(v2, v3) != 0) {
                    sub_144d9dab0(v1); return;
                }
            }
        }
    }
    sub_140b89500(a1);
    sub_140272f40(a1, a2);
    sub_144d9dab0(v1); return;
}

void sub_140b89500(struct s_140b89500_0 *a1)
{
    uint8_t v1;
    uint32_t v2;
    struct s_140b89550_0 *v3;

    v1 = atomic_xchg8((uint64_t)&a1->f0x64_8, 0);
    if (__builtin_expect(!!((v1 & 1) == 0), 1)) {
        return;
    }
    v2 = a1->f0x3c_32;
    if (v2 != 0) {
        v3 = (struct s_140b89550_0 *)((uint64_t)v2 * 24 + a1->f0x40_64);
        for (;;) {
            v3 = (void *)v3 - 24;
            sub_140b89550(v3);
            if ((uint64_t)v3 == a1->f0x40_64) break;
        }
    }
    return;
}

void sub_140b89550(struct s_140b89550_0 *a1)
{
    uint32_t v1, v6, v8, v9;
    void *v2, *v3, *v5, *v10;
    uint64_t v4;
    struct s_140b89550_32 *v7;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = v2 + ((uint64_t)v1 << 2);
    v4 = v1;
    v5 = v3 - 4;
    do {
        v3 = v3 - 4;
        v6 = *(uint32_u *)v3;
        if (v6 != 0x1ffff) {
            v7 = *(ptr_u *)&g_14ab7f648;
            v8 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)(v6 & 0x1ffff) << 2));
            if ((v6 ^ v8) <= 0x1ffff && (v9 = v7->f0x30_32, (v8 & v9) == v9) && v7->f0x0_64 != 0) goto continue_b7;
        }
        v4 = (uint32_t)v4 - 1;
        v10 = v2 + (v4 << 2);
        if (__builtin_expect(!!(v10 != v5), 0)) {
            *(uint32_u *)v5 = *(uint32_u *)v10;
            v4 = a1->f0x4_32 - 1;
            v2 = (void *)a1->f0x8_64;
        }
        a1->f0x4_32 = v4;
    continue_b7:
        v5 = v5 - 4;
    } while (v3 != v2);
    return;
}
