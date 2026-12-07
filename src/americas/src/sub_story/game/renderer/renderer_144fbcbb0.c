#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbcbb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/physics/physics_140111aa0.h"
#include "americas/src/sub_story/game/streaming/streaming_14025e1e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/peds/peds_14506e070.h"
#include "americas/src/sub_story/game/peds/peds_14506e0a0.h"

void sub_144fbcbb0(struct s_144fbcbb0_0 *a1)
{
    int64_t v1;
    struct s_144fbccf0_0 *v2;
    void *v3;
    v256_t v4, v10;
    uint128_t v5, v6, v11, v12;
    uint32_t v7;
    struct s_14506e070_0 *v8;
    uint64_t v9;
    int32_t v13;
    uint8_t local_78[64];

    if ((int32_t)a1->f0x94_32 >= 1) {
        v1 = 0;
        do {
            v2 = *(ptr_u *)(a1->f0x98_64 + (v1 << 3));
            v3 = *(ptr_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 56);
            v4 = *(v256_u *)(v3 + 80);
            *(v256_u *)&local_78[16] = *(v256_u *)(v3 + 96);
            *(v256_u *)local_78 = v4;
            v5 = *(uint128_t *)(v3 + 128);
            v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)&local_78[48] = v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v5);
            sub_14506e0a0(v2, local_78);
            sub_144fbccf0(v2);
            v1 = v1 + 1;
        } while (v1 < (int32_t)a1->f0x94_32);
    }
    if ((int32_t)a1->f0x64_32 >= 1) {
        v7 = 0;
        do {
            v8 = (struct s_14506e070_0 *)sub_144f2e340(a1->f0x68_64, v7);
            v9 = a1->f0x8_64 & 0xfffffffffffffff0;
            v10 = *(v256_u *)(v9 + 64);
            *(v256_u *)&local_78[16] = *(v256_u *)(v9 + 80);
            *(v256_u *)local_78 = v10;
            v11 = *(uint128_t *)(v9 + 112);
            v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v11, v11, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)&local_78[48] = v_fmuladd32x4(v_shuffle64x2(v12, v12, 1, 3), 0x4200000042000000, v11);
            sub_14506e070(v8, local_78);
            v13 = v7 + 1;
            v7 = v13;
        } while ((int32_t)v7 < (int32_t)a1->f0x64_32);
    }
    a1->f0x115_8 = 1;
    return;
}

void sub_144fbccf0(struct s_144fbccf0_0 *a1)
{
    uint128_t local_28;

    if (a1->f0x1188_64 != 0) {
        sub_140111aa0(a1, &local_28);
        *(uint128_t *)(a1->f0x1188_64 + 80) = local_28;
    }
    return;
}
