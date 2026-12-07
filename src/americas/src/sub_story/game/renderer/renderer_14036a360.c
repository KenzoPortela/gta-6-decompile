#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14036a360.h"
#include "americas/src/sub_story/game/audio/audio_140321c30.h"
#include "americas/src/sub_story/game/renderer/renderer_14036a3b0.h"

void sub_14036a360(struct s_14036a360_0 *a1)
{
    int32_t v1, v2;
    uint32_t local_18;
    uint32_t local_14;

    sub_14036a3b0(a1, &local_18, &local_14);
    v1 = local_14;
    if (v1 >= 1) {
        v2 = local_18;
        if (v2 >= 1) {
            a1->f0x250_f32 = f32_min_x86(1.0f, (float)v1 / (float)v2);
        }
    }
    return;
}
