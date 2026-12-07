#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145e8f2c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140fdf4b0.h"

float sub_145e8f2c0(struct s_140fe08b0_0 *a1)
{
    uint32_t v1;
    uint8_t local_10[4];
    uint32_t local_c;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        sub_140fe08b0(a1, &local_c, local_10, 6);
        v1 = local_c;
    }
    return as_f32(v1);
}
