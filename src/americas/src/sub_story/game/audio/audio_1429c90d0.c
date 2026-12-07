#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1429c90d0.h"
#include "americas/src/sub_story/game/audio/audio_14055fef0.h"
#include "americas/src/sub_story/game/script/script_1428a13e0.h"

void sub_1429c90d0(uint64_t a1, struct class_14630b7d0 *a2)
{
    void *v1;

    if (a2 == NULL) {
        return;
    }
    a2->vt = (void *)&g_14630b7d0;
    v1 = (void *)a2 + 8;
    sub_14055fef0(v1); return;
}
