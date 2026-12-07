#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142068a20.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_140218100.h"
#include "americas/src/sub_story/game/peds/peds_140e9cf90.h"

void sub_142068a20(struct s_140e9cf90_0 *a1, struct s_142068a20_1 *a2)
{
    uint128_t v1;
    uint8_t local_28[37];

    *(uint64_u *)&local_28[8] = 0;
    *(uint64_u *)&local_28[16] = 0x3f8000003f800000;
    *(uint32_u *)&local_28[24] = 0x3f800000;
    *(uint8_t *)&local_28[28] = 0;
    *(uint32_u *)&local_28[32] = 0;
    *(uint8_t *)&local_28[36] = 0;
    v1 = a2->f0x70_64;
    *(uint64_u *)local_28 = v_shuffle32x4(v1, v1, 1, 0, 6, 7);
    sub_140e9cf90(a1, a2, local_28, 0);
    return;
}
