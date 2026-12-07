#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140c48410.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/task/ai_142e8bff0.h"

void sub_140c48410(struct s_140c48420_0 *a1)
{
    sub_140c48420(a1); return;
}

void sub_140c48420(struct s_140c48420_0 *a1)
{
    uint32_t local_14;
    uint32_t local_10;
    uint32_t local_c;

    if ((a1->f0x8_32 | a1->f0x0_32) != 0) {
        local_c = 0;
        local_10 = 0;
        local_14 = 0;
        sub_142e8bff0(&local_14, &local_10, &local_c, (void *)a1 + 12, a1);
    }
    sub_1406d35c0((void *)a1 + 16);
    *(uint128_u *)a1 = 0;
    return;
}
