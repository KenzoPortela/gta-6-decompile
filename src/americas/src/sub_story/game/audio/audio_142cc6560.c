#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142cc6560.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146365790 *sub_142cc6560(void)
{
    struct class_146365790 *v1;

    v1 = (struct class_146365790 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146365790;
    }
    return v1;
}

void sub_142cc6590(uint64_t a1, struct class_146365790 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_146365790;
    }
    return;
}
