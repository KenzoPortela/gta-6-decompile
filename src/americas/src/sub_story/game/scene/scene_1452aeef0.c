#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1452aeef0.h"
#include "americas/src/sub_story/game/audio/audio_1403303f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1404a0820.h"

void sub_1452aeef0(struct s_1452aeef0_0 *a1, uint32_t a2)
{
    uint32_t v1;

    if ((~a1->f0x168_32 & 0x3fffff) != 0) {
        a1->f0x190_32 = a1->f0x190_32 - 1;
    }
    a1->f0x168_32 = a2;
    if ((~a2 & 0x3fffff) != 0) {
        a1->f0x190_32 = a1->f0x190_32 + 1;
    }
    if (a1->f0x88_32 == 0) {
        v1 = *(uint32_u *)&g_14a21b750 + 1;
        *(uint32_u *)&g_14a21b750 = v1;
        a1->f0x88_32 = v1;
    }
    return;
}
