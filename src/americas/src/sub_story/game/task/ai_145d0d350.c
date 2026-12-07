#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145d0d350.h"
#include "americas/src/sub_story/game/task/ai_1418b7700.h"
#include "americas/src/sub_story/game/text/text_142d24450.h"

void sub_145d0d350(uint64_t a1, struct class_146376040 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0;
        sub_1418b7700((void *)a2 + 16);
        a2->f0xa0_32 = 0;
        a2->vt = (void *)&g_146376040;
        a2->f0xb0_64 = 0;
        a2->f0xb8_32 = 0;
    }
    return;
}
