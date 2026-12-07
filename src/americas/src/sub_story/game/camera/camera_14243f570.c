#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14243f570.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fdfa0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"

void sub_14243f570(struct s_14243f570_0 *a1)
{
    struct s_14243f570_32 *v1;
    int32_t v2;
    struct s_145302dc0_1 *v3;

    v1 = (struct s_14243f570_32 *)a1->f0x0_64;
    v2 = v1->f0x4f0_32;
    if (__builtin_expect(!!(v2 == 48), 0)) {
        return;
    }
    v3 = (struct s_145302dc0_1 *)a1->f0x8_64;
    v1->f0x4f0_32 = v2 + 1;
    sub_145302dc0((void *)v1 + ((int64_t)v2 << 3) + 880, v3); return;
}
