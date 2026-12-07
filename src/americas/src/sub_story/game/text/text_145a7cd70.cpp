#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145a7cd70.h"
#include "americas/src/sub_story/game/audio/audio_1446195a0.h"
#include "americas/src/sub_story/game/text/text_144619680.h"
#include "americas/src/sub_story/game/text/text_1457e48c0.h"

void sub_145a7cd70(uint64_t a1, struct class_1466405a0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1466405a0 *)(a2))->ctor(); return;
}

struct class_1466405a0 *class_1466405a0::ctor()
{
    ((struct class_146640590 *)((struct class_146640590 *)this))->ctor();
    this->vt = ((struct class_1466405a0_vtbl *)((void *)&g_1466405a0));
    this->f0xa0_64 = 0xa00000000;
    this->f0xa8_32 = 1000;
    return this;
}
