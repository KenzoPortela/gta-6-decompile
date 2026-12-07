#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142c76b50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd3ae0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"

uint64_t sub_142c76b50(void *a1)
{
    struct s_142c76b50_32 *v1;
    uint64_t v2;
    uint128_t v3;
    uint128_t local_58;
    uint8_t local_40[48];

    v1 = *(ptr_u *)a1;
    v2 = sub_1450e1520(v1->f0x9c_32);
    if (v2 != 0) {
        v3 = *(uint128_u *)sub_141bd3ae0(v1);
        *(uint32_u *)&local_40[8] = 0;
        *(uint8_t *)&local_40[12] = 0;
        *(uint16_u *)&local_40[13] = 257;
        *(uint32_u *)&local_40[15] = 0;
        *(uint16_u *)&local_40[19] = 0;
        *(uint64_u *)&local_40[40] = 0;
        local_58 = v3;
        *(uint128_u *)&local_40[24] = 0;
        *(uint64_u *)local_40 = 0x300000001;
        *(uint8_t *)&local_40[18] = 1;
        v2 = sub_140532b80(v2 + 16, &local_58, 0, local_40);
    }
    return v2;
}
