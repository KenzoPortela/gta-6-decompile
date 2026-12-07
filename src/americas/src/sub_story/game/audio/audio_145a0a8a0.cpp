#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145a0a8a0.h"
#include "americas/src/sub_story/game/scene/scene_1414eda20.h"
#include "americas/src/sub_story/game/audio/audio_1442ac870.h"
#include "americas/src/sub_story/game/audio/audio_1458207d0.h"

void sub_145a0a8a0(uint64_t a1, struct class_1465d1100 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465d1100 *)(a2))->ctor(); return;
}

struct class_1465d1100 *class_1465d1100::ctor()
{
    ((struct class_1465d10c0 *)((struct class_1465d10c0 *)this))->ctor();
    this->vt = ((struct class_1465d1100_vtbl *)((void *)&g_1465d1100));
    this->f0x18_32 = 0;
    return this;
}
