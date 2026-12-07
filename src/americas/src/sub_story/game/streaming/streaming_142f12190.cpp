#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142f12190.h"
#include "americas/src/sub_story/game/renderer/renderer_142f0de00.h"
#include "americas/src/sub_story/game/stats/stats_142f0deb0.h"
#include "americas/src/sub_story/game/stats/stats_142f0df40.h"
#include "americas/src/sub_story/game/system/system_145838160.h"

void sub_142f12190(uint64_t a1, struct class_1463aace0 *a2)
{
    if (a2 != NULL) {
        ((struct class_14639f3e0 *)((struct class_14639f3e0 *)a2))->ctor();
        a2->vt = ((struct class_1463aace0_vtbl *)((void *)&g_1463aace0));
        a2->f0x20_64 = 0;
        a2->f0x28_32 = 0;
        a2->f0x30_64 = 0;
        a2->f0x38_32 = 0;
    }
    return;
}
