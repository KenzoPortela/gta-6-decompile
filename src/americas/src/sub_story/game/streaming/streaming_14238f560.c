#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14238f560.h"
#include "americas/src/sub_story/game/system/system_14193cf40.h"
#include "americas/src/sub_story/game/streaming/streaming_14230c2d0.h"

int32_t sub_14238f560(void *a1)
{
    uint32_t local_ec;
    uint8_t local_e8[216];

    VCALL(a1, 3)(a1, local_e8);
    sub_14230d240(*(uint64_u *)&g_149e24970, &local_ec, local_e8);
    return local_ec;
}
