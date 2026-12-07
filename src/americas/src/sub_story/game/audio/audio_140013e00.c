#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140013e00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"

void sub_140013e00(struct s_140013e00_0 *a1, uint32_t a2, uint32_t a3, float a4, uint32_t a5)
{
    float v1;

    v1 = (float)(int64_t)(uint64_t)((uint32_t)f32_to_i64_trunc(a4 * 0.001f * (float)(int64_t)(uint64_t)*(uint32_u *)&g_14abbef40) % a3) / (float)(int64_t)(uint64_t)a3;
    a1->f0x0_f32 = (float)(int32_t)(a5 % a2) / (float)(int64_t)(uint64_t)a2;
    a1->f0x4_f32 = v1;
    return;
}
