#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142032bb0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14513f9b0.h"
#include "americas/src/sub_story/game/frontend/frontend_145432060.h"

void sub_142032bb0(struct s_144fa32f0_0 *a1, struct s_142032bb0_1 *a2, uint128_t a3)
{
    uint128_t v1, v2;
    uint8_t local_98[64];
    uint8_t local_58[64];

    *(v256_u *)local_58 = v256(0, 0, 0, 0);
    *(v256_u *)&local_58[16] = v256(0, 0, 0, 0);
    *(uint32_u *)local_58 = 0x3f800000;
    *(uint32_u *)&local_58[20] = 0x3f800000;
    *(uint32_u *)&local_58[40] = 0x3f800000;
    v1 = a3 ^ u128(0x8000000080000000, 0x8000000080000000);
    sub_145432060(a1, v1, a3, v1, (uint32_t)a3, 0xc59c4000, 0x459c4000);
    v2 = a2->f0x4_32;
    *(uint128_t *)&local_58[48] = v_shuffle32x4((uint128_t)a2->f0x0_32, v_shuffle32x4(v2, v2, 0, 0, 0, 0), 0, 4, 1, 5);
    sub_144fa32f0(a1, local_58, 0);
    *(uint64_u *)local_98 = 0x3f800000;
    *(uint64_u *)&local_98[8] = 0;
    *(uint64_u *)&local_98[24] = 0;
    *(uint64_u *)&local_98[16] = 0x3f80000000000000;
    *(uint64_u *)&local_98[32] = 0;
    *(uint64_u *)&local_98[40] = 0x3f800000;
    *(uint128_t *)&local_98[48] = 0;
    sub_14513f9b0(a1, local_98);
    return;
}
