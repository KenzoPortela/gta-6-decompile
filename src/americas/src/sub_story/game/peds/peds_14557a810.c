#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14557a810.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140007f90.h"
#include "americas/src/sub_story/game/audio/audio_1400400b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/audio/audio_1455bf7f0.h"

float sub_14557a810(struct class_14646e7e0 *a1, struct s_144f412b0_0 *a2)
{
    uint64_t v1;
    struct s_14557a810_32 *v2;
    uint8_t local_28[32];

    *(uint64_u *)local_28 = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_28[8] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_28[16] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_28[24] = 0xff7fffffff7fffff;
    sub_144f412b0(a2, local_28);
    v1 = (uint64_t)a1->vt->vf27;
    if (__builtin_expect(!!(v1 != (uint64_t)class_14646e990__vf27), 0)) {
        v2 = (struct s_14557a810_32 *)((fn_t)v1)(a1, local_28);
    } else {
        v2 = (void *)a1 + 352;
    }
    return (*(float_u *)&local_28[24] - *(float_u *)&local_28[8]) * f32_fma(0.5f, v2->f0x1c_f32, 0.5f);
}
