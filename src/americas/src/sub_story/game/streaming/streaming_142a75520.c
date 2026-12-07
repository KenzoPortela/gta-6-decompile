#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142a75520.h"

uint64_t sub_142a75520(void *a1, void *a2)
{
    uint64_t v1;
    int32_t v2;
    uint8_t local_18[8];

    v1 = VCALL(a1, 9)(a1, local_18);
    if ((uint8_t)v1 != 0) {
        v2 = f32_to_i32_trunc(f32_max_x86(*(float_u *)local_18, *(float_u *)&local_18[4]));
        *(uint32_u *)a2 = *(uint32_u *)a2 + v2;
        v1 = (uint32_t)v2;
    }
    return v1;
}
