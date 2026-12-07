#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1423570b0.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/streaming/streaming_142357020.h"
#include "americas/src/sub_story/game/stats/stats_143ddc280.h"
#include "americas/src/sub_story/game/renderer/renderer_145b6da90.h"

void class_1461b2600::vf6(void *a2)
{
    uint128_t v1;
    int32_t v2;

    v1 = sub_140591f20(((struct s_1401a3360_32 *)(this)));
    v2 = f32_to_i32_trunc((as_f32((uint32_t)v1) - *(float_u *)a2) * 1000.0f);
    sub_1423570f0(this->f0x10_32, (uint32_t)(~(v2 >> 31) & v2)); return;
}

void sub_1423570f0(uint32_t a1, uint32_t a2)
{
    if (a1 == 0) {
        sub_145b6da90(a2); return;
    }
    sub_143ddc280(a2, 1); return;
}
