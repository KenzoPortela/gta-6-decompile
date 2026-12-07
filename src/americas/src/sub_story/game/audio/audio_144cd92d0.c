#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144cd92d0.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/audio/audio_140080b90.h"
#include "americas/src/sub_story/game/system/system_144781bc0.h"

void sub_144cd92d0(struct s_144cd92d0_0 *a1, struct s_144cd92d0_1 *a2, uint32_t a3)
{
    struct s_144cd92d0_32 *v1;
    uint32_t local_1c;

    v1 = (struct s_144cd92d0_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    sub_140019da0(v1->f0x128_32, &local_1c);
    sub_144781bc0(a1->f0x10_64, a3, local_1c); return;
}
