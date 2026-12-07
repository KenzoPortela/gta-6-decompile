#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145d0a160.h"
#include "americas/src/sub_story/game/system/system_1408b8700.h"
#include "americas/src/sub_story/game/task/ai_14204a840.h"
#include "americas/src/sub_story/game/text/text_1457a1240.h"

void sub_145d0a160(uint64_t a1, struct class_146355420 *a2)
{
    if (a2 == NULL) {
        return;
    }
    a2->f0x8_32 = 0xffff0000;
    a2->f0xc_8 = 1;
    a2->vt = (void *)&g_146355420;
    sub_1408b8700((void *)a2 + 16); return;
}
