#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14032bdc0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"

void sub_14032bdc0(uint32_t a1, struct s_14032bdc0_1 *a2, uint16_t a3)
{
    if (a3 == 0xffff) {
        a2->f0x0_64 = 0xffffffff00000000;
        return;
    }
    a2->f0x4_16 = a3;
    a2->f0x6_16 = 0xffff;
    if (a1 == 0) {
        a2->f0x0_32 = 1;
        return;
    }
    a2->f0x0_32 = a1;
    return;
}
