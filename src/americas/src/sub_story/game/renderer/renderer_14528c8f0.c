#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14528c8f0.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_1450787d0.h"

void sub_14528c8f0(struct s_145079060_0 *a1, uint64_t a2, void *a3)
{
    uint128_t local_18;

    if (__builtin_expect(!!(a2 != 0), 0)) {
        sub_145079060(a1, a2); return;
    }
    local_18 = *(uint128_t *)a3;
    sub_14528c920(a1, &local_18);
    return;
}

struct s_14528c920_0 *sub_14528c920(struct s_14528c920_0 *a1, void *a2)
{
    a1->f0x0_64 = 0;
    a1->f0x10_32 = 1;
    *(uint128_t *)a1 = *(uint128_t *)a2;
    return a1;
}
