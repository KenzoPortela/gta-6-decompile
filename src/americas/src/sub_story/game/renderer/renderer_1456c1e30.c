#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1456c1e30.h"
#include "americas/src/sub_story/game/renderer/renderer_140164db0.h"
#include "americas/src/sub_story/game/system/system_14034beb0.h"
#include "americas/src/sub_story/game/renderer/renderer_145204e60.h"

uint64_t class_1465210e0__vf29(uint64_t a1, void *a2, struct s_14034beb0_1 *a3)
{
    uint64_t v1, v2;
    uint128_t local_48;
    uint8_t local_38[37];

    *(v256_u *)local_38 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_38[29] = 0;
    v1 = *(uint64_u *)a2;
    local_48 = 0;
    v2 = sub_145204e60(0, a3, 1, 2, local_38, 136, 0, &local_48, 0, v1);
    *(uint64_u *)a2 = v2;
    return v2;
}
