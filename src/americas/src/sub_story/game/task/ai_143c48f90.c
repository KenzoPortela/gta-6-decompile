#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143c48f90.h"
#include "americas/src/sub_story/game/renderer/renderer_144db8ed0.h"

uint64_t sub_143c48f90(uint64_t a1, void *a2, float a3)
{
    uint128_t v1, v2;
    uint8_t local_14[20];

    *(uint32_u *)local_14 = a1;
    *(uint32_u *)&local_14[4] = (uint32_t)(a1 >> 32);
    v1 = v_fmul32x4(u128(0x42c8000042c80000, 0x42c8000042c80000), *(uint128_u *)a2);
    v2 = v_ftosi_rtz32x4(v1);
    *(uint64_u *)&local_14[8] = v2 | (v_ftosi_rtz32x4(v_fsub32x4(v1, u128(0x4f0000004f000000, 0x4f0000004f000000))) & v_ashr32x4(v2, 31));
    *(uint32_u *)&local_14[16] = f32_to_i64_trunc(a3 * 100.0f);
    return sub_144db9200(local_14, 20);
}
