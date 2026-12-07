#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14447e010.h"
#include "americas/src/sub_story/game/camera/camera_14265ace0.h"
#include "americas/src/sub_story/game/peds/peds_1451ec740.h"

void sub_14447e010(struct s_14447e010_0 *a1)
{
    uint64_t v1, v2;
    uint32_t v3, v4;
    uint128_t local_28;
    uint128_t local_18;

    if (a1 != NULL) {
        if ((uint8_t)sub_1451ed070() == 0) {
            v1 = a1->f0x20_64;
            v2 = a1->f0x28_64;
            v3 = a1->f0x38_32;
            v4 = a1->f0x30_32;
            local_18 = *(uint128_t *)((void *)a1 + 16);
            local_28 = *(uint128_t *)a1;
            sub_14265b740(v1, v2, &local_28, &local_18, v4, v3);
        }
    }
    return;
}
