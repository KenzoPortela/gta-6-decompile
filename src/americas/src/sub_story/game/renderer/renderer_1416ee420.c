#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1416ee420.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_1416ee4b0.h"
#include "americas/src/sub_story/game/peds/peds_145047db0.h"
#include "americas/src/sub_story/game/renderer/renderer_14528ea30.h"

void sub_1416ee420(struct s_1416ee420_0 *a1, uint64_t a2)
{
    struct s_1416ee420_32 *v1;
    float v2, v4;
    uint64_t v3;
    uint128_t local_28;

    v1 = (struct s_1416ee420_32 *)sub_145048680(a1->f0x9c_32);
    if (v1 == NULL) {
        v2 = 0.0f;
    } else {
        v3 = v1->f0x8_64;
        local_28 = *(uint128_t *)((void *)v1 + 112);
        v2 = as_f32((uint32_t)sub_1416ee4b0(v3, &local_28));
    }
    v4 = f32_max_x86(as_f32(as_u32(v2) ^ 0x80000000), v2);
    if (a2 != 0) {
        *(uint8_t *)a2 = v4 >= 0.08726646f;
    }
    if (v4 >= 0.08726646f) {
        sub_14528ea30(a1->f0x9c_32, 1); return;
    }
    return;
}
