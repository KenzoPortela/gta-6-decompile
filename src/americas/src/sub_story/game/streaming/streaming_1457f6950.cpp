#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1457f6950.h"
#include "americas/src/sub_story/game/audio/audio_1403205a0.h"
#include "americas/src/sub_story/game/script/script_1416a8c90.h"
#include "americas/src/sub_story/game/network/network_1419bb5e0.h"

void sub_1457f6950(uint64_t a1, struct class_14638cf30 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14638cf30 *)(a2))->ctor(); return;
}

struct class_14638cf30 *class_14638cf30::ctor()
{
    ((struct class_14638b0b0 *)((struct class_14638b0b0 *)((uint64_t)this + 8)))->ctor();
    ((struct class_14638b0b0 *)((struct class_14638b0b0 *)((uint64_t)this + 48)))->ctor();
    ((struct class_14638b0b0 *)((struct class_14638b0b0 *)((uint64_t)this + 88)))->ctor();
    this->vt = ((struct class_14638cf30_vtbl *)((void *)&g_14638cf30));
    return this;
}
