#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145d148a0.h"
#include "americas/src/sub_story/game/audio/audio_1403205a0.h"
#include "americas/src/sub_story/game/script/script_1416a8c90.h"
#include "americas/src/sub_story/game/network/network_1419bb5e0.h"
#include "americas/src/sub_story/game/streaming/streaming_142e5c540.h"

void sub_145d148a0(uint64_t a1, struct class_14638ced0 *a2)
{
    if (a2 != NULL) {
        ((struct class_14638b0b0 *)((struct class_14638b0b0 *)((uint64_t)a2 + 8)))->ctor();
        ((struct class_14638b0b0 *)((struct class_14638b0b0 *)((uint64_t)a2 + 48)))->ctor();
        a2->vt = ((struct class_14638ced0_vtbl *)((void *)&g_14638ced0));
    }
    return;
}
