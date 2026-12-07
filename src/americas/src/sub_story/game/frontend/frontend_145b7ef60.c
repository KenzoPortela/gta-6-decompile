#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145b7ef60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_141416f80.h"
#include "americas/src/sub_story/game/script/script_141971180.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"

void sub_145b7ef60(struct s_145b7ef60_0 *a1, uint128_t a2)
{
    struct s_141971180_0 *v1;

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_141971180_0 *)sub_1450dbe50(a1->f0x9c_32);
    if (100.0f >= as_f32((uint32_t)a2)) {
        if (__builtin_expect(!!(as_f32((uint32_t)a2) >= 0.0f && v1 != NULL), 1)) {
            sub_145b7efc0(v1, a2); return;
        }
    }
    return;
}

void sub_145b7efc0(struct s_141971180_0 *a1, uint128_t a2)
{
    if (as_f32((uint32_t)a2) >= 0.0f) {
        if (100.0f >= as_f32((uint32_t)a2)) {
            sub_141971180(a1, insert128(a2, as_u32(as_f32((uint32_t)a2) * *(float_u *)(sub_144df8430(a1) + 56)), 0, 32), 0); return;
        }
    }
    return;
}
