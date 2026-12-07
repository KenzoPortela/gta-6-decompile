#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142a4fd00.h"
#include "americas/src/sub_story/game/audio/audio_142250250.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146318730 *sub_142a4fd00(void)
{
    struct class_146318730 *v1;

    v1 = (struct class_146318730 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146318730;
        v1->f0x8_8 = 0;
    }
    return v1;
}

void sub_142a4fd30(uint64_t a1, struct class_146318730 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_146318730;
        a2->f0x8_8 = 0;
    }
    return;
}
