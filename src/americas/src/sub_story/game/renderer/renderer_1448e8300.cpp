#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1448e8300.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/weapons/weapons_1408af940.h"
#include "americas/src/sub_story/game/audio/audio_1448dd0b0.h"

struct class_14669f9b0 *class_14669f9b0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14669f9b0_vtbl *)((void *)&g_14669fae0));
    if (a2 != 0) {
        sub_1404c30c0(this, 64);
    }
    return this;
}
