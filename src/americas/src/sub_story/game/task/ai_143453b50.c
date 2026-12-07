#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143453b50.h"
#include "americas/src/sub_story/game/audio/audio_1425a8ef0.h"

void sub_143453b50(struct s_143453b50_0 *a1, struct s_143453b50_1 *a2)
{
    uint64_t v1, v4, v5, v8;
    uint128_t v2, v3, v7;
    v256_t v6;

    v1 = a2->f0xc8_8;
    v2 = *(uint128_u *)((void *)a2 + 182);
    v3 = *(uint128_u *)((void *)a2 + 191);
    v4 = a2->f0xb1_8 == 0 ? v1 : v1 + 4;
    v5 = a2->f0xb2_8 == 0 ? v4 : v4 + 2;
    v6 = or256(or256(and256(v_zext32to64x4(v_ashr32x4(v_shl32x4(pshufb(v2, u128(0x700000002, 0x100000000)), 31), 31)), *(v256_u *)&g_146170e20), and256(v_zext32to64x4(v_ashr32x4(v_shl32x4(v_zext8to32x4((uint32_t)v3), 31), 31)), *(v256_u *)&g_146170de0)), or256(and256(v_zext32to64x4(v_ashr32x4(v_shl32x4(insert128(insert128(v_shuffle32x4((uint128_t)a2->f0xb0_32, v2, 0, 5, 2, 3), (uint8_t)(v2 >> 40), 64, 8), (uint8_t)(v2 >> 48), 96, 8), 31), 31)), *(v256_u *)&g_146170da0), and256(v_sext32to64x4(v_shl32x4(pshufb(v3, u128(0x700000006, 0x500000004)), 31)), *(v256_u *)&g_14615f2e0)));
    v7 = trunc128_256(v6) | extract128_256(v6, 128);
    v8 = ~a1->f0x618_64 & (((a2->f0xb3_8 == 0 ? v5 : v5 + 32) & 0xffffffd01327a37f) | a1->f0x610_64 | (((uint64_t)((uint32_t)(v3 >> 64) & 1) << 37) | ((uint32_t)a2->f0xb4_8 << 11) | ((uint32_t)a2->f0xb5_8 << 7)) | (uint64_t)(v7 | v_shuffle32x4(v7, v7, 2, 3, 2, 3)));
    if (a1->f0x608_64 != v8) {
        a1->f0x608_64 = v8;
    }
    return;
}
