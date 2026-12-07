#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1408b94e0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc5a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408ffb50.h"
#include "americas/src/sub_story/game/system/system_145560b30.h"

void sub_1408b94e0(struct s_1408b9500_0 *a1, void *a2)
{
    uint8_t local_28[32];

    *(v256_u *)local_28 = *(v256_u *)a2;
    sub_1408b9500(a1, local_28);
    return;
}

void sub_1408b9500(struct s_1408b9500_0 *a1, struct s_1408b9500_1 *a2)
{
    uint32_t v1, v3;
    uint64_t v2, v4, v5;
    uint8_t local_38[32];

    v1 = atomic_cas32((uint64_t)&a1->f0xa0_32, 0, 0);
    if (-v1 != 0) {
        *(v256_u *)local_38 = *(v256_u *)a2;
        v2 = ((int32_t (*)(FD_ANYARGS))sub_1408ffb50)(a1, local_38, 0);
        if ((int32_t)v2 >= 0) {
            v3 = atomic_cas32((uint64_t)&a1->f0xa0_32, 0, 0);
            if (-v3 != 0) {
                return;
            }
            ((void (*)(FD_ANYARGS))sub_145560b30)(a1, (uint32_t)v2, 0); return;
        }
        v4 = a2->f0x0_64;
        v5 = a2->f0x8_64;
    } else {
        v4 = a2->f0x0_64;
        v5 = a2->f0x8_64;
    }
    if (v4 == 0) {
        ((fn_t)v5)(v4); return;
    }
    ((fn_t)v5)(v4); return;
}
