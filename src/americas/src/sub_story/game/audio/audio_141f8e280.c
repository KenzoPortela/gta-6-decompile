#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141f8e280.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140038430.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406de5f0.h"
#include "americas/src/sub_story/game/network/network_1406fdbf0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd22c0.h"

void sub_141f8e280(struct s_141f8e280_0 *a1, struct s_141f8e280_1 *a2, struct s_141f8e280_2 *a3, float a4, uint8_t a5, uint8_t a6)
{
    uint64_t rbx;
    uint8_t v1;
    uint32_t v2, v5;
    uint64_t v3;
    uint128_t v4, v6;

    v1 = a5;
    v2 = (rbx & 0xffffffffffffff00) | a6;
    v3 = (int64_t)*(int32_u *)&g_14a210d14 * 73296;
    *(uint128_t *)((void *)a2 + 128) = *(uint128_t *)((void *)a3 + 48);
    *(uint128_t *)((void *)a2 + 144) = *(uint128_t *)((void *)a3 + 64);
    *(uint128_t *)((void *)a2 + 160) = *(uint128_t *)((void *)a3 + 80);
    *(uint128_t *)((void *)a2 + 176) = *(uint128_t *)((void *)a3 + 96);
    *(uint128_t *)((void *)a2 + 192) = *(uint128_t *)((void *)a3 + 112);
    *(uint128_t *)((void *)a2 + 208) = *(uint128_t *)((void *)a3 + 128);
    *(uint128_t *)((void *)a2 + 224) = *(uint128_t *)((void *)a3 + 144);
    *(uint64_u *)((void *)a2 + 324) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a2 + 332) = 0xbf80000000000000;
    a2->f0x154_64 = *(uint64_u *)(g_149188df0 + v3);
    a2->f0x15c_32 = *(uint32_u *)(g_149188dfc + v3);
    v4 = v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint64_u *)(g_149188e04 + v3), (uint128_t)*(uint32_u *)(g_149188df8 + v3), 0, 1, 4, 3), (uint128_t)*(uint32_u *)(g_149188e18 + v3), 0, 1, 2, 4);
    *(v256_u *)((void *)a2 + 352) = v_shuffle64x4(concat256_128((uint128_t)*(uint64_u *)(g_149188e10 + v3), v4), concat256_128((uint128_t)*(uint64_u *)(g_149188e40 + v3), v4), 0, 5, 2, 6);
    *(uint128_t *)((void *)a2 + 240) = *(uint128_t *)(g_149188ea0 + v3);
    *(uint128_t *)((void *)a2 + 256) = *(uint128_t *)(g_149188eb0 + v3);
    *(uint128_t *)((void *)a2 + 272) = *(uint128_t *)(g_149188ec0 + v3);
    *(uint128_t *)((void *)a2 + 288) = *(uint128_t *)(g_149188ed0 + v3);
    a2->f0x130_64 = *(uint64_u *)(g_149188e70 + v3);
    if (__builtin_expect(!!(a3->f0x28_64 != 0), 0)) {
        v5 = (uint8_t)((int8_t (*)(FD_ANYARGS))sub_144fd22c0)(208)   ^ 1;
    } else {
        v5 = 0;
    }
    a2->f0x18c_32 = v5;
    a2->f0x190_32 = (uint8_t)sub_144fd22c0();
    a2->f0x140_64 = 0x3f80000000000000;
    *(uint64_u *)((void *)a2 + 80) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a2 + 88) = 0x3f8000003f800000;
    a2->f0x184_64 = 0;
    *(uint64_u *)((void *)a2 + 96) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a2 + 104) = 0;
    v6 = insert128((uint128_t)v2, v1, 64, 8);
    a2->f0x194_32 = a1->f0x50_32;
    a2->f0x1a8_32 = as_u32(a4);
    a2->f0x1ac_64 = v_shuffle32x4(v6, v6, 0, 2, 2, 3) & u128(0x1, 0x100000001);
    return;
}
