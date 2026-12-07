#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d6db30.h"
#include "americas/src/sub_story/game/task/ai_140302130.h"

float sub_142d6db30(struct s_142d6db30_0 *a1, void *a2)
{
    if (a2 != NULL) {
        return *(float_u *)(*(uint64_u *)a2 + 68);
    }
    if (a1 == NULL) {
        return 0.0f;
    }
    return as_f32(a1->f0xc0_32);
}
