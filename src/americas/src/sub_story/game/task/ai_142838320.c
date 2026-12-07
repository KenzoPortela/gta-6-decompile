#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142838320.h"
#include "americas/src/sub_story/game/audio/audio_14156e140.h"
#include "americas/src/sub_story/game/peds/peds_144707660.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142838320(struct s_142838320_0 *a1)
{
    struct s_144711d10_0 *v1;

    v1 = (struct s_144711d10_0 *)a1->f0x258_64;
    if (v1 != NULL) {
        sub_144711d10(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 48);
    }
    a1->f0x258_64 = 0;
    return;
}
