#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145ee13f0.h"
#include "americas/src/sub_story/game/network/network_141b86f10.h"
#include "americas/src/sub_story/game/system/system_143651660.h"

void sub_145ee13f0(uint64_t a1, struct class_146483080 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_146483080;
        a2->f0x10_32 = 0;
    }
    return;
}
