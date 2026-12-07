#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1446790f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/task/ai_145008a70.h"
#include "americas/src/sub_story/game/task/ai_1452ec100.h"

void sub_1446790f0(struct class_14665a4f0 *a1)
{
    void *v1;

    if (a1->f0xa42_8 == 1) {
        v1 = (void *)sub_145009180(*(uint32_u *)(a1->f0x10_64 + 156));
        if (v1 != NULL) {
            a1->f0xa42_8 = (uint8_t)sub_1452ec100(v1, 1);
        }
    }
    return;
}
