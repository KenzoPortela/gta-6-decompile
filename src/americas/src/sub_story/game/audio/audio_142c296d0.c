#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142c296d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14634c9d0 *sub_142c296d0(void)
{
    struct class_14634c9d0 *v1;

    v1 = (struct class_14634c9d0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14634c9d0;
    }
    return v1;
}

void sub_142c29700(uint64_t a1, struct class_14634c9d0 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_14634c9d0;
    }
    return;
}
