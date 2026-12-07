#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_144fb0710.h"
#include "americas/src/sub_story/game/audio/audio_1440a4180.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"

void sub_144fb0710(struct s_144fb0710_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x38_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1);
    }
    sub_144fb0750(a1->f0x30_64); return;
}
