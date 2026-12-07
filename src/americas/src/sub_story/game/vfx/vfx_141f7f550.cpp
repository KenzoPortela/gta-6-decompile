#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141f7f550.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

void *class_1461f7650::vf141(void *a2)
{
    uint128_t v1;
    uint128_t local_48;
    uint8_t local_38[12];
    uint128_t local_28;

    this->vt->vf138(this, &local_28, 0);
    local_48 = *(uint128_t *)(((char *)((void *)this)) + 112);
    sub_144dc3790(&local_48, local_38);
    v1 = local_28;
    *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v1, (uint128_t)*(uint32_u *)&local_38[8], 0, 1, 4, 3), v1, 0, 1, 2, 4);
    return a2;
}
