#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1436092b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146479d60 *sub_1436092b0(void)
{
    struct class_146479d60 *v1;

    v1 = (struct class_146479d60 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146479d60;
    }
    return v1;
}

void sub_1436092e0(uint64_t a1, struct class_146479d60 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_146479d60;
    }
    return;
}
