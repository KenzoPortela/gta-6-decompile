#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf6fa0.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/peds/peds_140c8c270.h"
#include "americas/src/sub_story/game/network/network_140d61170.h"
#include "americas/src/sub_story/game/peds/peds_140e77600.h"

int8_t sub_142bf6fa0(void *a1, float a2, struct s_140e77800_0 *a3, void *a4)
{
    uint128_t v1, v2, v3;
    uint8_t local_188[96];
    uint8_t local_128[16];
    uint8_t local_118[212];

    v1 = (uint128_t)as_u32(a2);
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v3 = v_shuffle32x4(v2, *(uint128_u *)a1, 4, 5, 6, 3);
    *(uint128_t *)local_188 = v_fsub32x4(v3, v2);
    *(uint128_t *)&local_188[16] = v_fadd32x4(v2, v3);
    *(uint128_t *)&local_188[32] = v3;
    *(uint64_u *)&local_188[80] = 0;
    *(uint64_u *)&local_188[88] = 0x100000000;
    *(uint128_t *)local_128 = 0;
    sub_140c8c270(local_118);
    *(uint64_u *)&local_118[196] = 0x7f7fffff;
    *(uint32_u *)&local_118[208] = 0x40490fdb;
    *(uint16_u *)&local_118[204] = 0;
    *(float_u *)&local_118[192] = a2;
    *(uint128_t *)&local_118[160] = *(uint128_t *)a1;
    *(ptr_u *)&local_128[8] = a4;
    return sub_140d61440(local_128, local_188, a3, 0);
}
