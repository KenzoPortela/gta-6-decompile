#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145f3b470.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144cae500.h"

void sub_145f3b470(uint64_t a1, struct class_146720828 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_146720828;
        a2->f0x8_32 = 0;
        a2->f0x10_64 = (uint64_t)&g_146720420;
        a2->f0x18_32 = 0;
    }
    return;
}
