#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145f0fcf0.h"
#include "americas/src/sub_story/game/audio/audio_140676c10.h"
#include "americas/src/sub_story/game/frontend/frontend_145e4a080.h"

void sub_145f0fcf0(uint64_t a1, struct class_146616bf0 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_146616bf0;
    }
    return;
}
