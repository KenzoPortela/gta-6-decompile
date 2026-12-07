#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141fa94b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1406da3f0.h"
#include "americas/src/sub_story/game/peds/peds_145031140.h"
#include "americas/src/sub_story/game/peds/peds_145031160.h"

uint128_t sub_141fa94b0(void *a1, uint128_t a2)
{
    uint64_t v1;
    uint128_t v2;
    uint128_t local_28;

    if ((*(uint32_u *)&g_149188500 & *(uint32_u *)&g_149188514) != 0) {
        v1 = sub_145031140(0);
        v2 = *(uint128_t *)a1;
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v2, *(uint128_u *)(v1 + 16)) & v_fcmp_ole32x4(*(uint128_t *)v1, v2)) & 3) == 0) {
            local_28 = *(uint128_t *)a1;
            a2 = (uint128_t)as_u32(f32_max_x86(0.0f, as_f32((uint32_t)a2) - as_f32((uint32_t)sub_145031160(&local_28))));
        }
    }
    return a2;
}
