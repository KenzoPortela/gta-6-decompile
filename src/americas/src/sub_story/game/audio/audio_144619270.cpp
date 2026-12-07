#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144619270.h"
#include "americas/src/sub_story/game/audio/audio_144619240.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_1458a3f70.h"

struct class_146648180 *sub_144619270(void)
{
    struct class_146648180 *v1;

    v1 = (struct class_146648180 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        ((struct class_146640638 *)((struct class_146640638 *)v1))->ctor();
        v1->vt = ((struct class_146648180_vtbl *)((void *)&g_146648180));
    }
    return v1;
}

void sub_1446192b0(uint64_t a1, struct class_146648180 *a2)
{
    if (a2 != NULL) {
        ((struct class_146640638 *)((struct class_146640638 *)a2))->ctor();
        a2->vt = ((struct class_146648180_vtbl *)((void *)&g_146648180));
    }
    return;
}
