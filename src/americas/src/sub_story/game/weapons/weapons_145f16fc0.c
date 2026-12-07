#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145f16fc0.h"
#include "americas/src/sub_story/game/network/network_1420edf20.h"
#include "americas/src/sub_story/game/network/network_145e50900.h"

void sub_145f16fc0(uint64_t a1, struct class_146600b90 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_146600b90;
    }
    return;
}
