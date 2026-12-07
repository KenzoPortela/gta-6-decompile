#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142318960.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/frontend_1405949b0.h"

void sub_142318960(struct s_140594c10_0 *a1, uint64_t a2, void *a3)
{
    double v1;
    float v2;
    uint64_t local_10;

    if ((uint8_t)sub_140594b00(a1, a2, &local_10) != 0) {
        v1 = as_f64(local_10);
        v2 = (float)v1;
    } else {
        v2 = *(float_u *)a3;
    }
    *(float_u *)a3 = v2;
    return;
}
