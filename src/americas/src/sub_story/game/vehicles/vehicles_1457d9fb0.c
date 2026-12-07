#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d9fb0.h"
#include "americas/src/sub_story/game/task/ai_140379840.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfeae0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457da010.h"

void sub_1457d9fb0(struct class_1466a9750 *a1)
{
    if (*(uint8_t *)(sub_140dffb70(a1->f0x268_32) + 101) == 1) {
        if (!(a1->f0xd4_f32 > 5.0f)) {
            return;
        }
    }
    sub_1457da010(a1, ((uint64_t)((a1->f0xd0_32 & 0x1fc0000) != 0x80000) << 1) + 4); return;
}
