#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_145158420.h"
#include "americas/src/sub_story/game/peds/peds_145157940.h"

void sub_145158420(void *a1, void *a2, void *a3)
{
    uint128_t v1;
    uint128_t local_28;
    uint128_t local_18;

    v1 = *(uint128_t *)a2;
    local_28 = *(uint128_t *)a3;
    local_18 = v1;
    sub_145157940(a1, &local_18, &local_28);
    return;
}
