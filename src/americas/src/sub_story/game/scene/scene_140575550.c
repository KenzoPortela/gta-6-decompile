#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140575550.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/vfx/vfx_140682120.h"

int8_t sub_140575550(struct s_140575550_0 *a1)
{
    struct s_140575550_32 *v1;

    if (a1 != NULL && (int16_t)a1->f0x48_16 >= 1) {
        v1 = (struct s_140575550_32 *)sub_140682120(a1->f0x50_64, 0);
        if (as_f32((uint32_t)((uint128_t)as_u32(v1->f0x34_f32 - v1->f0x38_f32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 0.02f) {
            return 1;
        }
    }
    return 0;
}
