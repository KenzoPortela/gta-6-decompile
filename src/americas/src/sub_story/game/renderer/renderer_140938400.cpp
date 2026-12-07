#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140938400.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/audio/audio_140938340.h"
#include "americas/src/sub_story/game/renderer/renderer_140938440.h"

struct class_1465e2ef0 *class_1465e2ef0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_1404c30c0(this, 208);
    }
    return this;
}

void class_1465e2ef0::dtor()
{
    this->vt = ((struct class_1465e2ef0_vtbl *)((void *)&g_1465e2ef0));
    ((struct class_1465e2b80 *)((struct class_1465e2b80 *)this))->ctor(); return;
}
