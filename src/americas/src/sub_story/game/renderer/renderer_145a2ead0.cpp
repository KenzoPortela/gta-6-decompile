#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a2ead0.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4f020.h"
#include "americas/src/sub_story/game/audio/audio_14194c170.h"

void sub_145a2ead0(uint64_t a1, struct class_1465fec30 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465fec30 *)(a2))->ctor(); return;
}

struct class_1465fec30 *class_1465fec30::ctor()
{
    ((struct class_1465fec10 *)((struct class_1465fec10 *)this))->ctor();
    this->vt = ((struct class_1465fec30_vtbl *)((void *)&g_1465fec30));
    this->f0x10_64 = 0x3f80000000000000;
    return this;
}
