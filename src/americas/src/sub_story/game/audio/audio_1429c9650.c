#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1429c9650.h"
#include "americas/src/sub_story/game/task/ai_140cf0be0.h"
#include "americas/src/sub_story/game/script/script_1428a13e0.h"

void sub_1429c9650(uint64_t a1, struct class_14630b370 *a2)
{
    void *v1;

    if (a2 == NULL) {
        return;
    }
    a2->vt = (void *)&g_14630b370;
    a2->f0x8_64 = 0;
    a2->f0x10_32 = 0;
    a2->f0x18_64 = 0;
    a2->f0x20_32 = 0;
    a2->f0x28_64 = 0;
    a2->f0x30_32 = 0;
    v1 = (void *)a2 + 56;
    sub_140cf22c0(v1); return;
}
