#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14243f600.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140046740.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"

void sub_14243f600(struct s_14243f600_0 *a1)
{
    struct s_14243f600_32 *v1;
    int32_t v2;
    struct s_14546b690_1 *v3;

    v1 = (struct s_14243f600_32 *)a1->f0x0_64;
    v2 = v1->f0x5f8_32;
    if (__builtin_expect(!!(v2 == 32), 0)) {
        return;
    }
    v3 = (struct s_14546b690_1 *)a1->f0x8_64;
    v1->f0x5f8_32 = v2 + 1;
    sub_14546b690((void *)v1 + ((int64_t)v2 << 3) + 1272, v3); return;
}
