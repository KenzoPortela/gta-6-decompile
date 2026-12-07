#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1452ee7f0.h"
#include "americas/src/sub_story/game/physics/physics_140054f30.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/audio/audio_14013b5a0.h"
#include "americas/src/sub_story/game/vfx/vfx_140524960.h"
#include "americas/src/sub_story/game/vfx/vfx_1405249a0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/renderer/renderer_144f45cd0.h"
#include "americas/src/sub_story/game/scene/scene_14509de40.h"
#include "americas/src/sub_story/game/physics/physics_1451a2770.h"

void sub_1452ee7f0(void)
{
    uint128_t v1, v3;
    struct s_1452ee7f0_32 *v2;
    uint32_t v4, v5, v7;
    void *v6;
    uint128_t local_98;
    uint8_t local_88[96];

    if ((uint8_t)sub_1405249a0(0) != 0) {
        *(uint32_u *)&g_1476d515c = 0;
    } else {
        sub_144f2b0e0(&local_98);
        v1 = local_98;
        v2 = *(ptr_u *)&g_149e58198;
        *(uint32_u *)&g_1476d515c = 0x3f800000;
        v3 = v_shuffle32x4(v1, 0x40800000, 0, 1, 2, 4);
        *(uint128_t *)local_88 = v_fadd32x4(v3, u128(0xc0800000c0800000, 0xc0800000c0800000));
        *(uint128_t *)&local_88[16] = v_fadd32x4(v3, u128(0x4080000040800000, 0x4080000040800000));
        *(uint128_t *)&local_88[32] = v3;
        *(uint64_u *)&local_88[80] = 0;
        *(uint64_u *)&local_88[88] = 0x100000000;
        v4 = v2->f0xc_32;
        if (v4 == 0) {
            return;
        }
        v5 = v4 - 1;
        for (;;) {
            v6 = (void *)v2->f0x0_64;
            v7 = v5 & 0x1ffff;
            if (((v6 == NULL) | ((~*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v7 << 2)) & v2->f0x30_32) != 0)) == 0) {
                sub_1452ee900(v6 + v7 * v2->f0x8_32, &g_1476d515c, local_88);
            }
            if (v5 == 0) break;
            v5 = v5 - 1;
        }
    }
    return;
}

void sub_1452ee900(struct s_1452ee900_0 *a1, void *a2, void *a3)
{
    v256_t v1;
    struct s_1452ee900_32 *v2;
    uint128_t v3, v4, v6, v10;
    uint32_t v5, v8, v9;
    uint64_t v7;
    float v11;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint32_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[96];
    uint8_t local_b8[48];

    *(uint128_t *)local_118 = *(uint128_t *)a3;
    *(uint128_t *)&local_118[16] = *(uint128_t *)(a3 + 16);
    v1 = *(v256_u *)(a3 + 32);
    *(v256_u *)&local_118[64] = *(v256_u *)(a3 + 64);
    *(v256_u *)&local_118[32] = v1;
    v2 = (struct s_1452ee900_32 *)a1->f0x188_64;
    if (v2 == NULL || v2->f0xc1_8 <= 3) {
        return;
    }
    v3 = *(uint128_t *)((void *)a1 + 224);
    v4 = *(uint128_t *)((void *)a1 + 256);
    local_138 = *(uint128_t *)((void *)a1 + 240);
    local_128 = v3;
    local_148 = v4;
    if ((uint8_t)sub_144f45cd0(local_118, &local_128, &local_138, &local_148, 0) == 0) {
        return;
    }
    v5 = (uint32_t)sub_14509de40(*(uint64_u *)(a1->f0x20_64 + 216), 0);
    if (v5 == 0) {
        return;
    }
    v6 = *(uint128_t *)&local_118[32];
    v7 = 0;
    do {
        v8 = a1->f0x134_32;
        v9 = *(uint32_u *)(*(uint64_u *)(a1->f0x118_64 + 48) + (v7 << 2));
        if (v9 >= v8) goto continue_b9;
        sub_1451a2770(v8, a1->f0x138_64, local_b8, v9);
        v10 = *(uint128_t *)local_b8;
        local_178 = *(uint128_t *)&local_b8[32];
        local_168 = v10;
        local_188 = v6;
        sub_140524960(&local_168, &local_178, &local_158, &local_188);
        v11 = as_f32(local_158);
        if (25.0f > v11) {
            *(float_u *)a2 = f32_min_x86(0.04f * v11, *(float_u *)a2);
        }
    continue_b9:
        v7 = v7 + 1;
    } while (v5 != v7);
    return;
}
