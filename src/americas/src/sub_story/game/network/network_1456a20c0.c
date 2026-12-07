#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1456a20c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140134770.h"

float sub_1456a20c0(struct s_1456a20c0_0 *a1)
{
    void *v1;
    uint32_t v2;
    uint64_t local_18;

    local_18 = 0;
    sub_140134770(*(uint64_u *)*(uint64_u *)(a1->f0x10_64 + 8), &local_18);
    v1 = (void *)local_18;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = as_u32(f32_min_x86(1.0f, (float)(int32_t)((uint32_t)a1->f0x284_8 + 1) / (float)(int32_t)popcnt64(*(uint64_u *)v1)));
    }
    return as_f32(v2);
}
