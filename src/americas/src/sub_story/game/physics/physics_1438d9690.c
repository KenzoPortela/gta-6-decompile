#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1438d9690.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1425f65e0.h"
#include "americas/src/sub_story/game/system/system_1456aa010.h"

void sub_1438d9690(struct s_1438d9690_0 *a1)
{
    struct s_1438d9690_32 *v1;
    struct s_1438d9690_33 *v2;
    float v3;

    if (a1 == NULL) {
        return;
    }
    if ((a1->f0x154_8 & 1) == 0) {
        return;
    }
    v1 = (struct s_1438d9690_32 *)a1->f0x48_64;
    if (v1 == NULL) {
        return;
    }
    if (!(((uint32_t)28 >> (v1->f0x30_32 & 0x1f)) & 1)) {
        return;
    }
    v2 = (struct s_1438d9690_33 *)a1->f0x170_64;
    if (v2 != NULL && (int8_t)v2->f0x51c_8 <= -1 && v2->f0x468_64 == 0) {
        v3 = f32_fma(as_f32((uint32_t)((float (*)(FD_ANYARGS))sub_1456aa0b0)(v2->f0x504_32, 28)), -0.5f, 2.0f);
        sub_1425f65e0(v1, f32_to_i32_trunc(as_f32((uint32_t)(~insert128(0xbf000000, (uint32_t)-(int32_t)(v3 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v3) * 255.0f), 0, 32)))), 1); return;
    }
    return;
}
