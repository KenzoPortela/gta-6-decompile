#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/maxScrollH.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/frontend_1405949b0.h"

void sub_142318920(struct s_140594c10_0 *a1, void *a2)
{
    uint32_t v1;
    uint64_t local_10;

    local_10 = as_u64((double)*(int32_u *)a2);
    if ((uint8_t)sub_140594b00(a1, "maxScrollH", &local_10) != 0) {
        v1 = f64_to_i32_trunc(as_f64(local_10));
    } else {
        v1 = *(uint32_u *)a2;
    }
    *(uint32_u *)a2 = v1;
    return;
}
