#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1404e2a60.h"
#include "americas/src/sub_story/game/vfx/vfx_14026f7a0.h"
#include "americas/src/sub_story/game/network/network_1452d7740.h"

void sub_1404e2a60(struct s_1404e2a60_0 *a1, uint32_t a2)
{
    void *v1, *v2;
    float v3, v4, v5;
    uint32_t local_14;

    v1 = (void *)a1->f0x10_64;
    local_14 = 0x7f7fffff;
    v2 = v1 + (uint64_t)a2 * 52;
    sub_1452d81c0(a1, *(uint32_u *)(v2 + 4208), a2, &local_14);
    v3 = *(float_u *)(v2 + 4224);
    v4 = as_f32(local_14);
    v5 = *(float_u *)(v2 + 4228);
    if (as_f32(as_u32(v3) & 0x7fffffff) > v4 || as_f32(as_u32(v5) & 0x7fffffff) > v4) {
        *(uint8_t *)(v2 + 4256) = 0;
    }
    *(float_u *)(v2 + 4232) = v5;
    *(float_u *)(v2 + 4236) = v3;
    *(float_u *)(v2 + 4248) = v5 + v3;
    return;
}
