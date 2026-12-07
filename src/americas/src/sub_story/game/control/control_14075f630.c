#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14075f630.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/scene/scene_1406353b0.h"
#include "americas/src/sub_story/game/task/ai_14201e170.h"

void *sub_14075f630(void *a1, uint32_t a2, uint8_t a3)
{
    uint128_t v1, v2;
    uint8_t local_a8[49];
    uint8_t local_68[96];

    *(uint64_u *)&local_a8[24] = 0;
    v1 = *(uint128_t *)a1;
    *(uint32_u *)&local_a8[16] = a2;
    v2 = v_shuffle32x4(v1, 0x40400000, 0, 1, 2, 4);
    *(uint128_t *)local_a8 = v1;
    *(uint64_u *)&local_a8[32] = 0x4110000041100000;
    *(uint64_u *)&local_a8[40] = 0x4110000041100000;
    *(uint8_t *)&local_a8[48] = a3;
    *(uint128_t *)local_68 = v_fadd32x4(v2, u128(0xc0400000c0400000, 0xc0400000c0400000));
    *(uint128_t *)&local_68[16] = v_fadd32x4(v2, u128(0x4040000040400000, 0x4040000040400000));
    *(uint128_t *)&local_68[32] = v2;
    *(uint64_u *)&local_68[80] = 0;
    *(uint64_u *)&local_68[88] = 0x100000000;
    sub_140637630(local_68, sub_14201e170, local_a8, 16, &g_14aad4060, 3, 1, 0, 4);
    return *(ptr_u *)&local_a8[24];
}
