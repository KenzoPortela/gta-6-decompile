#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145c3a800.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/task/ai_141e27340.h"
#include "americas/src/sub_story/game/task/ai_141e27450.h"

void sub_145c3a800(struct class_146395130 *a1, uint32_t a2)
{
    if (a2 != 16 || a1->f0x14_32 != 0) {
        return;
    }
    sub_141e27340(a1);
    sub_141e27450(a1); return;
}
