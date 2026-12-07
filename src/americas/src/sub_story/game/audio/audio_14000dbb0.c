#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14000dbb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

void sub_14000dbb0(struct s_14000dbb0_0 *a1, int32_t a2, float a3)
{
    void *v1, *v2;
    float v3;

    v1 = (void *)a1 + (int64_t)a2 * 160;
    v2 = v1 + 164;
    v3 = a3 / (*(float_u *)(v1 + 140) * 0.5f);
    a1->f0x1618_8 = a1->f0x1618_8 | (as_f32(as_u32(*(float_u *)v2 - v3) & 0x7fffffff) > 1e-6f);
    *(float_u *)v2 = v3;
    return;
}
