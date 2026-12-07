#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140590c90.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/peds/peds_14042cb00.h"
#include "americas/src/sub_story/game/stats/stats_1413cba40.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144042050.h"

void sub_140590c90(struct s_140590c90_0 *a1, uint128_t a2, uint8_t a3)
{
    struct s_140590c90_32 *v1, *v2;
    void *v3;
    uint128_t v4;

    v1 = (struct s_140590c90_32 *)a1->f0xc0_64;
    if (v1 == NULL) {
        return;
    }
    if ((a1->f0xcc_8 & 0x40) == 0) {
        v2 = v1;
    } else {
        sub_1413cba40(a1);
        v2 = (struct s_140590c90_32 *)a1->f0xc0_64;
    }
    v3 = (void *)VCALL(v2, 1)(v2);
    v4 = VCALL(v3, 9)(v3);
    VCALL(v1, 22)(v1, insert128(a2, as_u32(f32_min_x86(as_f32((uint32_t)a2), 1.0f / as_f32((uint32_t)v4))), 0, 32), 2, 0);
    if (a3 != 0) {
        sub_144042050(a1, v1); return;
    }
    return;
}
