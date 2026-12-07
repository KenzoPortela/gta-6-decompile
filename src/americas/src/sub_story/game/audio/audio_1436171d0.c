#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1436171d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146478d60 *sub_1436171d0(void)
{
    struct class_146478d60 *v1;

    v1 = (struct class_146478d60 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_146478d60;
    }
    return v1;
}

void sub_143617210(uint64_t a1, struct class_146478d60 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_146478d60;
    }
    return;
}
