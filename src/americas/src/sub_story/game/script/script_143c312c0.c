#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c312c0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/renderer/renderer_1439ddb00.h"

int32_t sub_143c312c0(struct s_143c312c0_0 *a1, uint32_t a2, float a3)
{
    uint64_t v1, v2, v3, v4;
    uint8_t local_48[48];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_48 = v1;
    *(uint64_u *)&local_48[8] = v2;
    if (v1 != 0) {
        v3 = sub_140350170(local_48);
        if (v3 != 0) {
            *(uint32_u *)&local_48[12] = 0xffffffff;
            *(uint16_u *)&local_48[20] = 0;
            *(uint128_t *)&local_48[32] = 0;
            *(uint64_u *)local_48 = v3;
            *(float_u *)&local_48[16] = a3;
            *(uint32_u *)&local_48[8] = a2;
            v4 = sub_1439ddb00(local_48);
            return v4;
        }
    }
    return 0;
}
