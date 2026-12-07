#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14308a9b0.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/streaming/streaming_143084940.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int32_t sub_14308a9b0(struct s_143084a70_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3, v4;
    uint8_t local_68[24];
    uint8_t local_48[24];

    *(uint128_t *)local_68 = 0;
    *(uint64_u *)&local_68[16] = 0;
    if ((uint8_t)sub_143084a70(a1, local_68, 1) == 0) {
        v1 = 0;
    } else {
        *(uint128_t *)local_48 = 0;
        *(uint64_u *)&local_48[16] = 0;
        v2 = sub_143084a70(a1, local_48, 2);
        v3 = *(uint64_u *)&local_48[16];
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
        if ((uint8_t)v2 != 0) {
            v1 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
        } else {
            v1 = 0;
        }
    }
    v4 = *(uint64_u *)&local_68[16];
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    return v1;
}
