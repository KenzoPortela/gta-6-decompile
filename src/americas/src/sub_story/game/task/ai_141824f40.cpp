#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141824f40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140080870.h"
#include "americas/src/sub_story/game/system/system_14011c7c0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_140d82150.h"
#include "americas/src/sub_story/game/network/network_14180f5a0.h"
#include "americas/src/sub_story/game/peds/peds_142d70550.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/audio/audio_144fbfbc0.h"
#include "americas/src/sub_story/3rdparty/zlib/zlib_1455313e0.h"

int32_t sub_141824f40(struct s_141824f40_0 *a1, void *a2, void *a3, uint128_t a4, uint64_t a5)
{
    struct s_1418251c0_0 *v1;
    uint128_t v2;
    uint32_t v3;
    uint64_t v4;
    uint64_t local_c8;
    uint32_t local_bc;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[64];

    v1 = (struct s_1418251c0_0 *)a5;
    local_c8 = (uint64_t)v1;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        if ((uint8_t)sub_14011c7c0(((struct s_1400016d0_33 *)(a1->f0x30_64)), &local_c8) == 0) {
            return 0;
        }
        v1 = (struct s_1418251c0_0 *)local_c8;
    }
    sub_1418251c0(v1, ((struct s_140066da0_32 *)(local_88)));
    local_98 = 0;
    local_a8 = 0;
    sub_141825040(&local_98, &local_a8, &local_bc);
    v2 = sub_141825060(((struct s_1400016d0_33 *)(a1->f0x30_64)), a3, a4);
    v3 = local_bc;
    local_b8 = *(uint128_t *)a2;
    v4 = sub_140d82150(((struct s_140091250_1 *)(a1)), local_88, &local_b8, v2, ((uint64_t)(&local_98)), ((uint64_t)(&local_a8)), v3);
    return v4;
}

void sub_141825040(void *a1, void *a2, void *a3)
{
    *(uint64_u *)a1 = 0x3f060a92bf060a92;
    *(uint64_u *)(((char *)(a1)) + 8) = 0x3e860a92be860a92;
    *(uint128_u *)a2 = *(uint128_u *)a1;
    *(uint32_u *)a3 = 1;
    return;
}

float sub_141825060(struct s_141825060_0 *a1, void *a2, uint128_t a3)
{
    uint64_t v1, v4, v9, v14, v15;
    uint32_t v2, v3, v8;
    uint8_t v5;
    uint16_t v6;
    void *v7, *v10, *v12;
    int64_t v11;
    uint128_t v13;
    uint8_t local_350[596];

    v1 = ((uint64_t)(sub_144f20050(a1->f0x9c_32)));
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0x40a00000;
    } else {
        ((struct class_146376fd0 *)((struct class_146376fd0 *)local_350))->ctor_2(((struct s_14180f870_1 *)(v1 + 24)));
        v3 = *(uint32_u *)&local_350[56] - 1;
        if (v3 > 5) {
            v2 = 0x40a00000;
        } else {
            v2 = *(uint32_u *)(g_1463772dc + ((uint64_t)v3 << 2));
        }
        v4 = sub_144fbfbc0(2, a1);
        v5 = *(uint16_u *)a2;
        if ((v5 & 4) != 0) {
            v6 = *(uint16_u *)&g_148fdfae8;
            if (v6 != 0) {
                v7 = *(ptr_u *)&g_148fdfae0;
                v8 = *(uint32_u *)&local_350[472];
                v9 = v6;
                v10 = v7;
                v11 = v6;
                do {
                    v9 = v9 >> 1;
                    v12 = ((char *)(v10)) + v9 * 52;
                    if (*(uint32_u *)v12 < v8) {
                        v9 = ~v9 + v11;
                        v10 = ((char *)(v12)) + 52;
                    }
                    v11 = v9;
                } while (v11 > 0);
                if ((uint64_t)v10 != (uint64_t)v7 + (uint64_t)v6 * 52 && *(uint32_u *)v10 == v8) {
                    v13 = sub_1455313e0(((char *)(v10)) + 4, a3, (uint32_t)v4);
                    v2 = as_u32(as_f32((uint32_t)v13) * as_f32(v2));
                    v4 = (uint32_t)v4;
                }
            }
        }
        if (__builtin_expect(!!((v5 & 1) != 0), 0)) {
            v2 = as_u32(as_f32(v2) * *(float_u *)&local_350[592]);
        }
        if (__builtin_expect(!!((v5 & 0x10) != 0), 1)) {
            v14 = *(uint32_u *)&g_148fdfc0c;
        } else {
            if ((v5 & 8) == 0) {
                return as_f32(v2);
            }
            v14 = *(uint32_u *)&g_148fdfc08;
        }
        v15 = ((uint64_t)(sub_142d72460(v14)));
        if (__builtin_expect(!!(v15 != 0), 0)) {
            v2 = as_u32(as_f32(v2) * *(float_u *)(v15 + ((uint64_t)(uint32_t)v4 << 2)));
        }
    }
    return as_f32(v2);
}

void sub_1418251c0(struct s_1418251c0_0 *a1, struct s_1418251c0_1 *a2)
{
    uint128_t v1, v3, v4, v6, v7, v9;
    uint64_t v2;
    v256_t v5;
    void *v8;

    v1 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    v2 = a1->f0x68_64;
    v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v4 = v_fmuladd32x4(v_shuffle64x2(v3, v3, 1, 3), 0x4200000042000000, v1);
    v5 = *(v256_u *)(((char *)((void *)a1)) + 64);
    a2->f0x28_64 = v2;
    a2->f0x20_64 = a1->f0x60_64;
    *(v256_u *)a2 = v5;
    *(uint128_t *)(((char *)((void *)a2)) + 48) = v4;
    v6 = v_select32x4(v_eq32x4(v_sub32x4(u128(0x200000002, 0x200000002), v_eq32x4(v4, v4)) & u128(0x200000002, 0x200000002), 0), u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0xbf800000bf800000, 0xbf800000bf800000));
    v7 = *(uint128_t *)a2;
    v8 = ((char *)((void *)a2)) + 16;
    v9 = *(uint128_t *)v8;
    *(uint128_t *)a2 = v_fmuladd32x4(v9, u128(0xb3bbbd2eb3bbbd2e, 0xb3bbbd2eb3bbbd2e), v_fmul32x4(v6, v7));
    *(uint128_t *)v8 = v_fmuladd32x4(v_fneg32x4(v7), u128(0xb3bbbd2eb3bbbd2e, 0xb3bbbd2eb3bbbd2e), v_fmul32x4(v6, v9));
    return;
}
