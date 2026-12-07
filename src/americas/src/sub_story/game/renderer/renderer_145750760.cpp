#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145750760.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/renderer/renderer_1415ce410.h"

void class_1466a2700::sub_145750760(void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    local_18 = *(uint128_t *)a4;
    v1 = *(uint64_u *)a3;
    v2 = *(uint64_u *)a4;
    v3 = v_fmul32x4(v_shuffle64x2(v2, v2, 0, 0), v_shuffle64x2(v1, v1, 0, 0));
    local_28 = *(uint128_t *)a2;
    local_38 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    sub_1415d3190(this, &local_28, &local_38, &local_18);
    return;
}
