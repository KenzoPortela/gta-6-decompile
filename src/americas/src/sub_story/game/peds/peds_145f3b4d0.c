#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145f3b4d0.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144cb0450.h"

void sub_145f3b4d0(uint64_t a1, struct class_1467206c8 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_1467206c8;
        a2->f0x8_64 = (uint64_t)&g_146720420;
        a2->f0x10_32 = 0;
        a2->f0x18_64 = 0;
    }
    return;
}
