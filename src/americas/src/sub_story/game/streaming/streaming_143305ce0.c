#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143305ce0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463f5250 *sub_143305ce0(void)
{
    struct class_1463f5250 *v1;

    v1 = (struct class_1463f5250 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->f0x10_64 = 0;
        v1->f0x18_32 = 0;
        v1->vt = (void *)&g_1463f5250;
        v1->f0x20_64 = 0;
    }
    return v1;
}

void sub_143305d20(uint64_t a1, struct class_1463f5250 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0;
        a2->f0x10_64 = 0;
        a2->f0x18_32 = 0;
        a2->vt = (void *)&g_1463f5250;
        a2->f0x20_64 = 0;
    }
    return;
}
