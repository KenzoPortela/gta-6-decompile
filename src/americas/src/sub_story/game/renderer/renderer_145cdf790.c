#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145cdf790.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"

void sub_145cdf790(struct s_145cdf790_0 *a1)
{
    uint64_t v1;

    v1 = sub_140591f60(*(uint64_u *)&g_14999abf0, a1->f0xb3c_32);
    if (v1 != 0) {
        a1->f0xa8c_32 = f32_to_i32_trunc(*(float_u *)v1 * 1000.0f);
    }
    return;
}
