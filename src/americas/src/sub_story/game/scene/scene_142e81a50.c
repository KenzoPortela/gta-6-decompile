#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142e81a50.h"

void sub_142e81a50(struct s_142e81a50_0 *a1)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v4;
    uint128_t v5;
    float v6;

    v1 = a1->f0x18_16;
    if (v1 == 0) {
        a1->f0x28_32 = 0xbf800000;
        return;
    }
    v2 = (void *)a1->f0x10_64;
    v3 = (uint64_t)v1 * 40 - 40;
    v4 = 0;
    v5 = 0;
    for (;;) {
        v6 = *(float_u *)(v2 + v4 + 36);
        v5 = insert128(v5, as_u32(as_f32((uint32_t)v5) + v6), 0, 32);
        if (0.0f > v6) break;
        if (v3 != v4) {
            v4 = v4 + 40;
        } else {
            break;
        }
    }
    a1->f0x28_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v6 < 0.0f), u128(0xbf800000bf800000, 0xbf800000bf800000), v5);
    return;
}
