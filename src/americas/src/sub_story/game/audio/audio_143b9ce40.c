#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143b9ce40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146534370 *sub_143b9ce40(void)
{
    struct class_146534370 *v1;

    v1 = (struct class_146534370 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146534370;
    }
    return v1;
}

void sub_143b9ce70(uint64_t a1, struct class_146534370 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_146534370;
    }
    return;
}
