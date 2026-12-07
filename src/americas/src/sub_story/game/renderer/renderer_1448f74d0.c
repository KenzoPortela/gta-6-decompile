#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1448f74d0.h"
#include "americas/src/sub_story/game/peds/peds_1401bc110.h"

struct s_1448f74d0_16 *sub_1448f74d0(void *a1, struct s_1448f74d0_1 *a2)
{
    struct s_1448f74d0_16 *v1;

    v1 = (struct s_1448f74d0_16 *)a2->f0x50_64;
    if (v1 != NULL) {
        v1->f0x90_f32 = f32_min_x86(f32_max_x86(*(float_u *)a1, 0.0f), 1.0f);
    }
    return v1;
}
