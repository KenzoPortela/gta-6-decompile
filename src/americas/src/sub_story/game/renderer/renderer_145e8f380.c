#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145e8f380.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/script/script_14088add0.h"

int32_t sub_145e8f380(struct s_14088b860_0 *a1)
{
    uint32_t v1;
    uint128_t v2;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        ((void (*)(FD_ANYARGS))sub_14088b860)(a1,   &v2);
        v1 = f32_to_i32_trunc(as_f32((uint32_t)v2));
    }
    return v1;
}
