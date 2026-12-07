#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145f165f0.h"
#include "americas/src/sub_story/game/network/network_1414d64e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e50040.h"

void sub_145f165f0(uint64_t a1, struct class_146602ab0 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_146602ab0;
    }
    return;
}
