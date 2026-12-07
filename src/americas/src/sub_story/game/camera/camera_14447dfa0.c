#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14447dfa0.h"
#include "americas/src/sub_story/game/camera/camera_14265ace0.h"
#include "americas/src/sub_story/game/peds/peds_1451ec740.h"

void sub_14447dfa0(struct s_14447dfa0_0 *a1)
{
    uint32_t v1;
    uint8_t v2, v3;
    uint128_t v4;
    uint128_t local_28;
    uint128_t local_18;

    if (a1 != NULL && a1->f0x3c_32 != 3) {
        if ((uint8_t)sub_1451ed070() == 0) {
            v1 = a1->f0x38_32 | 0x100;
            v2 = a1->f0x35_8;
            v3 = a1->f0x34_8;
            v4 = a1->f0x30_32;
            local_18 = *(uint128_t *)((void *)a1 + 16);
            local_28 = *(uint128_t *)a1;
            sub_14265b230(&local_28, &local_18, v4, v3, v2, v1);
        }
    }
    return;
}
