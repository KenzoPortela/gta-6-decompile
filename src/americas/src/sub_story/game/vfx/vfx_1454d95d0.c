#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d95d0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/task/ai_14014b910.h"

struct class_1462feb60 *class_146696f80__vf9(struct class_146696f80 *self, struct class_1462feb60 *a2, uint8_t a3)
{
    if (__builtin_expect(!!(a3 == 255), 0)) {
        self = NULL;
    }
    a2->vt = (void *)&g_1462feb60;
    a2->f0x8_64 = (uint64_t)self;
    a2->f0x10_8 = a3;
    return a2;
}
