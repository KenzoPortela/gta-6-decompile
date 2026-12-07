#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142c2ac30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14634c750 *sub_142c2ac30(void)
{
    struct class_14634c750 *v1;

    v1 = (struct class_14634c750 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14634c750;
    }
    return v1;
}

void sub_142c2ac60(uint64_t a1, struct class_14634c750 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_14634c750;
    }
    return;
}
