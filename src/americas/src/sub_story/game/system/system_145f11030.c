#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145f11030.h"
#include "americas/src/sub_story/game/network/network_144407840.h"
#include "americas/src/sub_story/game/text/text_145e4b940.h"

void sub_145f11030(uint64_t a1, struct class_146612470 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_146612470;
    }
    return;
}
