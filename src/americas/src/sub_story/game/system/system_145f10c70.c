#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145f10c70.h"
#include "americas/src/sub_story/game/audio/audio_144405bd0.h"
#include "americas/src/sub_story/game/text/text_145e4b680.h"

void sub_145f10c70(uint64_t a1, struct class_146613190 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_146613190;
        a2->f0x14_32 = 0;
    }
    return;
}
