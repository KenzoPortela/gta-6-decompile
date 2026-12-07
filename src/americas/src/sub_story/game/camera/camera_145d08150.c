#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_145d08150.h"
#include "americas/src/sub_story/game/task/ai_1408e8fc0.h"
#include "americas/src/sub_story/game/frontend/frontend_142cce8d0.h"

void sub_145d08150(uint64_t a1, struct class_146362100 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0;
        a2->f0x10_32 = 0;
        sub_1408e8fc0((void *)a2 + 40);
        a2->vt = (void *)&g_146362100;
        a2->f0x68_16 = 0;
    }
    return;
}
