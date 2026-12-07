#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145ab51b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_14026efb0.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/physics/physics_141248370.h"

void sub_145ab51b0(struct s_141248370_0 *a1, int32_t a2, uint128_t a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1;
    uint64_t v2;
    struct s_145ab5220_0 *v3;

    v1 = a5;
    v2 = sub_141248370(a1);
    if (v2 != 0) {
        v3 = *(ptr_u *)(v2 + ((int64_t)a2 << 3) + 112);
        if (v3 != NULL) {
            sub_145ab5220(v3, a3, v1 == 0 ? (uint32_t)a4 << 3 : (uint32_t)(((uint64_t)a4 << 3) + 32)); return;
        }
    }
    return;
}

void sub_145ab5220(struct s_145ab5220_0 *a1, uint128_t a2, uint32_t a3)
{
    bool v1;
    uint64_t v2;
    void *v3;
    uint128_t v4;

    v1 = *(float_u *)(sub_140388c40(a1) + 60) > 0.0f;
    v2 = sub_140388c40(a1);
    if (__builtin_expect(!!(((uint8_t)a3 & 0x20) != 0), 1)) {
        v3 = (void *)(v2 + 56);
    } else {
        v3 = (void *)(v2 + ((uint64_t)v1 << 2) + 56);
    }
    v4 = ~insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)a2))), 0, 32);
    VCALL(a1, 7)(a1, insert128(v4, as_u32(as_f32((uint32_t)v4) * *(float_u *)v3), 0, 32), a3); return;
}
