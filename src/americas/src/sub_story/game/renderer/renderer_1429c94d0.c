#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1429c94d0.h"
#include "americas/src/sub_story/game/script/script_1428a13e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1429a8eb0.h"

void sub_1429c94d0(uint64_t a1, struct class_14630b460 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_14630b460;
        sub_1429a9920((void *)a2 + 16);
        a2->f0x40_64 = 0;
        a2->f0x48_32 = 0;
    }
    return;
}
