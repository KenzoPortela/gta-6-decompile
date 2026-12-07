#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145f10880.h"
#include "americas/src/sub_story/game/renderer/renderer_144403da0.h"

void sub_145f10880(uint64_t a1, struct class_146614150 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_146614150;
        a2->f0x10_32 = 0;
    }
    return;
}
