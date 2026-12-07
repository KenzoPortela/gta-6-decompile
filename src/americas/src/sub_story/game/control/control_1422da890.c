#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1422da890.h"
#include "americas/src/sub_story/game/physics/setCeiling.h"

int32_t sub_1422da890(void *a1, void *a2)
{
    uint64_t v1;
    uint128_t local_18;

    if (a1 == NULL) {
        v1 = 0xffffffff;
    } else {
        local_18 = *(uint128_t *)a2;
        v1 = sub_142a7ebc0(a1, &local_18);
    }
    return v1;
}
