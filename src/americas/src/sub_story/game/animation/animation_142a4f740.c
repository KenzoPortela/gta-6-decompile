#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142a4f740.h"
#include "americas/src/sub_story/game/streaming/streaming_142a4f000.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146317a40 *sub_142a4f740(void)
{
    struct class_146317a40 *v1;

    v1 = (struct class_146317a40 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146317a40;
        v1->f0x8_32 = 0;
        v1->f0xc_8 = 0;
    }
    return v1;
}

void sub_142a4f770(uint64_t a1, struct class_146317a40 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_146317a40;
        a2->f0x8_32 = 0;
        a2->f0xc_8 = 0;
    }
    return;
}
