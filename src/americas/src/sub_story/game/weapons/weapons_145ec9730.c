#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145ec9730.h"
#include "americas/src/sub_story/game/peds/peds_141a02610.h"
#include "americas/src/sub_story/game/renderer/renderer_145d09fd0.h"

void sub_145ec9730(uint64_t a1, struct class_146355fc0 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_146355fc0;
    }
    return;
}
