#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1426f5fa0.h"
#include "americas/src/sub_story/game/system/system_1408cec70.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

int32_t class_1462296e0::vf7(void *a2, uint32_t a3)
{
    void *v1;
    uint128_t v2;
    uint32_t v3;
    uint8_t local_30[16];

    v1 = ((char *)((void *)this)) + 160;
    v2 = *(uint128_u *)v1;
    if (v2 == 0) {
        return 4;
    }
    *(uint64_u *)local_30 = v2;
    *(uint64_u *)&local_30[8] = (uint64_t)(v2 >> 64);
    if (sub_14526e340(((struct s_1404372d0_0 *)(local_30))) == 0) {
        return 4;
    }
    if (a2 == NULL) {
        v3 = 1;
    } else if (a3 != 16) {
        v3 = 2;
    } else {
        *(uint128_u *)a2 = *(uint128_u *)v1;
        v3 = 0;
    }
    return v3;
}
