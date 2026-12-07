#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143e26ce0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14655b728 *sub_143e26ce0(void)
{
    struct class_14655b728 *v1;

    v1 = (struct class_14655b728 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14655b728;
    }
    return v1;
}

void sub_143e26d10(uint64_t a1, struct class_14655b728 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_14655b728;
    }
    return;
}
