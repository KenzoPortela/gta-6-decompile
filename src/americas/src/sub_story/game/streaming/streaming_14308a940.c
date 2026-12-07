#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14308a940.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/streaming/streaming_143084940.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int8_t sub_14308a940(struct s_14308a940_0 *a1, uint8_t a2)
{
    int32_t v1;
    uint64_t v2, v3, v4;
    uint8_t local_28[24];

    v1 = a1->f0x604_32;
    if (a2 == 0) {
        if (v1 < 2) {
            return 0;
        }
        v2 = (uint32_t)(v1 - 1);
    } else {
        if (v1 > 9) {
            return 0;
        }
        v2 = (uint32_t)(v1 + 1);
    }
    *(uint128_t *)local_28 = 0;
    *(uint64_u *)&local_28[16] = 0;
    v3 = sub_143084a70(a1, local_28, v2);
    v4 = *(uint64_u *)&local_28[16];
    if (v4 == 0) {
    } else {
        sub_144d9c130(v4);
    }
    if ((uint8_t)v3 == 0) {
        return 0;
    }
    return 1;
}
