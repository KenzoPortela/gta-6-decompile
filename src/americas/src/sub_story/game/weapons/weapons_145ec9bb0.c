#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145ec9bb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14373a140.h"
#include "americas/src/sub_story/game/renderer/renderer_145d0a210.h"

void sub_145ec9bb0(uint64_t a1, struct class_146355060 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_146355060;
        a2->f0x14_32 = 0;
    }
    return;
}
