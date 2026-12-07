#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142a4f6d0.h"
#include "americas/src/sub_story/game/streaming/streaming_142a4ef00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146318a00 *sub_142a4f6d0(void)
{
    struct class_146318a00 *v1;

    v1 = (struct class_146318a00 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->f0xc_8 = 0;
        v1->vt = (void *)&g_146318a00;
        v1->f0x10_8 = 0;
    }
    return v1;
}

void sub_142a4f710(uint64_t a1, struct class_146318a00 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0;
        a2->f0xc_8 = 0;
        a2->vt = (void *)&g_146318a00;
        a2->f0x10_8 = 0;
    }
    return;
}
