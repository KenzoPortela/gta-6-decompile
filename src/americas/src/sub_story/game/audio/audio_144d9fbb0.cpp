#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144d9fbb0.h"
#include "americas/src/sub_story/game/network/network_140004c60.h"
#include "americas/src/sub_story/game/audio/audio_1400fef20.h"
#include "americas/src/sub_story/game/stats/stats_14026ba00.h"

void sub_144d9fbb0(struct class_1465a3018 *a1, void *a2)
{
    if (a1 != NULL) {
        ((struct class_1465a3018 *)(a1))->ctor_5(a2); return;
    }
    return;
}

struct class_1465a3018 *class_1465a3018::ctor_5(void *a2)
{
    ((struct class_1465a28c8 *)((struct class_1465a28c8 *)this))->ctor(a2);
    this->vt = ((struct class_1465a3018_vtbl *)((void *)&g_1465a3018));
    return this;
}
