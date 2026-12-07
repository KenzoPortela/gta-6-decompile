#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_144ca9590.h"
#include "americas/src/sub_story/game/audio/audio_1406ed6c0.h"
#include "americas/src/sub_story/game/text/text_144ca90b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_1459293e0.h"

struct class_14671de30 *sub_144ca9590(void)
{
    struct class_14671de30 *v1;

    v1 = (struct class_14671de30 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_14671c100 *)((struct class_14671c100 *)v1))->ctor();
        v1->vt = ((struct class_14671de30_vtbl *)((void *)&g_14671de30));
        v1->f0x10_64 = (uint64_t)&g_1467206e0;
        v1->f0x18_32 = 0;
    }
    return v1;
}
