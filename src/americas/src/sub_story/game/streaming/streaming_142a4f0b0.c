#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142a4f0b0.h"
#include "americas/src/sub_story/game/streaming/streaming_142a4ef00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146318cd0 *sub_142a4f0b0(void)
{
    struct class_146318cd0 *v1;

    v1 = (struct class_146318cd0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->f0xc_8 = 0;
        v1->vt = (void *)&g_146318cd0;
        v1->f0x10_8 = 0;
    }
    return v1;
}

void sub_142a4f0f0(uint64_t a1, struct class_146318cd0 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0;
        a2->f0xc_8 = 0;
        a2->vt = (void *)&g_146318cd0;
        a2->f0x10_8 = 0;
    }
    return;
}
