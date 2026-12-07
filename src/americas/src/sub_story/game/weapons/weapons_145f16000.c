#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145f16000.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b95e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e4f900.h"

void sub_145f16000(uint64_t a1, struct class_146603f50 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_146603f50;
    }
    return;
}
