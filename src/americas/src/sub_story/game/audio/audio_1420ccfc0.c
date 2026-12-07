#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420ccfc0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"

void sub_1420ccfc0(struct s_1420ccfc0_0 *a1)
{
    struct s_144e510e0_0 *v1;

    v1 = (struct s_144e510e0_0 *)a1->f0x8_64;
    if (v1 != NULL) {
        sub_144e510e0(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 40);
    }
    a1->f0x8_64 = 0;
    return;
}
