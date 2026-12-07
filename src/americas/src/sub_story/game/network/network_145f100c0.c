#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145f100c0.h"
#include "americas/src/sub_story/game/network/network_140d47d40.h"
#include "americas/src/sub_story/game/peds/peds_145e4a820.h"

void sub_145f100c0(uint64_t a1, struct class_146615dd0 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_146615dd0;
    }
    return;
}
