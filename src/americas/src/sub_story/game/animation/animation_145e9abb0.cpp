#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145e9abb0.h"
#include "americas/src/sub_story/game/audio/audio_1406ed6c0.h"
#include "americas/src/sub_story/game/text/text_144ca90b0.h"
#include "americas/src/sub_story/game/text/text_144ca9590.h"
#include "americas/src/sub_story/game/task/ai_1459293e0.h"

void sub_145e9abb0(uint64_t a1, struct class_14671de30 *a2)
{
    if (a2 != NULL) {
        ((struct class_14671c100 *)((struct class_14671c100 *)a2))->ctor();
        a2->vt = ((struct class_14671de30_vtbl *)((void *)&g_14671de30));
        a2->f0x10_64 = (uint64_t)&g_1467206e0;
        a2->f0x18_32 = 0;
    }
    return;
}
