#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1437173f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1464f9230 *sub_1437173f0(void)
{
    struct class_1464f9230 *v1;

    v1 = (struct class_1464f9230 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_1464f9230;
    }
    return v1;
}

void sub_143717430(uint64_t a1, struct class_1464f9230 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_1464f9230;
    }
    return;
}
