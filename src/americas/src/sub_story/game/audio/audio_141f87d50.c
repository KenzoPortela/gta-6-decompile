#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141f87d50.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/audio/audio_140e0cdc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141f87d50(struct s_141f87d50_0 *a1)
{
    struct s_140e0d5e0_0 *v1;

    v1 = (struct s_140e0d5e0_0 *)a1->f0x20_64;
    if (v1 != NULL) {
        sub_140e0d5e0(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 96);
        a1->f0x20_64 = 0;
    }
    return;
}
