#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1426a3200.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/peds/peds_1401a5ec0.h"
#include "americas/src/sub_story/game/camera/camera_1407e7cc0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_1453e2820.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int8_t sub_1426a3200(void *a1)
{
    struct s_1407e7cc0_0 *v1;
    bool v2;
    uint32_t local_2030;
    uint32_t local_202c;
    uint128_t local_2028;
    uint8_t local_2018[16];
    uint8_t local_2008[8192];

    __chkstk();
    local_2028 = *(uint128_t *)a1;
    sub_144dc3790(&local_2028, local_2018);
    v1 = *(ptr_u *)&g_14ab72e08;
    local_202c = 592;
    local_2030 = 16;
    v2 = (int32_t)sub_1453e2820(v1, local_2018, 8.0f, local_2008, 10, &local_202c, &local_2030, 0) < 2;
    return v2;
}
