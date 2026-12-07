#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420c78c0.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a8190.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a82b0.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/physics/physics_141197660.h"

struct class_1465e3a50 *class_1465e3a50::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1465e3a50_vtbl *)((void *)&g_1465e3a50));
    this->f0x220_64 = 256;
    ((struct class_1465e23a0 *)((struct class_1465e23a0 *)this))->dtor();
    if (a2 != 0) {
        sub_1404c30c0(this, 1584);
    }
    return this;
}
