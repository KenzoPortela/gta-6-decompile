#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1458da3b0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/peds/peds_140445590.h"
#include "americas/src/sub_story/game/physics/physics_140445600.h"
#include "americas/src/sub_story/game/streaming/streaming_1413afe20.h"

void sub_1458da3b0(void *a1)
{
    struct s_1458da3b0_32 *v1;
    struct s_1458da3f0_0 *v2;
    uint128_t local_18;

    local_18 = *(uint128_u *)a1;
    v1 = (struct s_1458da3b0_32 *)sub_140445600(&local_18);
    if (v1 != NULL) {
        v2 = (struct s_1458da3f0_0 *)v1->f0x38_64;
        if (v2 != NULL) {
            sub_1458da3f0(v2); return;
        }
    }
    return;
}

void sub_1458da3f0(struct s_1458da3f0_0 *a1)
{
    if (__builtin_expect(!!(a1->f0xf0_32 == 7), 0)) {
        a1->f0xf0_32 = 0;
        sub_1413b1110(a1); return;
    }
    return;
}
