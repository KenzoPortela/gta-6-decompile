#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14587a050.h"
#include "americas/src/sub_story/game/renderer/renderer_1413db550.h"
#include "americas/src/sub_story/game/weapons/weapons_144253960.h"
#include "americas/src/sub_story/game/task/ai_1446009b0.h"
#include "americas/src/sub_story/game/network/network_14587a0a0.h"

void sub_14587a050(uint64_t a1, struct class_1466500f0 *a2)
{
    if (a2 != NULL) {
        ((struct class_146647460 *)((struct class_146647460 *)a2))->ctor();
        a2->vt = ((struct class_1466500f0_vtbl *)((void *)&g_1466500f0));
        a2->f0x70_64 = (uint64_t)&g_14671a010;
        a2->f0x78_64 = 0;
        a2->f0x80_64 = (uint64_t)&g_14671a010;
        a2->f0x88_64 = 0;
    }
    return;
}
