#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142cc6420.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146365840 *sub_142cc6420(void)
{
    struct class_146365840 *v1;

    v1 = (struct class_146365840 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146365840;
    }
    return v1;
}

void sub_142cc6450(uint64_t a1, struct class_146365840 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_146365840;
    }
    return;
}
