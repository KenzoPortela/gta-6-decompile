#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1407f2ec0.h"
#include "americas/src/sub_story/game/frontend/frontend_140473180.h"

int8_t sub_1407f2ec0(void *a1, void *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1;
    uint128_t local_18;

    v1 = a5;
    local_18 = *(uint128_t *)a6;
    return sub_140473180(a1, a2, a3, a4, v1, &local_18);
}
