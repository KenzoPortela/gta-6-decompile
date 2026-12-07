#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145f16570.h"
#include "americas/src/sub_story/game/peds/peds_1420eca70.h"
#include "americas/src/sub_story/game/audio/audio_144428e10.h"

void sub_145f16570(uint64_t a1, struct class_146602bd0 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_146602bd0;
    }
    return;
}
