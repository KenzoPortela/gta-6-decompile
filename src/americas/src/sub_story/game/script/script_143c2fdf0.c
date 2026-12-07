#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c2fdf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1402ba4e0.h"

int32_t sub_143c2fdf0(struct s_143c2fdf0_0 *a1)
{
    uint32_t v1;
    uint32_t local_10;
    uint8_t local_c[4];

    if (a1 == NULL || !(((uint32_t)28 >> (a1->f0x30_32 & 0x1f)) & 1)) {
        v1 = 0;
    } else {
        local_10 = 0;
        sub_1402ba4e0(a1, local_c, &local_10);
        v1 = f32_to_i32_trunc(as_f32(local_10));
    }
    return v1;
}
