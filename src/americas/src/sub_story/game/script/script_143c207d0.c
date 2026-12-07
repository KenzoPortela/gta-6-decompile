#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c207d0.h"
#include "americas/src/sub_story/game/camera/camera_1454a2b40.h"

int32_t sub_143c207d0(void *a1)
{
    uint64_t v1;
    uint32_t v2;
    uint128_t local_18;

    local_18 = *(uint128_t *)a1;
    v1 = sub_1454a2b40(&local_18);
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)v1;
    }
    return v2;
}
